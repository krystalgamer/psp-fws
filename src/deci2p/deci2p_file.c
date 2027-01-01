#include "common.h"
#include "deci2p.h"

/* ---- "host": files of the host, one socket per unit ---- */

#define FILE_MAX_UNIT 5
#define FILE_MAX 32
#define FILE_MAX_TRANSFER 0xFFDC

typedef struct SceIoIob {
    s32 unk00;
    s32 unit;
    s32 unk08[2];
    struct HostFile *arg; /* 0x10 */
} SceIoIob;

typedef struct HostFile {
    SceIoIob *iob; /* NULL: free */
    s32 fd; /* on the host */
    s64 pos;
} HostFile;

/* requests; the reply is the request + 1 */
enum {
    FILE_OPEN = 0,
    FILE_CLOSE = 2,
    FILE_READ = 4,
    FILE_WRITE = 6,
    FILE_REMOVE = 12,
    FILE_MKDIR = 14,
    FILE_RMDIR = 16,
    FILE_DOPEN = 18,
    FILE_DCLOSE = 20,
    FILE_DREAD = 22,
    FILE_GETSTAT = 24,
    FILE_CHSTAT = 26,
    FILE_RENAME = 30,
    FILE_CHDIR = 32,
    FILE_SEEK64 = 40
};

/* codes and header sizes of a request and of its reply */
typedef struct FileOp {
    s32 code;
    s32 len;
    s32 replyCode;
    s32 replyLen;
} FileOp;

typedef struct FileHdr {
    Deci2pHdr deci2p;
    s32 code;
    s32 seq;
    s32 param[4];
} FileHdr;

/* arguments and results of a transaction */
typedef struct FileReq {
    s32 param[4];
    void *buf1; /* 0x10: data sent behind the header */
    s32 len1;
    void *buf2;
    s32 len2;
    void *recvBuf; /* 0x20 */
    s32 anyLen;
    s32 recvLen;
} FileReq;

/* FileUnit.phase */
#define FILE_PHASE_IDLE 0
#define FILE_PHASE_SEND 1
#define FILE_PHASE_RECV 2
#define FILE_PHASE_SKIP 3

/* FileUnit.debug */
#define FILE_DEBUG_REQ 0x1000
#define FILE_DEBUG_EVENT 0x2000

typedef struct FileUnit {
    s32 proto;
    s32 sock;
    u32 debug;
    s32 seq;
    volatile s32 phase; /* 0x10 */
    s32 evfid;
    s32 semaid;
    s32 maxRead;
    s32 maxWrite; /* 0x20 */
    s32 sendLen;
    s32 sendCnt;
    FileHdr send; /* 0x2C */
    void *buf1; /* 0x4C */
    s32 len1;
    void *buf2;
    s32 len2;
    s32 replyCode; /* 0x5C */
    s32 recvLen;
    s32 recvCnt;
    FileHdr recv; /* 0x68 */
    void *recvBuf; /* 0x88 */
    s32 anyLen;
    s32 recvBufLen;
} FileUnit;

typedef struct ScePspDateTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

typedef struct SceIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    ScePspDateTime st_ctime;
    ScePspDateTime st_atime;
    ScePspDateTime st_mtime;
    u32 st_private[6];
} SceIoStat;

typedef struct SceIoDirent {
    SceIoStat d_stat;
    char d_name[256];
    u32 d_private;
} SceIoDirent;

/* on the wire */
typedef struct HostTime {
    u8 unk00;
    u8 second;
    u8 minute;
    u8 hour;
    u8 day;
    u8 month;
    u8 yearLow;
    u8 yearHigh;
} HostTime;

typedef struct HostStat {
    s32 mode;
    u32 attr;
    u32 sizeLow;
    HostTime ctime;
    HostTime atime;
    HostTime mtime;
    u32 sizeHigh;
    u32 private[6];
} HostStat;

typedef struct HostDirent {
    HostStat stat;
    char name[256];
    u32 private;
} HostDirent;

typedef struct IoDrv {
    const char *name;
    u32 type;
    u32 unitSize;
    const char *comment;
    void **funcs;
} IoDrv;

extern HostFile g_hostFiles[FILE_MAX];
extern FileUnit g_fileUnits[FILE_MAX_UNIT];

SceSize strlen(const char *s);

