#ifndef UMDMAN_DECLS_H
#define UMDMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* sceUmdManGetUmdDiscInfo result */
typedef struct {
    u8 unk0[0x64];
    u8 partVersion; /* 0x64: from the UMD structure (command 0xAD) */
    u8 bookType; /* 0x65 */
    u8 trackPath; /* 0x66: 0 parallel, 1 opposite */
    u8 density; /* 0x67 */
#if FW_VERSION == 100
    u8 unk68; /* disc type bits, valid with dipsw 16 */
    u8 numLayers; /* 0x69: number of layers - 1 */
    u8 unk6A[2];
    s32 unk6C; /* last sector of layer 0 */
    s32 unk70; /* last sector */
#else
    u8 numLayers; /* 0x68: number of layers - 1 */
    u8 unk69[3];
    s32 unk6C; /* disc type bits */
    s32 unk70; /* last sector of layer 0 */
    s32 unk74; /* last sector */
#endif
} UmdManDiscInfo;

/* ata.prx command block (caller's stack), drive->cmd */
typedef struct {
    u8 tf[8];           /* 0x00: SceAtaTaskFile */
    u32 unk8;
#if FW_VERSION < 150
    u32 unkC;
#endif
    u8 *buf;            /* 0x10 (1.50: 0x0C): packet (CDB) buffer */
} SceAtaCmd;

/* per-command completion state on the caller's stack (ata.prx: drive->unk20) */
typedef struct {
    u32 unk0;
    u32 driveStat;  /* 0x4 */
    u32 unk8;
#if FW_VERSION < 150
    volatile u32 unkC;       /* 0xC: PIO data pointer */
#else
    u32 unkC;       /* 0xC: PIO data pointer */
#endif
} SceAtaCmdState;

/* ata.prx drive descriptor (see src/ata decls) */
typedef struct {
    s8 driveId;               /* 0x00 */
    s8 state;                 /* 0x01 */
    u8 pad2[2];
    u32 driveStat;            /* 0x04 */
    u32 unk8;                 /* 0x08: 0xB0 / 0xC0 */
    u32 protocol;             /* 0x0C: data phase: 2 PIO in, 4 PIO out, ... (func_00005358 table) */
#if FW_VERSION < 150
    SceUID semaId;            /* 0x10 */
    SceUID evfId;             /* 0x14 */
#else
    SceUID semaId;            /* 0x10 */
#endif
    u32 byteLimit;            /* 0x18 (1.50+: 0x14): sceAtaGetByteLimitCount() */
    void *cmd;                /* 0x1C (1.50+: 0x18) */
#if FW_VERSION >= 280
    u32 unk1C;                /* 2.80+: 0x1C */
#endif
    SceAtaCmdState * volatile cmdState; /* 0x20 (1.50-2.71: 0x1C, 2.80+: 0x20): caller's stack state */
} SceAtaDrive;

typedef struct {
    u8 data[0x100];
} SceUmdBlock256;

/* opcode -> ATA data-phase protocol tables (D_00010C90: < 0xF0, D_00010D68: vendor 0xF0+) */
typedef struct {
    s32 cmd;
    u32 protocol;
    const char *name;
} SceUmdCmdInfo;
#if FW_VERSION < 250
#define UMD_CMD_TABLE_NUM 0x12   /* entries in D_00010C90 */
#elif FW_VERSION == 250
#define UMD_CMD_TABLE_NUM 0x13
#else
#define UMD_CMD_TABLE_NUM 0x15
#endif
#define UMD_VCMD_TABLE_NUM 0xE   /* entries in D_00010D68 */

/* g_umdDrive[2], 0x40 bytes each (1.00-1.03 layout; 1.50+ have no semaphore) */
typedef struct {
    SceAtaDrive *ataDrive;
    s32 unk4;                 /* 0x04: transfer mode */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
#if FW_VERSION < 150
    SceUID semaId;            /* 0x18 */
#endif
    SceAtaCmd *cmd;           /* 0x1C (1.50+: 0x18) */
    u32 unk20;                /* 0x20 (1.50+: 0x1C) */
#if FW_VERSION < 150
    u8 pad24[0x4];
#else
    u32 unk20b;               /* 1.50+: 0x20 */
    u32 unk24b;               /* 1.50+: 0x24 */
#endif
    u8 sense[0x12];           /* 0x28 */
#if FW_VERSION < 150
    u8 pad3A[0x6];
#else
    u8 pad3A[0x6];
#endif
} SceUmdDrive;

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} SceUmdCmdParam7;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} SceUmdCmdParam4;


/* MODE SENSE/SELECT(10) parameters */
typedef struct {
    u8 unk0;
    u8 pageCode;
    u8 pad2[2];
    u16 size;
    u8 pad6[0xA];
} SceUmdModeParam;

/* SPK DMA descriptor block (sceUmdManSPKSetupCmd): four buffers -> 0xBDF00040.. (addr, len) pairs */
typedef struct {
    u8 *addr[4];
    u32 len[4];
} SceUmdSpkParam;

/* D_00019AB0 (1.50): insert/eject callback slot */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} UmdCbSlot;

/* 0x14-byte vendor/product id from the INQUIRY data (1.50: D_00019940) */
typedef struct {
    u8 id[0x14];
} UmdInquiryId;

/* answer to the INQUIRY command */
typedef struct {
    u8 unk00[0x24];
    UmdInquiryId id;            /* 0x24 */
} UmdInquiry;

/* two words handled as one 64-bit value (passed in a register pair, loaded with one double-word move) */
typedef union {
    u64 v;
    struct {
        u32 lo;
        s32 hi;
    } w;
} UmdLbaKey;

/* record header of the disc key data (MKI): first a record with the format version, then one with the number of keys */
typedef struct {
    u32 numKeys;
    u8 unk4[8];
} SceUmdKeyRecHdr;

