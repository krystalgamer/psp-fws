#include "common.h"
#include "deci2p.h"

/* ---- SLOAD: load, start, stop and watch modules from the host ---- */

typedef struct SloadHdr {
    Deci2pHdr deci2p;
    u8 code;
    u8 flag;
    u8 result;
    u8 rsvd;
    SceUID id;
} SloadHdr;

/* SloadHdr.code, the reply is the request + 1 */
enum {
    SLOAD_LOAD = 0,
    SLOAD_LOAD_REPLY,
    SLOAD_STOP,
    SLOAD_STOP_REPLY,
    SLOAD_LIST,
    SLOAD_LIST_REPLY,
    SLOAD_INFO,
    SLOAD_INFO_REPLY,
    SLOAD_WATCH,
    SLOAD_WATCH_REPLY,
    SLOAD_MEMORY,
    SLOAD_MEMORY_REPLY,
    SLOAD_EVENT = 0x10
};

/* SloadHdr.flag */
#define SLOAD_FLAG_LOAD 0x01
#define SLOAD_FLAG_START 0x02
#define SLOAD_FLAG_INFO 0x04
#define SLOAD_FLAG_WATCH 0x08
#define SLOAD_FLAG_STOP 0x10
#define SLOAD_FLAG_UNLOAD 0x20

#define SLOAD_MAX_ARG 20
#define SLOAD_ARG_SIZE 0xA0
#define SLOAD_QUEUE_SIZE 64
#define SLOAD_HDR_WORDS (sizeof(SloadHdr) / sizeof(u32))

/* a change of a module, told to the host */
typedef struct SloadEvent {
    SceUID id;
    s32 event;
    u32 arg;
} SloadEvent;

typedef struct Sload {
    s32 sock;
    s32 unk04;
    SceUID thid; /* 0x8 */
    s32 skip; /* 0xC: a request that can not be taken is running */
    u32 recvCnt; /* 0x10 */
    s32 unk14[2];
    SloadHdr recvHdr; /* 0x1C */
    char recvData[SLOAD_ARG_SIZE]; /* 0x2C */
    SloadHdr command; /* 0xCC: request for the thread */
    s32 pending; /* 0xDC: replies to send */
    u32 head; /* 0xE0 */
    u32 tail;
    s32 cnt;
    u32 queue[SLOAD_QUEUE_SIZE]; /* 0xEC */
    s32 sending; /* 0x1EC */
    u32 sendCnt; /* 0x1F0 */
    SceModule *module; /* 0x1F4: next one to send */
    SceLoadCoreCB *loadCore; /* 0x1F8 */
    u32 moduleCnt; /* 0x1FC */
    s32 id; /* 0x200 */
    MemBlock block; /* 0x204 */
    SloadHdr sendHdr; /* 0x214 */
    ModuleInfo sendInfo; /* 0x224 */
    char sendName[0x4C];
} Sload;

extern Sload g_sload;

void func_0000DE28(void *argp);
void func_0000E028(void *argp);
s32 func_0000E1A8(s32 error);
void func_0000E228(s32 event, s32 param, Sload *sl);
void func_0000E700(Sload *sl, s32 isThread);
void func_0000E9B0(Sload *sl, s32 result);
void func_0000EAB0(Sload *sl, s32 result);
void func_0000EBB0(Sload *sl, SloadHdr *request, s32 code, s32 result);
void func_0000EC5C(Sload *sl, SceUID id, s32 event, u32 arg);
void func_0000ED2C(Sload *sl, SceUID id, s32 event, u32 arg);
void func_0000EE5C(Sload *sl, void *buf, s32 cnt);
void func_0000EEF4(Sload *sl);
void func_0000EF1C(Sload *sl, u32 *buf, s32 cnt);

s32 sceKernelCreateThread(const char *name, s32 (*entry)(SceSize args, void *argp), s32 prio, SceSize stackSize, u32 attr, void *opt);
s32 sceKernelStartThread(SceUID thid, SceSize args, void *argp);
s32 sceKernelChangeThreadPriority(SceUID thid, s32 prio);
s32 sceKernelSleepThread(void);
SceUID sceKernelLoadModule(const char *path, s32 flags, void *opt);
s32 sceKernelStartModule(SceUID id, SceSize args, void *argp, s32 *status, void *opt);
s32 sceKernelStopModule(SceUID id, SceSize args, void *argp, s32 *status, void *opt);
s32 sceKernelUnloadModule(SceUID id);

