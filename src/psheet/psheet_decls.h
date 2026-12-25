#ifndef PSHEET_DECLS_H
#define PSHEET_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct PsheetState {
    s32 semaId;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x38];
    s32 unk48;
    s32 unk4C;
} PsheetState;


struct D_00002A80_s {
    u32 unk0;
    s32 unk4;
    s32 unk8;
    volatile s32 unkC;
    u8 pad10[0x8];
    s32 unk18;
};

struct Unk_func_0000127C_0 {
    s32 unk0;
    s32 unk4;
};

extern M2C_UNK D_000027EC;
extern M2C_UNK D_00002804;
extern s32 D_000029AC;
extern s32 D_000029C4;
extern s32 D_000029E0;
extern s32 D_00002A1C;
extern s32 D_00002A30;
extern struct D_00002A80_s D_00002A80;
extern M2C_UNK D_00002AC0;
extern M2C_UNK D_00002F30;
extern s32 D_00002F48;
extern M2C_UNK D_00002F70;
extern s32 D_00002F88;

M2C_UNK Kprintf(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32);
s32 func_0000127C(struct Unk_func_0000127C_0 *arg0);
s32 func_000012F0(s32 arg0);
s32 func_00001360(s32 arg0, s32 arg1);
s32 func_000013D8(void);
s32 func_00001460(s32);
s32 func_00001F40(PsheetState *arg0);
s32 func_00001F94(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0000217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_reboot_before(void);
void sceDRMInstallAbort(void);
s32 sceDRMInstallEnd(void);
s32 sceDRMInstallInit(s32, s32);
s32 sceDrmBBCipherFinal(M2C_UNK *);
s32 sceDrmBBCipherInit(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32);
s32 sceDrmBBCipherUpdate(M2C_UNK *, s32, s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSignalSema(u32, s32);
s32 sceKernelWaitSema(u32, s32, void *);

#endif