void func_0000F114(s32 event, s32 param, FileUnit *unit);
s32 func_0000F5CC(void);
s32 func_0000F5D4(void);
s32 func_0000F62C(SceIoIob *iob, const char *name, s32 flags, s32 mode);
s32 func_0000F658(SceIoIob *iob);
s32 func_0000F674(SceIoIob *iob, s32 code, const char *name, s32 flags, s32 mode);
s32 func_0000F9A4(SceIoIob *iob, s32 code);
s32 func_0000FAD8(SceIoIob *iob, u8 *buf, s32 len);
void func_0000FD88(FileReq *req, s32 unit, s32 fd, s32 len, void *buf);
s32 func_0000FE34(SceIoIob *iob, const u8 *buf, s32 len);
void func_000100CC(FileReq *req, s32 unit, s32 fd, s32 len, const void *buf);
s64 func_00010178(SceIoIob *iob, s64 offset, s32 whence);
s32 func_00010328(SceIoIob *iob, s32 cmd);
s32 func_0001035C(SceIoIob *iob, const char *name);
s32 func_0001037C(SceIoIob *iob, s32 code, const char *name);
s32 func_00010424(SceIoIob *iob, const char *name, s32 mode);
s32 func_000104BC(SceIoIob *iob, const char *name);
s32 func_000104DC(SceIoIob *iob, const char *name);
s32 func_00010504(SceIoIob *iob);
s32 func_00010520(SceIoIob *iob, SceIoDirent *dirent);
s32 func_000106D8(SceIoIob *iob, const char *name, SceIoStat *stat);
s32 func_000107AC(SceIoIob *iob, const char *name, SceIoStat *stat, s32 bits);
s32 func_00010864(SceIoIob *iob, const char *oldName, const char *newName);
s32 func_00010908(SceIoIob *iob, const char *name);
s32 func_00010928(void);
s32 func_00010944(SceIoIob *iob, FileReq *req, FileOp *op);
void func_00010A64(s32 unit, FileReq *req, FileOp *op);
void func_00010D68(HostStat *dst, SceIoStat *src);
void func_00010E90(SceIoStat *dst, HostStat *src);
s32 func_00010FC4(s32 error);
void func_000110F8(FileHdr *hdr);

void *g_fileDrvFuncs[22] = {
    func_0000F5CC, /* init */
    func_0000F5D4, /* exit */
    func_0000F62C, /* open */
    func_0000F658, /* close */
    func_0000FAD8, /* read */
    func_0000FE34, /* write */
    func_00010178, /* lseek */
    func_00010328, /* ioctl */
    func_0001035C, /* remove */
    func_00010424, /* mkdir */
    func_000104BC, /* rmdir */
    func_000104DC, /* dopen */
    func_00010504, /* dclose */
    func_00010520, /* dread */
    func_000106D8, /* getstat */
    func_000107AC, /* chstat */
    func_00010864, /* rename */
    func_00010908, /* chdir */
    func_00010928,
    func_00010928,
    func_00010928,
    func_00010928,
};

IoDrv g_fileDrv = { "host", 0x10, 1, "HOST file via DECI2P", g_fileDrvFuncs };

const char *g_fileOpNames[42] = {
    "OPEN", "OPENR", "CLOSE", "CLOSER", "READ", "READR",
    "WRITE", "WRITER", "SEEK", "SEEKR", "IOCTL", "IOCTLR",
    "REMOVE", "REMOVER", "MKDIR", "MKDIRR", "RMDIR", "RMDIRR",
    "DOPEN", "DOPENR", "DCLOSE", "DCLOSER", "DREAD", "DREADR",
    "GETSTAT", "GETSTATR", "CHSTAT", "CHSTATR", "IOCTL2", "IOCTL2R",
    "RENAME", "RENAMER", "CHDIR", "CHDIRR", "IOCTL3", "IOCTL3R",
    "IOCTL4", "IOCTL4R", "IOCTL5", "IOCTL5R", "SEEK64", "SEEK64R",
};

/* indexed by the request code / 2 */
FileOp g_fileOps[21] = {
    { 0, 0x14, 1, 0x14 }, /* open */
    { 2, 0x14, 3, 0x14 }, /* close */
    { 4, 0x18, 5, 0x18 }, /* read */
    { 6, 0x18, 7, 0x18 }, /* write */
    { -1, -1, -1, -1 }, /* seek */
    { -1, -1, -1, -1 }, /* ioctl */
    { 12, 0x10, 13, 0x14 }, /* remove */
    { 14, 0x14, 15, 0x14 }, /* mkdir */
    { 0x10, 0x10, 0x11, 0x14 }, /* rmdir */
    { 0x12, 0x10, 0x13, 0x14 }, /* dopen */
    { 0x14, 0x14, 0x15, 0x14 }, /* dclose */
    { 0x16, 0x14, 0x17, 0x14 }, /* dread */
    { 0x18, 0x10, 0x19, 0x14 }, /* getstat */
    { 0x1A, 0x14, 0x1B, 0x14 }, /* chstat */
    { -1, -1, -1, -1 }, /* ioctl2 */
    { 0x1E, 0x10, 0x1F, 0x14 }, /* rename */
    { 0x20, 0x10, 0x21, 0x14 }, /* chdir */
    { -1, -1, -1, -1 }, /* ioctl3 */
    { -1, -1, -1, -1 }, /* ioctl4 */
    { -1, -1, -1, -1 }, /* ioctl5 */
    { 0x28, 0x20, 0x29, 0x14 }, /* seek64 */
};

