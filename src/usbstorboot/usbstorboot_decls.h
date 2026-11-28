#ifndef USBSTORBOOT_DECLS_H
#define USBSTORBOOT_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 unk0[5];
    u32 flags;
    u32 unk18[3];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u32 unk30;
    SceUID evf;
    u8 unk38[0xC8];
} SceUsbstorBoot;

extern s32 D_00001B60;
extern s32 D_00001F00;
extern SceUsbstorBoot D_00001F20;

M2C_UNK Kprintf(M2C_UNK *, M2C_UNK *);
s32 func_0000005C(void);
void func_00002474(void);
s32 func_00002490(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
s32 sceKernelClearEventFlag(SceUID evf, u32 bits);
s32 sceKernelSetEventFlag(SceUID evf, u32 bits);
s32 sceSemawm_51E51869(void);
s32 sceSemawm_77C42467(void);
s32 sceUsbstor_internal_2CAFEFF1(M2C_UNK *);
s32 sceUsbstor_internal_489E6BF1(M2C_UNK *);

#endif
