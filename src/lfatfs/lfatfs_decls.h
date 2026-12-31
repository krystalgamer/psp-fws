#ifndef LFATFS_DECLS_H
#define LFATFS_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "likely.h"

typedef struct UFatNodeLink {
    void *next;
    void **prev;
    struct UFatUnit *unit;
} UFatNodeLink;

typedef struct UFatKstackArgs {
    s32 a0;
    s32 a1;
    s32 a2;
    s32 a3;
} UFatKstackArgs;

typedef struct UFatIob {
    u8 pad0[8];
    s32 **dev;
    s32 unkC;
    void *priv;
} UFatIob;

typedef struct LFlashSpare {
    u8 unk0;
    u8 unk1;
    u8 b2;
    u8 b3;
    u8 pad4[6];
    u8 bA;
    s8 bB;
} LFlashSpare;

typedef struct LFlashCache {
    u8 pad0[0x20C];
    u32 pageSize;
    u8 pad210[0x1C];
    s32 unk22C;
    s32 buf;
    u8 pad234[0x10];
    s32 unk244;
    s32 unk248;
    s32 unk24C;
    s32 unk250;
    s32 unk254;
} LFlashCache;

typedef int SceMode;
typedef s64 SceOff;
typedef s32 SceSSize;
typedef struct SceIoStat SceIoStat;
typedef struct SceIoDirent SceIoDirent;
typedef struct SceIoIob SceIoIob;
typedef struct SceIoDeviceEntry SceIoDeviceEntry;
typedef struct SceIoDeviceTable SceIoDeviceTable;
typedef struct SceIoDeviceFunction SceIoDeviceFunction;

typedef struct {
    u16 year; /* 0x0 */
    u16 month; /* 0x2 */
    u16 day; /* 0x4 */
    u16 hour; /* 0x6 */
    u16 minute; /* 0x8 */
    u16 second; /* 0xA */
    u32 microsecond; /* 0xC */
} ScePspDateTime;

/* 0x58 bytes */
struct SceIoStat {
    SceMode st_mode; /* 0x0 */
    u32 st_attr; /* 0x4 */
    SceOff st_size; /* 0x8 */
    ScePspDateTime st_ctime; /* 0x10 */
    ScePspDateTime st_atime; /* 0x20 */
    ScePspDateTime st_mtime; /* 0x30 */
    u32 st_private[6]; /* 0x40 */
};

typedef struct FatDirEntry FatDirEntry;
/* FAT 8.3 directory entry (32 bytes) */
struct FatDirEntry {
    u8 name[8]; /* 0x0 */
    u8 ext[3]; /* 0x8 */
    u8 attr; /* 0xB */
    u8 ntRes; /* 0xC */
    u8 crtTimeTenth; /* 0xD */
    u16 crtTime; /* 0xE */
    u16 crtDate; /* 0x10 */
    u16 lstAccDate; /* 0x12 */
    u16 fstClusHi; /* 0x14 */
    u16 wrtTime; /* 0x16 */
    u16 wrtDate; /* 0x18 */
    u16 fstClusLo; /* 0x1A */
    u32 fileSize; /* 0x1C */
};

typedef struct UFatUnit UFatUnit;
/* FAT volume (unit), 1.00: 0x274 bytes, array at D_0000D608, count D_0000D604 */
struct UFatUnit {
    s32 flags; /* 0x0 */
    SceUID fd; /* 0x4 */
    s32 nodeCount; /* 0x8 */
    u32 devStart; /* 0xC */
    s32 devSectors; /* 0x10 */
    u32 devSectorSize; /* 0x14 */
    s32 devShift; /* 0x18 */
    u32 devFlags; /* 0x1C */
    s32 bytesPerSector; /* 0x20 */
    s32 sectorShift; /* 0x24 */
    u32 fatMask; /* 0x28 */
    s32 fatStart; /* 0x2C */
    s32 nClusters; /* 0x30 */
    s32 sectorsPerFat; /* 0x34 */
    s32 numFats; /* 0x38 */
    s32 rootDirStart; /* 0x3C */
    s32 rootEntries; /* 0x40 */
    s32 dataStart; /* 0x44 */
    s32 sectorsPerCluster; /* 0x48 */
    s32 clusterSize; /* 0x4C */
    s32 activeFat; /* 0x50 */
    s32 rootCluster; /* 0x54 */
    s32 fsInfoSector; /* 0x58, 0 = none */
    s32 freeCount; /* 0x5C */
    s32 nextFree; /* 0x60 */
    s32 cachedSector; /* 0x64 */
    u8 sectorBuf[0x200]; /* 0x68 */
    s32 nameMode; /* 0x268 */
    u32 (*nameConv)(u32 c); /* 0x26C: UCS-2 -> local code (nameMode 0) */
    void *nameConv2; /* 0x270 */
};

