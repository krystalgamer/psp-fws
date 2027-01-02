#ifndef FATMSMOD_DECLS_H
#define FATMSMOD_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct FatSecCache {
    u8 pad0[0x40];
    u32 sector;
} FatSecCache;

typedef struct FatVolume {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x10];
    s32 clusterShift;
    u8 pad1C[4];
    s32 unk20;
    u16 unk24;
    u16 unk26;
    u8 pad28[0xFA50];
    FatSecCache *cacheFA78;
    u8 padFA7C[4];
    FatSecCache *cacheFA80;
    u8 padFA84[0x40];
    s32 unkFAC4;
    s32 unkFAC8;
    s32 unkFACC;
    u8 padFAD0[0x10];
    s32 unkFAE0;
    s32 unkFAE4;
    s32 unkFAE8;
} FatVolume;


/* FAT on-disk directory entry (32 bytes). */
typedef struct {
    char name[8]; /* 0x0 */
    char ext[3]; /* 0x8 */
    u8 attr; /* 0xB */
    u8 ntres; /* 0xC */
    u8 ctimeTenth; /* 0xD */
    u16 ctime; /* 0xE */
    u16 cdate; /* 0x10 */
    u16 adate; /* 0x12 */
    u16 clusterHi; /* 0x14 */
    u16 wtime; /* 0x16 */
    u16 wdate; /* 0x18 */
    u16 clusterLo; /* 0x1A */
    u32 size; /* 0x1C */
} FatDirEnt;

/* PrFILE drive argument passed by the 1.50+ driver wrappers (two copies in D_0001B100) */
typedef struct {
    s32 unk0;
    s32 unk4;
} FatmsDrvArg;

/* prfile_mod.c heap bookkeeping (g_heapTbl, 128 entries). mem = -1 while being created. */
typedef struct {
    SceUID heap; /* 0x0 */
    void *mem; /* 0x4 */
} FatmsHeapEnt;

/* prfile_mod.c mount state (0x4C bytes, cleared on the last umount). */
typedef struct {
    s32 unit; /* 0x0, -1 = none */
    u8 pad4[8];
    char devName[0x40]; /* 0xC */
} FatmsMountInfo;

/* PrFILE directory search record (stub cmd 6), kept in FatmsPrivate. */
typedef struct {
    u8 pad0[0x118];
    u16 mtime; /* 0x118 */
    u16 mdate; /* 0x11A */
    u32 size; /* 0x11C */
    s8 attr; /* 0x120 */
    char shortName[13]; /* 0x121 */
#if FW_VERSION >= 150
    char longName[0x100]; /* 0x12E */
    u16 longNameW[0x100]; /* 0x22E */
    u8 unk42E[0x10E];
    u16 ctime; /* 0x53C */
    u16 cdate; /* 0x53E */
    u16 adate; /* 0x540 */
#else
    char longName[0x20E]; /* 0x12E */
    u16 ctime; /* 0x33C */
    u16 cdate; /* 0x33E */
    u16 adate; /* 0x340 */
#endif
} PfDirInfo;

/* Per-iob private block checked by check_heap_alive: mode 0x10 = file, 2 = directory.
   2.60+ moved the file's heap/pool id to 0xC. */
typedef struct {
    s32 mode; /* 0x0 */
    s32 unk4; /* 0x4, PrFILE file/dir handle */
    SceUID dirHeap; /* 0x8 */
#if FW_VERSION >= 260
    SceUID fileHeap; /* 0xC */
#else
    u8 padC[4];
    s32 fileMode; /* 0x10, mode argument of sceIoOpen */
    u8 pad14[0x54];
    s32 openFlagsHi; /* 0x68, bits 16-19 of the open flags */
    SceUID fileHeap; /* 0x6C */
#endif
} FatmsPrivate;

typedef struct {
    u16 mtime; /* 0x0 */
    u16 pad2;
    u16 mdate; /* 0x4 */
    u16 pad6;
    u32 size; /* 0x8 */
    s8 attr; /* 0xC */
    u8 padD[3];
    u16 ctime; /* 0x10 */
    u16 pad12;
    u16 cdate; /* 0x14 */
    u16 pad16;
    u16 adate; /* 0x18 */
    u16 pad1A;
} PfStat;

/* the same block of a directory (mode 2) */
typedef struct {
    s32 mode; /* 0x0 */
    s32 searchState; /* 0x4, 0 = no search yet, 0x30 = searching */
    SceUID heap; /* 0x8 */
    char path[0x540]; /* 0xC */
    PfStat stat; /* 0x54C */
    PfDirInfo info; /* 0x568 */
} FatmsDirPrivate;

/* argument of ioctl 0x02425051 (read a directory entry with its long name); names inferred */
typedef struct {
    struct SceIoDirent *dirent;   /* 0x000 */
    u16 longNameW[0x100];   /* 0x004 */
    s32 shortAsLong;        /* 0x204, 1 = give the short name when there is no long one */
} FatmsDreadArg;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char path[0x104]; /* 0xC */
} PfCwd;

/* PrFILE set-time arguments (stub cmd 0x22). */
typedef struct {
    s32 year;
    s32 month;
    s32 day;
} PfDate;

typedef struct {
    s32 hour;
    s32 minute;
    s32 second;
} PfTime;

/* PrFILE directory cursor: the current directory entry and its position (D_00027934; D_00027800 points at one).
   Fields past 0x30 are only known for 1.x (2.01+ grew the record). */
