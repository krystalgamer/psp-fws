#ifndef LOADEXEC_HAND_H
#define LOADEXEC_HAND_H
/* 1.00 names used by the hand-written functions */
typedef struct {
    s32 size;   /* 0x00 */
    s32 args;   /* 0x04 */
    void *argp; /* 0x08 */
    const char *key; /* 0x0C */
    s32 unk10;
    s32 unk14;
    const char *path; /* 0x18 */
    s32 unk1C;
    s32 unk20;
} LoadExecOpt;
typedef struct {
    s32 size;
    s32 args;
    void *argp;
    const char *key;
} LoadExecParam;
extern u8 D_00002E40[];
extern u8 D_00002E48[];
extern u8 D_00002FD4[];

typedef struct {
    char *path;
    void *buf;
    s32 size;
} LoadExecFile;

typedef struct {
    void *path;
    void *buf;
    u32 size;
} SceBtcnfEntry100;

typedef struct {
    void *path;   /* 0x00 */
    void *buf;    /* 0x04 */
    u32 size;     /* 0x08 */
    u32 unkC;     /* 0x0C */
    u32 flags;    /* 0x10 */
    void *unk14;  /* 0x14 */
    u32 unk18;    /* 0x18 */
    u32 unk1C;    /* 0x1C */
} SceLoadExecMod100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;             /* 0x0C */
    SceLoadExecMod100 *modules;  /* 0x10 */
    u32 unk14;                   /* 0x14 */
    s32 unk18;                   /* 0x18 */
    u32 unk1C[7];
    char *cnfName;               /* 0x38: the second string of pspcnf_tbl.txt's line, or the caller's unk1C (inferred name) */
} SceLoadExecBoot100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;
    SceLoadExecMod100 *modules;
    u32 unk14;
    s32 unk18;
    u32 nsegs;
    LoadExecSegW *segs;
    u32 unk24;
    u32 argSeg;
    u32 unk2C[3];
    char *unk38;
} LoadExecParamBody100;
#endif