typedef struct LFlashSegment LFlashSegment;
/* free physical block list node, 0xC bytes */
typedef struct LFlashFreeBlock {
    struct LFlashFreeBlock *prev; /* 0x0 */
    struct LFlashFreeBlock *next; /* 0x4 */
    u16 pbn; /* 0x8 */
} LFlashFreeBlock;
/* lflash segment, 0x1C bytes */
struct LFlashSegment {
    s32 segno; /* 0x0 */
    u16 firstLbn; /* 0x4 */
    u16 firstPbn; /* 0x6 */
    u16 maxLbn; /* 0x8 */
    u16 maxPbn; /* 0xA */
    u16 *lpTable; /* 0xC */
    s32 nFree; /* 0x10 */
    LFlashFreeBlock *freeHead; /* 0x14 */
    LFlashFreeBlock *freeTail; /* 0x18 */
};

typedef struct LFlashDev LFlashDev;
typedef struct LFlashPart LFlashPart;
/* lflash partition (iob->i_private of lflash0:), 0x18 bytes */
struct LFlashPart {
    LFlashDev *dev; /* 0x0: NULL = unused */
    u32 type; /* 0x4: partition type, 0 = the whole device */
    u32 start; /* 0x8: first logical page */
    u32 size; /* 0xC: number of pages */
    u32 unk10; /* 0x10 */
    u32 unk14; /* 0x14 */
};
/* MBR partition table entry (little-endian fields, not aligned in the sector) */
typedef struct MbrPartEntry {
    u8 bootFlag; /* 0x0 */
    u8 firstChs[3]; /* 0x1 */
    u8 type; /* 0x4 */
    u8 lastChs[3]; /* 0x5 */
    u8 firstLba[4]; /* 0x8 */
    u8 nSectors[4]; /* 0xC */
} MbrPartEntry;
/* boot sector of the device: boot code or BPB, partition table, 55 AA */
typedef struct MbrSector {
    u8 boot[0x1BE]; /* 0x0 */
    MbrPartEntry part[4]; /* 0x1BE */
    u8 sig[2]; /* 0x1FE */
} MbrSector;
/* extended part of a FAT boot record: at 0x24 (FAT12/16) or 0x40 (FAT32) */
typedef struct FatExtBoot {
    u8 drive; /* 0x0 */
    u8 reserved; /* 0x1 */
    u8 signature; /* 0x2: 0x29 */
    u8 serial[4]; /* 0x3 */
    u8 label[11]; /* 0x7 */
    u8 fsType[8]; /* 0x12: "FAT12   " etc. */
} FatExtBoot;
/* lflash device state (D_0000EED0), 1.00: 0x1C8 bytes */
struct LFlashDev {
    u32 state; /* 0x0: 1 = mounted, 2 = busy?, 8 = error? */
    u8 pad4[0x4];
    LFlashPart parts[16]; /* 0x8 */
    s32 refCount; /* 0x188 */
    u32 pageSize; /* 0x18C */
    s32 pageShift; /* 0x190 */
    u32 pagesPerBlock; /* 0x194 */
    u32 totalBlocks; /* 0x198 */
    u32 totalLogicalBlocks; /* 0x19C */
    u32 blockSize; /* 0x1A0 */
    u32 totalPages; /* 0x1A4 */
    u32 totalLogicalPages; /* 0x1A8 */
    u32 nSegments; /* 0x1AC */
    LFlashSegment *segments; /* 0x1B0 */
    s32 unk1B4; /* 0x1B4 */
    u8 *blockBuf; /* 0x1B8 */
    void *spareBuf; /* 0x1BC */
    void *pageBuf; /* 0x1C0 */
    void *pageSpareBuf; /* 0x1C4 */
    u32 unk1C8; /* 0x1C8 */
    SceUID heapId; /* 0x1CC (1.00: D_0000D984) */
    SceUID semaId; /* 0x1D0 */
    u16 cacheLbn; /* 0x1D4 */
    u16 cachePbn; /* 0x1D6 */
};

typedef struct LFlashDevInfo LFlashDevInfo;
/* ioctl 0x3D001 output (0x44 bytes); fields 0x10..0x20 copied to UFatUnit.devInfo */
struct LFlashDevInfo {
    u8 pad0[0x10];
    u32 unk10; /* 0x10 */
    u32 unk14; /* 0x14 */
    u32 unk18; /* 0x18 */
    u32 unk1C; /* 0x1C */
    u32 flags; /* 0x20 */
    u8 pad24[0x20];
};