typedef struct {
    FatDirEnt de; /* 0x0 */
#if FW_VERSION >= 201
    u8 pad20[0x20];
#else
    u8 pad20[0xC];
    s32 unk2C; /* 0x2C */
#endif
    u32 sector; /* 0x30 (2.01+: 0x40), sector holding the entry */
    s32 unk34; /* 0x34 */
    s32 unk38; /* 0x38 */
    u32 dirtyMask; /* 0x3C, dirty sectors of the directory buffer */
    u32 unk40; /* 0x40 */
    s32 unk44; /* 0x44 */
    u8 pad48[4];
    unsigned long unk4C; /* 0x4C (2.01+: 0x5C), flags: 2 = buffer dirty, 0x10 */
    u8 pad50[4];
    u8 unk54; /* 0x54 */
    u8 pad55[3];
    s32 unk58; /* 0x58 */
#if FW_VERSION < 201
    s8 unk5C; /* 0x5C */
    u8 pad5D[0xFF];
    char path[0x104]; /* 0x15C */
    s8 index; /* 0x260, entry index within its sector */
    u8 pad261[3];
#endif
} PfDirCursor;

/* Drive count word: cleared as a word, read as its low byte. */
typedef union {
    s32 word;
    u8 count;
} PfDrives;

/* Mounted FAT volume geometry (D_0001BCC4). */
typedef struct {
    u32 rootStart; /* 0x0, first root-directory sector */
    u32 dataStart; /* 0x4, first sector of cluster 2 */
    u32 unk8;
    u32 clusterCount; /* 0xC, first invalid cluster number */
    u32 cacheSectors; /* 0x10, FAT sectors held in the FAT buffer */
    u32 unk14;
    u32 clusterShift; /* 0x18, log2(sectors per cluster) */
    u32 unk1C;
    u32 rootSectors; /* 0x20 */
} PfFatInfo;

/* PrFILE open-file record (table D_0001BEFC[10]; 0x264 bytes in 1.x, 0x700 in 2.01+). */
typedef struct {
    char name[8]; /* 0x0 */
    char ext[3]; /* 0x8 */
    u8 attr; /* 0xB */
    u8 padC;
    s8 flags; /* 0xD, bit 7 = in use */
    u8 padE[6];
    u16 clusterHi; /* 0x14 */
    u8 pad16[4];
    u16 clusterLo; /* 0x1A */
    u32 size; /* 0x1C */
    u32 pos; /* 0x20, current file position */
#if FW_VERSION >= 201
    u8 pad24_201[0x10]; /* placement of the 2.01 insertion within 0x24..0x60 is a guess */
#endif
    s32 unk24;
    s32 unk28;
    u32 unk2C;
    s32 unk30;
    u8 pad34[4];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44; /* 0x44 */
    u16 unk48; /* 0x48, open mode bits */
    u8 pad4A[2];
    s32 unk4C;
    s32 unk50; /* 0x50 (2.01+: 0x60) */
    u8 unk54;
    s8 drive; /* 0x55 */
    u8 pad56[2];
    s32 unk58; /* 0x58 (2.01+: 0x68) */
#if FW_VERSION >= 201
    u8 pad5C[0x700 - 0x6C];
#else
    char longName[0x100]; /* 0x5C, empty = the 8.3 name is used */
    char path[0x104]; /* 0x15C, directory the file is in */
    s8 index; /* 0x260 */
    u8 pad261[3];
#endif
} PfFile;

/* Classification of the name in D_00027B98 (D_00027C98). */
typedef struct {
    s8 kind; /* 0x0, 1 = name and ext hold the 8.3 form */
    char name[8]; /* 0x1 */
    char ext[3]; /* 0x9 */
    u8 padC[0x1C];
    u8 attr; /* 0x28 */
    u8 pad29[3];
} PfNameInfo;

typedef struct {
    s8 drive; /* 0x0 */
    u8 pad1[0x10F];
    s32 unk110; /* 0x110 */
#if FW_VERSION >= 150
    u8 pad114[0x31A];
#else
    u8 pad114[0x11A];
#endif
    s8 index; /* 0x22E (1.50+: 0x42E) */
    char path[0x105]; /* 0x22F (1.50+: 0x42F) */
    s32 unk334; /* 0x334 (1.50+: 0x534) */
    s32 unk338; /* 0x338 (1.50+: 0x538) */
} PfFindRec;

/* Volume geometry from the boot sector (D_0002790C is the current one; 0x28 bytes). */
typedef struct {
    u16 bytesPerSector; /* 0x0 */
    u16 sectorsPerCluster; /* 0x2 */
    u16 fatStart; /* 0x4, reserved sectors = first FAT sector */
    u16 rootEntries; /* 0x6, 0 = FAT32 */
    u8 numFats; /* 0x8 */
    u8 media; /* 0x9, media descriptor (first FAT byte) */
    u8 padA[2];
    u32 totalSectors; /* 0xC */
    u32 fatSectors; /* 0x10, sectors per FAT */
    u32 rootCluster; /* 0x14, FAT32 root directory cluster */
    u16 unk18; /* 0x18, power of two <= 0x80, else 1 */
    u16 unk1A; /* 0x1A, FSInfo sector */
    u16 unk1C; /* 0x1C, backup boot sector */
    u16 unk1E; /* 0x1E, bit 0: the driver formats the medium itself */
    u16 unk20; /* 0x20 */
    u8 pad22[2];
    u32 unk24; /* 0x24 */
} PfGeometry;
typedef char chk_PfGeometry[(sizeof(PfGeometry) == 0x28) ? 1 : -1];

/* Saved directory-entry position (D_00019E2C), restored by func_00013E3C. */
typedef struct {
    s32 unk0; /* 0x0 */
    s32 unk4; /* 0x4 */
    s32 unk8; /* 0x8 */
    s8 drive; /* 0xC */
    char path[0x104]; /* 0xD */
    char name[0x100]; /* 0x111, long name ('\0' = none) */
} PfSavedEnt;

/* file split request (stub cmd 0x1B) */
typedef struct {
    char *path; /* 0x0, file to split */
    s32 count; /* 0x4, clusters of the first part */
    char *name1; /* 0x8 */
    char *name2; /* 0xC */
    u32 size1; /* 0x10, bytes of the first part */
} PfSplitReq;