/* the drive's own key table */
typedef struct {
    u32 size;
    u8 unk4[0x20];
    u8 keys[1];                 /* 0x24 */
} SceUmdDevKeyTbl;

/* the disc's key table (in the MKI data, after the two SceUmdKeyRecHdr records): one key, then the (id, key) entries */
typedef struct {
    union {
        s64 id;
        UmdLbaKey idWords;
    };
    u8 key[0x10];
} SceUmdDiscKeyEnt;

typedef struct {
    u8 key[0x10];
    SceUmdDiscKeyEnt ent[1];
} SceUmdDiscKeyTbl;

typedef struct UmdQItem {
    s32 unk0;
    s32 unk4;
    struct UmdQItem *next;
} UmdQItem;

typedef struct {
    s32 count;
    s32 unk4;
    s32 unk8;
    UmdQItem *head;
    UmdQItem *tail;
} UmdQueue;

struct Unk_func_0000888C_0 {
    u8 pad0[0x18];
    struct Unk_func_0000888C_temp_v0 *unk18;
};

struct Unk_func_0000888C_temp_v0 {
    u8 pad0[0xC];
    s8 *unkC;
};

struct Unk_func_00008958_0 {
    u8 pad0[0x18];
    struct Unk_func_00008958_temp_v0 *unk18;
};

struct Unk_func_00008958_1 {
    u16 unk0;
    u16 unk2;
    u8 pad4[0x2];
    u8 unk6;
};

struct Unk_func_00008958_temp_v0 {
    u8 pad0[0xC];
    s8 *unkC;
};

struct Unk_func_00008CA0_0 {
    u8 pad0[0x18];
    struct Unk_func_00008CA0_temp_v0 *unk18;
};

struct Unk_func_00008CA0_1 {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
};

struct Unk_func_00008CA0_temp_v0 {
    u8 pad0[0xC];
    s8 *unkC;
};

struct Unk_func_00008D8C_0 {
    u8 pad0[0x18];
    struct Unk_func_00008D8C_temp_v0 *unk18;
};

struct Unk_func_00008D8C_1 {
    u8 unk0;
    u8 pad1[0x1];
    u16 unk2;
};

struct Unk_func_00008D8C_temp_v0 {
    u8 pad0[0xC];
    s8 *unkC;
};

extern u32 D_0000E900[];
extern s32 D_0000E940;
extern s32 D_0000E950;
extern SceUID D_0000E960;
extern SceUID D_0000E970;
extern SceUID D_0000E980;
extern SceUmdDrive D_0000E9C0[2];
extern UmdManDiscInfo D_0000EA80;
extern s32 D_0000EB00;
extern s32 D_0000EB10;
extern s32 D_0000EB20;
extern s32 D_0000EB30;
extern s32 D_0000EB50;
extern s32 D_0000EB60;
extern s32 D_0000EB70;
extern s32 D_0000EB80;
extern s32 D_0000EB90;
extern s32 D_0000EBA0;
extern M2C_UNK D_0000EBF0;
extern s32 D_0000EC10;
extern M2C_UNK D_0000EC20;
extern M2C_UNK D_0000EC30;
extern s32 D_0000EC40;
extern u8 D_0000EC80[];
extern char D_0000F554[]; /* "umdman: " */
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FB10[]; /* "%sERROR: %s: cmd=%x\n" */
extern char D_0000FB28[]; /* "umdman: " */
#endif
extern u32 D_0000FC80[5];
extern SceUmdBlock256 D_0000FCC0;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern u8 D_0000FD5C[];
#endif
extern s32 D_0000FDB0;
extern s32 D_0000FDC0;
extern s32 D_0000FE00;
extern s32 D_0000FE10;
extern s32 D_0000FF50;
extern s32 D_0000FF9C;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0000FFE8; /* "%sERROR: %s: sceGpioSetPortMode(%x)\n" */
extern s32 D_0001002C; /* "%sERROR: %s: sceGpioSetIntrMode(%x)\n" */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000100BC[]; /* "_sceUmdManEnableLeptonAliveIntr" */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_000100DC;
#endif
extern s32 D_00010128;
extern s32 D_00010140;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00010288; /* "umdman: " */
extern s32 D_00010294; /* "%sERROR: %s: cannot create thread for DVD: 0x%x\n" */
extern s32 D_000102C8; /* function name */
#endif
extern s32 D_000109C0;
extern s32 D_00010AC0;
extern s32 D_00010B80;
extern s32 D_00010C00;
extern const SceUmdCmdInfo D_00010C90[];
extern const SceUmdCmdInfo D_00010D68[];
extern s32 D_00011014;
extern s32 D_000110A0;
extern M2C_UNK D_000110B4;
extern s32 D_00011114;
extern M2C_UNK D_00011254;
#if FW_VERSION == 201
extern M2C_UNK D_00011478;
#endif
#if FW_VERSION == 201
extern s8 D_00011490;
#endif
extern M2C_UNK D_00011A80;
#if FW_VERSION == 201
extern s32 D_00011ACC;
#endif
extern s32 D_00011B0C;
extern s32 D_00011B40;
extern s32 D_00011B44;
extern s32 D_00011B48;
extern s32 D_00012BDC;
extern s32 D_00012BE0;
extern s32 D_00012C00;
extern s32 D_00012C10;
extern M2C_UNK D_00012C20;
extern M2C_UNK D_00012C40;
extern M2C_UNK D_00012C80;
extern u32 D_00012CC0[];
extern s32 D_00012CD0;
extern s32 D_00012CD4;
extern SceUmdKeyRecHdr D_00012D00[]; /* the MKI data: [0] holds the format version, a SceUmdDiscKeyTbl follows [1] */
#if FW_VERSION >= 102 && FW_VERSION < 150
extern s32 D_000131A0;
extern s32 D_000131B0;
extern s32 D_000131C0;
#endif
extern s32 D_00013280;
extern s32 D_00013390;
extern s32 D_000179A0;
extern M2C_UNK D_0001874C;
extern s32 D_0001878C;
extern s32 D_000187C0;
extern s32 D_000187C8;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SceUmdDrive D_000187CC;
#endif
extern s32 D_000188D0;
extern M2C_UNK D_00018940;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern UmdInquiryId D_00019940;
#else
extern M2C_UNK D_00019940;
#endif
extern s32 D_00019A78;
extern UmdCbSlot D_00019AB0;
extern s32 D_00019ABC;
extern UmdManDiscInfo D_00019AC0;
extern s32 D_00019B38;
extern s32 D_00019B3C;
extern s32 D_00019B40;
extern s32 (*D_00019B44)(s32);
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019B48;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019B4C;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019B50;
#endif
#if FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
extern s32 D_00019B54;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019B58;
#endif
extern s32 D_00019B5C;
extern s32 D_00019B60;
#if FW_VERSION == 152
extern s32 D_0001A47C;
#endif
extern s32 D_00019B64;
extern s32 *D_00019B70;
extern s32 D_00019C50;
#if FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
extern s32 D_00019C54;
#endif
#if FW_VERSION == 150 || FW_VERSION == 151
extern s32 D_00019C58;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019C5C;
#endif
#if FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
extern s32 D_00019C60;
#endif
extern s32 D_00019C64;
extern s32 D_00019C6C;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019C70;
#endif
extern s32 D_00019C74;
#if FW_VERSION == 152
extern s32 D_0001A45C;
#endif
extern SceUmdDevKeyTbl D_0001AD8C;
extern s32 D_0001ADF0;
extern s32 D_0001AE1C;
extern s32 D_0001AF24;
extern M2C_UNK D_0001BD00;
extern M2C_UNK D_0001BD38;
extern s32 D_0001BE38;
extern s32 D_0001BE68;
extern s32 D_0001BE6C;
extern s32 D_0001BE90;
extern UmdManDiscInfo D_0001BE94;
extern s32 D_0001BF14;
extern s32 D_0001BF18;
extern s32 D_0001BF1C;
extern s32 D_0001BF24;
extern s32 D_0001BF28;
extern s32 D_0001BF2C;
extern s32 D_0001BF30;
extern s32 D_0001BF3C;
extern s32 D_0001BF40;
extern s32 D_0001BF48;
extern s32 *D_0001BF54;
extern s32 D_0001C034;
extern s32 D_0001C048;
extern s32 D_0001C050;
extern s32 D_0001C058;
extern s32 D_0001C05C;

