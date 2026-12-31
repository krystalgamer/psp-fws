#ifndef UMD9660_DECLS_H
#define UMD9660_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct Umd9660Sub {
    u8 pad0[0xC];
    s32 unkC;
} Umd9660Sub;

typedef struct Umd9660Drive {
    u8 pad0[0x64];
    Umd9660Sub *sub;
} Umd9660Drive;


typedef s64 SceOff;
typedef int SceMode;

/* iofilemgr file descriptor block (first 0x20 bytes) */
typedef struct SceIoIob {
    s32 i_flgs; /* 0x0 */
    s32 i_unit; /* 0x4 */
    void *i_de; /* 0x8 */
    s32 d_type; /* 0xC */
    void *i_private; /* 0x10 */
    void *i_cwd; /* 0x14 */
    SceOff i_fpos; /* 0x18 */
} SceIoIob;

/* sceBLKRegister operations (g_umd9660BlkOps[2], 0x88 bytes) */
typedef struct {
    u32 attr; /* 0x00: 0x80000003 */
    s32 (*open)(void *, void *, s32 *); /* 0x04 */
    s32 (*sync)(void); /* 0x08 */
    void *unkC[0x1D]; /* 0x0C */
    s32 (*close)(void *, void *, s32 *); /* 0x80 */
    void *gp; /* 0x84 */
} SceUmd9660BlkOps;

/* devctl 0x1E180D3 input (0x18 bytes checked) */
typedef struct {
    u32 unk0[3];
    u32 mode; /* 0x0C: < 4 */
    u32 unk10; /* 0x10 */
    u32 unk14; /* 0x14 */
} SceUmd9660ClearCacheArg;

/* copy of the umdman disc info (sceUmdMan_driver_E192C10A() + 0x64); 1.00: 0x24 bytes, 1.02+: 0x28 */
typedef struct {
    u8 unk0; /* 0x0 */
    u8 unk1; /* 0x1 */
    u8 unk2; /* 0x2 */
    u8 unk3; /* 0x3 */
#if FW_VERSION == 100
    u16 unk4; /* 0x4 */
    u16 unk6; /* 0x6 */
#else
    u32 unk4; /* 0x4 */
    u32 unk6; /* 0x8 */
#endif
    u8 unk8[0x10]; /* 0x8 (1.02+: 0xC) */
    u32 maxLbn; /* 0x18 (1.02+: 0x1C) */
    u32 unk1C; /* 0x1C */
    u32 numSectors; /* 0x20 (1.02+: 0x24) */
} SceUmd9660DiscInfo;
#if FW_VERSION == 100
typedef char chk_SceUmd9660DiscInfo[(sizeof(SceUmd9660DiscInfo) == 0x24) ? 1 : -1];
#else
typedef char chk_SceUmd9660DiscInfo[(sizeof(SceUmd9660DiscInfo) == 0x28) ? 1 : -1];
#endif

/* one per unit (g_umd9660Drives[2], 0x864 bytes in 1.00, 0x868 in 1.02-1.52, 0x68 in 2.01+ (no sector buffer)); the sceBLK device data */
typedef struct {
#if FW_VERSION < 201
    u8 sectorBuf[0x800]; /* 0x000 */
#endif
    char name[0x20]; /* 0x800: "umd%01x:" (sceBLKRegister name) */
    SceUID semaId; /* 0x820 */
    s32 unk824; /* 0x824: -1 at init */
    s32 unk828; /* 0x828: 1 at init */
    s32 unk82C; /* 0x82C */
    s32 unk830; /* 0x830 */
    s32 unk834; /* 0x834 */
    s32 openCount; /* 0x838: BLK open count */
#if FW_VERSION < 150
    SceUmd9660DiscInfo disc; /* 0x83C */
#else
    union { /* 0x83C */
        SceUmd9660DiscInfo disc;
        u32 discWords[10];
    };
#endif
    struct SceUmdDrive *umdDrive; /* 0x860 (1.02+: 0x864) */
} SceUmd9660Drive;
typedef char chk_SceUmd9660Drive[(sizeof(SceUmd9660Drive) == ((FW_VERSION == 100) ? 0x864 : (FW_VERSION < 201) ? 0x868 : 0x68)) ? 1 : -1];

