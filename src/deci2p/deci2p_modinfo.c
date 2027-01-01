#include "common.h"
#include "deci2p.h"

/* DbgpHdr.type of this group */
enum {
    MODINFO_LIST = 0x40,
    MODINFO_LIST_REPLY,
    MODINFO_MODULE,
    MODINFO_MODULE_REPLY,
    MODINFO_MEMORY,
    MODINFO_MEMORY_REPLY
};

#define MODINFO_RESULT_INVALID 1
#define MODINFO_RESULT_FAILED 2
#define MODINFO_RESULT_TOO_LARGE 3
#define MODINFO_RESULT_NOT_FOUND 0x40

typedef struct ModInfo {
    s32 ret;
    Dbgp *dbgp;
    SceLoadCoreCB *loadCore; /* 0x8 */
    SceModule *module; /* 0xC: next one to send */
    u32 cnt; /* 0x10 */
    s32 id; /* 0x14 */
    MemBlock block; /* 0x18 */
} ModInfo;

typedef struct ModInfoMsg {
    DbgpHdr hdr;
    SceUID id;
    ModuleInfo info;
} ModInfoMsg;

extern ModInfo g_modInfo;

void func_0000D750(DbgpRequest *req);
void func_0000D794(DbgpRequest *req);
void func_0000D7B4(DbgpRequest *req);
void func_0000D830(DbgpRequest *req);
void func_0000D9E4(DbgpRequest *req);
void func_0000D9EC(DbgpRequest *req);
void func_0000DA34(ModInfo *mi);
void func_0000DAC0(ModInfo *mi);
void func_0000DC14(ModInfo *mi);

DbgpGroup g_modInfoGroup = {
    &g_modInfo, func_0000D750, func_0000D794, func_0000D7B4, func_0000D830, func_0000D9E4, func_0000D9EC,
};

s32 func_0000D6B0(Dbgp *dbgp) {
    clearMemory(&g_modInfo, sizeof(g_modInfo));
    g_modInfo.ret = func_000007FC(2, &g_modInfoGroup);
    g_modInfo.loadCore = NULL;
    g_modInfo.loadCore = sceKernelQueryLoadCoreCB();
    g_modInfo.dbgp = dbgp;
    return 0;
}

void func_0000D750(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;

    switch (packet->u.hdr.type) {
    case MODINFO_LIST:
    case MODINFO_MEMORY:
        req->len = sizeof(DbgpHdr);
        break;
    case MODINFO_MODULE:
        req->len = sizeof(DbgpHdr) + sizeof(SceUID);
        break;
    default:
        packet->u.hdr.result = MODINFO_RESULT_INVALID;
        break;
    }
}

void func_0000D794(DbgpRequest *req) {
    req->packet->u.hdr.type |= 1;
    req->packet->u.hdr.result = MODINFO_RESULT_TOO_LARGE;
}

void func_0000D7B4(DbgpRequest *req) {
    ModInfo *mi = req->opt;

    switch (req->packet->u.hdr.type) {
    case MODINFO_LIST:
        func_0000DA34(mi);
        break;
    case MODINFO_MODULE:
        func_0000DAC0(mi);
        break;
    case MODINFO_MEMORY:
        func_0000DC14(mi);
        break;
    }
}

void func_0000D830(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    ModInfo *mi = req->opt;
    SceModule *module;
    MemBlock *block;
    DbgpHdr *hdr = &packet->u.hdr;

    switch (hdr->type) {
    case MODINFO_LIST_REPLY:
        for (;;) {
            if (mi->module == NULL || sceKernelQueryLoadCoreCB()->count < mi->cnt) {
                mi->id = -1;
                break;
            }
            module = mi->module;
            if (module->textAddr >= 0) {
                mi->id = module->secId;
                mi->module = module->next;
                mi->cnt++;
                break;
            }
            mi->cnt++;
            mi->module = module->next;
        }
        req->buf = (u8 *)&mi->id;
        req->len = sizeof(mi->id);
        break;
    case MODINFO_MEMORY_REPLY:
        block = &mi->block;
        sceKernelGetSysMemoryInfo(3, 0, block);
        if (mi->block.addr >= 0) {
            while (mi->module != NULL && (u32)mi->module < (u32)mi->block.addr) {
                mi->module = mi->module->next;
            }
            mi->block.addr |= mi->block.flag & 1;
            if (mi->block.flag == 1) {
                mi->block.addr |= MEMBLOCK_FREE;
            } else if ((mi->block.flag & 3) == 2) {
                mi->block.addr |= MEMBLOCK_KERNEL;
            } else if (mi->module == (SceModule *)mi->block.addr) {
                module = (SceModule *)mi->block.addr;
                mi->block.addr |= MEMBLOCK_FREE | MEMBLOCK_KERNEL;
                mi->module = module->next;
            } else if (mi->loadCore != NULL && func_0000EE2C(mi->loadCore, mi->block.addr) == 0) {
                mi->block.addr |= MEMBLOCK_STUB;
            }
        }
        req->buf = (u8 *)block;
        req->len = sizeof(block->addr);
        break;
    default:
        req->buf = (u8 *)packet + req->cnt;
        req->len = hdr->deci2p.len - req->cnt;
        break;
    }
}