#if FW_VERSION == 150
M2C_UNK D_00010174();
#endif
s32 Kprintf(const char *fmt, ...);
M2C_UNK LoadExecForKernel_11412288(s32 (*)());
s32 func_000008D0(void);
void func_00000968(s32 arg0, s32 arg1);
s32 func_000016C0(SceUmdDrive *drive);
s32 func_00001968(void);
void func_000019DC(s32 arg0);
s32 func_00001A44(void);
s32 func_00001B54(void);
void func_00001B6C(s32 error);
void func_00001BD8(s32 arg0);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001BE4(void);
#else
void func_00001BE4(s32 arg0);
#endif
void func_00001C40(s32 arg0);
s32 func_00001C64(void);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001CAC(void);
#endif
void func_00001CF8(s32 arg0);
s32 func_00001D7C(void);
void func_00001D94(s32 arg0);
s32 func_00001DF4(void);
void func_00001E00(s32 arg0);
s32 func_00001E18(void);
void func_00001E24(s32 arg0);
s32 func_00001E94(void);
void func_00001EC0(void);
u32 func_00001FD0(s32 cmd);
s32 func_0000211C(SceUmdDrive *drive, SceUmdModeParam *param);
s32 func_000021F0(SceUmdDrive *drive, u32 size);
s32 func_0000222C(void);
s32 func_000022A8(SceUmdDrive *drive, u32 size);
s32 func_00002358(SceUmdDrive *drive, SceUmdModeParam *param);
s32 func_00002364(SceUmdDrive *drive, u32 size);
s32 func_00002418(SceUmdDrive *drive, u8 *param);
s32 func_0000242C(SceUmdDrive *drive, u32 size);
s32 func_000024E4(SceUmdDrive *drive, u32 size);
s32 func_000024E8(SceUmdDrive *drive, u16 *param);
s32 func_00002550(void);
void func_0000255C(s32 arg0);
void func_00002568(s32 arg0);
s32 func_000025A0(SceUmdDrive *drive, u32 size);
s32 func_000025C4(SceUmdDrive *drive, u16 *param);
s32 func_00002654(SceUmdDrive *drive, u8 *param);
s32 func_00002670(void);
s32 func_0000269C(SceUmdDrive *drive, u16 *param);
s32 func_00002714(void);
s32 func_00002720(void);
s32 func_00002724(SceUmdDrive *drive, u16 *param);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000272C(s32 v); /* 1.50: a setter under this name */
#else
s32 func_0000272C(void);
#endif
s32 func_00002738(void);
s32 func_00002744(void);
s32 func_00002750(void);
s32 func_00002770(SceUmdDrive *drive, SceUmdModeParam *param);
s32 func_00002774(void);
void func_0000279C(void);
s32 func_000027F4(void);
s32 func_00002800(SceUmdDrive *drive, u16 *param);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002848(s32 cmd, SceUmdDrive *drive, void *param);
#else
void func_00002848(void);
#endif
s32 func_000028D8(SceUmdDrive *drive, u16 *param);
s32 func_000029AC(SceUmdDrive *drive, SceUmdModeParam *param);
s32 func_00002AC4(s32 op, SceUmdDrive *drive);
s32 func_00002BC4(void);
s32 func_00002D00(s32 op, SceUmdDrive *drive);
void func_00002DF4(SceUmdDrive *drive);
void func_00003188(void) __attribute__((noreturn));
void func_00004EC8(s32 id, s32 *stat);
s32 func_00004EFC(s32 id, s32 stat);
s32 func_00005024(SceUmdDrive *drive);
s32 func_00005050(SceUmdDrive *drive, s32 ret);
s32 func_0000530C(SceUmdDrive *drive);
s32 func_00005338(SceUmdDrive *drive, s32 ret);
s32 func_00005358(s32 cmd, SceUmdDrive *drive);