/* result for the caller of a transaction */
static inline s32 hostResult(s32 ret) {
    if (ret < 0) {
        return func_00010FC4(-ret);
    }
    return ret;
}

s32 func_0000EFB0(void) {
    FileUnit *unit;
    s32 size = FILE_MAX_TRANSFER;
    s32 i;
    s32 ret;

    func_00005FC8();
    clearMemory(g_fileUnits, sizeof(g_fileUnits));
    clearMemory(g_hostFiles, sizeof(g_hostFiles));
    for (i = 0; i < FILE_MAX_UNIT; i++) {
        unit = &g_fileUnits[i];
        unit->proto = 0x320 + i;
        unit->sock = sceDeci2pOpen(0x320 + i, unit, (Deci2pHandler)func_0000F114);
        unit->maxRead = unit->maxWrite = size;
        unit->evfid = sceKernelCreateEventFlag("SceDeci2pFile", 0, 0, 0);
        unit->semaid = sceKernelCreateSema("SceDeci2pFile", 0x100, 1, 1, 0);
    }
    sceIoDelDrv("host");
    return sceIoAddDrv(&g_fileDrv) >= 0;
}

void func_0000F114(s32 event, s32 param, FileUnit *unit) {
    u8 tmp[16];
    u8 *p; /* data to send, or where to receive */
    u8 *end;
    s32 n;
    s32 r;

    switch (event) {
    case DECI2P_WRITE:
        if (unit->sendCnt < unit->sendLen) {
            unit->sendCnt += sceDeci2pExSend(unit->sock, (u8 *)&unit->send + unit->sendCnt, unit->sendLen - unit->sendCnt);
            break;
        }
        n = unit->sendCnt - unit->sendLen;
        if (unit->buf2 == NULL) {
            p = (u8 *)unit->buf1 + n;
            n = unit->len1 - n;
        } else if (n < unit->len1) {
            p = (u8 *)unit->buf1 + n;
            n = unit->len1 - n;
            if (n >= 8U) {
                n &= ~7;
            } else {
                copyMemory(tmp, p, n);
                r = 8 - n;
                r = __builtin_allegrex_min(r, unit->len2);
                p = tmp;
                copyMemory(tmp + n, unit->buf2, r);
                n += r;
            }
        } else {
            n -= unit->len1;
            p = (u8 *)unit->buf2 + n;
            n = unit->len2 - n;
        }
        if ((u32)p & 3) {
            if (n > 8U) {
                n = 8;
            }
            copyMemory(tmp, p, n);
            p = tmp;
        }
        unit->sendCnt += sceDeci2pExSend(unit->sock, p, n);
        break;
    case DECI2P_READ:
        if (unit->recvCnt < unit->recvLen) {
            unit->recvCnt += sceDeci2pExRecv(unit->sock, (u8 *)&unit->recv + unit->recvCnt, unit->recvLen - unit->recvCnt);
            break;
        }
        if (unit->phase == FILE_PHASE_RECV && unit->replyCode != unit->recv.code) {
            sceDeci2pExPanic("Unexpected packet comming 0x%02x\n", unit->replyCode);
            func_000110F8(&unit->recv);
            unit->phase = FILE_PHASE_SKIP;
            unit->recv.param[0] = 5;
        }
        if (unit->phase == FILE_PHASE_RECV && unit->anyLen == 0 && unit->recvLen + unit->recvBufLen < unit->recv.deci2p.len) {
            sceDeci2pExPanic("Unexpected size packet comming.\n");
            unit->phase = FILE_PHASE_SKIP;
            unit->recv.param[0] = 5;
        }
        if (unit->phase == FILE_PHASE_RECV) {
            p = (u8 *)unit->recvBuf + unit->recvCnt - unit->recvLen;
            end = (u8 *)unit->recvBuf + unit->recvBufLen;
            n = unit->recv.deci2p.len - unit->recvCnt;
            if (p < end) {
                if (p + n > end) {
                    n -= end - p;
                }
                if (((u32)p & 3) || n < 4) {
                    if (n > 8U) {
                        n = 8;
                    }
                    n = sceDeci2pExRecv(unit->sock, tmp, n);
                    copyMemory(p, tmp, n);
                } else {
                    n &= ~3;
                    n = sceDeci2pExRecv(unit->sock, p, n);
                }
            } else {
                if (n > 8U) {
                    n = 8;
                }
                n = sceDeci2pExRecv(unit->sock, tmp, n);
            }
            unit->recvCnt += n;
        } else if (unit->phase == FILE_PHASE_SKIP) {
            sceDeci2pExRecv(unit->sock, tmp, 8);
        } else {
            sceDeci2pExPanic("Unexpected phase %d.\n", unit->phase);
            func_000110F8(&unit->recv);
        }
        break;
    case DECI2P_READDONE:
        unit->debug = param;
        unit->phase = FILE_PHASE_IDLE;
        sceDeci2pExSetEventFlag(unit->sock, unit->evfid, 1);
        break;
    case DECI2P_WRITEDONE:
        unit->phase = FILE_PHASE_RECV;
        break;
    case DECI2P_CHSTATUS:
        if (unit->debug & FILE_DEBUG_EVENT) {
            sceDeci2pExPanic("Unsupported event 0x%x.\n", event);
        }
        break;
    default:
        sceDeci2pExPanic("Unknown event 0x%x.\n", event);
        break;
    case DECI2P_ERROR:
        unit->recv.param[0] = 5;
        unit->phase = FILE_PHASE_IDLE;
        sceDeci2pExSetEventFlag(unit->sock, unit->evfid, 1);
        break;
    }
}