s32 func_0000DD9C(SceSize args, void *argp);

s32 func_0000DCB0(void) {
    clearMemory(&g_sload, sizeof(g_sload));
    g_sload.thid = sceKernelCreateThread("SceDeci2pLoadProtocol", func_0000DD9C, 32, 0x1800, 0x200000, NULL);
    sceKernelStartThread(g_sload.thid, 0, NULL);
    g_sload.loadCore = NULL;
    g_sload.loadCore = sceKernelQueryLoadCoreCB();
    return 0;
}

s32 func_0000DD5C(void) {
    g_sload.sock = sceDeci2pOpen(DECI2P_PROTO_SLOAD, &g_sload, (Deci2pHandler)func_0000E228);
    if (g_sload.sock < 0) {
        return 1;
    }
    return 0;
}

/* the thread that runs the requests */
s32 func_0000DD9C(SceSize args, void *argp) {
    s32 stop;
    s32 flag;

    for (;;) {
        sceKernelChangeThreadPriority(0, 32);
        sceKernelSleepThread();
        if (g_sload.command.deci2p.len != 0) {
            flag = g_sload.command.flag;
            stop = flag & (SLOAD_FLAG_STOP | SLOAD_FLAG_UNLOAD);
            flag &= SLOAD_FLAG_LOAD | SLOAD_FLAG_START;
            if (flag) {
                func_0000DE28(argp);
            } else if (stop) {
                func_0000E028(argp);
            } else {
                func_0000E9B0(&g_sload, 5);
            }
        }
    }
}

/* load and start */
void func_0000DE28(void *argp) {
    char *argv[SLOAD_MAX_ARG];
    s32 status;
    SceModule *module;
    Sload *sl = &g_sload;
    char *p = sl->recvData;
    s32 len = sl->command.deci2p.len - sizeof(SloadHdr);
    SceUID id;
    s32 argc = 0;
    s32 ret;

    while (argc < SLOAD_MAX_ARG && p - g_sload.recvData < len) {
        argv[argc] = p;
        argc++;
        p += strlen(p) + 1;
    }
    argv[argc] = NULL;
    if (g_sload.command.flag & SLOAD_FLAG_LOAD) {
        id = sceKernelLoadModule(argv[0], 0, NULL);
        if (id <= 0) {
            func_0000E9B0(&g_sload, func_0000E1A8(id));
            return;
        }
        module = func_0000EDD0(id);
        g_sload.command.id = module->secId;
    } else {
        module = func_0000EDD0(g_sload.command.id);
        if (module != NULL) {
            id = g_sload.command.id;
        } else {
            func_0000E9B0(&g_sload, 4);
            return;
        }
    }
    if ((g_sload.command.flag & SLOAD_FLAG_START) == 0) {
        func_0000E9B0(&g_sload, 0);
        return;
    }
    if ((module->status & 0xF) != 3) {
        func_0000E9B0(&g_sload, 10);
        return;
    }
    func_0000E9B0(&g_sload, 0);
    ret = sceKernelStartModule(id, len, g_sload.recvData, &status, NULL);
    if (ret < 0) {
        sceDeci2pExPanic("SLOAD START unexpected error 0x%x.\n", ret);
        return;
    }
    if (g_sload.command.flag & SLOAD_FLAG_WATCH) {
        switch (status & 3) {
        case 0:
            func_0000EC5C(&g_sload, id, 4, status);
            module->status |= 0x8000;
            break;
        case 1:
            func_0000EC5C(&g_sload, id, 3, status);
            break;
        }
    }
}

