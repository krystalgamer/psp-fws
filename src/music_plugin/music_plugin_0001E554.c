/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void _ZN16Class_0005D138_2C1Ev(s32 **);
extern "C" s32 func_0001E554(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        _ZN16Class_0005D138_2C1Ev((s32 **)&D_00062058);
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


extern "C" s32 sceKernelCreateThread(void *, void *, s32, s32, u32, void *);

extern "C" s32 func_0001E6FC(void) {
    s32 ret = 0;
    D_00062088 = sceKernelCreateMbx((void *)"SCE_VWM_MAILBOX", 0x100, 0);
    if (D_00062088 <= 0) goto fail;
    D_0006208C = sceKernelCreateThread((void *)"SCE_VWM_MAIN_THREAD", (void *)func_0001E610, 0x3F, 0x4000, 0x200000, 0);
    if (D_0006208C <= 0) goto cleanup;
    if (sceKernelStartThread(D_0006208C, 0, 0) != 0) goto cleanup;
    D_00062090 = sceKernelCreateEventFlag((void *)"FLG_VWM_CB_CTRL", 0x200, 0, 0);
    if (D_00062090 <= 0) goto cleanup;
    func_000204EC(D_00062090, 1);
    D_00062094 = 1;
    goto done;
cleanup:
    func_0001E680();
fail:
    ret = 0x500C;
done:
    return ret;
}
#endif