/* PrFILE stat result (stub cmd 0xC), FAT DOS date/time words. */
/* Volume label as returned by func_0001815C. */
typedef struct {
    char name[11]; /* 0x0 */
    u8 attr; /* 0xB */
    s32 date; /* 0xC */
    s32 time; /* 0x10 */
} PfVolLabel;

/* PrFILE volume / drive record (partial; D_000276E4 points at the current one). */
typedef struct {
    unsigned long flags; /* 0x0, bit 0 = mounted, 0x8000 = FAT16, 0x1000 = FAT32 (neither = FAT12) */
    u32 fatBufSector; /* 0x4, first sector in fatBuf (-1 = invalid) */
    u8 pad8[4];
    u8 *fatBuf; /* 0xC, FAT sector buffer */
    u32 cwdSector; /* 0x10, saved directory cursor sector */
    s32 unk14; /* 0x14, saved cursor unk58 */
    u8 pad18[4];
    s32 unk1C; /* 0x1C */
    u32 fatBufSectors; /* 0x20, size of the FAT buffer in sectors */
} PfVolume;

/* PrFILE driver functions (0x10 bytes). */
typedef struct {
    s32 (*unk0)(s32, s32, s32); /* 0x0 */
    s32 (*unk4)(s32, s32, s32); /* 0x4 */
    s32 (*unk8)(s32); /* 0x8, format; 0 = not done */
    s32 (*unkC)(void); /* 0xC */
} PfDriverOps;

/* PrFILE drive registration (D_00027CC8[drive - A]). */
typedef struct {
    void *ops; /* 0x0, 0x10 bytes of driver functions copied to D_000276E8 */
    void *geometry; /* 0x4, 0x28 bytes copied to D_0002790C */
    PfVolume *vol; /* 0x8 */
} PfDrive;

typedef int SceMode;
typedef s64 SceOff;
typedef s32 SceSSize;
typedef struct SceIoStat SceIoStat;
typedef struct SceIoDirent SceIoDirent;
typedef struct SceIoIob SceIoIob;
typedef struct SceIoDeviceEntry SceIoDeviceEntry;
typedef struct SceIoDeviceTable SceIoDeviceTable;
typedef struct SceIoDeviceFunction SceIoDeviceFunction;

typedef struct SceKernelMsgPacket {
    struct SceKernelMsgPacket *next; /* 0x0 */
    u8 msgPriority; /* 0x4 */
    u8 dummy[3]; /* 0x5 */
} SceKernelMsgPacket;

/* Request passed by the FcpSendMsg wrappers to the MS stub thread (on the caller's stack).
   cmd selects the PrFILE call; the argument words are per-command. 1.50 added p7 (one more
   argument word before ret); 2.01 grew the tail to x7; 3.00+ widened cmd to a word. */
typedef struct {
    SceUID evf; /* 0x0, set by FcpSendMsg: signalled when the request is done */
    s32 prio; /* 0x4, caller's thread priority */
#if FW_VERSION < 300
    u8 cmd; /* 0x8 */
    s8 drive; /* 0x9, drive letter for drive-level commands */
    u8 pad0A[2];
#else
    s32 cmd; /* 0x8 */
    s8 drive; /* 0xC */
    u8 pad0D[3];
#endif
    s32 p0; /* 0xC (3.00+: 0x10) */
    s32 p1;
    s32 p2;
    s32 p3;
    s32 p4;
    s32 p5;
    s32 p6;
#if FW_VERSION >= 150
    s32 p7;
#endif
    s32 ret; /* 0x28 (1.50-2.82: 0x2C, 3.00+: 0x30) */
    s32 x0;
    s32 x1;
    s32 x2;
#if FW_VERSION >= 201
    s32 x3;
    s32 x4;
    s32 x5;
    s32 x6;
    s32 x7;
#endif
} SceMsStubMsg; /* 1.00: 0x38, 1.50: 0x3C, 2.01-2.82: 0x50, 3.00+: 0x54 */

/* Mailbox packet built by FcpSendMsg: header + a copy of the request. */
typedef struct {
    SceKernelMsgPacket hdr; /* 0x0 */
    u8 body[sizeof(SceMsStubMsg)]; /* 0x8 */
} SceMsStubPacket;

typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

struct SceIoStat {
    SceMode st_mode; /* 0x0 */
    u32 st_attr; /* 0x4 */
    SceOff st_size; /* 0x8 */
    ScePspDateTime st_ctime; /* 0x10 */
    ScePspDateTime st_atime; /* 0x20 */
    ScePspDateTime st_mtime; /* 0x30 */
    u32 st_private[6]; /* 0x40 */
};

struct SceIoDirent {
    SceIoStat d_stat; /* 0x0 */
    char d_name[256]; /* 0x58 */
    void *d_private; /* 0x158 */
    s32 dummy; /* 0x15C */
};

struct Unk_Unk_func_00013798_0_FA78 {
    u8 pad0[0x40];
    u32 unk40;
};

struct Unk_func_0000E3C0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x10];
    s32 unk18;
};

struct Unk_func_0000E3D8_0 {
    u32 unk0;
    u32 unk4;
    u8 pad8[0x18];
    s32 unk20;
    u8 pad24[0x2];
    u16 unk26;
};

struct Unk_func_00013044_0 {
    s8 unk0;
    s8 unk1;
};

struct Unk_func_000135A8_0 {
    s8 unk0;
    s8 unk1;
};

struct Unk_func_00013798_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0xFA54];
    struct Unk_Unk_func_00013798_0_FA78 *unkFA78;
    u8 padFA7C[0x48];
    s32 unkFAC4;
    u8 padFAC8[0x18];
    s32 unkFAE0;
};

#if FW_VERSION == 150
#endif

typedef struct {
    long wtime; 
    long wdate; 
    u32 size; 
    u8 attr; 
    u8 padD[3];
    long ctime; 
    long cdate; 
    long adate; 
} PfStatWords;

