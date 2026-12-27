#ifndef REBOOTI_DECLS_H
#define REBOOTI_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "likely.h"

#include "nand_poll.h"
/* PSP module relocation (section type 0x700000A0): segment indices instead of a symbol */
typedef struct {
    u32 r_offset;
    u8 r_type;
    u8 r_ofsBase; /* segment that holds the relocated word */
    u16 r_addrBase; /* segment whose address is added */
} SceElf32PspRel;
typedef void (*SceKernelPutchar)(s16 *work, s32 c);

typedef struct RebootPart {
    u8 pad0[8];
    s32 **iob;
    u8 padC[0x180];
    s32 secSize;
    u8 pad190[0x28];
    u8 *buf;
} RebootPart;

/* COP0 $22: non-zero when a hardware debugger (DTL-T) is attached */
static inline u32 getCop0Reg22(void) {
    u32 v;
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(v));
    return v;
}

#if FW_VERSION == 100
#define func_00001F84 strcmp
#endif

#if FW_VERSION == 100
#define func_00002144 strncmp
#endif

#if FW_VERSION == 100
#define func_000021DC strncpy
#endif

#if FW_VERSION == 100
#define func_00002258 strrchr
#endif

struct Unk_func_00003BB4_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00003ED8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00007EF0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

static inline s32 rb_imin(s32 a, s32 b) { return (a < b) ? a : b; }

typedef struct LFlashFreeBlock {
    struct LFlashFreeBlock *prev; /* 0x0 */
    struct LFlashFreeBlock *next; /* 0x4 */
    u16 pbn; /* 0x8 */
    u16 pad;
} LFlashFreeBlock;

typedef struct LFlashDevInfo LFlashDevInfo;

struct LFlashDevInfo {
    u8 pad0[0x10];
    u32 unk10; 
    u32 unk14; 
    u32 unk18; 
    u32 unk1C; 
    u32 flags; 
    u8 pad24[0x20];
};

typedef struct {
    u8 blockFmt;    
    u8 blockStat;   
    u16 lbn;        
    u32 id;         
    u8 spareEcc[2]; 
    u8 reserved[2]; 
} SceNandSpareExtra;

typedef struct {
    u8 userEcc[3];  
    u8 reserved0;   
    SceNandSpareExtra extra; 
} SceNandSpare;

typedef struct UFatBuf UFatBuf;
/* sector buffer cache entry (buf_lookup), 0x18 bytes */
struct UFatBuf {
    struct UFatBuf *next; /* 0x0 */
    struct UFatBuf *prev; /* 0x4 */
    struct UFatUnit *unit; /* 0x8 */
    s32 flags; /* 0xC */
    s32 sector; /* 0x10 */
    u8 *data; /* 0x14 */
};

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
    s32 fsInfoSector; /* 0x58 */
    s32 freeCount; /* 0x5C */
    s32 nextFree; /* 0x60 */
    s32 cachedSector; /* 0x64 */
    u8 sectorBuf[0x200]; /* 0x68 */
    s32 nameMode; /* 0x268 */
    u32 (*nameConv)(u32 c); /* 0x26C */
    void *nameConv2; /* 0x270 */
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