/* umd9660_exec_devctl arguments for sceKernelExtendKernelStack */
typedef struct {
    SceIoIob *iob; /* 0x00 */
    s32 cmd; /* 0x04 */
    SceSize inlen; /* 0x08 */
    SceSize outlen; /* 0x0C */
    const char *name; /* 0x10 */
    void *indata; /* 0x14 */
    void *outdata; /* 0x18 */
    SceUmd9660Drive *drive; /* 0x1C */
} SceUmd9660DevctlArgs;

/* open file (g_umd9660Files[maxFiles], 0x60 bytes) */
typedef struct {
    u64 pos; /* 0x00: current sector */
    char devName[0x20]; /* 0x08 */
    char path[0x20]; /* 0x28 */
    s32 state; /* 0x48: 1 = free, 0x80 = allocated */
    s32 mode; /* 0x4C: (flags >> 16) & 0xF */
    u32 numSectors; /* 0x50 */
    u32 size; /* 0x54: numSectors * 0x800 */
    SceIoIob *iob; /* 0x58 */
    SceUmd9660Drive *drive; /* 0x5C */
} SceUmd9660File;
typedef char chk_SceUmd9660File[(sizeof(SceUmd9660File) == 0x60) ? 1 : -1];

/* func_00003370 result (1.00: 0x24 bytes, 1.02+: 0x28 bytes): UMD structure / media info / capacity */
typedef struct {
    u8 unk0; /* 0x00: structure byte 4 & 0xF */
    u8 unk1; /* 0x01: structure byte 4 >> 4 */
    u8 unk2; /* 0x02: (structure byte 6 >> 4) & 1 */
    u8 unk3; /* 0x03: structure byte 7 */
#if FW_VERSION == 100
    u8 pad4[2];
    u16 unk6; /* 0x06: media info */
#else
    u32 unk4; /* 0x04 */
    u32 unk6; /* 0x08: media info */
#endif
    u8 pad8[0x10];
    u32 unk18; /* 0x18 (1.02+: 0x1C): structure word 0x10 */
    u8 pad1C[4];
    u32 unk20; /* 0x20 (1.02+: 0x24): capacity */
} SceUmd9660MediaInfo;

/* g_umd9660Mgr */
typedef struct {
    SceUID semaId; /* 0x00: "SceUmd9660Mgr" */
    u32 unk4; /* 0x04 */
    u32 unk8; /* 0x08 */
    u32 unkC; /* 0x0C */
    u32 unk10; /* 0x10 */
    s32 maxFiles; /* 0x14 */
    SceUID heapId; /* 0x18 */
} SceUmd9660Mgr;

/* devctl 0x1E180C1 input (0x1C bytes checked) */
typedef struct {
    u8 unk0; /* 0x0: nonzero -> flag 4 */
    u8 unk1; /* 0x1: nonzero -> flag 1 */
    u8 pad2[2];
    u32 lbn; /* 0x4 */
    u16 count; /* 0x8 */
} SceUmd9660PrefetchArg;

/* sceUmdExecSetCDSpeedCmd parameter */
typedef struct {
    u8 unk0; /* 0x0 */
    u8 unk1; /* 0x1 */
    u16 readSpeed; /* 0x2 */
    u16 writeSpeed; /* 0x4 */
} SceUmdCdSpeedCmd;

/* sceUmdExecClearCacheInfoCmd parameter */
typedef struct {
    u16 unk0; /* 0x0 */
    u16 unk2; /* 0x2 */
    u16 unk4; /* 0x4 */
    u8 mode; /* 0x6 */
} SceUmdClearCacheCmd;

/* sceUmdGetDiscInfo result */
typedef struct {
    u32 size; /* 0x0 */
    u32 type; /* 0x4 */
    u32 unk8; /* 0x8 */
} SceUmdDiscInfo;