typedef struct UFatNode UFatNode;
/* open file/dir node (0x54 bytes); lists D_0000D60C (head) / D_0000D610 (tail), free list D_0000D614 */
struct UFatNode {
    struct UFatNode *next; /* 0x0 */
    struct UFatNode *prev; /* 0x4 */
    UFatUnit *unit; /* 0x8 */
    u32 startCluster; /* 0xC */
    s32 size; /* 0x10 */
    s32 pos; /* 0x14 */
    s32 clusterOff; /* 0x18 */
    s32 curCluster; /* 0x1C */
    s32 prevCluster; /* 0x20: the cluster before curCluster */
    FatDirEntry dirent; /* 0x24 */
    s32 entCluster; /* 0x44: directory cluster holding the entry */
    s32 entOffset; /* 0x48 */
    s32 lfnCluster; /* 0x4C */
    s32 dirty; /* 0x50 */
};

typedef struct UFatBuf UFatBuf;
/* sector buffer cache entry (buf_lookup), 0x18 bytes */
struct UFatBuf {
    struct UFatBuf *next; /* 0x0 */
    struct UFatBuf *prev; /* 0x4 */
    UFatUnit *unit; /* 0x8 */
    s32 flags; /* 0xC */
    s32 sector; /* 0x10 */
    u8 *data; /* 0x14 */
};

/* 0x160 bytes */
struct SceIoDirent {
    SceIoStat d_stat; /* 0x0 */
    char d_name[256]; /* 0x58 */
    void *d_private; /* 0x158 */
    s32 dummy; /* 0x15C */
};

struct Unk_Unk_func_00003AE8_0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00001980_0 {
    void *unk0;
    void **unk4;
    struct Unk_func_00001980_temp_a2 *unk8;
};

struct Unk_func_00001980_temp_a2 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000286C_0 {
    u8 pad0[0x10];
    void * unk10;
};