s32 func_0000F5CC(void) {
    return 0;
}

s32 func_0000F5D4(void) {
    s32 i;

    for (i = 0; i < FILE_MAX_UNIT; i++) {
        sceDeci2pClose(g_fileUnits[i].sock);
        sceKernelDeleteEventFlag(g_fileUnits[i].evfid);
        sceKernelDeleteSema(g_fileUnits[i].semaid);
    }
    return 0;
}

s32 func_0000F62C(SceIoIob *iob, const char *name, s32 flags, s32 mode) {
    return func_0000F674(iob, FILE_OPEN, name, flags, mode);
}

s32 func_0000F658(SceIoIob *iob) {
    return func_0000F9A4(iob, FILE_CLOSE);
}

/* open a file or a directory */
s32 func_0000F674(SceIoIob *iob, s32 code, const char *name, s32 flags, s32 mode) {
    FileReq req;
    s32 fd;
    s32 again;
    s32 error;
    s32 ret;
    s32 intr;
    s32 i;

    switch ((flags >> 16) & 0xF) {
    case 0x00000:
        again = 0;
        break;
    case 0x10000:
        again = 1;
        break;
    case 0x20000:
        again = 2;
        break;
    case 0x30000:
        again = 3;
        break;
    case 0x40000:
        again = 4;
        break;
    case 0x50000:
        again = 5;
        break;
    case 0x60000:
        again = 6;
        break;
    case 0x70000:
        again = 7;
        break;
    case 0x80000:
        again = 8;
        break;
    case 0x90000:
        again = 9;
        break;
    case 0xA0000:
        again = 10;
        break;
    case 0xB0000:
        again = 11;
        break;
    case 0xC0000:
        again = 12;
        break;
    case 0xD0000:
        again = 13;
        break;
    case 0xE0000:
        again = 14;
        break;
    case 0xF0000:
        again = 15;
        break;
    default:
        again = 0;
        break;
    }
retry:
    if (iob->unit >= FILE_MAX_UNIT) {
        ret = func_00010FC4(0x13);
        goto check;
    }
    intr = func_00000000();
    for (i = 0; i < FILE_MAX && g_hostFiles[i].iob != NULL; i++) {
    }
    if (i >= FILE_MAX) {
        func_00000054(intr);
        ret = func_00010FC4(0xC);
        goto check;
    }
    iob->arg = &g_hostFiles[i];
    g_hostFiles[i].iob = iob;
    g_hostFiles[i].pos = 0;
    func_00000054(intr);
    clearMemory(&req, sizeof(req));
    req.param[0] = flags & 0xFFFF;
    if (flags & 0x200) {
        req.param[0] |= mode << 16;
    }
    req.buf1 = (void *)name;
    req.len1 = strlen(req.buf1) + 1;
    req.recvBuf = &fd;
    req.recvLen = sizeof(fd);
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        ret = func_00010FC4(5);
        goto check;
    }
    func_00010A64(iob->unit, &req, &g_fileOps[code / 2]);
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    error = req.param[0];
    if (error == 0 && req.recvLen == sizeof(fd)) {
        g_hostFiles[i].fd = fd;
        goto ok;
    }
    g_hostFiles[i].iob = NULL;
    iob->arg = NULL;
    if (error != 0) {
        ret = func_00010FC4(error);
        goto check;
    }
    ret = func_00010FC4(5);