/* umdman drive (sceUmdManGetUmdDrive), only the fields umd9660 touches */
typedef struct SceUmdDrive {
    struct { s8 driveId; u8 pad1[0x7]; u32 unk8; } *ataDrive; /* 0x00 */
    s32 unk4; /* 0x04 */
    u32 unk8; /* 0x08 */
    s32 unkC; /* 0x0C */
    s32 unk10; /* 0x10: 0x10 = UMD, 0x20 = not */
    u8 pad14[0x14];
    union {
        u8 sense[0x18]; /* 0x28: request sense data (0x12 used) */
        struct {
            s32 unk28; /* 0x28 */
            s32 unk2C; /* 0x2C */
            s32 unk30; /* 0x30 */
            s32 unk34; /* 0x34 */
            s32 unk38; /* 0x38 */
            s32 unk3C; /* 0x3C */
        };
    };
} SceUmdDrive;

/* umdman read request (uOFW LbnParams; unk20 from 1.50 on) */
typedef struct {
    u32 unk0;
    u32 cmd;
    u32 lbn;
    u32 lbnSize;
    u32 size;
    u32 byteSizeMiddle;
    u32 byteSizeFirst;
    u32 byteSizeLast;
#if FW_VERSION >= 150
    u32 unk20;
#endif
} SceUmdLbnParam;

/* sceUmdExecPrefetch10Cmd parameter */
typedef struct {
    u64 lbn; /* 0x0 */
    u16 count; /* 0x8 */
    u8 flags; /* 0xA */
    u8 unkB; /* 0xB */
} SceUmdPrefetchCmd;

/* sceUmdExecReadUMDStructureCmd parameter (1.50+) */
typedef struct {
    u64 unk0; /* 0x0 */
    u16 len; /* 0x8 */
    u8 unkA; /* 0xA */
    u8 unkB; /* 0xB */
    u8 unkC; /* 0xC */
    u8 unkD; /* 0xD */
    u8 unkE; /* 0xE */
    u8 unkF; /* 0xF */
} SceUmdReadStructureCmd;

/* sceUmdExecReportCacheCmd parameter */
typedef struct {
    u16 unk0; /* 0x0 */
    u16 unk2; /* 0x2 */
    u16 len; /* 0x4 */
    u8 unk6; /* 0x6 */
} SceUmdReportCacheCmd;

/* per-version constant (assert line numbers) for 1.00, 1.02, 1.03, 1.50/1.51, 1.52 */
#if FW_VERSION == 100
#define UMD9660_V(v100, v102, v103, v150, v152) (v100)
#elif FW_VERSION == 102
#define UMD9660_V(v100, v102, v103, v150, v152) (v102)
#elif FW_VERSION == 103
#define UMD9660_V(v100, v102, v103, v150, v152) (v103)
#elif FW_VERSION < 152
#define UMD9660_V(v100, v102, v103, v150, v152) (v150)
#else
#define UMD9660_V(v100, v102, v103, v150, v152) (v152)
#endif

struct Unk_Unk_func_00003FF0_0_64 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00003FF0_0 {
    u8 pad0[0x64];
    struct Unk_Unk_func_00003FF0_0_64 *unk64;
};

struct Unk_func_00003FFC_0 {
    u8 pad0[0x64];
    s32 unk64;
};

struct Unk_func_00004164_0 {
    u8 pad0[0x64];
    s32 unk64;
};

struct Unk_ret_sceUmdMan_driver_E192C10A {
    u8 pad0[0x64];
    u8 unk64; /* 0x64 */
    u8 unk65; /* 0x65 */
    u8 unk66; /* 0x66 */
    u8 unk67; /* 0x67 */
    u8 unk68; /* 0x68 */
    u32 unk6C; /* 0x6C */
    u32 unk70; /* 0x70 */
    s32 unk74; /* 0x74 */
};

/* DVD-ROM image layout (1.00: 0x74, 1.02+: 0x78; the leading 0x64 bytes are never touched) */
typedef struct {
    u8 pad0[0x64];
    u8 bookType;        /* 0x64: structure byte 0 & 0xF */
    u8 partVersion;     /* 0x65 */
    u8 trackPath;       /* 0x66: 1 = opposite track path */
    u8 density;         /* 0x67 */
#if FW_VERSION == 100
    u8 regions;         /* 0x68 */
    u8 numLayers;       /* 0x69: layers - 1 */
    u8 pad6A[2];
    u32 layer0End;      /* 0x6C */
    u32 lastSector;     /* 0x70 */
#else
    u8 numLayers;       /* 0x68: layers - 1 */
    u8 pad69[3];
    u32 regions;        /* 0x6C */
    u32 layer0End;      /* 0x70 */
    u32 lastSector;     /* 0x74 */
#endif
} SceUmd9660DvdInfo;