typedef struct LFlashSegment LFlashSegment;
/* lflash segment, 0x1C bytes */
struct LFlashSegment {
    u32 segno; /* 0x0 */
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
/* lflash device state (D_0000EED0), reboot 1.00: at least 0x1D4 bytes (lfatfs 1.00: 0x1C8) */
struct LFlashDev {
    u32 state; /* 0x0: bit 0 = mounted, 1 = busy, 3 = error */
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
    void *unk1BC; /* 0x1BC */
    void *unk1C0; /* 0x1C0 */
    void *unk1C4; /* 0x1C4 */
    u32 unk1C8; /* 0x1C8 */
    u32 unk1CC; /* 0x1CC */
    u16 unk1D0; /* 0x1D0 */
    u16 unk1D2; /* 0x1D2 */
};

/* NAND chip geometry (D_00018BCC); filled by sceNandDetectChip */
typedef struct {
    u32 pageSize; /* 0x0 */
    u32 pagesPerBlock; /* 0x4 */
    s32 totalBlocks; /* 0x8 */
    u8 makerId; /* 0xC */
    u8 deviceId; /* 0xD */
    u8 padE[2];
} SceNandInfo;
/* known chip table entry (D_00014E40, 17 entries) */
typedef struct {
    u8 makerId; /* 0x0 */
    u8 deviceId; /* 0x1 */
    u16 pageSize; /* 0x2 */
    u16 pagesPerBlock; /* 0x4 */
    u16 unk6;
    u32 totalBlocks; /* 0x8 */
} SceNandChipEntry;

/* .rodata.sceModuleInfo */
typedef struct {
    u16 modAttribute; /* 0x0 */
    u8 modVersion[2]; /* 0x2 */
    char modName[27]; /* 0x4 */
    char terminal; /* 0x1F */
    void *gpValue; /* 0x20 */
    void *entTop; /* 0x24 */
    void *entEnd; /* 0x28 */
    void *stubTop; /* 0x2C */
    void *stubEnd; /* 0x30 */
} SceModuleInfo;

/* loadcore exec file info (1.00 copy in loadelf.c). Offsets 0x8, 0x10, 0x20, 0x28, 0x34-0x3C, 0x48-0x58, 0x70-0x80 confirmed in the 1.00 asm;
   names from uOFW (6.60 layout, same offsets up to here). */
typedef struct {
    u32 unk0;
    u32 modeAttribute; /* 0x4 */
    u32 apiType; /* 0x8 */
    u32 unkC;
    u32 execSize; /* 0x10 */
    u32 maxAllocSize; /* 0x14 */
    s32 decompressionMemId; /* 0x18 */
    void *fileBase; /* 0x1C */
    s32 elfType; /* 0x20, 1 = PRX, 2 = ELF */
    u32 topAddr; /* 0x24 */
    u32 entryAddr; /* 0x28 */
    u32 unk2C;
    u32 modCodeSize; /* 0x30 */
    u32 textSize; /* 0x34 */
    u32 dataSize; /* 0x38 */
    u32 bssSize; /* 0x3C */
    u32 partitionId; /* 0x40 */
    u32 isKernelMod; /* 0x44 */
    u32 isDecrypted; /* 0x48 */
    u32 moduleInfoOffset; /* 0x4C */
    SceModuleInfo *moduleInfo; /* 0x50 */
    u32 isCompressed; /* 0x54 */
    u16 modInfoAttribute; /* 0x58 */
    u16 execAttribute; /* 0x5A */
    u32 decSize; /* 0x5C */
    u32 isDecompressed; /* 0x60 */
    u32 isSignChecked; /* 0x64 */
    char *secureInstallId; /* 0x68 */
    u32 overlapSize; /* 0x6C */
    void *exportsInfo; /* 0x70 */
    u32 exportsSize; /* 0x74 */
    void *importsInfo; /* 0x78 */
    u32 importsSize; /* 0x7C */
    char *strtab; /* 0x80 */
    u32 numSegments; /* 0x84 */
    u32 segmentAddr[4]; /* 0x88 */
    u32 segmentSize[4]; /* 0x98 */
} SceLoadCoreExecFileInfo;
typedef struct {
    u32 r_offset;
    u8 r_type;
    u8 r_sym[3];
} SceElf32Rel;
/* "~SCE" wrapper header in front of a module (magic 0x4543537E, size at 4) */
typedef struct {
    u32 magic; /* 0x0 */
    u32 size; /* 0x4 */
} SceHeader;
/* standard ELF32 structures (loadelf.c) */
typedef struct {
    u8 e_ident[16]; /* 0x0 */
    u16 e_type; /* 0x10, 0xFFA0 = PRX */
    u16 e_machine; /* 0x12 */
    u32 e_version; /* 0x14 */
    u32 e_entry; /* 0x18 */
    u32 e_phoff; /* 0x1C */
    u32 e_shoff; /* 0x20 */
    u32 e_flags; /* 0x24 */
    u16 e_ehsize; /* 0x28 */
    u16 e_phentsize; /* 0x2A */
    u16 e_phnum; /* 0x2C */
    u16 e_shentsize; /* 0x2E */
    u16 e_shnum; /* 0x30 */
    u16 e_shstrndx; /* 0x32 */
} Elf32_Ehdr;
typedef struct {
    unsigned long p_type; /* 0x0 */
    unsigned long p_offset; /* 0x4 */
    unsigned long p_vaddr; /* 0x8 */
    unsigned long p_paddr; /* 0xC */
    unsigned long p_filesz; /* 0x10 */
    unsigned long p_memsz; /* 0x14 */
    unsigned long p_flags; /* 0x18 */
    unsigned long p_align; /* 0x1C */
} Elf32_Phdr;
typedef struct {
    u32 sh_name; /* 0x0 */
    u32 sh_type; /* 0x4 */
    u32 sh_flags; /* 0x8 */
    u32 sh_addr; /* 0xC */
    u32 sh_offset; /* 0x10 */
    u32 sh_size; /* 0x14 */
    u32 sh_link; /* 0x18 */
    u32 sh_info; /* 0x1C */
    u32 sh_addralign; /* 0x20 */
    u32 sh_entsize; /* 0x24 */
} Elf32_Shdr;
typedef struct {
    u32 r_offset; /* 0x0 */
    u32 r_info; /* 0x4 */
} Elf32_Rel;

/* 0x160 bytes */
struct SceIoDirent {
    SceIoStat d_stat; /* 0x0 */
    char d_name[256]; /* 0x58 */
    void *d_private; /* 0x158 */
    s32 dummy; /* 0x15C */
};

struct Unk_func_00008F0C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000091C4_0 {
    u8 pad0[0x10];
    struct Unk_func_000091C4_temp_a0 *unk10;
};

struct Unk_func_000091C4_temp_a0 {
    void *unk0;
    void **unk4;
    struct Unk_func_000091C4_temp_a3 *unk8;
};

struct Unk_func_000091C4_temp_a1 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_000091C4_temp_a3 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000D694_0 {
    u8 pad0[0x2];
    u8 unk2;
    u8 unk3;
};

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

extern s8 D_00012FEC;
extern char D_00013430[];
extern char D_00013E68[];
extern char D_00013E88[];
extern char D_00013F98[];
extern char D_0001406C[];
extern char D_00014094[];
extern char D_000140A4[];
extern char D_000140C4[];
extern char D_00014C70[];
extern char D_00014CB8[];
extern s32 (*D_00014F14)(); /* (void *arg, const char *fmt, va_list ap[, 0 in 1.50]) */
extern void *D_00014F18;
extern s32 D_0001527C;
extern s32 D_00014F1C;
extern s8 D_00014F21[];
extern void (*D_00015254)(s32);
extern SceKernelPutchar D_00015264;
extern s32 (*D_00015268)(void);
extern s32 (*D_0001526C)(void);
extern u32 D_00015270;
extern s32 D_00015274;
extern s32 D_00015278;
extern void *D_00015280;
extern s32 (*D_00015464)(s32, u32);
extern s32 D_0001546C; /* unit count */
extern UFatUnit *D_00015470; /* unit array */
extern UFatNode *D_00015474; /* open nodes: first */
extern UFatNode *D_00015478; /* open nodes: last */
extern UFatNode *D_0001547C; /* free nodes */
extern s32 D_00014FA8;
extern s32 D_00014FAC;
extern UFatUnit *D_00015468; /* start of the work area */
extern UFatBuf *D_00015480; /* sector buffers: first of the list */
extern UFatBuf *D_00015484; /* sector buffers: last of the list */
extern UFatBuf *D_00015488; /* sector buffers: start of the array */
extern UFatBuf *D_0001548C; /* sector buffers: end of the array */
extern u8 D_00015598[]; /* usbfat work area: units, nodes, buffer headers, sector data */
extern char D_0001390C[];
extern char D_00013938[];
void func_0000F324(LFlashDev *dev, MbrSector *mbr, s32 single);
s32 func_00008C68(UFatNode **out, UFatUnit *unit, const char *path, s32 *outParentCluster);
s32 func_00008FB0(SceIoIob *iob, const char *path, s32 flags, s32 mode, UFatUnit *unit, s32 dirCluster);
s32 func_000084F8(UFatUnit *unit, s32 offset, const void *buf, s32 size);
s32 func_000088A0(UFatUnit *unit);
s32 func_0000917C(UFatNode *node, s32 newClus);
extern u32 D_00015494;
extern char D_00013628[];
extern u16 D_0002CD1C[];
extern u8 D_00016598[];
extern s32 D_000165C0[10]; /* SceIoIob head: boot-fs file */
extern s32 D_000165D0;
extern LFlashFreeBlock *D_000165E8;
extern s32 D_000165EC;
extern u32 D_000165F0;
extern s32 D_000165F8[10]; /* SceIoIob head: lflash file */
extern SceNandXfer D_000166B0;
extern u8 D_000166CC[0x200];
extern SceNandSpareExtra D_000168CC;
extern u8 D_000168D8[0x200];
extern SceNandSpareExtra D_00016AD8;
extern u8 D_00016AE4[];
extern const SceNandChipEntry D_00014E40[17];
extern u8 D_00016CE4[];
extern SceNandInfo D_00016CF4;
extern u32 D_00016CF8;
extern u32 D_00016CFC;
extern u8 D_000177B8[];
extern LFlashDev D_0001B9B8;
extern s32 D_0001BB80;
extern u8 D_0001BB90[];
extern LFlashFreeBlock D_0001BD10[0x1000];
extern u8 D_00027D10[];
extern M2C_UNK D_0002BD1C;
extern u8 D_0002EB1C[];
extern u8 D_0002EBFC[];

M2C_UNK D_000140D4();
M2C_UNK D_000140EC();
s32 FlashInitialize(void);
s32 Kprintf(const char *fmt, ...);
s32 UFatChdir(s32 arg0, s32 arg1);
s32 UFatRename(s32 arg0, s32 arg1, s32 arg2);
s32 bcmp(const void *a, const void *b, s32 n);
void bcopy(const void *src, void *dst, u32 n);
s32 buf_read(UFatUnit *unit, s32 offset, u8 *buf, s32 size);
void bzero(void *s, u32 n);
s32 df_chdir(void *iob, char *name);
s32 df_chstat(void *iob, char *name);
s32 df_dclose(RebootPart *arg0);
s32 df_dopen(void *iob, char *name);
s32 df_dread(RebootPart *arg0);
s32 df_getstat(void *iob, char *name, void *stat);
s32 df_mkdir(void *iob, char *name);
s32 df_open_locked(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf);
s32 df_remove(void *iob, char *name);
s32 df_rename(void *iob, const char *oldname);
s32 df_rmdir(void *iob, char *name);
struct BootLoadFile;
s32 func_0000004C(struct BootLoadFile *);
s32 func_00000554(char *dst, const char *src, s32 len);
u32 func_00000684(char **pp);
s32 func_00000768(void *arg0);
SceKernelPutchar func_00001290(void);
void func_0000129C(SceKernelPutchar arg0);
void *func_000012BC(const void *s, s32 c, s32 n);
s32 func_000012F4(const char *s);
s32 func_00001B10(s32 arg0);
s32 func_00001B20(void);
s32 func_00001B50(s32 (*arg0)(void));
s32 func_00001B60(void);
s32 func_00001B6C(s32 arg0);
s32 func_00001B7C(u32 arg0, s32 arg1);
s32 func_00001B94(u32 bit);
s32 func_00001BC0(void);
s32 func_00001BCC(u32 bit);
s32 func_00001C04(void);
s32 func_00001C10(s32 arg0);
s32 func_00001C20(void);
s32 func_00001C2C(void);
s32 func_00001C58(s32 intr);
s32 func_00001CB8(s32 arg0);
s32 func_00001D2C(s32 arg0);
s32 func_00001D68(s32 arg0);
s32 func_00001F84(const char *a, const char *b);
void *func_00002004(void *dst, const void *src, s32 n);
void *func_00002080(void *s, s32 c, s32 n);
s32 func_00002144(const char *s1, const char *s2, s32 n);
char *func_000021DC(char *dst, const char *src, s32 n);
char *func_00002258(const char *s, char c);
s32 func_00003174(void);
s32 func_0000326C(s32 baud);
s32 func_000032CC(s8 c);
s32 func_000032F8(s8 arg0);
s32 func_000033C4(void);
s32 func_000033EC(void);
s32 func_0000340C(u8 *buf, s32 n);
void func_00003470(void);
void func_0000348C(s8 arg0);
s32 func_000034A8(s32 unused, s32 a1, s32 a2);
s32 func_000034C8(s32 unused, s32 a1, s32 a2);
s32 func_000034E8(void);
s32 func_000034F0(void);
s32 func_00003580(void *dst, void *src, s32 cmd);
s32 func_00003AC8(s32 arg0);
void func_00003BB4(SceLoadCoreExecFileInfo *execInfo, s32 ret);
s32 func_00003BCC(s32 arg0, SceLoadCoreExecFileInfo *arg1, s32 *arg2);
s32 func_00003ED8(SceHeader *hdr);
void func_000054EC(u32 *p, s32 n);
s32 func_00005AF8(s32 argc, char **argv);
s32 func_00006114(void);
s32 func_000061BC(void);
s32 func_000061C4(void);
s32 func_000061CC(void);
s32 func_00006230(void);
s32 func_00006290(s32 a0, s32 a1);
s32 func_00006968(const u8 *a, const char *b);
M2C_UNK func_000069D4(UFatNode *node, u8 *buf, s32 len, s32 isDir);
s32 func_00006E34(SceIoIob *iob, const char *path, s32 flags, s32 mode);
s32 func_0000724C(SceIoIob *arg0);
s32 func_00007428();
s32 func_00007D00();
s32 func_00007E4C(void);
s32 func_00007E54(void);
void func_00007E5C(SceIoIob *iob, const char *path, s32 flags, s32 mode);
s32 func_00007EB8(s32 arg0);
void func_00007EF0(struct Unk_func_00008F0C_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00007F40(s32 arg0, s32 arg1, s32 arg2);
s64 func_00007F98(void *iob, SceOff off, s32 whence);
s32 func_00007FF0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_00008078(s32 arg0, s32 arg1);
s32 func_000080C0(SceIoIob *iob, const char *path, s32 mode);
s32 func_00008118(s32 arg0, s32 arg1);
s32 func_00008160(s32 arg0, s32 arg1);
s32 func_000081A8(SceIoIob *iob);
void func_00008238(s32 arg0, M2C_UNK arg1);
void func_00008274(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_000082C0(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_000083A0(SceIoIob *iob, const char *name, const char *devname, s32 mode, void *arg, s32 arglen);
s32 func_000083CC(SceIoIob *iob);
s32 func_000083F8(void);
s32 func_00008A98(UFatUnit *unit, u32 cluster);
s32 func_00009284(SceIoIob *iob, const u8 *buf, s32 len);
s32 func_00009630(SceIoIob *iob, const char *path, s32 mode);
s32 func_00009A08(SceIoIob *iob, const char *path);
s32 func_00009CCC(SceIoIob *iob, const char *path);
M2C_UNK func_00009E0C(SceIoIob *iob, SceIoDirent *dir);
M2C_UNK func_00009F84(SceIoIob *iob, const char *path, SceIoStat *stat);
s32 func_0000ADC8(UFatUnit *unit, s32 sector);
s32 func_0000AE38(UFatUnit *unit);
s32 func_0000AEF0(UFatUnit *unit, s32 cluster);
s32 func_0000C18C(UFatUnit *unit);
s32 func_0000C21C(UFatUnit *unit);
s32 func_0000C4D4(struct Unk_func_0000D694_0 *arg0);
s32 func_0000C7A4(LFlashDev *dev);
void func_0000C820(RebootPart *arg0, s32 arg1, u8 * arg2);
s32 func_0000C8B0(LFlashDev *dev);
s32 func_0000C9F8(void *arg);
s32 func_0000CA8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0000CE0C(s32 arg0);
s32 func_0000CE50(void);
s32 func_0000E0CC(LFlashDev *dev);
s32 func_0000F23C(LFlashSegment *seg, u32 idx);
s32 func_0000D728(LFlashDev *dev);
s32 func_0000CE94(void);
s32 func_0000CEB4(void);
void func_0000CEE4(void);
void func_0000CF04(void);
s32 func_0000CF24(void);
s32 func_0000CF74(void);
s32 func_0000CFD8(void *arg);
s64 func_0000D02C(SceOff off, s32 whence);
s32 func_0000D090(s32 a0, s32 a1);
s32 func_0000D0E0(const void *buf, s32 size);
s32 func_0000D0EC(LFlashDev *dev);
s32 func_0000D5B4(void);
s32 func_0000E190(LFlashDev *dev);
s64 func_0000E880(void *iob, SceOff off, s32 whence);
M2C_UNK func_0000EA00();
void func_0000F0FC(s32 arg0);
s32 func_0000F734(void);
s32 func_0000F73C(const char *s, s32 *unit, s32 *part, s32 *single);
s32 func_0000FBE0(void);
s32 func_0000FBEC(void);
s32 func_0000FBF8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000FC94(void);
s32 func_0000FCA0(void);
const char *func_0000FEBC(const char *s, s32 *out);
s32 func_000100C4(u32 ppn, void *user, void *spare, u32 len, s32 mode);
s32 func_000102AC(u32 ppn, void *user, void *spare, u32 len, s32 mode);
s32 func_000106E8(void);
s32 func_000106F0(void);
s32 func_000107AC(s32 a0);
s32 func_000107E4(void);
s32 func_00011034(u32 ppn, void *user, void *spare);
s32 func_0001192C(void);
s32 func_00011938(void);
s32 func_00011944(void);
s32 func_00011C14(u8 *buf, u32 ecc, s32 correct);
void func_00011EB8(void);
s32 func_00011ED8(void);
s32 func_00011EF8(void);
s32 func_00011F18(void);
s32 func_00011F38(void);
s32 func_00011F58(void);
s32 func_00011F78(void);
s32 func_00011F98(void);
s32 func_00011FB8(void);
s32 func_00011FD8(void);
s32 func_00012080(void);
s32 func_000120A0(void);
s32 func_000120C0(void);
s32 func_000120E0(void);
s32 func_00012100(void);
s32 func_00012120(void);
s32 func_00012208(void);
s32 func_00012228(void);
s32 func_00012310(u32 mask, s32 on);
s32 func_0001233C(void);
s32 func_0001235C(void);
s32 func_0001237C(void);
s32 func_0001239C(void);
s32 func_000123BC(void);
s32 func_000123DC(void);
s32 func_00012484(void);
s32 func_000124A4(void);
s32 func_0001254C(void);
s32 func_0001256C(void);
s32 func_0001258C(void);
s32 func_000125AC(void);
s32 func_0001260C(void);
s32 func_00012618(void);
s32 func_00012624(void);
s32 func_00012644(void);
s32 func_000127AC(u32 bit, s32 on);
s32 func_000127F8(u32 mask, s32 on);
M2C_UNK *get_ctype_table(void);
s32 look_ctype_table(s32 c);
void *memchr(const void *s, s32 c, s32 n);
s32 memcmp(const void *a, const void *b, s32 n);
void *memcpy(void *dst, const void *src, s32 n);
void *memmove(void *dst, const void *src, s32 n);
void *memset(void *p, s32 c, s32 n);
s32 module_bootstart(void);
s32 prnt(void (*put)(char **, s32), char **arg, const char *fmt, __builtin_va_list ap);
void bzero(void *s, u32 n);
void sceKernelAssert(s32 test, u32 lvl);
s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
void sceKernelRegisterAssertHandler(void (*arg0)(s32));
void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1);
s32 func_000119B0(u8 *buf);
s32 sceNandCollectEcc(u8 *buf, u32 ecc);
s32 sceNandEraseBlockWithRetry(u32 ppn);
s32 sceNandReadBlockWithRetry(u32 ppn, void *user, void *spare);
s32 sceNandReadId(u8 *buf, s32 len);
s32 sceNandReadPages(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadStatus(void);
s32 sceNandSetWriteProtect(s32 protect);
s32 sceNandVerifyEcc(u8 *buf, u32 ecc);
s32 sceNandWriteBlock(u32 ppn, void *user, void *spare);
s32 sceNandWritePages(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len);
s32 sceSysregApbBusClockDisable(void);
s32 sceSysregApbBusClockEnable(void);
s32 sceSysregAudioBusClockDisable(u32 n);
s32 sceSysregAudioBusClockEnable(u32 n);
s32 sceSysregAudioClkoutIoDisable(void);
s32 sceSysregAudioClkoutIoEnable(void);
s32 sceSysregAudioIoDisable(u32 n);
s32 sceSysregAudioIoEnable(u32 n);
s32 sceSysregDmacBusClockDisable(u32 n);
s32 sceSysregDmacBusClockEnable(u32 n);
s32 sceSysregEmcddrBusClockDisable(void);
s32 sceSysregEmcddrBusClockEnable(void);
s32 sceSysregGpioIoDisable(s32 a0);
s32 sceSysregGpioIoEnable(s32 a0);
s32 sceSysregMsifBusClockDisable(u32 n);
s32 sceSysregMsifBusClockEnable(u32 n);
s32 sceSysregMsifIoDisable(u32 n);
s32 sceSysregMsifIoEnable(u32 n);
s32 sceSysregSpiIoDisable(u32 n);
s32 sceSysregSpiIoEnable(u32 n);
s32 sceSysregUartIoDisable(u32 n);
s32 sceSysregUartIoEnable(u32 n);
s32 sprintf(char *buf, const char *fmt, ...);
void sprintf_putc(char **pp, s32 c);
char *strchr(const char *s, s32 c);
s32 strlen(const char *s);
s32 vsprintf(char *buf, const char *fmt, __builtin_va_list ap);

#endif