check:
    if (ret == 0) {
        goto ok;
    }
    if (again == 0) {
        return ret;
    }
    again--;
    goto retry;
ok:
    return 0;
}

/* close a file or a directory */
s32 func_0000F9A4(SceIoIob *iob, s32 code) {
    FileReq req;
    HostFile *file;
    s32 error;

    if (iob->unit >= FILE_MAX_UNIT) {
        return func_00010FC4(0x13);
    }
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        return func_00010FC4(5);
    }
    file = iob->arg;
    if (file < g_hostFiles || file >= &g_hostFiles[FILE_MAX]) {
        error = 9;
        goto out;
    }
    if (file->iob != iob) {
        error = 9;
        goto out;
    }
    clearMemory(&req, sizeof(req));
    req.param[0] = file->fd;
    func_00010A64(iob->unit, &req, &g_fileOps[code / 2]);
    file->iob = NULL;
    iob->arg = NULL;
    error = req.param[0];
out:
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    return func_00010FC4(error);
}

INCLUDE_ASM("nonmatchings/deci2p_file", func_0000FAD8);

void func_0000FD88(FileReq *req, s32 unit, s32 fd, s32 len, void *buf) {
    clearMemory(req, sizeof(*req));
    req->param[0] = fd;
    req->param[1] = len;
    req->recvBuf = buf;
    req->recvLen = len;
    func_00010A64(unit, req, &g_fileOps[FILE_READ / 2]);
}

s32 func_0000FE34(SceIoIob *iob, const u8 *buf, s32 len) {
    FileReq req;
    u32 tmp;
    HostFile *file;
    FileUnit *unit;
    s32 done;
    s32 total;
    s32 error;
    s32 n;

    if (iob->unit >= FILE_MAX_UNIT) {
        return func_00010FC4(0x13);
    }
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        return func_00010FC4(5);
    }
    file = iob->arg;
    total = 0;
    error = 0;
    unit = &g_fileUnits[iob->unit];
    if (file < g_hostFiles || file >= &g_hostFiles[FILE_MAX]) {
        error = -9;
        goto out;
    }
    if (file->iob != iob) {
        error = -9;
        goto out;
    }
    while (len != 0) {
        if (((u32)buf & 3) != 0) {
            n = 4 - ((u32)buf & 3);
            if ((u32)len < (u32)n) {
                n = len;
            }
            copyMemory(&tmp, buf, n);
            func_000100CC(&req, iob->unit, file->fd, n, &tmp);
        } else if ((u32)len < 4) {
            copyMemory(&tmp, buf, len);
            func_000100CC(&req, iob->unit, file->fd, len, &tmp);
        } else {
            n = len;
            n &= ~3;
            n = __builtin_allegrex_min(n, unit->maxWrite);
            func_000100CC(&req, iob->unit, file->fd, n, buf);
        }
        if (req.param[0] != 0) {
            error = -req.param[0];
            goto out;
        }
        done = req.param[1];
        len -= done;
        total += done;
        buf += done;
        file->pos += (u32)done;
    }
out:
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    if (error < 0) {
        return func_00010FC4(-error);
    }
    return total;
}

void func_000100CC(FileReq *req, s32 unit, s32 fd, s32 len, const void *buf) {
    clearMemory(req, sizeof(*req));
    req->param[0] = fd;
    req->param[1] = len;
    req->buf1 = (void *)buf;
    req->len1 = len;
    func_00010A64(unit, req, &g_fileOps[FILE_WRITE / 2]);
}

s64 func_00010178(SceIoIob *iob, s64 offset, s32 whence) {
    FileReq req;
    s64 pos;
    HostFile *file;
    s32 error;

    if (iob->unit >= FILE_MAX_UNIT) {
        return func_00010FC4(0x13);
    }
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        return func_00010FC4(5);
    }
    file = iob->arg;
    if (file < g_hostFiles || file >= &g_hostFiles[FILE_MAX]) {
        error = -9;
        goto out;
    }
    if (file->iob != iob) {
        error = -9;
        goto out;
    }
    error = 0;
    if ((u32)whence >= 3) {
        error = -0x16;
        goto out;
    }
    clearMemory(&req, sizeof(req));
    req.param[0] = file->fd;
    *(s64 *)&req.param[1] = offset;
    req.param[3] = whence;
    req.recvBuf = &pos;
    req.recvLen = sizeof(pos);
    func_00010A64(iob->unit, &req, &g_fileOps[FILE_SEEK64 / 2]);
    if (req.param[0] != 0) {
        error = -req.param[0];
        goto out;
    }
    if (req.recvLen != sizeof(pos)) {
        error = -5;
        goto out;
    }
    file->pos = pos;
out:
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    if (error < 0) {
        return func_00010FC4(-error);
    }
    return file->pos;
}