extern char D_00005A70[];
extern char D_00005AD0[];
extern char D_00005AF0[];
extern char D_00005AFC[];
extern char D_00005B30[];
extern char D_00005B34[];
extern char D_00005B4C[];
extern char D_00005B60[];
extern char D_00005BF0[];
extern char D_00005C14[];
extern char D_00005C34[];
extern M2C_UNK D_00005C80;
extern M2C_UNK D_00005C88;
extern M2C_UNK D_00005CA0;
extern M2C_UNK D_00005D38;
extern s32 D_00005D80;
extern SceUmd9660Mgr D_00005D90;
extern s32 D_00006318;
extern s32 D_00006CC0;
extern SceUmd9660BlkOps D_00006EC0[2] __attribute__((aligned(64)));
extern SceUmd9660File D_00007000[8];
extern u8 D_000070B0;
extern u8 D_000070B1;
extern u8 D_000070B2;
extern u8 D_000070B3;
extern s32 D_000070B8;
extern s32 D_000070BC;
extern s32 D_000070C0;
extern s32 D_000070CC;
extern s32 D_000070D0;
extern s32 D_000070D4;
extern s32 D_000070D8;
extern s32 D_00007690;
extern s32 D_00007A50;
extern SceUID D_00008310;
extern u8 D_000083A4;
extern u8 D_000083A5;
extern u8 D_000083A6;
extern u8 D_000083A7;
extern SceUmd9660DvdInfo D_00008340;
extern u8 D_000083A8;
extern s32 D_000083AC;
extern s32 D_000083B0;
extern s32 D_000083C0;
extern s32 D_000083D0;
extern s32 D_0000842C;
extern SceUID D_000088D0;
extern s32 D_0000896C;
extern s32 D_00008CA0;
extern s32 D_00008CB0;
extern M2C_UNK func_000036D8;
#if FW_VERSION < 201
extern SceUmd9660Drive g_umd9660Drives[2] __attribute__((aligned(64))); /* cache-line aligned sector buffers */
#else
extern SceUmd9660Drive g_umd9660Drives[2];
#endif
extern u8 *g_umd9660DvdDirBuf;
extern u8 *g_umd9660DvdSectorBuf;

s32 Kprintf(const char *fmt, ...);
s32 dvd_get_controlimg_lbn(const char *name);
s32 func_00000964(s32 arg0);
s32 func_00000984(s32 arg0);
s32 func_000009BC(s32 arg0);
s32 func_00000B34(s32 arg0);
s32 func_00000B48(s32 arg0);
s32 func_000013F4(SceUmd9660DevctlArgs *args);
M2C_UNK *func_000019D0(void);
SceUmd9660Drive *func_000019DC(s32 unit);
s32 func_00001D6C(void);
s32 func_00001D78(void);
s32 func_00001DD0(void);
s32 func_00001DDC(void);
s32 func_00001DE8(void);
s32 func_00001DF4(void);
s32 func_00001E00(void);
s32 func_00001E0C(void);
s32 func_00001E18(void);
s32 func_00001E24(void);
SceOff func_00001E30(SceUmd9660File *file, SceOff ofs, s32 whence);
void func_000022E8(void);
s32 func_000023E4(s32 *arg0, void *arg1, s32 *unit, s32 arg3);
s32 func_00002694(void);
SceUmd9660Mgr *func_000026E4(void);
s32 func_0000271C(s32 unit);
s32 func_00002778(void);
s32 func_0000281C(s32 *list, s32 *count);
SceUmd9660File *func_00002910(SceIoIob *iob);
s32 func_00002974(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param);
s32 func_000029FC(SceUmd9660Drive *drive, void *buf, SceSize size, s32 arg3, SceUmdLbnParam *param);
s32 func_00002AB0(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param);
s32 func_00002BA4(void *a, void *b, void *c, s32 d, u32 e);
s32 func_00002C08();
s32 func_00002CE4();
s32 func_00002F24(void *buf, SceUmdLbnParam *param);
s32 func_00002994(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param);
s32 func_00002E88(void *buf, SceUmdLbnParam *param);
s32 func_00002FCC(SceUmdLbnParam *param, u8 *dst, s32 mode);
s32 func_00003120(SceUmdLbnParam *param, u8 *buf, s32 mode);
s32 func_00003370(SceUmd9660Drive *drive, SceUmd9660MediaInfo *info, u32 size);
s32 func_000036C4();
s32 func_000036D0(s32 arg0);
s32 func_000037AC(SceUmd9660Drive *drive);
s32 func_00003818();
s32 func_000038F0();
s32 func_0000397C();
s32 func_00003A58(void);
s32 func_00003A74();
s32 func_00003AF8();
s32 func_00003BFC(void);
M2C_UNK *func_00003C04(void);
s32 func_00003C80(s32 arg0);
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} SceUmdMechaStat;