struct Unk_func_00003AA0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00003AE8_0 {
    struct Unk_Unk_func_00003AE8_0_0 *unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00003B14_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00003B90_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00003BB8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00003BD8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00003BF8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00003C18_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00003C40_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00008718_0 {
    u8 pad0[0x2];
    u8 unk2;
    u8 unk3;
};

struct Unk_func_0000A3A0_0 {
    u8 pad0[0x8];
    s32 ** unk8;
};

struct Unk_func_0000A3DC_0 {
    u8 pad0[0x8];
    s32 ** unk8;
};

static __inline s32 imin(s32 a, s32 b) { return a < b ? a : b; }

/* lfatfs.c wait_sema() (1.00) / wait_sema_lock() (1.50+, with a power lock), inlined into every UFat* entry point. */
extern char D_0000CF5C[];
extern char D_0000C5B4[];
extern char D_0000CF6C[];
s32 Kprintf(const char *fmt, ...);
s32 sceKernelWaitSema(SceUID semaid, s32 signal, u32 *timeout);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
#if FW_VERSION >= 102 && FW_VERSION < 150
/* 1.02/1.03: power lock taken only after a successful wait */
static inline s32 wait_sema(SceUID sema) {
    s32 ret = sceKernelWaitSema(sema, 1, NULL);

    if (ret != 0) {
        Kprintf(D_0000CF5C, D_0000CF6C, ret);
    } else {
        sceKernelPowerLock(0);
    }
    return ret;
}

static inline void signal_sema(SceUID sema) {
    sceKernelSignalSema(sema, 1);
    sceKernelPowerUnlock(0);
}
#elif FW_VERSION < 150
static inline s32 wait_sema(SceUID sema) {
    s32 ret = sceKernelWaitSema(sema, 1, NULL);

    if (ret != 0) {
        Kprintf(D_0000CF5C, D_0000CF6C, ret);
    }
    return ret;
}

static inline void signal_sema(SceUID sema) {
    sceKernelSignalSema(sema, 1);
}
#else
static inline s32 wait_sema(SceUID sema) {
    s32 ret;

    sceKernelPowerLock(0);
    ret = sceKernelWaitSema(sema, 1, NULL);
    if (ret != 0) {
        Kprintf(D_0000C5B4, D_0000CF6C, ret);
        sceKernelPowerUnlock(0);
    }
    return ret;
}

static inline void signal_sema(SceUID sema) {
    sceKernelSignalSema(sema, 1);
    sceKernelPowerUnlock(0);
}
#endif

/* 1.00: 8 bytes (no d_userfd_count yet). */
struct SceIoDeviceEntry {
    SceIoDeviceTable *d_dp; /* 0x0 */
    void *d_private; /* 0x4 */
};

/* File descriptor block. 1.00/1.50: static table g_iob[64] of 0x80 bytes, fd = index. */
struct SceIoIob {
    s32 i_flgs; /* 0x0, 1 = read, 2 = write, 0x8 = dir, 0x1000000 = thread-owned, 0x2000000 = power lock */
    s32 i_unit; /* 0x4 */
    SceIoDeviceEntry *i_de; /* 0x8 */
    s32 d_type; /* 0xC */
    void *i_private; /* 0x10 */
    void *i_cwd; /* 0x14 */
    SceOff i_fpos; /* 0x18 */
    SceUID i_thread; /* 0x20 */
    s32 unk24; /* 0x24 */
    s32 fd; /* 0x28, own index; -1 = free */
    SceUID curThread; /* 0x2C */
    s32 userMode; /* 0x30 */
    s32 powerLocked; /* 0x34 */
    s32 asyncPrio; /* 0x38 */
    SceUID asyncThread; /* 0x3C */
    SceUID asyncSema; /* 0x40 */
    SceUID asyncEvFlag; /* 0x44 */
    SceUID asyncCb; /* 0x48 */
    void *asyncCbArgp; /* 0x4C */
    s32 asyncClosed; /* 0x50, uOFW unk050: free the iob when the async result is collected */
    char *asyncCwd; /* 0x54, copy of the caller's cwd for an async open */
    u32 k1; /* 0x58 */
    s32 asyncCmd; /* 0x5C, 0 = close (deleted dev), 1 = open, 2 = close, 3 = read, 4 = write, 5 = lseek, 6 = ioctl */
    s64 asyncRet; /* 0x60 */
    s32 asyncArgs[6]; /* 0x68 */
};

/* Driver function table (22 entries in 1.00, e.g. _nullcon_function). */
struct SceIoDeviceFunction {
    s32 (*df_init)(SceIoDeviceEntry *); /* 0x0 */
    s32 (*df_exit)(SceIoDeviceEntry *); /* 0x4 */
    s32 (*df_open)(SceIoIob *, char *, s32, SceMode); /* 0x8 */
    s32 (*df_close)(SceIoIob *); /* 0xC */
    SceSSize (*df_read)(SceIoIob *, void *, SceSize); /* 0x10 */
    SceSSize (*df_write)(SceIoIob *, const void *, SceSize); /* 0x14 */
    SceOff (*df_lseek)(SceIoIob *, SceOff, s32); /* 0x18 */
    s32 (*df_ioctl)(SceIoIob *, s32, void *, SceSize, void *, SceSize); /* 0x1C */
    s32 (*df_remove)(SceIoIob *, char *); /* 0x20 */
    s32 (*df_mkdir)(SceIoIob *, char *, SceMode); /* 0x24 */
    s32 (*df_rmdir)(SceIoIob *, char *); /* 0x28 */
    s32 (*df_dopen)(SceIoIob *, char *); /* 0x2C */
    s32 (*df_dclose)(SceIoIob *); /* 0x30 */
    s32 (*df_dread)(SceIoIob *, SceIoDirent *); /* 0x34 */
    s32 (*df_getstat)(SceIoIob *, char *, SceIoStat *); /* 0x38 */
    s32 (*df_chstat)(SceIoIob *, char *, SceIoStat *, u32); /* 0x3C */
    s32 (*df_rename)(SceIoIob *, const char *, const char *); /* 0x40 */
    s32 (*df_chdir)(SceIoIob *, char *); /* 0x44 */
    s32 (*df_mount)(SceIoIob *, const char *, const char *, s32, void *, s32); /* 0x48 */
    s32 (*df_umount)(SceIoIob *, char *); /* 0x4C */
    s32 (*df_devctl)(SceIoIob *, char *, s32, void *, SceSize, void *, SceSize); /* 0x50 */
    s32 (*df_cancel)(SceIoIob *); /* 0x54 */
};

/* Driver descriptor passed to sceIoAddDrv (0x14 bytes). */
struct SceIoDeviceTable {
    char *dt_string; /* 0x0, device name */
    s32 dt_type; /* 0x4 */
    s32 dt_size; /* 0x8 */
    char *dt_desc; /* 0xC */
    SceIoDeviceFunction *dt_func; /* 0x10 */
};

extern char D_0000C56C[];
extern char D_0000C5B4[];
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000C990[]; /* "lfatfs.c:%s:sceKernelWaitSema failed 0x%08x\n" */
extern char D_0000C9C0[]; /* "LockSema" */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000CBC8[]; /* "CancelSema" */
extern char D_0000CBD4[]; /* "lfatfs.c:%s:()\n" */
extern char D_0000CBE4[]; /* "lfatfs.c:%s:numThreads %d\n" */
#endif
extern char D_0000CD6C[];
extern char D_0000CD94[];
extern char D_0000CDB4[];
#if FW_VERSION < 201
typedef struct {
    char *argv[4]; /* "usbfat" and its options */
} LfatfsInitCfg;
extern const LfatfsInitCfg D_0000CD34;
s32 func_00000604(s32 argc, char **argv);
extern char D_0000CDBC[];
extern char D_0000CDC8[];
extern char D_0000CE20[];
extern char D_0000CE50[];
#endif
#if FW_VERSION < 201
extern UFatBuf *D_0000D618; /* buffer list: first */
extern UFatBuf *D_0000D61C; /* buffer list: last */
extern UFatBuf *D_0000D620; /* buffer array: start */
extern UFatBuf *D_0000D624; /* buffer array: end */
#endif
#if FW_VERSION < 151
void func_0000A39C(LFlashDev *dev, MbrSector *mbr, s32 single);
#endif

#if FW_VERSION < 201
extern SceIoDeviceTable D_0000D5BC;
#endif

#if FW_VERSION < 201
extern const char D_0000CA1C[];
#endif

#if FW_VERSION < 201
extern SceUID D_0000D350; /* VPL of the driver tables */
#endif

#if FW_VERSION < 201
extern UFatUnit *D_0000D600; /* pool block of the driver tables */
#endif
#if FW_VERSION < 150
void assign_thread(void);
#endif
extern char D_0000CF5C[];
extern char D_0000CF6C[];
extern char D_0000CF84[];
extern char D_0000CF9C[];
extern char D_0000D03C[];
extern char D_0000D084[];
extern char D_0000D13C[];
extern char D_0000D22C[];
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000D23C[];
extern char D_0000D264[];
#endif
extern SceUID D_0000D354;
extern volatile SceUID D_0000D360;
/* upper-case 8.3 character; 0: not allowed in a name, 1: needs a long name ('_'), 2: dropped */
extern const u8 D_0000D364[256];
extern const u8 D_0000E034[256];
extern u8 D_0000D464[256];
extern u8 D_0000E134[256];
#if FW_VERSION < 201
extern char D_0000D218[];
extern char D_0000D244[];
#if FW_VERSION == 152
extern char D_0000D32C[];
extern char D_0000D358[];
s32 node_attach(SceIoIob *iob, UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);
#else
s32 node_attach(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);
#endif
s32 create_file(SceIoIob *iob, const char *path, s32 flags, s32 mode, UFatUnit *unit, s32 dirCluster);
s32 func_00007AF8(SceIoIob *iob, const char *path, s32 flags, s32 mode, UFatUnit *unit, s32 dirCluster);
void func_00006CD4(SceIoIob *iob, UFatUnit *unit, const u8 *de, SceIoStat *stat);
s32 func_0000A314(SceIoIob *iob, const char *file, s32 flags, s32 mode, void *buf);
s32 func_000031E8(UFatUnit *unit, s32 offset, const void *buf, s32 size);
s32 func_00005DC0(UFatUnit *unit);
s32 func_00006008(UFatUnit *unit, u32 cluster);
s32 func_00007274(UFatNode *node, s32 newClus);
#endif
#if FW_VERSION < 201
extern s32 D_0000D604; /* unit count */
extern UFatUnit *D_0000D608; /* unit array */
extern s32 D_0000EA74; /* 152 unit count */
extern UFatUnit *D_0000EA78; /* 152 unit array */
#endif
extern UFatNode *D_0000D60C; /* open nodes: first */
extern UFatNode *D_0000D610; /* open nodes: last */
extern UFatNode *D_0000D614; /* free nodes */
extern s32 D_0000D72C;
extern char D_0000D874[];
extern char D_0000D8C0[];
extern M2C_UNK D_0000D8C0_v102;
extern SceUID D_0000D904;
extern volatile SceUID D_0000D910;
extern s32 D_0000D980;
extern s32 D_0000D984;
extern M2C_UNK D_0000DA50;
extern char D_0000DA98[];
extern char D_0000DB20[];
extern char D_0000DCE0[];
extern M2C_UNK D_0000E050;
extern s32 D_0000E094;
extern volatile SceUID D_0000E0A0;
extern char D_0000E160[];
extern s32 D_0000E3D4;
extern s32 D_0000E554;
extern s32 D_0000E650;
extern s32 D_0000E6C0;
extern void *D_0000E80C;
extern void **D_0000E810;
extern void *D_0000E814;
extern s32 D_0000E8F4;
extern s32 D_0000EB24;
extern volatile SceUID D_0000EB30;
extern s32 D_0000EC14;
extern M2C_UNK D_0000ECA8;
extern void *D_0000EDAC;
extern void **D_0000EDB0;
extern void *D_0000EDB4;
extern s32 D_0000EDF0;
extern LFlashDev D_0000EED0;
extern char g_lfatfsEaccessFmt[];

s32 IsBadBlock(LFlashDev *dev, s32 block);
s32 Kprintf(const char *fmt, ...);
void LFlashBlockBufferWritePage(LFlashDev *dev, s32 page, u8 *data);
u16 LbnToPbn(LFlashDev *dev, u32 lbn);
void *Malloc(SceSize size);
s32 SegmentAddFreeBlock(LFlashSegment *seg, s32 pbn);
s32 SegmentInit(LFlashSegment *seg, s32 segno);
s32 UFatChdir(SceIoIob *iob, char *name);
s32 UFatChstat(SceIoIob *iob, char *file, SceIoStat *stat, s32 bits);
s32 UFatClose(SceIoIob *iob);
s32 UFatDclose(UFatIob *arg0);
s32 UFatDopen(SceIoIob *iob, char *dirname);
s32 UFatDread(SceIoIob *iob, SceIoDirent *dir);
s32 UFatGetstat(SceIoIob *iob, char *file, SceIoStat *stat);
s32 UFatIoctl2(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen);
SceOff UFatLseek(SceIoIob *iob, SceOff offset, s32 whence);
s32 UFatMkdir(SceIoIob *iob, char *name, SceMode mode);
s32 UFatMount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *data, s32 len);
s32 UFatOpen(SceIoIob *iob, char *file, s32 flags, SceMode mode);
s32 UFatRead(SceIoIob *iob, void *data, SceSize size);
s32 UFatRemove(SceIoIob *iob, char *name);
s32 UFatRename(SceIoIob *iob, const char *oldname, const char *newname);
s32 UFatRmdir(SceIoIob *iob, char *name);
s32 UFatUmount(SceIoIob *iob, char *blockDev);
s32 UFatWrite(SceIoIob *iob, const void *data, SceSize size);
s32 bcmp(const void *a, const void *b, SceSize n);
void bcopy(const void *src, void *dst, SceSize n);
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size);
void bzero(void *s, SceSize n);
s32 del_lflash_driver(void);
s32 df_chdir(SceIoIob *iob, char *name);
s32 df_chstat(SceIoIob *iob, char *name);
s32 df_close(SceIoIob *iob);
s32 df_dclose(UFatIob *arg0);
s32 df_dopen(SceIoIob *iob, char *name);
s32 df_dread(UFatIob *arg0);
s32 df_getstat(SceIoIob *iob, char *name, SceIoStat *stat);
s32 df_mkdir(SceIoIob *iob, char *name);
s32 df_remove(SceIoIob *iob, char *name);
s32 df_rename(SceIoIob *iob, const char *oldname);
s32 df_rmdir(SceIoIob *iob, char *name);
s32 disk_read(UFatUnit *unit, void *buf, s32 sector, s32 count);
#if FW_VERSION == 152
s32 func_00000000(SceIoIob *iob, u8 *ent, UFatUnit *unit, const char *path, s32 startClus, s32 *parentClus, s32 *dirOff, s32 *lfnOff);
#elif FW_VERSION < 201
s32 func_00000000(u8 *ent, UFatUnit *unit, const char *path, s32 startClus, s32 *parentClus, s32 *dirOff, s32 *lfnOff);
#else
s32 func_00000000(s32 arg0);
#endif
s32 func_00000000_v310(s32 arg0);
s32 func_00000000_v311(s32 arg0);
s32 func_00000000_v330(s32 arg0);
s32 func_00000000_v340(s32 arg0);
s32 func_000004C4(void);
s32 func_00000584(s32 arg0);
s32 func_000005EC(void);
s32 func_000006AC(s32 arg0);
s32 func_00001620(const u8 *a, const char *b);
s32 func_0000168C(UFatNode *node, u8 *buf, s32 len, s32 isDir);
s32 func_00001920(void);
s32 func_00001928(void);
s32 func_00001980(struct Unk_func_00001980_0 *arg0);
s32 func_000019B4(UFatNodeLink *arg0);
s32 func_00001C24(void);
s32 func_00001C48(void);
s32 func_0000286C(struct Unk_func_0000286C_0 *arg0);
s32 func_000028E8(void);
s32 func_00002B88(void);
s32 func_00002C24(void);
s32 func_00002C6C(SceIoIob *iob, const char *oldname, const char *newname);
s32 func_00002CAC(SceIoIob *iob, char *name);
void func_00002D98(UFatKstackArgs *arg0);
void func_00002DC4(s32 arg0);
void func_00002DE0(UFatKstackArgs *arg0);
void func_00002E0C(UFatKstackArgs *arg0);
void func_00002E88(UFatKstackArgs *arg0);
void func_00002EB0(UFatKstackArgs *arg0);
void func_00002ED0(UFatKstackArgs *arg0);
void func_00002EF0(UFatKstackArgs *arg0);
void func_00002F10(UFatKstackArgs *arg0);
void func_00002F38(UFatKstackArgs *arg0);
s32 func_000031DC(void);
s32 func_00003214(SceIoIob *iob, const char *path, s32 flags, s32 mode);
s32 func_0000362C(SceIoIob *iob);
s32 func_0000372C_v100(SceIoIob *iob, const u8 *buf, s32 len);
void func_00003AA0(struct Unk_func_00003AA0_0 *arg0);
void func_00003ACC(s32 arg0);
s32 func_00003AD8(SceIoIob *iob, const char *path, s32 mode);
void func_00003AE8(struct Unk_func_00003AE8_0 *arg0);
void func_00003B14(struct Unk_func_00003B14_0 *arg0);
void func_00003B3C(s32 *args);
void func_00003B70(s32 *args);
void func_00003B90(struct Unk_func_00003B90_0 *arg0);
void func_00003BB8(struct Unk_func_00003BB8_0 *arg0);
void func_00003BD8(struct Unk_func_00003BD8_0 *arg0);
void func_00003BF8(struct Unk_func_00003BF8_0 *arg0);
void func_00003C18(struct Unk_func_00003C18_0 *arg0);
void func_00003C40(struct Unk_func_00003C40_0 *arg0);
void func_00003C6C(s32 *args);
void func_00003CA0(s32 *args);
s32 func_00003DB8(UFatUnit *unit, const void *buf, s32 sector, s32 count);
s32 func_00003F94(SceIoIob *iob, const char *path);
s32 func_00004268(UFatUnit *unit, s32 sector);
s32 func_000042D8(s32, s32, s32, s32);
s32 func_00004398(SceIoIob *iob, SceIoDirent *dir);
s32 func_00004458(SceIoIob *iob, const u8 *buf, s32 len);
s32 func_00004510(SceIoIob *iob, const char *path, SceIoStat *stat);
s32 func_000045C8(s32);
#if FW_VERSION < 201
#if FW_VERSION < 151 || FW_VERSION == 152
s32 func_0000464C(SceIoIob *, const char *, SceIoStat *, s32);
#endif
#else
s32 func_0000464C(s32, s32, s32, s32);
#endif
s32 func_0000466C(s32, s32, s32);
s32 func_000047E4(UFatUnit *unit);
s32 func_00004874(UFatUnit *unit);
s32 func_00004CFC(s32, s32, s32);
s32 func_00005110(s32, s32);
s32 func_00005388(s32, s32);
s32 func_00005470(s32, s32);
s32 func_000055FC(s32, s32, s32);
s32 func_00005708(s32, s32, s32, s32);
s32 func_00005EC4(UFatUnit *unit);
s32 func_00005F7C(UFatUnit *unit, s32 cluster);
s32 func_00006008(UFatUnit *unit, u32 cluster);
s32 func_000069F8(UFatUnit *unit, s32 cluster);
s32 func_00007F58(LFlashSpare *arg0);
void func_000081AC(LFlashSpare *arg0);
void func_000081E8(LFlashSpare *arg0);
void func_000085D8(LFlashCache *arg0, s32 arg1, void * arg2);
s32 func_00008718(struct Unk_func_00008718_0 *arg0);
void func_00008800(void);
s32 func_0000881C(s32 arg0);
s32 func_00008914(void);
s32 func_00008958(void);
void func_000089C0(void);
void func_000089C8(void);
s32 func_00008A4C(s32);
s32 func_00008A68(LFlashDev *dev);
s32 func_00008C9C(LFlashDev *dev);
s32 func_00009150(void);
s32 func_000091C0(void);
s32 func_00009254(void);
s32 func_000092A4(void);
s32 func_000092B0(void);
s32 func_000092BC(void);
s32 func_000092E0(void);
s32 func_000092EC(void);
s32 func_000092F8(void);
s32 func_00009304(void);
s32 func_00009310(void);
s32 func_0000931C(void);
void func_000093E8(void);
void func_000093F0(void);
void func_000093F8(void);
s32 func_00009514(SceIoIob *iob);
s32 func_00009638(s32);
s32 func_000097A8(void);
void func_00009838(void);
s32 func_00009934(void);
void func_00009D0C(void);
void func_00009D14(void);
s32 func_00009EBC(void);
s32 func_00009F04(void);
s32 func_00009F74(void);
void func_00009F94(s32 arg0);
void func_0000A098(LFlashCache *arg0);
s32 func_0000A320(void);
s32 func_0000A32C(void);
s32 func_0000A3A0(struct Unk_func_0000A3A0_0 *arg0);
s32 func_0000A3DC(struct Unk_func_0000A3DC_0 *arg0);
void func_0000A4E4(LFlashCache *arg0);
s32 func_0000A4FC(void);
s32 func_0000A508(void);
s32 func_0000A514(void);
void func_0000A528(LFlashCache *arg0);
#if FW_VERSION >= 152
s32 func_0000A7AC(SceIoIob *iob);
#else
s32 func_0000A7AC(void);
#endif
s32 func_0000A7B4(const char *s, s32 *unit, s32 *part, s32 *single);
s32 func_0000AC4C(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen);
s32 func_0000ACF0(SceIoIob *iob, char *name);
s32 func_0000AD24(SceIoIob *iob, char *name);
s32 func_0000AF24(void);
s32 func_0000AF30(void);
s32 func_0000AF98(void);
const char *func_0000B448(const char *s, s32 *out);
void func_0000B9D4(LFlashCache *arg0);
s32 func_0000BA7C(SceUID fd, const void *data, SceSize size);
SceOff func_0000BA84(SceUID fd, SceOff offset, s32 whence);
s32 func_0000BB24(SceUID thid, u32 *timeout);
s32 func_0000BB24_v103(SceUID fd, void *data, SceSize size);
M2C_UNK func_0000BC14(M2C_UNK *);
M2C_UNK func_0000BC1C(M2C_UNK *);
s32 func_0000BC3C(void);
const char *func_0000BD64(const char *s, s32 *out);
s32 lflash_read_only_mode(s32 mode);
void *memcpy(void *dst, const void *src, SceSize n);
void *memset(void *s, s32 c, SceSize n);
s32 module_reboot_before(void);
void bzero(void *s, SceSize n);
s32 sceIoAddDrv(SceIoDeviceTable *drv);
s32 sceIoAssign(const char *dev1, const char *dev2, const char *dev3, s32 mode, void *unk1, s32 unk2);
s32 sceIoClose(SceUID fd);
s32 sceIoDelDrv(const char *name);
s32 sceIoGetIobUserLevel(SceIoIob *iob);
s32 sceIoIoctl(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
SceOff sceIoLseek(SceUID fd, SceOff offset, s32 whence);
SceUID sceIoOpen(const char *file, s32 flags, SceMode mode);
s32 sceIoRead(SceUID fd, void *data, SceSize size);
s32 sceIoUnassign(const char *dev);
s32 sceIoWrite(SceUID fd, const void *data, SceSize size);
void *sceKernelAllocHeapMemory(SceUID heapid, SceSize size);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelCheckThreadKernelStack(void);
s32 sceKernelCpuResumeIntr(s32 flags);
s32 sceKernelCpuSuspendIntr(void);
SceUID sceKernelCreateHeap(SceUID partitionid, SceSize size, s32 unk, const char *name);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 initVal, s32 maxVal, void *option);
SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, s32 stackSize, u32 attr, void *option);
SceUID sceKernelCreateVpl(const char *name, s32 part, s32 attr, u32 size, void *opt);
s32 sceKernelDeleteFpl(s32);
s32 sceKernelDeleteSema(SceUID semaid);
s32 sceKernelDeleteVpl(SceUID uid);
s32 sceKernelExitDeleteThread(s32 status);
s32 sceKernelExtendKernelStack(s32 size, void *cb, void *arg);
s32 sceKernelFreeHeapMemory(SceUID heapid, void *block);
s32 sceKernelGetUserLevel(void);
s32 sceKernelLockMutex(s32, s32, void *);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp);
s32 sceKernelTryAllocateVpl(SceUID uid, u32 size, void **data);
s32 sceKernelUnlockMutex(s32, s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitSema(SceUID semaid, s32 signal, u32 *timeout);
s32 sceKernelWaitThreadEnd(SceUID thid, u32 *timeout);
s32 sceLFatFs_driver_51C7F7AE(void);
s32 sceLFatFs_driver_F1FBA85F(void);
s32 sceLfatfsStop(void);
s32 sceLfatfsWaitReady(void);
s32 sceNandEraseBlock(u32 ppn);
s32 sceNandGetPageSize(void);
s32 sceNandGetPagesPerBlock(void);
s32 sceNandGetTotalBlocks(void);
s32 sceNandIsBadBlock(u32 ppn);
s32 sceNandLock(s32 writeFlag);
s32 sceNandReadStatus(void);
s32 sceNandSetWriteProtect(s32 protectFlag);
s32 sceNandUnlock(void);
s32 sceRtcGetCurrentClock(ScePspDateTime *time, s32 tz);
s32 strcmp(const char *a, const char *b);
SceSize strlen(const char *s);
s32 strncmp(const char *a, const char *b, SceSize n);
char *strrchr(const char *s, s32 c);
s32 test_close(void);
s32 ufat_dopen(SceIoIob *iob, const char *path);

#if FW_VERSION < 151
u8 *func_000065DC(void);
#endif

#if FW_VERSION < 152
s32 func_00005BE4(UFatUnit *unit, s32 a1, s32 a2, void *buf, s32 size);
#endif

#if FW_VERSION < 152
s32 func_000033EC(UFatUnit *unit, s32 a1, s32 a2, void *buf, s32 size);
#endif

#endif