/* stop and unload */
void func_0000E028(void *argp) {
    char *argv[SLOAD_MAX_ARG];
    s32 status;
    SceModule *module;
    Sload *sl = &g_sload;
    char *p = sl->recvData;
    s32 len = sl->command.deci2p.len - sizeof(SloadHdr);
    SceUID id;
    s32 argc = 0;
    s32 ret;

    while (argc < SLOAD_MAX_ARG && p - g_sload.recvData < len) {
        argv[argc] = p;
        argc++;
        p += strlen(p) + 1;
    }
    argv[argc] = NULL;
    id = g_sload.command.id;
    module = (id > 0) ? func_0000EDD0(id) : NULL;
    if (module == NULL) {
        func_0000EAB0(&g_sload, 4);
        return;
    }
    if ((g_sload.command.flag & SLOAD_FLAG_STOP) == 0) {
        func_0000EAB0(&g_sload, 0);
        return;
    }
    if ((module->status & 0xF) != 5) {
        func_0000EAB0(&g_sload, 13);
        return;
    }
    func_0000EAB0(&g_sload, 0);
    ret = sceKernelStopModule(id, len, g_sload.recvData, &status, NULL);
    if (ret < 0) {
        sceDeci2pExPanic("SLOAD STOP unexpected error 0x%x.\n", ret);
        return;
    }
    if (g_sload.command.flag & SLOAD_FLAG_UNLOAD) {
        g_sload.command.id = module->secId;
        ret = sceKernelUnloadModule(module->secId);
        if (ret < 0) {
            sceDeci2pExPanic("SLOAD UNLOAD unexpected error 0x%x.\n", ret);
        }
    }
}

/* result for the host of an error of sceKernelLoadModule */
s32 func_0000E1A8(s32 error) {
    switch (error) {
    case 0:
        return 3;
    case 1:
        return 1;
    case 2:
        return 7;
    case 3:
        return 8;
    case 4:
        return 2;
    case 5:
        return 9;
    case 6:
        return 10;
    case 7:
        return 4;
    case 0x80020001:
        return 2;
    default:
        return 0;
    }
}