s32 func_00003C8C(SceUmd9660Drive *drive, SceUmdMechaStat *out);
s32 func_00003CC8(SceUmd9660Drive *drive, void *buf, SceSize size, SceUmdLbnParam *param);
s32 func_00003D24(s32);
s32 func_00003D28(SceIoIob *iob);
s32 func_00003E54();
s32 func_00003ED0(void *arg0, void *arg1, s32 *unit);
SceUmd9660File *func_00003ED4(void);
SceUmd9660File *func_00003EE0(s32 count, s32 *err);
s32 func_00003F3C(SceUmd9660Drive *drive, s32 arg1, void *buf);
s32 func_00003F70(void);
s32 func_00003F7C(const char *name);
void func_00003FAC(void);
s32 func_00003FC0(SceUmd9660Drive *drive, void *buf, SceUmdLbnParam *param);
void func_00003FD4(void);
s32 func_00003FF0(struct Unk_func_00003FF0_0 *arg0);
s32 func_00003FFC(struct Unk_func_00003FFC_0 *arg0);
s32 func_00004004();
s32 func_00004024(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_00004064(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_000040A4(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_000040C8();
s32 func_000040E4(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_00004124(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_00004148(s32 *arg0);
s32 func_00004164(struct Unk_func_00004164_0 *arg0);
s32 func_0000420C(void);
s32 func_00004250(SceUmdDiscInfo *info);
s32 func_00004264(s32 *arg0);
SceUmd9660File *func_000042A0(s32 num, s32 *err);
s32 func_000042A8(SceUmdDiscInfo *info);
s32 func_00004300(s32);
s32 func_00004308(void);
void func_00004330(void);
s32 func_0000434C(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_00004358(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_0000438C(SceUmdDrive *umd);
s32 func_000043DC(void);
s32 func_000043FC(void);
M2C_UNK *func_00004404(void);
s32 func_000044C0(); /* 1.x: (SceUmd9660Drive *), 2.x: other layout */
s32 func_00004544(void);
s32 func_00004568(void);
void func_000046C4(void);
s32 func_00004ADC(Umd9660Drive *arg0);
s32 func_00004B30(Umd9660Drive *arg0);
s32 func_00004B84(Umd9660Drive *arg0);
s32 func_00004BD8(Umd9660Drive *arg0);
s32 func_00004C2C(Umd9660Drive *arg0, s32 arg1);
s32 func_00004C88(void);
s32 func_00004DDC(void);
void func_00004E14(void);
void func_00004E20(void);
s32 func_00004EE8(SceUmdDrive *umd, u8 *buf, void *buf2);
s32 func_00004FE4(void);
void func_00005334(s32 arg0);
s32 func_00005340(void);
u8 func_00005358(void);
u8 func_00005364(void);
u8 func_00005370(void);
u8 func_0000537C(void);
s32 func_000053B4(void);
s32 func_000053B8(void);
u8 func_000053CC(void);
u8 func_000053D8(void);
u8 func_000053E4(void);
u8 func_000053F0(void);
u32 func_00005420(u32 lbn);
s32 func_00005498(void);
s32 func_00005674(SceUmdDrive *umd, SceUmdCdSpeedCmd *cmd);
s32 func_00005988(s32 unit);
void func_00005B20(s32 arg0);
void func_00005B2C(s32 arg0);
s32 look_ctype_table(s32 c);
void *memcpy(void *dst, const void *src, SceSize n);
void *memset(void *dst, s32 c, SceSize n);
s32 module_start(void);
void sceAtaDisplayReqSense(void *sense);
s32 sceAtaDoSoftResetBit(void);
s32 sceAtaExecSetFeaturesCmd(void *ata, s32 feature, s32 count, s32 driveId, s32 arg4);
s32 sceAtaIsDvdDrive(void);
s32 sceAtaIsUmdDrive(void);
s32 sceAta_driver_BE07B3A7(void *sense);
s32 sceBLKRegister(const char *name, s32 type, s32 unit, void *data, SceUmd9660BlkOps *ops);
s32 sceBLKUnRegister(const char *name, s32 unit);
M2C_UNK sceIoAddDrv(M2C_UNK *);
s32 sceIoDevctl(const char *name, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen);
void *sceKernelAllocHeapMemory(SceUID heap, SceSize size);
void sceKernelAssert(s32 ok, s32 lvl);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
SceUID sceKernelCreateHeap(SceUID part, SceSize size, s32 attr, const char *name);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteHeap(SceUID heap);
s32 sceKernelDeleteSema(SceUID id);
s32 sceKernelDipsw(M2C_UNK);
u32 sceKernelDipswAll(void);
s32 sceKernelExtendKernelStack(s32 size, s32 (*func)(SceUmd9660DevctlArgs *), void *arg);
s32 sceKernelFreeHeapMemory(SceUID heap, void *p);
s32 sceKernelSignalSema(SceUID id, s32 n);
s32 sceKernelWaitSema(SceUID id, s32 n, u32 *timeout);
SceUmd9660Drive *sceUmd9660GetDrive(s32 unit);
s32 sceUmd9660GetUnitNum(const char *name);
s32 sceUmd9660Init(void);
s32 sceUmd9660InvalidateDeviceName(const char *name);
s32 sceUmd9660ReadPvd4DVD(const char *name, SceUmdLbnParam *param);
s32 sceUmd9660ReadRootDir4DVD(const char *name, SceUmdLbnParam *param);
s32 sceUmd9660Term(void);
s32 sceUmd9660_driver_2C6C3F4C(void);
s32 sceUmd9660_driver_3C150E0D(void);
s32 sceUmd9660_driver_44EF600C(void);
s32 sceUmd9660_driver_B23266CA(void);
s32 sceUmd9660_driver_C7CD9CE8(void);
s32 sceUmd9660_driver_CAAFFE8D(void);
s32 sceUmd9660_driver_DB1AC979(SceUmd9660Drive *drive);
s32 sceUmd9660_driver_F42C0AEE(void);
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *umd, SceUmdClearCacheCmd *cmd);
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *umd, s32 size, void *buf);
s32 sceUmdExecMechaStatCmd(SceUmdDrive *umd, SceSize size, void *buf);
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *umd, SceUmdPrefetchCmd *cmd);
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *umd, u32 size, void *buf);
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *umd, SceUmdReadStructureCmd *cmd, void *buf);
s32 sceUmdExecReportCacheCmd(SceUmdDrive *umd, SceUmdReportCacheCmd *cmd, void *buf);
s32 sceUmdExecReqSenseCmd(SceUmdDrive *umd, void *buf, SceSize size);
s32 sceUmdExecSeekCmd(SceUmdDrive *umd, u32 lbn, s32 arg2);
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *umd, SceUmdCdSpeedCmd *cmd);
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *umd, u32 len);
s32 sceUmdIsUMD(void);
s32 sceUmdManCancelAlarm(SceUID id);
s32 sceUmdManChangePowerMode(SceUmdDrive *umd, s32 mode);
s32 sceUmdManCheckDeviceReady(SceUmdDrive *umd);
s32 sceUmdManDVDDriveStart(void);
s32 sceUmdManGetCommandTimerFlag(void);
s32 sceUmdManGetDiscInfo(SceUmdDiscInfo *info);
s32 sceUmdManGetDiscInfo4VSH(SceUmdDiscInfo *info);
s32 sceUmdManGetInquiry(SceUmdDrive *umd, s32 size, void *buf);
s32 sceUmdManGetIntrStateFlag();
s32 sceUmdManGetPowerStat(s32 driveId);
SceUmdDrive *sceUmdManGetUmdDrive(s32 driveId);
s32 sceUmdManIsDvdDrive();
void *sceUmdManSPKGetMKI(void);
SceUID sceUmdManSetAlarm(u32 usec);
s32 sceUmdManSetCachedRead();
s32 sceUmdManSetDisableReadAhead();
s32 sceUmdManSetEnableReadAhead();
void sceUmdManStop(s32 unit);
s32 sceUmdManSetReadAheadSize();
s32 sceUmdManSetUnCachedRead();
M2C_UNK sceUmdManSignalSema();
s32 sceUmdManSyncState(void);
s32 sceUmdManUMDDrivePreStart(void);
s32 sceUmdManUMDDriveStart(void);
s32 sceUmdManValidateUMD(s32, s32);
M2C_UNK sceUmdManWaitSema();
s32 sceUmdMan_driver_65D0DEC6(void);
void sceUmdMan_driver_77E6C03A(void *cb, s32 arg);
s32 sceUmdMan_driver_85AEA6C5();
void sceUmdMan_driver_A869CAB3(void);
struct Unk_ret_sceUmdMan_driver_E192C10A *sceUmdMan_driver_E192C10A();
s32 sceUmdMan_driver_F4AFF62D(SceUmdDrive *umd, u32 a, u32 b, u32 c, u32 d, u32 e);
M2C_UNK sceUmdRegisterGetUMDInfoCallBack(M2C_UNK *, M2C_UNK *);
M2C_UNK sceUmdUnRegisterGetUMDInfoCallBack();
s32 sprintf(char *buf, const char *fmt, ...);
char *strchr(const char *s, s32 c);
s32 strcmp(const char *a, const char *b);
s32 strlen(const char *s);
s32 strncmp(const char *a, const char *b, SceSize n);
s32 strtol(const char *s, char **end, s32 base);
s32 umd9660_close(SceIoIob *iob);
s32 umd9660_devctl(SceIoIob *iob, const char *name, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen);
s32 umd9660_exec_devctl(SceIoIob *iob, const char *name, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen);
s32 umd9660_exit(void *dev);
s32 umd9660_init(void *dev);
SceOff umd9660_lseek(SceIoIob *iob, SceOff ofs, s32 whence);
s32 umd9660_read(SceIoIob *iob, void *buf, SceSize cnt);
s32 umd9660_release_devfd(SceIoIob *iob);
SceOff umd9660_set_lseek(SceUmd9660File *file, SceOff ofs, s32 whence);

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000023E0(s32 *arg0, void *arg1, s32 *unit, s32 arg3);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000022EC(void);
#endif