#if FW_VERSION < 201
/* argument of command 0xBB (SET CD SPEED) */
typedef struct {
    u8 rotation; /* bit 0 */
    u8 control; /* 2 bits */
    u16 readSpeed;
    u16 writeSpeed;
} SceUmdSetSpeedParam;
#endif

#if FW_VERSION < 201
typedef struct {
    u8 *p0;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    u8 *p4;
    u8 *p5;
    u32 len0;
    u32 len1;
    u32 len2;
    u32 len3;
    u32 len4;
    u32 len5;
} SceUmdKeyPair;
#endif



#if FW_VERSION < 201
/* end of the 1.52 key records: the last 0x10 bytes used as key data, then the number of sectors they cover */
typedef struct {
    u8 key[0x10];
    u32 numSectors;
} SceUmdKeyRecTail;

/* SET CD SPEED parameters */
typedef struct {
    u8 unk0;
    u8 unk1;
    u16 readSpeed;
    u16 writeSpeed;
} SceUmdCdSpeedParam;

/* SET ACCESS LIMIT parameters */
typedef struct {
    u32 limit;
    u16 unk4;
    u8 unk6;
    u8 unk7;
} SceUmdAccessLimitParam;


/* SceUmdDevKeyTbl.keys: the ids, 0x10 bytes, then one 0x10-byte key per id */
typedef struct {
    u8 unk0[8];
    s64 ids[1];
} SceUmdDevKeyIds;
#endif

typedef struct SceUmdRead10Param {
    u64 lba;
    u16 sectors;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
} SceUmdRead10Param;

/* Command block of sceUmdExecAllocateFromReadCmd (layer/track path selector in unk6). */
typedef struct SceUmdAllocParam {
    u32 unk0;
    u16 unk4;
    u8 unk6;
    u8 unk7;
} SceUmdAllocParam;