s32 func_00010328(SceIoIob *iob, s32 cmd) {
    switch (cmd) {
    case 0x8001:
    case 0x8003:
    case 0x8010:
        return 0;
    default:
        return 0x80010016;
    }
}

s32 func_0001035C(SceIoIob *iob, const char *name) {
    return func_0001037C(iob, FILE_REMOVE, name);
}

/* request with only a name */
s32 func_0001037C(SceIoIob *iob, s32 code, const char *name) {
    FileReq req;
    s32 ret;

    clearMemory(&req, sizeof(req));
    req.buf1 = (void *)name;
    req.len1 = strlen(req.buf1) + 1;
    ret = func_00010944(iob, &req, &g_fileOps[code / 2]);
    return hostResult(ret);
}

s32 func_00010424(SceIoIob *iob, const char *name, s32 mode) {
    FileReq req;
    s32 ret;

    clearMemory(&req, sizeof(req));
    req.param[0] = mode << 16;
    req.buf1 = (void *)name;
    req.len1 = strlen(req.buf1) + 1;
    ret = func_00010944(iob, &req, &g_fileOps[FILE_MKDIR / 2]);
    return hostResult(ret);
}

s32 func_000104BC(SceIoIob *iob, const char *name) {
    return func_0001037C(iob, FILE_RMDIR, name);
}

s32 func_000104DC(SceIoIob *iob, const char *name) {
    return func_0000F674(iob, FILE_DOPEN, name, 0, 0);
}

s32 func_00010504(SceIoIob *iob) {
    return func_0000F9A4(iob, FILE_DCLOSE);
}

s32 func_00010520(SceIoIob *iob, SceIoDirent *dirent) {
    HostDirent host;
    FileReq req;
    HostFile *file;
    s32 error;

    if (iob->unit >= FILE_MAX_UNIT) {
        return func_00010FC4(0x13);
    }
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        return func_00010FC4(5);
    }
    file = iob->arg;
    if (file < g_hostFiles || file >= &g_hostFiles[FILE_MAX] || file->iob != iob) {
        goto skip;
    }
    clearMemory(&req, sizeof(req));
    req.param[0] = file->fd;
    req.recvBuf = &host;
    req.recvLen = sizeof(host);
    func_00010A64(iob->unit, &req, &g_fileOps[FILE_DREAD / 2]);
skip:
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    error = -req.param[0];
    func_00010E90(&dirent->d_stat, &host.stat);
    copyMemory(dirent->d_name, host.name, sizeof(host.name));
    dirent->d_private = host.private;
    if (error < 0) {
        return func_00010FC4(-error);
    }
    if (req.recvLen <= 0) {
        return 0;
    }
    if ((u32)req.recvLen > sizeof(HostStat)) {
        return strlen(dirent->d_name);
    }
    return func_00010FC4(5);
}

s32 func_000106D8(SceIoIob *iob, const char *name, SceIoStat *stat) {
    HostStat host;
    FileReq req;
    s32 ret;

    clearMemory(&req, sizeof(req));
    req.buf1 = (void *)name;
    req.len1 = strlen(req.buf1) + 1;
    req.recvBuf = &host;
    req.recvLen = sizeof(host);
    ret = func_00010944(iob, &req, &g_fileOps[FILE_GETSTAT / 2]);
    if (ret >= 0 && req.recvLen != sizeof(host)) {
        return func_00010FC4(5);
    }
    func_00010E90(stat, &host);
    if (ret < 0) {
        return func_00010FC4(-ret);
    }
    return ret;
}

s32 func_000107AC(SceIoIob *iob, const char *name, SceIoStat *stat, s32 bits) {
    HostStat host;
    FileReq req;
    s32 ret;

    func_00010D68(&host, stat);
    clearMemory(&req, sizeof(req));
    req.param[0] = bits;
    req.buf1 = &host;
    req.len1 = sizeof(host);
    req.buf2 = (void *)name;
    req.len2 = strlen(req.buf2) + 1;
    ret = func_00010944(iob, &req, &g_fileOps[FILE_CHSTAT / 2]);
    return hostResult(ret);
}

s32 func_00010864(SceIoIob *iob, const char *oldName, const char *newName) {
    FileReq req;
    s32 ret;

    clearMemory(&req, sizeof(req));
    req.buf1 = (void *)oldName;
    req.len1 = strlen(req.buf1) + 1;
    req.buf2 = (void *)newName;
    req.len2 = strlen(req.buf2) + 1;
    ret = func_00010944(iob, &req, &g_fileOps[FILE_RENAME / 2]);
    return hostResult(ret);
}

s32 func_00010908(SceIoIob *iob, const char *name) {
    return func_0001037C(iob, FILE_CHDIR, name);
}