/* MODE SENSE / MODE SELECT parameter */
typedef struct {
    u8 unk0; /* 0x0 */
    u8 unk1; /* 0x1 */
    u16 unk2; /* 0x2 */
    u16 unk4; /* 0x4 */
} SceUmdModeCmd;

#if FW_VERSION >= 150 && FW_VERSION < 201
extern u8 *D_00008300; /* DVD structure buffer (0x800 bytes) */
extern u8 *D_00008BC0; /* UMD_AUTH.DAT buffer (0x800 bytes) */
#if FW_VERSION == 150
extern SceUmd9660DvdInfo D_00008900;
#elif FW_VERSION == 151
extern SceUmd9660DvdInfo D_00008880;
#define D_00008900 D_00008880
#else
extern SceUmd9660DvdInfo D_00008C00;
#define D_00008900 D_00008C00
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005908(const char *name);
s32 sceAtaWaitBusBusyIE(void);
s32 sceKernelDcacheWritebackInvalidateRange(const void *p, SceSize size);
s32 sceKernelDelayThread(u32 usec);
s32 sceUmdExecModSelectCmd(SceUmdDrive *umd, SceUmdModeCmd *cmd, void *buf);
s32 sceUmdExecModSenseCmd(SceUmdDrive *umd, SceUmdModeCmd *cmd, void *buf);
s32 sceUmdExecRead10Cmd(SceUmdDrive *umd, void *cmd, void *first, u32 size, void *buf, void *last, s32 mode);
s32 sceUmdGetDriveStatus(void);
s32 sceUmdManActivate(s32 mode);
s32 sceUmdManMediaPresent(s32 unit);
#endif

#endif