s32 func_000054FC(s32 cmd, SceUmdDrive *drive, SceUmdRead10Param *param);
s32 func_0000567C(s32 cmd, SceUmdDrive *drive);
s32 func_000057C0(void);
s32 func_00005828(u32 size);
s32 func_000058D8(void);
s32 func_0000590C(u32 *out);
s32 func_0000599C(s32 n);
s32 func_00005B6C(s32 n, void *reply, s32 a2);
u32 func_00005BD0(void);
s32 func_00005CBC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
s32 func_00005CE4(s32 n);
s32 func_00005EAC(s32 n, void *reply, s32 a2);
void func_00005F0C(u32 *out);
s32 func_00005F2C(s32 n, s32 size, void *buf);
s32 func_0000625C(s32 n, s32 size, void *buf);
s32 func_00006CE0(void);
M2C_UNK *func_00006D30(void);
M2C_UNK *func_00006D3C(void);
s32 func_00006D48(void);
s32 func_00006D50(void);
s32 func_00006D58(void);
M2C_UNK *func_00006D60(void);
M2C_UNK *func_00006D6C(void);
void func_00007148(s32 arg0);
s32 func_00007184(void);
s32 func_000072E0(void);
void func_00007328(s32 flags);
s32 func_000073D4(s32 unused, s32 *arg);
s32 func_00007480(void);
s32 func_00007660(void);
s32 func_000076B4(void);
void func_000076C0(s32 arg0);
s32 func_00007954(void);
s32 func_000079A4(void);
SceUmdDevKeyTbl *func_000079B8(void);
void func_000079C4(u32 v);
s32 func_000079E0(u32 *out);
u32 func_00007A0C(void);
u32 func_00007A1C(void);
s32 func_00007A30(s32, s32);
void func_00007AF0(u32 v);
void func_00007B10(u32 mask);
s32 func_00007B34(void);
s32 func_00007B48(void);
s32 func_00007B94(void);
void func_00007BC8(u32 *src, u32 size);
s32 func_00007BC8_v152(void);
void func_00007BD4(s32 size);
s32 func_00007BE8(void);
void func_00007C08(s32 arg0, s32 arg1);
M2C_UNK *func_00007C24(void);
M2C_UNK *func_00007C30(void);
void func_00007C30_v100(s32 id, s32 *stat);
void func_00007C3C(u32 v);
void func_00007C5C(void);
s32 func_00007C78(void);
void func_00007CA8(void);
s32 func_00007CA8_v100(s32 id, s32 stat);
#if FW_VERSION == 152
s32 func_00007CD0(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3);
#else
void func_00007CD0(void);
#endif
s32 func_00007E38(s32 a, s32 b);
s32 func_00007F24(u32 *stat, u32 *out);
s32 func_000080B8(s32 ptr);
s32 func_000081EC(void *buf);
s32 func_00008274(s32 arg0);
s32 func_00008284(); /* 1.00: (s32, s32 *) callback */
s32 func_000082AC(void);
s32 func_000082D4(void);
s32 func_000082FC(void);
s32 func_00008324(void);
s32 func_0000834C(void);
s32 func_00008374(SceUmdDiscKeyTbl *tbl, s32 n, s32 a, s32 b);
struct UmdManBuf8410;
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008410(s32 cmd, SceUmdSpkParam *spk);
#else
s32 func_00008410(s32 n, struct UmdManBuf8410 *buf);
#endif
#if FW_VERSION < 150
s32 func_000084A0(); /* (UmdLbaKey, UmdLbaKey), but func_00008374 passes the second key as two ints: the old-style declaration hides the mismatch, reproduces the original source */
#else
s32 func_000084A0(UmdLbaKey entry, s32 arg2, s32 arg3);
#endif
s32 func_000087C4(u32 *out);
s32 func_0000888C(SceUmdDrive *drive, u8 *param);
s32 func_00008958(SceUmdDrive *drive, SceUmdCmdParam7 *param);
s32 func_00008CA0(SceUmdDrive *drive, SceUmdCmdParam7 *param);
s32 func_00008D08(void);
s32 func_00008D8C(SceUmdDrive *drive, SceUmdCmdParam4 *param);
M2C_UNK *func_00008E58(void);
s32 func_00008EC4(void);
M2C_UNK *func_00008FE8(void);
s32 func_00009018(u32 a0, SceUmdSpkParam *param);
M2C_UNK *func_000090AC(void);
s32 func_000090CC(SceUmdDrive *drive);
s32 func_00009138(u32 a0, SceUmdSpkParam *param);
s32 func_000091F8(SceUmdSpkParam *param);
M2C_UNK *func_0000995C(void);
s32 func_00009968(void);
#if FW_VERSION < 150
#endif
#if FW_VERSION < 150
s32 func_00008F0C(s32 *p);
s32 func_00006250(s32 *p);
#endif
#if FW_VERSION < 201
s32 func_00009970(void *param);
s32 func_00009978(s32 a1, void *param);
#else
s32 func_00009970(void);
s32 func_00009978(void);
#endif
M2C_UNK *func_00009980(void);
M2C_UNK *func_0000998C(void);
void func_00009B70(u32 mask);
s32 func_00009C3C(void);
void func_00009C78(s32 arg0);
void func_00009CA8(void);
s32 func_00009CAC(void);
s32 func_00009D24(void);
void func_00009F10(s32 arg0);
s32 func_00009F58(void);
s32 func_00009FC4(void);
s32 func_00009FE8(void);
s32 func_00009FF4(s32 type, u32 a, u32 b, u32 c, u32 d, u8 *out);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000A024();
#endif
s32 func_0000A084(void);
s32 func_0000A0B4(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3);
s32 func_0000A190(s32 intrNo, s32 arg, s32 arg2);
#if FW_VERSION == 201
s32 func_0000A28C(void);
#endif
void func_0000A2B8(s32 stat, s32 out);
s32 func_0000A2EC(void);
s32 func_0000A30C(void);
void func_0000A33C(void);
s32 func_0000A344(void);
s32 func_0000A358();
void func_0000A364(void);
s32 func_0000A364_v150(void);
s32 func_0000A484(void);
s32 func_0000A574(void);
s32 func_0000A5BC(void);
s32 func_0000A604(void);
s32 func_0000A630(s32 n, s32 a);
void func_0000A64C(void);
s32 func_0000A654(void);
s32 func_0000A6CC(void);
void func_0000A6E4(s32 arg0);
#if FW_VERSION < 201
void func_0000A760(u32 flag);
#else
void func_0000A760(void);
#endif
s32 func_0000A7AC(void);
s32 func_0000A7EC(void);
void func_0000A800(s32 arg0);
s32 func_0000A838(void);
s32 func_0000A890(void);
s32 func_0000A8D8(void);
s32 func_0000A8DC(void);
s32 func_0000A918(s32 ok);
s32 func_0000A920(void);
s32 func_0000A924(void);
s32 func_0000A92C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000A96C(void);
void func_0000AAC8(void);
s32 func_0000AB38(void);
#if FW_VERSION == 150
s32 func_0000AC10(void);
#endif
void func_0000AC20(s32 arg0);
s32 func_0000AD24(s32 intrNo, s32 *arg, s32 arg2);
void func_0000AD5C(u32 flag);
void func_0000AD78(void);
s32 func_0000ADBC(void);
s32 func_0000ADF0(s32 intr, s32 *arg, s32 arg2);
void func_0000AEA4(s32 arg0);
void func_0000AF0C(u32 arg0);
s32 func_0000AF24(SceUmdDrive *drive, u8 *param);
s32 func_0000AF38(void);
s32 func_0000AF50(void);
s32 func_0000AFF0(SceUmdDrive *drive, SceUmdCmdParam7 *param);
void func_0000B0E0(void);
s32 func_0000B2A0(void);
u32 func_0000B2FC(void *common);
s32 func_0000B308(SceUmdDrive *drive, SceUmdCmdParam7 *param);
u32 func_0000B330(void *common);
s32 func_0000B344(void);
s32 func_0000B378(s32, s32, s32);
s32 func_0000B3F4(SceUmdDrive *drive, SceUmdCmdParam4 *param);
s32 func_0000B5A4(const SceUmdBlock256 *src);
s32 func_0000B620(s32 unused);
M2C_UNK *func_0000B634(void);
void func_0000BA08(s32 arg0);
s32 func_0000BA3C(void);
void func_0000BA48(s32 arg0);
#if FW_VERSION < 201
s32 func_0000BBC8(void);
#else
void func_0000BBC8(void);
#endif
#if FW_VERSION < 201
typedef struct {
    u16 len;
    u8 unk2;
    u8 unk3;
    u8 pad4[12];
} SceUmdEventCmd;