s32 func_00010928(void) {
    return func_00010FC4(0x30);
}

/* transaction under the lock of the unit, 0 or -error */
s32 func_00010944(SceIoIob *iob, FileReq *req, FileOp *op) {
    s32 ret;

    if (g_fileUnits[iob->unit].debug & (FILE_DEBUG_REQ | FILE_DEBUG_EVENT)) {
        sceDeci2pExPanic("unit=%d, req==0x%x:0x%x:0x%x:0x%x,code=%s\n", iob->unit, req->param[0], req->param[1], req->param[2], req->param[3],
                         g_fileOpNames[op->code]);
    }
    if (iob->unit >= FILE_MAX_UNIT) {
        return -0x13;
    }
    if (sceKernelWaitSema(g_fileUnits[iob->unit].semaid, 1, 0) < 0) {
        return -5;
    }
    func_00010A64(iob->unit, req, op);
    sceKernelSignalSema(g_fileUnits[iob->unit].semaid, 1);
    ret = -req->param[0];
    return __builtin_allegrex_min(ret, 0);
}

/* send a request and wait for the reply */
void func_00010A64(s32 no, FileReq *req, FileOp *op) {
    FileUnit *unit = &g_fileUnits[no];
    s32 intr;

    if (unit->debug & (FILE_DEBUG_REQ | FILE_DEBUG_EVENT)) {
        sceDeci2pExPanic("unit=%d, req==0x%x:0x%x:0x%x:0x%x,code=%s\n", no, req->param[0], req->param[1], req->param[2], req->param[3],
                         g_fileOpNames[op->code]);
    }
    clearMemory(&unit->sendLen, 0x70);
    unit->send.deci2p.len = op->len + req->len1 + req->len2;
    unit->send.deci2p.src = DECI2P_NODE_KERNEL;
    unit->send.deci2p.rsvd = 0;
    unit->send.deci2p.dst = DECI2P_NODE_HOST;
    unit->send.deci2p.proto = unit->proto;
    unit->send.code = op->code;
    unit->send.seq = ++unit->seq;
    unit->sendLen = op->len;
    copyMemory(unit->send.param, req->param, sizeof(unit->send.param));
    unit->buf1 = req->buf1;
    unit->len1 = req->len1;
    unit->buf2 = req->buf2;
    unit->len2 = req->len2;
    unit->replyCode = op->replyCode;
    unit->recvLen = op->replyLen;
    unit->recvBuf = req->recvBuf;
    unit->anyLen = req->anyLen;
    unit->recvBufLen = req->recvLen;
    unit->phase = FILE_PHASE_SEND;
    intr = func_00000000();
    if (sceDeci2pReqSend(unit->sock, DECI2P_NODE_HOST) < 0) {
        unit->phase = FILE_PHASE_IDLE;
        req->param[0] = 5;
        func_00000054(intr);
        return;
    }
    func_00000054(intr);
    while (unit->phase != FILE_PHASE_IDLE) {
        if (unit->debug & FILE_DEBUG_EVENT) {
            sceDeci2pExPanic("transaction WaitEventFlag().\n");
        }
        sceKernelWaitEventFlag(unit->evfid, 1, 0x11, 0, 0);
    }
    if (unit->debug & (FILE_DEBUG_REQ | FILE_DEBUG_EVENT)) {
        sceDeci2pExPanic("transaction end.\n");
    }
    copyMemory(req->param, unit->recv.param, sizeof(unit->recv.param));
    req->recvLen = unit->recvCnt - unit->recvLen;
    if (unit->debug & (FILE_DEBUG_REQ | FILE_DEBUG_EVENT)) {
        sceDeci2pExPanic("unit=%d -> rep=0x%x:0x%x:0x%x:0x%x, recvcnt=0x%x\n", no, req->param[0], req->param[1], req->param[2], req->param[3],
                         req->recvLen);
    }
}

