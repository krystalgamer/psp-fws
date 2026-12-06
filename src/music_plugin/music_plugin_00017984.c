/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 f_16CEC(s32, s32) __asm__("func_00016CEC");
extern "C" s32 func_00017984(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    if (__builtin_expect(f_16CEC(arg0, arg1) == 0, 0)) {
        sp = arg1;
        s32 *r = (s32 *)func_000183F0((u8 *)arg0 + 0xC, &sp);
        r[0xB] = arg2;
    }
    return 0;
}

extern "C" s32 func_000176EC(s32 arg0, void *arg1);
extern "C" s32 func_000179E4(s32 arg0, s32 arg1) {
    s32 k0;
    s32 k1;
    s32 r = -1;
    if (__builtin_expect(func_00016CEC(arg0, arg1) == 0, 1)) {
        k0 = arg1;
        if (*(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k0) + 0x2C) < 0) {
            func_00017984(arg0, arg1, func_000176EC(arg0, (void *)arg1));
        }
        k1 = arg1;
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k1) + 0x2C);
    }
    return r;
}

extern "C" s32 func_00017A80(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp;
    s32 t = f_16CEC(arg0, arg1);
    if (__builtin_expect(t == 0, 0)) {
        sp = arg1;
        s32 *r = (s32 *)func_000183F0((u8 *)arg0 + 0xC, &sp);
        r[0xC] = arg2;
    }
    return t;
}

extern "C" s32 func_00017AEC(s32 arg0, s32 arg1) {
    s32 sp;
    s32 r = 0;
    if (func_00016CEC(arg0, arg1) == 0) {
        sp = arg1;
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &sp) + 0x30);
    }
    return r;
}

extern "C" s32 func_00017B44(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp = arg1;
    s32 r = 0x80070057;
    if (func_000172D0(arg0, arg1) != 0) {
        s32 *p = (s32 *)func_000183F0(arg0 + 0xC, &sp);
        p[0xD] = arg2;
        r = 0;
    }
    return r;
}
#endif