typedef struct {
    u32 totalClusters; 
    u32 freeClusters; 
    u32 unk8; 
    u32 bytesPerSector; 
    u32 sectorsPerCluster; 
} PfDiskInfo;

/* extra trailing argument of the PrFILE path calls (1.50+) */
#if FW_VERSION >= 150
#define PF_ARG(x) , x
#else
#define PF_ARG(x)
#endif

/* "prfile_mod.c:%s:driver deleted\n" (shared rodata entry, label differs per version) */
#if FW_VERSION >= 250 && FW_VERSION < 282
#define STR_DRIVER_DELETED D_000243D8
#else
#define STR_DRIVER_DELETED D_00023B8C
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

#if FW_VERSION < 150
#endif

extern const char D_00014704[]; /* "FATMS" */
extern const char D_00015B80[]; /* "FATMS" (1.5x) */
extern s32 D_000193E0; /* driver state: 0x1000 = stopped, 0x1001 = running */
extern u8 D_000193F8;
extern u8 D_000193FC;
extern s8 D_000193FE;
extern s32 D_00019500; /* mount count */
extern s32 D_00019508;
extern FatmsHeapEnt D_00019558[128];
extern FatmsHeapEnt D_00019658[128];
extern SceUID D_00019958;
extern SceUID D_00019960;
#if FW_VERSION < 150
extern char D_00019978[0x40];
extern char D_000199B8[0x40];
extern SceIoDeviceFunction D_000199F8;
#endif
extern M2C_UNK D_00019AD4;
extern s32 D_00019B00;
extern s8 D_00019B04;
extern s32 D_00019E04;
extern s32 D_00019E08; /* PrFILE errnum */
extern s8 D_00019E0C; /* current drive letter */
extern long D_00019E10[26]; /* last driver error per drive, index drive - 'A' */
extern s32 D_00019E14[];
extern s32 D_00019E18[];
extern s8 D_00019E1C;
extern u32 D_00019E20[];
extern s8 D_00019E24;
extern PfDrives D_00019E28;
extern PfSavedEnt D_00019E2C;
extern s32 D_0001A040;
extern u32 *D_0001A07C; /* card status word */
extern u32 *D_0001A17C;
extern u32 *D_0001A1FC;
#if FW_VERSION < 150
extern PfGeometry *D_0001B084;
#endif
#if FW_VERSION < 150
extern PfDrive *D_0001B088[2];
#else
extern s32 D_0001B088;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern FatmsDrvArg D_0001B100[2];
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0001B128; /* PrFILE code mode (1..5) */
#endif
extern PfGeometry *D_0001B184;
extern PfGeometry *D_0001B204;
extern FatmsHeapEnt D_0001B298[128];
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SceIoDeviceTable D_0001B6A4; /* the fatms driver */
extern SceIoDeviceTable D_0001B790; /* the fatmsOem driver (long file names in the OEM code page) */
extern char D_0001B6B8[0x40];
extern char D_0001B6F8[0x40];
extern SceIoDeviceFunction D_0001B738;
extern char D_0001B7A4[0x40];
extern char D_0001B7E4[0x40];
extern SceIoDeviceFunction D_0001B824;
#endif
extern PfFatInfo D_0001BCC4;
extern PfFatInfo D_0001BCC8;
extern u32 D_0001BCD0;
extern s32 D_0001BCE4;
extern PfCwd D_0001BCE8;
extern u32 *D_0001BD00;
extern u32 *D_0001BD40;
extern char D_0001BDF8[0x104]; /* path of the file being split */
extern u32 *D_0001BEC0;
extern PfFile D_0001BEFC[10];
extern u8 D_0001D6E4[];
extern char D_00023B8C[]; /* "prfile_mod.c:%s:driver deleted\n" */
extern M2C_UNK D_0002411C;
extern const char D_000241C8[]; /* "msstor0:" */
extern char D_000243D8[]; /* 2.50-2.71 "prfile_mod.c:%s:driver deleted\n" */
extern const s8 D_00024BE0[];
extern const char D_00024BF0[]; /* characters not allowed in names */
extern const u16 D_00024DC0[]; /* 1.03: 94 x 94 code table */
extern PfVolume *D_000276E4; /* current volume */
extern PfDriverOps D_000276E8; /* functions of the current drive */
extern s32 (*D_000276EC)(s32, s32, s32);
extern s8 D_000276F8;
extern s8 D_000276F9;
extern char D_000276FC[0x104];
extern s32 (*D_000277EC)(s32, s32, s32);
extern PfDirCursor *D_00027800;
extern char D_00027804[0x104]; /* current path */
extern s32 (*D_0002786C)(s32, s32, s32);
extern s32 D_00027908;
extern PfGeometry D_0002790C;
extern PfGeometry D_0002790E;
extern PfGeometry D_00027924;
extern PfDirCursor D_00027934;
extern s32 D_0002798C;
extern s8 D_00027B94;
extern char D_00027B98[]; /* name being created */
extern PfNameInfo D_00027C98;
extern char D_00027C99[];
extern u32 D_00027CC4[1]; /* per drive: first freed cluster hint */
extern PfDrive *D_00027CC8[1]; /* per drive (index drive - A; one drive in 1.00) */
extern u8 D_00027CCC[];
extern u32 D_00027DC4[1];
extern s32 D_00027DCC; /* short-name tail position */
extern s8 D_00027DD0[1]; /* per drive: 1 = flush after each operation */
extern s8 D_00027DD1;
extern u8 *D_00027DD4;
extern u32 D_00027E44[1];
extern s32 (*D_000295B0)(s32, s32, s32);
extern s32 (*D_00029730)(s32, s32, s32);
#if FW_VERSION >= 150 && FW_VERSION < 201
extern u32 D_00029D08[1]; /* 1.50: D_00027CC4 */
#endif
extern s32 D_0002B084;
extern FatmsHeapEnt D_0002B088[128];
extern s32 D_0002B310;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern u16 D_0002952C[0x100]; /* the long name being collected, UTF-16 */
#endif
extern SceIoDeviceTable D_0002B568; /* the fatms driver */
extern s32 D_0002B5CC;
extern s32 D_0002B604;
extern FatmsHeapEnt D_0002B608[128];
extern s32 D_0002B8C8;
extern s32 D_0002BA10[1][32];
extern s32 D_0002BA90[1]; /* per-unit media status, 0x1022 = ? */
extern M2C_UNK D_0002BAA0;
extern s32 D_0002BAC0;
extern SceUID D_0002BD10;
extern SceUID D_0002BD18;
extern s32 D_0002BD1C;
extern s32 D_0002C288;
extern s32 D_0002C7CC;
extern s32 D_0002D054;
extern u32 *D_0002D2B8;
extern s8 D_0002D730;
extern s32 D_0002DC10;
extern s32 D_0002EF50;
extern PfFile D_0002F578[10];
extern s32 (*D_0003F610)(s32, s32, s32);
extern void *D_0003F728;
extern s32 D_0004139C;
extern M2C_UNK D_00042A80;
extern s8 PRX_ZERO;
extern s32 g_autoAssignRes; /* result of the last auto assign */
extern FatmsMountInfo g_mountInfo[1];
extern SceUID g_msStubMbx;