void func_0000E228(s32 event, s32 param, Sload *sl) {
    SceModule *module;
    SceModule *next;

    switch (event) {
    case DECI2P_READ:
        if (sl->recvCnt < sizeof(SloadHdr)) {
            sl->recvCnt += sceDeci2pExRecv(sl->sock, (u8 *)&sl->recvHdr + sl->recvCnt, sizeof(SloadHdr) - sl->recvCnt);
        } else if (sl->skip == 0) {
            if (sl->recvHdr.code == SLOAD_LOAD) {
                if (sl->command.deci2p.len != 0) {
                    sl->skip = 1;
                    func_0000EBB0(sl, &sl->recvHdr, 1, 6);
                } else if (sl->recvHdr.deci2p.len > sizeof(SloadHdr) + SLOAD_ARG_SIZE) {
                    sl->skip = 1;
                    func_0000EBB0(sl, &sl->recvHdr, 1, 5);
                } else {
                    sl->recvCnt += sceDeci2pExRecv(sl->sock, (u8 *)&sl->recvHdr + sl->recvCnt, sizeof(SloadHdr) + SLOAD_ARG_SIZE - sl->recvCnt);
                }
            } else if (sl->recvHdr.code != SLOAD_STOP) {
                sl->skip = 1;
            }
        }
        if (sl->skip != 0) {
            sl->recvCnt += sceDeci2pExRecv(sl->sock, &sl->recvHdr.code, 8);
        }
        break;
    case DECI2P_READDONE:
        sl->recvCnt = 0;
        if (sl->skip != 0) {
            sl->skip = 0;
            break;
        }
        switch (sl->recvHdr.code) {
        case SLOAD_LOAD:
        case SLOAD_STOP:
            sl->command = sl->recvHdr;
            sceDeci2pExWakeupThread(sl->sock, sl->thid);
            break;
        case SLOAD_LIST:
            func_0000EBB0(sl, &sl->recvHdr, SLOAD_LIST_REPLY, 0);
            break;
        case SLOAD_INFO:
            func_0000EBB0(sl, &sl->recvHdr, SLOAD_INFO_REPLY, 0);
            break;
        case SLOAD_WATCH:
            module = func_0000EDD0(sl->recvHdr.id);
            if (module == NULL) {
                func_0000EBB0(sl, &sl->recvHdr, SLOAD_WATCH_REPLY, 4);
                break;
            }
            if (sl->recvHdr.flag != 0) {
                module->status |= 0x8000;
            } else {
                module->status &= 0x7FFF;
            }
            func_0000EBB0(sl, &sl->recvHdr, SLOAD_WATCH_REPLY, 0);
            sl->recvHdr.rsvd = 0;
            if (sl->recvHdr.flag != 0) {
                switch ((u32)(module->status & 0xF)) {
                case 2:
                    func_0000ED2C(sl, module->secId, 1, 0);
                    break;
                case 5:
                    func_0000ED2C(sl, module->secId, 2, 0);
                    break;
                case 7:
                    func_0000ED2C(sl, module->secId, 4, 0);
                    break;
                default:
                    sceDeci2pExPanic("LoadHandler: MODC_WATCHunknown module status 0x%x\n", module->status & 0xF);
                    break;
                }
            }
            break;
        case SLOAD_MEMORY:
            func_0000EBB0(sl, &sl->recvHdr, SLOAD_MEMORY_REPLY, 0);
            break;
        case SLOAD_EVENT:
        default:
            func_0000EBB0(sl, &sl->recvHdr, sl->recvHdr.code, 5);
            break;
        }
        break;
    case DECI2P_WRITE:
        if (sl->sendCnt < sizeof(SloadHdr)) {
            sl->sendCnt += sceDeci2pExSend(sl->sock, (u8 *)&sl->sendHdr + sl->sendCnt, sizeof(SloadHdr) - sl->sendCnt);
            break;
        }
        switch (sl->sendHdr.code) {
        case SLOAD_LIST_REPLY:
            for (;;) {
                if (sl->module == NULL || sceKernelQueryLoadCoreCB()->count < sl->moduleCnt) {
                    sl->id = -1;
                    break;
                }
                next = sl->module;
                if (next->textAddr >= 0) {
                    sl->id = next->secId;
                    sl->module = next->next;
                    sl->moduleCnt++;
                    break;
                }
                sl->moduleCnt++;
                sl->module = next->next;
            }
            sl->sendCnt += sceDeci2pExSend(sl->sock, &sl->id, sizeof(sl->id));
            break;
        case SLOAD_MEMORY_REPLY:
            sceKernelGetSysMemoryInfo(3, 0, &sl->block);
            if (sl->block.addr >= 0) {
                while (sl->module != NULL && (u32)sl->module < (u32)sl->block.addr) {
                    sl->module = sl->module->next;
                }
                sl->block.addr |= sl->block.flag & 1;
                if (sl->block.flag == 1) {
                    sl->block.addr |= MEMBLOCK_FREE;
                } else if ((sl->block.flag & 3) == 2) {
                    sl->block.addr |= MEMBLOCK_KERNEL;
                } else if (sl->module == (SceModule *)sl->block.addr) {
                    module = (SceModule *)sl->block.addr;
                    sl->block.addr |= MEMBLOCK_FREE | MEMBLOCK_KERNEL;
                    sl->module = module->next;
                } else if (sl->loadCore != NULL && func_0000EE2C(sl->loadCore, sl->block.addr) == 0) {
                    sl->block.addr |= MEMBLOCK_STUB;
                }
            }
            sl->sendCnt += sceDeci2pExSend(sl->sock, &sl->block, sizeof(sl->block.addr));
            break;
        case SLOAD_LOAD_REPLY:
        case SLOAD_INFO_REPLY:
        case SLOAD_EVENT:
            sl->sendCnt += sceDeci2pExSend(sl->sock, (u8 *)&sl->sendHdr + sl->sendCnt, sl->sendHdr.deci2p.len - sl->sendCnt);
            break;
        default:
            sceDeci2pExPanic("LoadHandler: WRITE unknown case 0x%x\n", sl->sendHdr.code);
            break;
        }
        break;
    case DECI2P_WRITEDONE:
        sl->sending = 0;
        func_0000E700(sl, 0);
        break;
    case DECI2P_CHSTATUS:
    case DECI2P_ERROR:
        break;
    default:
        sceDeci2pExPanic("LoadHandler: unknown event 0x%x\n", event);
        break;
    }
}