typedef struct {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 pad7[9];
} SceUmdMkiParam;
#endif
#if FW_VERSION < 150
extern s32 D_0000D880;
extern s32 D_0000EA40;
extern s32 D_0000EA50;
s32 func_00001D04(u32, s32);

s32 func_00001E70(s32);
s32 sceUmdManGetDiscInfo(s32 *);
s32 sceUmdManInsertEjectMedia(s32);
s32 sceUmdManRandTranslationReply(SceUmdDrive *drive, s32 a1, void *a2);
#endif
void func_0000BCE8(s32 arg0);
s32 func_0000BCF4(void);
s32 func_0000BF5C(void);
void func_0000BFD0(s32 arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000BFF0(u32 flag);
#else
s32 func_0000BFF0(void);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000C000();
#endif
s32 func_0000C004(void);
void func_0000C010(s32 arg0);
s32 func_0000C01C(void);
void func_0000C06C(s32 arg0);
void func_0000C118(s32 alarm);
s32 func_0000C174(u32 usec);
s32 func_0000C1B8(void);
void func_0000C270(void);
void func_0000C2A8(s32 bits);
void func_0000C2BC(s32 arg0);
s32 func_0000C2C8(void);
void func_0000C31C(void);
void func_0000C350(void);
void func_0000C370(void);
void func_0000C390(void);
#if FW_VERSION == 150 || FW_VERSION == 151
void func_0000C3DC(void);
#endif
s32 func_0000C424(s32 intr, s32 *arg, s32 arg2);
s32 func_0000C478(void);
#if FW_VERSION == 152
void func_0000CA2C(void);
#endif
s32 func_0000CADC(void);
void func_0000CAE8(s32 arg0);
s32 func_0000CD24(void);
s32 func_0000D2D0(void);
void func_0000D2DC(s32 arg0);
#if FW_VERSION >= 150
s32 func_0000D2E8(void);
#endif
s32 func_0000DEF8(s32, void *, void *);
s32 func_0000E0AC(void);
void func_0000E0B8(s32 arg0);
s32 func_0000E0C4(void);
#if FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
s32 func_0000E2D4(void);
#endif
void func_0000E428(void);
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E430(UmdQueue *q, UmdQItem *item);
#endif
s32 func_0000E9D0(s32, s32);
void func_0000EA44(void);
void func_0000EAA0(void);
void func_0000F020(s32 arg0);
void func_0000F4F8(void);
void func_0000FB08(void);
s32 func_0000FB38(void);
void func_0000FB64(void);
s32 func_0000FBE4(void);
s32 func_0000FD1C(void);
void func_0000FD4C(s32 arg0);
s32 func_0000FD80(void);
s32 memcmp(const void *a, const void *b, u32 n);
s32 module_reboot_before(void);
static inline u32 pspGetGp(void) {
    u32 gp;
    asm volatile("move %0, $gp" : "=r"(gp));
    return gp;
}
static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}
s32 sceAtaAccessDataPort(SceAtaDrive *drive, u32 timeout, s32 mode, u32 size);
void sceAtaAhbEnableIntr(u32 mask);
s32 sceAtaCheckPacketCmdComplete(SceAtaDrive *drive, s32 a1);
void sceAtaClearIntrStateFlag();
M2C_UNK sceAtaDoSoftResetBit();
s32 sceAtaExecPacketCmd(SceAtaDrive *drive, s32 a1, u32 byteLimit, s32 a3, s32 a4, s32 cmd, void *param);
SceAtaDrive *sceAtaGetAtaDrive(s32 id);
u32 sceAtaGetByteLimitCount(u32 size);
s32 sceAtaGetIntrFlag(void);
u32 sceAtaGetIntrStateFlag(void);
s32 sceAtaIsDvdDrive();
s32 sceAtaIsNormalDriveStat(s32 id);
M2C_UNK sceAtaIsUmdDrive();
void sceAtaSetIntrStateFlag(u32 flag);
M2C_UNK sceAtaWaitBusBusyIE();
s32 sceAta_driver_76C0923D(u32 *stat);
void sceAta_driver_B5982381(void);
M2C_UNK sceAta_driver_BE07B3A7();
s32 sceAta_driver_E3E1EED7(s32 a);
void sceClockgenLeptonClkDisable();
s32 sceClockgenLeptonClkEnable();
u32 sceGpioPortRead();
M2C_UNK sceGpioSetIntrMode(M2C_UNK, M2C_UNK);
s32 sceGpioSetPortMode(M2C_UNK, M2C_UNK);
s32 sceIdStorageLookup(u16 key, u32 offset, void *buf, u32 len);
s32 sceKernelAllocateFpl(s32, void *, void *);
s32 sceKernelCancelAlarm(s32);
s32 sceKernelCancelMutex(s32, s32, void *);
s32 sceKernelChangeThreadPriority(SceUID thid, s32 prio);
s32 sceKernelClearEventFlag(s32, u32);
#if FW_VERSION < 150
s32 sceKernelCpuResumeIntr(s32);
#else
void sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCpuSuspendIntr(void);
void sceKernelDcacheWritebackRange(const void *p, u32 size);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelDeleteThread(s32);
s32 sceKernelDipswAll();
#if FW_VERSION < 150
s32 sceKernelDisableIntr(M2C_UNK);
#else
void sceKernelDisableIntr(M2C_UNK);
#endif
M2C_UNK sceKernelDisableSubIntr(M2C_UNK, M2C_UNK);
s32 sceKernelEnableIntr(s32 intno);
s32 sceKernelEnableSubIntr(M2C_UNK, M2C_UNK);
s32 sceKernelGetThreadId(void);
s32 sceKernelLockMutex(s32, s32, void *);
s32 sceKernelPollSema(s32, s32);
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, void *arg, void *opt);
M2C_UNK sceKernelRegisterSubIntrHandler(M2C_UNK, M2C_UNK, s32 (*)(), M2C_UNK);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
s32 sceKernelReleaseSubIntrHandler(M2C_UNK, M2C_UNK);
s32 sceKernelSetAlarm(u32, s32, void *);
s32 sceKernelSetAllowReplaceUmd(u32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelTerminateDeleteThread(s32);
s32 sceKernelTerminateThread(s32);
s32 sceKernelTryLockMutex(s32, s32);
s32 sceKernelUnlockMutex(s32, s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceSTimerAlloc(void);
M2C_UNK sceSTimerFree(s32);
M2C_UNK sceSTimerResetCount(s32);
M2C_UNK sceSTimerSetHandler(s32, s32, M2C_UNK *, M2C_UNK);
s32 sceSTimerSetPrscl(s32 id, s32 num, s32 den);
M2C_UNK sceSTimerStartCount(s32);
M2C_UNK sceSTimerStopCount(s32);
s32 sceSysconCtrlLeptonPower(M2C_UNK);
s32 sceSysconResetDevice(M2C_UNK, M2C_UNK);
M2C_UNK sceUmdAssertLeptonWakeup();
s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf);
s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf);
s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf);
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf);
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf);
s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf);
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf);
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf);
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent);
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf);
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *buf);
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf);
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size);
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk);
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param);
s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length);
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param);
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf);
s32 sceUmdGetDriveStatus(void);
s32 sceUmdManAbort(void);
#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000001C8(void);
#endif
s32 sceUmdManCancelAlarm(s32 alarm);
s32 sceUmdManDVDDriveStart(void);
void sceUmdManDeleteStateManThread(void);
s32 sceUmdManDriveStop(void);
s32 sceUmdManGetBootFrom(void);
s32 sceUmdManGetCommandTimerFlag(void);
s32 sceUmdManGetDriveMode(void);
s32 sceUmdManGetErrorStatus(void);
s32 sceUmdManGetFmtVersion(void);
s32 sceUmdManGetInquiry(SceUmdDrive *drive, u8 len, void *buf);
u32 sceUmdManGetIntrStateFlag(void);
void sceUmdManGetMediaFormat(void);
s32 sceUmdManGetPower(); /* 1.03 module_reboot_before passes 0 */
s32 sceUmdManGetPowerOnOffStat(void);
s32 sceUmdManGetProcessingTaskId(void);
s32 sceUmdManGetQueueingTask(void);
s32 sceUmdManGetReadyFlag(void);
UmdManDiscInfo *sceUmdManGetUmdDiscInfo(void);
SceUmdDrive *sceUmdManGetUmdDrive(s32 id);
s32 sceUmdManGetXferStat(void);
s32 sceUmdManGpioIntrStart(void);
void sceUmdManGpioIntrStop(void);
void sceUmdManIsDvdDrive(void);
void sceUmdManIsUmdDrive(void);
#if FW_VERSION < 150 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceUmdManLPNAssertWakeup(void);
#else
void sceUmdManLPNAssertWakeup(void);
#endif
s32 sceUmdManLPNCreateCmd(s32 cmd, SceUmdDrive *drive, void *param);
u32 *sceUmdManLPNGetVersion(void);
#if FW_VERSION < 150 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceUmdManLPNNegateWakeup(void);
#else
void sceUmdManLPNNegateWakeup(void);
#endif
s32 sceUmdManLPNReadAlive(void);
s32 sceUmdManLeptonAliveOnOff(void);
s32 sceUmdManLeptonReset(void);
void sceUmdManPollSema(void);
s32 sceUmdManPowerOnOff(s32 a, s32 b);
s32 sceUmdManProbeRemainIcache(SceUmdDrive *drive);
s32 sceUmdManReset(void);
s32 sceUmdManSPKAuthentication(void);
s32 sceUmdManSPKCheckAuth(void);
void sceUmdManSPKDisableIntr(u32 mask);
void sceUmdManSPKEnableIntr(u32 mask);
s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2);
SceUmdKeyRecHdr *sceUmdManSPKGetMKI(void);
void sceUmdManSPKInitConfiguration(void);
s32 sceUmdManSPKRestart(s32);
s32 sceUmdManSPKSetupCmd(s32 n, s32 size, void *buf);
s32 sceUmdManSPKStartCmd(s32 cmd);
s32 sceUmdManSPKStartStep0(void);
s32 sceUmdManSPKStartStep1(void);
s32 sceUmdManSPKStartStep2(void);
s32 sceUmdManSPKStartStep3(void);
s32 sceUmdManSPKStartStep5(void);
s32 sceUmdManSPKStopCmd(void);
s32 sceUmdManSetAlarm(u32 usec);
void sceUmdManSetCommandTimer(s32 count);
void sceUmdManSetPowerOnOffStat(s32 arg0);
void sceUmdManSignalSema(void);
void sceUmdManSoftReset(void);
void sceUmdManStartCommandTimer(void);
void sceUmdManStopCommandTimer(void);
s32 sceUmdManSyncState(void);
s32 sceUmdManTaskIsInQueue(s32 mask);
s32 sceUmdManTerm(void);
s32 sceUmdManUMDDrivePostStart(void);
s32 sceUmdManUMDDrivePreStart(void);
s32 sceUmdManUMDDriveStart(void);
s32 sceUmdManUnRegisterImposeCallBack(void);
s32 sceUmdManValidateUMD(s32 unused, s32 *param);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManWaitSema(void);
#else
void sceUmdManWaitSema(void);
#endif
s32 sceUmdMan_driver_0BDD5754(void);
s32 sceUmdMan_driver_1CB85F05(void);
void sceUmdMan_driver_1DA9276A(void);
void sceUmdMan_driver_43255AD6(s32 error);
void sceUmdMan_driver_528503B3(void);
void sceUmdMan_driver_5FB669CE(s32 arg0);
s32 sceUmdMan_driver_65D0DEC6(void);
void sceUmdMan_driver_7E2A680C(s32 arg0);
s32 sceUmdMan_driver_815AA6D3(); /* 1.00/1.02: (drive), 1.03: (drive, ret) */
s32 sceUmdMan_driver_85AEA6C5(void);
void sceUmdMan_driver_A869CAB3(void);
s32 sceUmdMan_driver_C634697D(void);
s32 sceUmdMan_driver_F6BE91FC(s32 prio);
M2C_UNK sceUmdNegateLeptonWakeup();
M2C_UNK sceUmdRegisterReplaceCallBack(void (*)(s32));
s32 sceUmd_0F7E578A();
s32 sceUmd_3CE40626(void);