s32 FcpSendMsg(SceMsStubMsg *msg);
s32 Kprintf(const char *fmt, ...);
s32 add_drive_name(char *buf, const char *name, s32 unit);
s32 check_heap_alive(FatmsPrivate *priv);
s32 check_reload_status(s32 checkMedia, FatmsPrivate *priv);
s32 df_chstat(); /* 1.00 df_chstat */
s32 df_close(); /* 1.00 df_close(SceIoIob *) */
s32 df_dclose(); /* 1.00 df_dclose */
s32 df_dread(); /* 1.00 df_dread */
s32 df_getstat(); /* 1.50+ take one more trailing argument */
s32 df_ioctl(); /* 1.00 df_ioctl */
s32 df_mkdir(); /* 1.50+ take one more trailing argument */
s32 df_read(); /* 1.00 df_read(SceIoIob *, void *, SceSize) */
s32 df_remove(); /* 1.50+ take one more trailing argument */
s32 df_rename(); /* 1.50+ take one more trailing argument */
s32 df_rmdir(); /* 1.50+ take one more trailing argument */
s32 df_write(); /* 1.00 df_write(SceIoIob *, const void *, SceSize) */
s32 free_heap(SceUID heap, void *mem);
s32 free_heap_all(void);
s32 func_00000020(void);
#if FW_VERSION == 150
s32 func_00000020_v150(void);
#endif
s32 func_00000020_v151(void);
s32 func_00000020_v152(void);
#if FW_VERSION == 201
s32 func_00000020_v201(void);
#endif
#if FW_VERSION == 250
s32 func_00000020_v250(void);
#endif
void func_00000048(void);
M2C_UNK func_00000134();
void func_0000022C(void);
s32 func_00000264(void);
void func_000004B8(void);
s32 func_0000058C(FatmsPrivate *priv);
M2C_UNK func_00000CE4();
M2C_UNK func_00000E00();
#if FW_VERSION < 200
SceOff func_00000EF8(SceIoIob *iob, SceOff offset, s32 whence);
#else
M2C_UNK func_00000EF8();
#endif
s32 func_00001834(u32 attr);
char *func_00001A18(char *s);
s32 func_00001CD0_v151(u32 attr);
s32 func_00001CD8(u32 attr);
s32 func_00001DCC(FatmsDirPrivate *priv, SceIoDirent *dirent);
s32 func_00001F98();
#if FW_VERSION < 200
s32 func_00001FA4(SceIoIob *iob, const char *fsName, const char *devName, s32 mode);
#else
s32 func_00001FA4(s32);
#endif
s32 func_000026FC(void);
M2C_UNK func_00002708();
s32 func_00002778(SceIoIob *);
M2C_UNK func_00002880();
s32 func_00002B48(void);
s32 func_00002B98(); /* 1.50+: stub cmd 0xB */
s32 func_00002D24(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00002EFC(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
void func_0000322C(void);
void func_00003248(void);
void func_0000326C(void);
void func_00003298(SceIoIob *iob);
void func_000032B4(s32 arg0, s32 arg1, s32 arg2);
void func_000032D0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 200
SceOff func_000032EC(SceIoIob *iob, SceOff offset, s32 whence);
#else
void func_000032EC(void);
#endif
void func_0000340C(SceIoIob *iob);
void func_00003530(s32 arg0);
void func_000036A8(SceIoIob *iob);
void func_000036C4(s32 arg0, s32 arg1, s32 arg2);
void func_000036E0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION < 200
SceOff func_000036FC(SceIoIob *iob, SceOff offset, s32 whence);
#else
void func_000036FC(void);
#endif
void func_0000381C(SceIoIob *iob);
void func_00003940(s32 arg0);
s32 func_000039E8(void);
s32 func_00003A34(s32 unit, s32 stat);
s32 func_00003A50(s32 unit, s32 arg);
s32 func_00003CD8(void);
#if FW_VERSION < 150
s32 func_000041D0(void);
#endif
s32 func_00004544(s32 unit); /* close the block device */
s8 *func_000045F4(void);
s32 func_00004600(void);
s32 func_0000465C(void);
void func_0000475C(void);
void func_00004778(void);
void func_000047C8(SceIoIob *iob);
void func_000047E4(void);
void func_00004800(void);
#if FW_VERSION < 200
SceOff func_0000481C(SceIoIob *iob, SceOff offset, s32 whence);
#else
void func_0000481C(void);
#endif
void func_000048B8(SceMsStubMsg *msg); /* run one stub request */
void func_00004950(SceIoIob *iob);
void func_00004A58(void);
void func_00004A74(void);
s32 func_00004B88(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00004BBC(s32 arg0);
s32 func_00004BCC(s32 a0, s32 a1);
s32 func_00004C10(s32 a0, s32 a1, s32 a2);
s32 func_00004C58(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00004D24(s32 a0, s32 a1, s32 a2);
s32 func_00004DAC(s32 a0, s32 a1);
s32 func_00004E68(s8 *arg0);
s32 func_00004F40(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
void func_00004FAC(void);
s32 func_00004FD4(s32 a0, s32 a1, s32 a2);
s32 func_00005068(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_000050E4(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00005118(void);
s32 func_00005124(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00005168(s32 a0, s32 a1, s32 a2);
s32 func_000051F8(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_00005238(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_000052D0(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
void func_000053FC(void);
s32 func_00005444(SceSize args, void *argp); /* media thread */
s32 func_0000565C(void);
#if FW_VERSION == 260
void func_000057CC(s32 arg0); /* 2.60: another function under this name */
#else
s32 func_000057CC(char *path);
#endif
s32 func_00005868(SceMsStubMsg *msg); /* 1.50+: run one stub request */
s32 func_00005D18(s32 *flag);
s32 func_00006148(char *shortName, s32 *freeSlot, u8 *flags);
s32 func_00006240(void);
s32 func_0000635C(void);
s32 func_00006414(PfDirCursor *cur, char *name, s8 flags, s8 count);
void func_000065E4(void);
s32 func_00006724(void);
s32 func_0000676C(void);
s8 *func_000067D4(void);
s32 func_000067E0(void);
s32 func_000067EC(void);
s32 func_000067F8(s32 a0);
s32 func_00006838(s32 a0);
s32 func_00006918(void);
s32 func_00006960(void);
s32 func_00006A54(SceSize args, void *argp); /* MS stub thread */
void func_00006B10(PfDate *d, PfTime *t);
#if FW_VERSION < 150
void func_000070E0(u8 *ent, u8 *out, s8 lower, s8 *done);
#endif
void func_000072F0(PfDirCursor *cur);
s32 func_000075CC(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 func_0000764C(void);
s32 func_000076F4(const u8 *src, u8 *ent);
void *func_00007718(void *dst0, const void *src0, u32 length);
s32 func_00007814(PfDirCursor *cur);
s32 func_000078D8(PfDirCursor *cur, s32 nEntries);
void *func_0000793C(void *s, s32 c, u32 n);
s32 func_00007968(const void *s1, const void *s2, u32 n);
s32 func_000079A8(s8 *arg0);
char *func_000079CC(char *dst, const char *src);
char *func_000079F8(const char *s, s32 c);
char *func_00007A20(char *dst, const char *src);
s32 func_00007A5C(const char *s1, const char *s2);
s32 func_00007A88(u32 cl, u32 sec, u32 *out);
char *func_00007AB4(char *dst, const char *src, u32 n);
#if FW_VERSION == 271
s32 func_00007AE0(void);
#endif
#if FW_VERSION < 150
s32 func_00007AEC(void);
#else
void func_00007AEC(void);
#endif
s32 func_00007BB0(s32 arg0);
u32 func_00007BD4(u32 sector);
s32 func_00007C30(s8 write, u32 off, u32 size, void *data, u32 sector, u32 *done);
s32 func_00008028(s8 mode, u32 size, u8 *data, u32 cl, u32 *clOut, u32 *done, u32 clIdx); /* read/write whole clusters of a file */
#if FW_VERSION < 201
void func_00008274(u8 *ent, u8 *out, s8 lower, s8 *done);
#else
s32 func_00008274(s32, s32, s32, s32);
#endif
s32 func_00008314(u32 cl, u32 *off, u32 *sector); /* locate the FAT entry and load its sector */
s32 func_000085D4(u32 sector, u8 **buf);
s32 func_000086E8(u32 cl, u32 *next);
s32 func_00008708(s32 arg0);
s32 func_000088F8(s32 arg0);
s8 func_00008900(s8 arg0);
s32 func_00008954(u32 cl, u32 value);
s32 func_00008EFC(u32 cl, s32 n, u32 *out);
s32 func_00009018(u32 sector);
s32 func_000090A8(u32 cl, u32 *newcl); /* allocate a free cluster after cl */
s32 func_0000931C(void);
s32 func_00009BF0(void);
void func_00009C74(void);
s32 func_00009D50(void);
s32 func_00009DC0(void);
s32 func_00009E3C(void);
void func_00009F08(u16 *date, u16 *time);
void func_00009F90(FatDirEnt *de, s8 create);
s32 func_00009FA0(s32);
void func_0000A128(void);
s32 func_0000A3AC(PfDirCursor *cur);
s32 func_0000A460(s32 idx, u32 sec, u32 dirClus, s32 total, s32 skip);
s32 func_0000A698(s32 a0, s32 a1, s32 a2);
s32 func_0000A714(s32 a0, s32 a1, s32 n);
s32 func_0000A744(s32 a0, s32 a1, s32 a2);
s32 func_0000A7C0(const u8 *s);
u32 func_0000A82C(u32 sector, u32 x);
s32 func_0000A8F8(s32);
void func_0000A90C(u8 *buf, s32 len);
s32 func_0000A99C(PfDirCursor *cur);
s32 func_0000AAC4(void);
#if FW_VERSION < 150
void func_0000AB38(PfGeometry *g, PfVolume *vol);
#endif
s32 func_0000ABF8(PfFile *fp);
s32 func_0000ACF8(void);
s32 func_0000AD4C(void);
s32 func_0000AE30(); /* 1.00: (const char *path) select the drive/dir of a path */
#if FW_VERSION < 150
s32 func_0000AFD0(u32 *outSec);
#endif
s32 func_0000B1D8(PfFile *file, s32 openFlag);
void func_0000B418(u8 *p, u32 v);
s32 func_0000B440(const char *path, s8 mode);
s32 func_0000B440_v201(s32, s32, s32);
s32 func_0000B50C(s8 drive, u8 *index);
void func_0000B574(s32 arg0, s32 arg1, s32 arg2);
void func_0000B57C(void);
s32 func_0000B59C(s32, s32, s32);
s32 func_0000B5CC(void);
void func_0000B650(void);
s32 func_0000B71C(const char *cwd, char *path);
s32 func_0000B738(s32, s32, s32, s32);
s32 func_0000B7E4(void *arg0);
s32 func_0000B818(char *path);
s32 func_0000B978(const u8 *start, const u8 *p);
void func_0000BA20(void *arg0);
void func_0000BA44(char *end);
s32 func_0000BA78(void);
void func_0000BAF8(u32 arg0);
s32 func_0000BB3C(const u8 *end, const u8 *p);
#if FW_VERSION >= 201
s32 func_0000BBAC(s32); /* 2.x: another function under this name */
#else
s32 func_0000BBAC(const char *a, const char *b);
#endif
void func_0000BC38(s32 a0, const char *path);
void func_0000BC84(void);
s32 func_0000BCF0(void);
#if FW_VERSION < 200
s32 func_0000BD30(u32 startCluster, u32 targetCluster, u32 sector, u32 *outOffset);
#endif
u32 func_0000C03C(u32 x);
s32 func_0000C108(s32 drv);
s32 func_0000C120(s8 *path);
s32 func_0000C7A8(s32, s32, s32, s32);
s32 func_0000C7E8(s8 drive, u32 mode);
s32 func_0000C928(char *path, u32 attr);
PfFile *func_0000CB14(const char *path, s32 mode);
s32 func_0000CC88(void);
s32 func_0000D440(const char *path, PfStatWords *st);
s32 func_0000D558(s8 drive, PfDiskInfo *info);
s32 func_0000D67C(void);
void func_0000D70C(s32 arg0, s32 arg1, s8 arg2, s8 arg3);
s32 func_0000D950(FatDirEnt **de, u32 *pos); /* find the volume-label entry */
s32 func_0000DA6C(s32, s32, s32, s32);
void func_0000DBD4(s32 arg0, s32 arg1, s8 arg2, s32 arg3);
s32 func_0000DCF4(const char *path);
s32 func_0000E050(void);
void func_0000E0BC(void);
s32 func_0000E278(s32, s32);
void func_0000E344(s32 arg0, s32 arg1);
s32 func_0000E3B4(FatVolume *arg0, s32 arg1);
s32 func_0000E3C0(struct Unk_func_0000E3C0_0 *arg0, s32 arg1);
s32 func_0000E3CC(FatVolume *arg0, u32 arg1);
s32 func_0000E3D8(struct Unk_func_0000E3D8_0 *arg0, u32 arg1);
s32 func_0000E5E8(void);
s32 func_0000E5F8(const char *path);
void func_0000F58C(u8 hi, u8 lo, u8 *out0, u8 *out1);
s32 func_0000F7D8(PfFile *fp);
s32 func_0000F8A4(PfFile *fp);
s32 func_0000F8F8(PfFile *fp);
void func_0000FD04(PfFile *fp);
PfFile *func_0000FD3C(char *path, s32 mode); /* find a free open-file slot */
s32 func_0000FE34(PfDirCursor *cur);
typedef struct PfFindRec10238 PfFindRec10238;
s32 func_00010238(char *path, s32 attr_i, PfFindRec10238 *rec);
#if FW_VERSION < 201
s32 func_00010A64(PfDirCursor *cur);
#else
s32 func_00010A64(s32);
#endif
void func_00010BB0(u16 *date, u16 *time);
s32 func_00011318(s32);
void func_000113C4(s32 arg0);
s32 func_00011430(const char *pat, const char *str, s32 arg2);
void func_000117FC(char *dst, const char *entry);
s32 func_000118E4(const char *s);
u32 func_00011AB4(u8 *buf, u32 size, u32 count, PfFile *fp);
s32 func_00012280(void);
void func_000122FC(void);
#if FW_VERSION < 200
s32 func_00012480(const char *path);
#else
s32 func_00012480(s32);
#endif
s32 func_00012710(s32 mode);
s32 func_00012788(void);
s32 func_000128A4(s32, s32);
s32 func_00012964(char *oldPath, char *newPath);
void func_00012B7C(s32 arg0, s32 arg1);
s32 func_00013044(struct Unk_func_00013044_0 *arg0);
s32 func_00013110(s32, s32);
void func_000131D8(s32 arg0, s32 arg1);
s32 func_00013214(void *arg0);
s32 func_00013240(); /* (s32, const char *name, const FatDirEnt *src, s32) */
s32 func_00013248(s32);
s32 func_000132E8();
s32 func_0001337C(PfSplitReq *req);
s32 func_00013448();
void func_000135A8(struct Unk_func_000135A8_0 *arg0);
void func_00013654(void *arg0);
s32 func_00013684(s32, s32);
void func_000136FC(s32 arg0, s32 arg1);
void func_0001378C(FatVolume *arg0, u32 arg1);
void func_00013798(FatVolume *arg0, u32 arg1);
void func_000137DC(void *arg0);
s32 func_00013A44(s32, s32);
void func_00013B38(s32 arg0, s32 arg1);
void func_00013E3C(void);
s32 func_00014220(s32 attr);
void *func_0001443C(SceUID heapid, SceSize size);
char *func_0001444C(char *d, const char *s);
SceUID func_00014458(const char *file, s32 flags, SceMode mode);
SceUID func_00014484(const char *name, s32 attr, s32 bits, void *opt);
s32 func_0001449C(SceUID evf, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
SceUID func_000144A4(const char *name, u32 attr, void *opt);
s32 func_000144A8(const char *fmt, ...);
SceUID func_000144B0(SceUID partitionid, SceSize size, s32 unk, const char *name);
s32 func_000144B4(SceUID mbx, void *msg);
void *func_000144C0(SceUID heapid, SceSize size);
#if FW_VERSION == 271
s32 func_000144CC(s32, s32, s32, s32, s32);
#endif
s32 func_000144D8(s32, s32, s32, s32, s32);
SceUID func_00014508(const char *name, s32 attr, s32 bits, void *opt);
s32 func_00014520(SceUID evf, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
SceUID func_00014528(const char *name, u32 attr, void *opt);
s32 func_00014538(SceUID mbx, void *msg);
#if FW_VERSION == 271
s32 func_000146E0(s32, s32, s32, s32, s32);
#endif
s32 func_000146EC(s32, s32, s32, s32, s32);
void func_000149D4(void);
void func_000149E0(void);
s32 func_00014AF8(s32);
void func_00014E4C(s32 arg0);
s32 func_00015468(s32, s32, s32);
s32 func_000155DC(const char *path, u32 attr);
s32 func_00015908(const char *path, u32 attr);
s32 func_00015AE8(s32, s32, s32);
#if FW_VERSION == 201
void func_00016270(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_000163EC(s32, s32);
void func_00016484(s32 arg0, s32 arg1);
s32 func_000166C4(s32, s32);
void func_0001675C(s32 arg0, s32 arg1);
s32 func_00017164(s32, s32);
s32 func_00017A14(s32, s32);
s32 func_0001815C(s8 drive, PfVolLabel *label);
void func_000183CC(s32 arg0, s32 arg1);
s32 func_00018520(s32, s32);
s32 func_00018570(s8 drive);
void func_00018638(s32 arg0, s32 arg1);
s32 func_00019430(s32);
void func_00019A48(s32 arg0);
s32 func_0001A1B8(s32);
void func_0001A630(s32 arg0);
s32 func_0001BB34(void);
s32 func_0001D1FC(s32, s32, s32);
void func_0001DA7C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001E46C(s32);
void func_0001EE2C(s32 arg0);
s32 func_0001F234(s32, s32, s32);
void func_0001F448(s32 arg0, s32 arg1, s8 arg2);
s32 func_0001F594(s32);
void func_0001F5E8(s32 arg0);
s32 func_00020690(s32);
void func_00020984(s32 arg0);
s32 func_00020C0C(void);
void func_00020DC8(void);
s32 func_000216E0(char *oldPath, char *newPath);
void func_00021D78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_00021D94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_00022054(char *oldPath, char *newPath);
s32 func_0002214C(s32 arg0);
s32 func_000221CC(s32, s32, s32);
s8 func_00022338(s8 arg0);
s32 func_0002233C(s32 arg0);
s8 func_00022344(s8 arg0);
#if FW_VERSION == 271
void func_00023368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
#if FW_VERSION == 271
void func_00023384(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
void *get_heap(SceUID *heap, SceSize size);
void *memset(void *s, s32 c, SceSize n);
s32 module_start(void);
s32 prErr(s32 err);
s32 sceFatMS_driver_BCB9DEDB(void);
s32 sceIoAddDrv(SceIoDeviceTable *drv);
s32 sceIoAssign(const char *dev1, const char *dev2, const char *dev3, s32 mode, void *unk1, s32 unk2);
s32 sceIoClose(SceUID fd);
s32 sceIoDelDrv(const char *name);
s32 sceIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
s32 sceIoIoctl(SceUID fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
SceUID sceIoOpen(const char *file, s32 flags, SceMode mode);
void *sceKernelAllocHeapMemory(SceUID heapid, SceSize size);
s32 sceKernelChangeThreadPriority(SceUID thid, s32 prio);
s32 sceKernelCpuResumeIntr(s32 intr);
s32 sceKernelCpuSuspendIntr(void);
SceUID sceKernelCreateEventFlag(const char *name, s32 attr, s32 bits, void *opt);
SceUID sceKernelCreateHeap(SceUID partitionid, SceSize size, s32 unk, const char *name);
SceUID sceKernelCreateMbx(const char *name, u32 attr, void *opt);
SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, s32 stackSize, u32 attr, void *option);
s32 sceKernelDeleteEventFlag(SceUID evf);
M2C_UNK sceKernelDeleteFpl();
s32 sceKernelDeleteHeap(SceUID heapid);
s32 sceKernelDeleteMbx(SceUID mbx);
s32 sceKernelDeleteThread(SceUID thid);
s32 sceKernelFreeHeapMemory(SceUID heapid, void *block);
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelNotifyCallback(SceUID cb, s32 arg);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerLockForUser(s32 unk);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelPowerUnlockForUser(s32 unk);
s32 sceKernelReceiveMbx(SceUID mbx, void **msg, u32 *timeout);
s32 sceKernelResumeDispatchThread(s32 state);
s32 sceKernelSendMbx(SceUID mbx, void *msg);
s32 sceKernelSetEventFlag(SceUID evf, u32 bits);
s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelTerminateThread(SceUID thid);
s32 sceKernelWaitEventFlag(SceUID evf, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
s32 sceRtcGetCurrentClockLocalTime(ScePspDateTime *time);
s32 sceRtcSetDosTime(ScePspDateTime *date, u32 dosTime);
char *strcat(char *d, const char *s);
u32 strlen(const char *s);
char *strncpy(char *d, const char *s, SceSize n);
s32 stub_pf_chdmod(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_chmod(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_errnum(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_fclose(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_feof(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_ferror(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_find(); /* stub cmd 6: dir find first (pattern != NULL) / next */
s32 stub_pf_fopen(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_fread(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_fstat(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_fwrite(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_mkdir(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_remove(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_rename(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_rmdir(); /* FcpSendMsg wrapper; 1.50+ take one more argument */
s32 stub_pf_settime(); /* FcpSendMsg wrapper; 1.50+ take one more argument */

#endif
