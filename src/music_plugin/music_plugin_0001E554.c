/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void func_0001E1A8(s32 **);
extern "C" s32 func_0001E554(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        func_0001E1A8((s32 **)&D_00062058);
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        _ZN16Class_0005D138_2D1Ev((s32 **)&D_00062058);
    }
}

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    return func_0001F144();
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001E554", D_0005D138);

__asm__(".globl _ZTV16Class_0005D138_2\n_ZTV16Class_0005D138_2 = D_0005D138 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0001E554", func_0001E6FC);
#endif