#if FW_VERSION < 150
typedef struct {
    u8 flags;
    u8 page;
    u8 pad2[2];
    u16 len;
    u8 pad6[10];
} SceUmdModCmd;

/* AHB bridge setup kept by the ata module */
typedef struct {
    s32 mode;    /* 0x00 */
    s32 pio;     /* 0x04 */
    s32 dma;     /* 0x08: 0x20 MDMA, 0x40 UDMA, & 7 = DMA mode */
    s32 pioCtl;  /* 0x0C */
    s32 ahb0;    /* 0x10: sceAtaAhbSetAHBCtl args */
    s32 ahb1;
    s32 ahb2;
} SceAtaAhbBlock;
SceAtaAhbBlock *sceAtaAhbGetAtaBlock(void);

extern s32 D_0000EB40;
void func_000053F0(s32 cmd, SceUmdSpkParam *spk, u8 *a, s32 size, u8 *b, u8 *c, s32 mode);
s32 sceAtaCheckXferReady(s32 driveId, s32 a1, s32 a2);
typedef struct UmdManBuf8410 {
    void *p0;
    void *p1;
    void *p2;
    void *p3;
    s32 count;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} UmdManBuf8410;

void sceAta_driver_F61EAFC0(void);
void func_00009998(s64 arg);