void func_0000D9E4(DbgpRequest *req) {
}

void func_0000D9EC(DbgpRequest *req) {
    DbgpPacket *packet = req->packet;
    s32 len;

    switch (packet->u.hdr.type) {
    case MODINFO_MODULE_REPLY:
        len = packet->u.hdr.deci2p.len;
        break;
    case MODINFO_LIST_REPLY:
    case MODINFO_MEMORY_REPLY:
        len = sizeof(DbgpHdr);
        break;
    default:
        req->len = packet->u.hdr.deci2p.len;
        packet->u.hdr.result = MODINFO_RESULT_INVALID;
        return;
    }
    req->len = len;
}

/* list of the user modules */
void func_0000DA34(ModInfo *mi) {
    DbgpHdr *hdr = &mi->dbgp->request->u.hdr;
    SceModule *module;
    s32 textAddr;

    hdr->type = MODINFO_LIST_REPLY;
    hdr->deci2p.len = sizeof(DbgpHdr);
    mi->dbgp->request->u.hdr.result = 0;
    module = sceKernelQueryLoadCoreCB()->modules;
    while (module != NULL) {
        textAddr = module->textAddr;
        module = module->next;
        if (textAddr >= 0) {
            mi->dbgp->request->u.hdr.deci2p.len += sizeof(SceUID);
        }
    }
    mi->cnt = 0;
    mi->module = sceKernelQueryLoadCoreCB()->modules;
}

/* information on a module */
void func_0000DAC0(ModInfo *mi) {
    DbgpHdr *hdr = &mi->dbgp->request->u.hdr;
    DbgpHdr *reply;
    SceModule *module;
    ModuleInfo *info;

    hdr->type = MODINFO_MODULE_REPLY;
    hdr->deci2p.len = sizeof(DbgpHdr) + sizeof(SceUID);
    mi->dbgp->request->u.hdr.result = 0;
    module = func_0000EDD0(((ModInfoMsg *)mi->dbgp->request)->id);
    if (module != NULL) {
        reply = &mi->dbgp->request->u.hdr;
        reply->deci2p.len = 0x39;
        if (module->modName != NULL) {
            reply->deci2p.len += strlen(module->modName);
        }
        info = &((ModInfoMsg *)mi->dbgp->request)->info;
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
        if (module->modName != NULL) {
            strcpy(info->name, module->modName);
        }
    } else {
        mi->dbgp->request->u.hdr.result = MODINFO_RESULT_NOT_FOUND;
    }
}

/* list of the memory blocks */
void func_0000DC14(ModInfo *mi) {
    DbgpHdr *hdr = &mi->dbgp->request->u.hdr;
    DbgpHdr *reply;
    s32 cnt;

    hdr->deci2p.len = sizeof(DbgpHdr);
    hdr->type = MODINFO_MEMORY_REPLY;
    mi->block.addr = -1;
    sceKernelGetSysMemoryInfo(3, 1, &mi->block);
    mi->module = sceKernelQueryLoadCoreCB()->modules;
    cnt = mi->block.addr;
    if (cnt > 0) {
        reply = &mi->dbgp->request->u.hdr;
        reply->result = 0;
        reply->deci2p.len += cnt * sizeof(s32) + 4;
    } else {
        mi->dbgp->request->u.hdr.result = MODINFO_RESULT_FAILED;
    }
}