/* send the next reply of the queue */
void func_0000E700(Sload *sl, s32 isThread) {
    SceModule *module;
    ModuleInfo *info;
    s32 textAddr;
    s32 ret;

    if (sl->pending == 0 || sl->sending != 0) {
        return;
    }
    sl->sendCnt = 0;
    func_0000EF1C(sl, (u32 *)&sl->sendHdr, SLOAD_HDR_WORDS);
    switch (sl->sendHdr.code) {
    case SLOAD_LIST_REPLY:
        module = sceKernelQueryLoadCoreCB()->modules;
        while (module != NULL) {
            textAddr = module->textAddr;
            module = module->next;
            if (textAddr >= 0) {
                sl->sendHdr.deci2p.len += sizeof(SceUID);
            }
        }
        sl->moduleCnt = 0;
        sl->module = sceKernelQueryLoadCoreCB()->modules;
        break;
    case SLOAD_STOP_REPLY:
    case SLOAD_WATCH_REPLY:
        break;
    case SLOAD_LOAD_REPLY:
        if (sl->sendHdr.result != 0 || (sl->sendHdr.flag & SLOAD_FLAG_INFO) == 0) {
            break;
        }
    case SLOAD_INFO_REPLY:
        sl->sendHdr.deci2p.len = sizeof(SloadHdr);
        module = func_0000EDD0(sl->sendHdr.id);
        if (module == NULL) {
            sl->sendHdr.result = 4;
            break;
        }
        sl->sendHdr.deci2p.len += 0x21;
        sl->sendHdr.deci2p.len += strlen(module->modName);
        info = &sl->sendInfo;
        clearMemory(info, 32);
        info->version[0] = module->version[0];
        info->version[1] = module->version[1];
        info->status = module->status;
        info->textAddr = module->textAddr;
        info->textSize = module->textSize;
        info->dataSize = module->dataSize;
        info->bssSize = module->bssSize;
        info->entryAddr = module->entryAddr;
        info->gpValue = module->gpValue;
        info->name[0] = '\0';
        strcpy(info->name, module->modName);
        break;
    case SLOAD_MEMORY_REPLY:
        sl->block.addr = -1;
        sceKernelGetSysMemoryInfo(3, 1, &sl->block);
        sl->module = sceKernelQueryLoadCoreCB()->modules;
        if (sl->block.addr > 0) {
            sl->sendHdr.deci2p.len = sl->block.addr * sizeof(s32) + 0x14;
        } else {
            sl->sendHdr.result = 5;
        }
        break;
    case SLOAD_EVENT:
        func_0000EF1C(sl, (u32 *)&sl->sendInfo, 1);
        break;
    default:
        sceDeci2pExPanic("SLOAD load_request_send: unknown reply code 0x%x.\n", sl->sendHdr.code);
        break;
    }
    sl->sending = 1;
    sl->pending--;
    sl->sendCnt = 0;
    if (isThread == 0) {
        ret = sceDeci2pExReqSend(sl->sock, sl->sendHdr.deci2p.dst);
    } else {
        ret = sceDeci2pReqSend(sl->sock, sl->sendHdr.deci2p.dst);
    }
    if (ret < 0) {
        sceDeci2pExPanic("SLOAD load_request_send: ReqSend error %d.\n", ret);
        sl->sending = 0;
    }
}

void func_0000E9B0(Sload *sl, s32 result) {
    SloadHdr reply;
    s32 intr = func_00000000();

    clearMemory(&reply, sizeof(reply));
    reply = sl->command;
    reply.deci2p.len = sizeof(reply);
    reply.deci2p.src = sl->command.deci2p.dst;
    reply.deci2p.dst = sl->command.deci2p.src;
    reply.result = result;
    reply.code = SLOAD_LOAD_REPLY;
    clearMemory(&sl->command, 8);
    func_0000EE5C(sl, &reply, SLOAD_HDR_WORDS);
    sl->pending++;
    func_0000E700(sl, 1);
    func_0000002C(intr);
}

void func_0000EAB0(Sload *sl, s32 result) {
    SloadHdr reply;
    s32 intr = func_00000000();

    clearMemory(&reply, sizeof(reply));
    reply = sl->command;
    reply.deci2p.len = sizeof(reply);
    reply.deci2p.src = sl->command.deci2p.dst;
    reply.deci2p.dst = sl->command.deci2p.src;
    reply.result = result;
    reply.code = SLOAD_STOP_REPLY;
    clearMemory(&sl->command, 8);
    func_0000EE5C(sl, &reply, SLOAD_HDR_WORDS);
    sl->pending++;
    func_0000E700(sl, 1);
    func_0000002C(intr);
}