s32 func_000092A4(SceUmdKeyRecHdr *hdr, SceUmdDevKeyTbl *dev, SceUmdKeyPair *out);
#endif

/* these return nothing in the modules that define them (ata, gpio, umd); an implicit int return
   would keep $v0 busy behind the calls and change the register choice of the callers */
void sceAtaAhbSetAtaBlock();
void sceAtaClearDriveStat();
void sceAtaSetDriveStat();
void sceAtaSetIntrFlag();
void sceAta_driver_4222D6F3();
void sceAta_driver_4D225674();
void sceAta_driver_638EEA14();
void sceGpioPortClear();
void sceGpioPortSet();
void sceUmdClearDriveStatus();
void sceUmdSetDriveStatus();
void sceUmdSetErrorStatus();
void sceUmdUnRegisterActivateCallBack();
void sceUmdUnRegisterActivateDVDCallBack();

/* DMA lists of the first two SPK commands */
typedef struct {
    u32 *addr0[6];              /* 0x00 */
    u32 len0[6];                /* 0x18 */
    u32 *addr1[4];              /* 0x30 */
    u32 len1[4];                /* 0x40 */
} SceUmdManSpkInit;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FC98[]; /* "%sERROR: %s: cmd=%x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FCB0[]; /* "umdman: " */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern UmdQueue D_00019B7C; /* free task items */
#endif

#if FW_VERSION == 152
extern UmdQItem D_0001A394[16]; /* task items */
#endif

#if FW_VERSION == 152
extern s32 D_0001A46C; /* task handler argument */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern UmdQueue D_00019B68; /* queued task items */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern u32 D_00018740[3];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000E894(SceSize args, void *argp);
s32 func_0000C410(s32 prio);
s32 func_0000E3CC(s32 prio);
s32 func_0000EAC4(s32 prio);
#endif

#if FW_VERSION == 152
extern s32 D_0001A344;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000105AC[]; /* "%sERROR: %s: Fatal error: no more free task item\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010414[]; /* "umdman: " */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010420[]; /* "_sceUmdManTaskInit" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010434[]; /* "%sERROR: %s: Cannot create thread : 0x%08x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010460[]; /* "%sERROR: %s: Cannot create semaphore : 0x%08x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010490[]; /* "%sERROR: %s: Cannot crate event flag : 0x%08x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000104C0[]; /* "%sERROR: %s: Need to specify pointer to task handler\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FDBC[]; /* "_sceUmdManIntrInit" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FDD0[]; /* "%sERROR: %s: sceKernelRegisterIntrHandler(%x)\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000FE28[]; /* "%sERROR: %s: _sceUmdManGpioIntrInit(%x)\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0001066C[]; /* "%sERROR: %s: sceKernelCreateEventFlag(SceUmdManMount): 0x%x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00010660[]; /* "umdman: " */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
extern s32 D_00010F50; /* last disc present state, -1: unknown */
extern s32 D_00010F54; /* copy of D_0001878C */
#endif
extern s32 D_00018794; /* last disc present state, -1: unknown */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00018790;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0001024C[]; /* "%sERROR: %s: sceKernelWaitEventFlag(%x)/%x\n" */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000C184(u32 task);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D00C(u32 task);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00019C68;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000DECC(SceSize args, void *argp);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E748(void);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern UmdQItem D_00019B90[16]; /* task item pool */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000B500(s32 arg);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManMediaPresent(s32 unused);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000B39C(s32 state);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManGetDiscInfo(s32 *info);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern M2C_UNK D_0001884C;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000102BC[]; /* "datain_atapicmd" */
#endif

#endif