void func_00010D68(HostStat *dst, SceIoStat *src) {
    dst->mode = src->st_mode;
    dst->attr = src->st_attr;
    dst->sizeLow = src->st_size;
    dst->ctime.unk00 = src->st_ctime.microsecond;
    dst->ctime.second = src->st_ctime.second;
    dst->ctime.minute = src->st_ctime.minute;
    dst->ctime.hour = src->st_ctime.hour;
    dst->ctime.day = src->st_ctime.day;
    dst->ctime.month = src->st_ctime.month;
    dst->ctime.yearLow = src->st_ctime.year;
    dst->ctime.yearHigh = src->st_ctime.year >> 8;
    dst->atime.unk00 = src->st_atime.microsecond;
    dst->atime.second = src->st_atime.second;
    dst->atime.minute = src->st_atime.minute;
    dst->atime.hour = src->st_atime.hour;
    dst->atime.day = src->st_atime.day;
    dst->atime.month = src->st_atime.month;
    dst->atime.yearLow = src->st_atime.year;
    dst->atime.yearHigh = src->st_atime.year >> 8;
    dst->mtime.unk00 = src->st_mtime.microsecond;
    dst->mtime.second = src->st_mtime.second;
    dst->mtime.minute = src->st_mtime.minute;
    dst->mtime.hour = src->st_mtime.hour;
    dst->mtime.day = src->st_mtime.day;
    dst->mtime.month = src->st_mtime.month;
    dst->mtime.yearLow = src->st_mtime.year;
    dst->mtime.yearHigh = src->st_mtime.year >> 8;
    dst->sizeHigh = src->st_size >> 32;
    dst->private[0] = src->st_private[0];
    dst->private[1] = src->st_private[1];
    dst->private[2] = src->st_private[2];
    dst->private[3] = src->st_private[3];
    dst->private[4] = src->st_private[4];
    dst->private[5] = src->st_private[5];
}

void func_00010E90(SceIoStat *dst, HostStat *src) {
    dst->st_mode = src->mode;
    dst->st_attr = src->attr;
    dst->st_size = ((s64)src->sizeHigh << 32) | src->sizeLow;
    dst->st_ctime.year = src->ctime.yearLow | (src->ctime.yearHigh << 8);
    dst->st_ctime.month = src->ctime.month;
    dst->st_ctime.day = src->ctime.day;
    dst->st_ctime.hour = src->ctime.hour;
    dst->st_ctime.minute = src->ctime.minute;
    dst->st_ctime.second = src->ctime.second;
    dst->st_ctime.microsecond = src->ctime.unk00;
    dst->st_atime.year = src->atime.yearLow | (src->atime.yearHigh << 8);
    dst->st_atime.month = src->atime.month;
    dst->st_atime.day = src->atime.day;
    dst->st_atime.hour = src->atime.hour;
    dst->st_atime.minute = src->atime.minute;
    dst->st_atime.second = src->atime.second;
    dst->st_atime.microsecond = src->atime.unk00;
    dst->st_mtime.year = src->mtime.yearLow | (src->mtime.yearHigh << 8);
    dst->st_mtime.month = src->mtime.month;
    dst->st_mtime.day = src->mtime.day;
    dst->st_mtime.hour = src->mtime.hour;
    dst->st_mtime.minute = src->mtime.minute;
    dst->st_mtime.second = src->mtime.second;
    dst->st_mtime.microsecond = src->mtime.unk00;
    dst->st_private[0] = src->private[0];
    dst->st_private[1] = src->private[1];
    dst->st_private[2] = src->private[2];
    dst->st_private[3] = src->private[3];
    dst->st_private[4] = src->private[4];
    dst->st_private[5] = src->private[5];
}

/* error for the caller of an error of the host */
s32 func_00010FC4(s32 error) {
    switch ((u32)error) {
    case 0:
        return 0;
    case 2:
        return 0x80010002;
    case 5:
        return 0x80010005;
    case 9:
        return 0x80010009;
    case 12:
        return 0x8001000C;
    case 13:
        return 0x8001000D;
    case 16:
        return 0x80010010;
    case 17:
        return 0x80010011;
    case 18:
        return 0x80010012;
    case 19:
        return 0x80010013;
    case 20:
        return 0x80010014;
    case 21:
        return 0x80010015;
    case 22:
        return 0x80010016;
    case 24:
        return 0x80010018;
    case 27:
        return 0x8001001B;
    case 28:
        return 0x8001001C;
    case 30:
        return 0x8001001E;
    case 48:
        return 0x8001B000;
    case 90:
        return 0x8001005A;
    case 91:
        return 0x80010024;
    case 92:
        return 0x8001005C;
    default:
        return error;
    case 132:
        return 0x80010084;
    }
}

void func_000110F8(FileHdr *hdr) {
    sceDeci2pExPanic("deci2p hdr len 0x%04x, rsvd 0x%04x, proto 0x%04x\n", hdr->deci2p.len, hdr->deci2p.rsvd, hdr->deci2p.proto);
    sceDeci2pExPanic("           src 0x%02x, dest 0x%02x\n", hdr->deci2p.src, hdr->deci2p.dst);
    sceDeci2pExPanic("file hdr code 0x%08x, seq 0x%08x\n", hdr->code, hdr->seq);
    sceDeci2pExPanic("file param0 0x%08x, param1 0x%08x\n", hdr->param[0], hdr->param[1]);
    sceDeci2pExPanic("     param2 0x%08x, param3 0x%08x\n", hdr->param[2], hdr->param[3]);
}