/* reply from the handler */
void func_0000EBB0(Sload *sl, SloadHdr *request, s32 code, s32 result) {
    SloadHdr reply;

    clearMemory(&reply, sizeof(reply));
    reply = *request;
    reply.deci2p.len = sizeof(reply);
    reply.deci2p.src = request->deci2p.dst;
    reply.deci2p.dst = request->deci2p.src;
    reply.result = result;
    reply.code = code;
    func_0000EE5C(sl, &reply, SLOAD_HDR_WORDS);
    func_0000EEF4(sl);
}

/* tell a change of a module, from the thread */
void func_0000EC5C(Sload *sl, SceUID id, s32 event, u32 arg) {
    SloadEvent ev = {id, event, arg};
    SloadHdr reply;
    s32 intr = func_00000000();

    clearMemory(&reply, sizeof(reply));
    reply.deci2p.len = sizeof(reply) + sizeof(ev.arg);
    reply.deci2p.src = DECI2P_NODE_KERNEL;
    reply.deci2p.dst = DECI2P_NODE_HOST;
    reply.deci2p.proto = DECI2P_PROTO_SLOAD;
    reply.result = ev.event;
    reply.code = SLOAD_EVENT;
    reply.id = ev.id;
    func_0000EE5C(sl, &reply, SLOAD_HDR_WORDS);
    func_0000EE5C(sl, &ev.arg, 1);
    sl->pending++;
    func_0000E700(sl, 1);
    func_0000002C(intr);
}

/* tell a change of a module, from the handler */
void func_0000ED2C(Sload *sl, SceUID id, s32 event, u32 arg) {
    SloadHdr reply;

    clearMemory(&reply, sizeof(reply));
    reply.deci2p.len = sizeof(reply) + sizeof(arg);
    reply.deci2p.src = DECI2P_NODE_KERNEL;
    reply.deci2p.dst = DECI2P_NODE_HOST;
    reply.deci2p.proto = DECI2P_PROTO_SLOAD;
    reply.result = event;
    reply.code = SLOAD_EVENT;
    reply.id = id;
    func_0000EE5C(sl, &reply, SLOAD_HDR_WORDS);
    func_0000EE5C(sl, &arg, 1);
    func_0000EEF4(sl);
}

SceModule *func_0000EDD0(SceUID id) {
    SceModule *module = sceKernelQueryLoadCoreCB()->modules;

    while (module != NULL) {
        if (id == module->modId) {
            return module;
        }
        if (id == module->secId) {
            return module;
        }
        module = module->next;
    }
    return NULL;
}

s32 func_0000EE2C(SceLoadCoreCB *cb, u32 addr) {
    SceStubList *p;

    for (p = cb->stubs.next; p != &cb->stubs; p = p->next) {
        if (p == (SceStubList *)addr) {
            return 0;
        }
    }
    return 0x80020001;
}

/* put words in the queue of the replies */
void func_0000EE5C(Sload *sl, void *buf, s32 cnt) {
    u32 *p;
    s32 i;

    if (cnt + sl->cnt > (u32)SLOAD_QUEUE_SIZE) {
        sceDeci2pExPanic("SLOAD send buffer overflow.\n");
        return;
    }
    p = buf;
    for (i = 0; i < cnt; i++) {
        sl->queue[sl->head++] = *p++;
        sl->cnt++;
        if (sl->head >= SLOAD_QUEUE_SIZE) {
            sl->head = 0;
        }
    }
}

void func_0000EEF4(Sload *sl) {
    sl->pending++;
    func_0000E700(sl, 0);
}

/* take words out of the queue */
void func_0000EF1C(Sload *sl, u32 *buf, s32 cnt) {
    if (sl->cnt < cnt) {
        sceDeci2pExPanic("SLOAD send buffer underflow.\n");
        return;
    }
    while (cnt != 0) {
        sl->cnt--;
        cnt--;
        *buf++ = sl->queue[sl->tail++];
        if (sl->tail >= SLOAD_QUEUE_SIZE) {
            sl->tail = 0;
        }
    }
}

s32 func_0000EFA0(Sload *sl) {
    return SLOAD_QUEUE_SIZE - sl->cnt;
}
