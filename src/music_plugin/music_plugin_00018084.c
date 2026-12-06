/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00018084(s32 arg0, s32 arg1, const u16 *arg2) {
    const u16 *src = arg2;
    u16 *dst = (u16 *)(arg0 + 4);
    s32 n = 0;
    if (__builtin_expect(*src == 0xFEFF, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            s32 c = sceCccDecodeUTF16(&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}

extern "C" s32 func_0001810C(s32 arg0, s32 arg1, u16 *arg2) {
    u16 *src = arg2;
    u16 *dst = (u16 *)(arg0 + 4);
    s32 n = 0;
    if (__builtin_expect(*src == 0xFFFE, 0)) {
        src++;
    }
    if (arg1 >= 0) {
        do {
            u8 *b = (u8 *)src;
            s8 t = b[0];
            b[0] = b[1];
            b[1] = t;
            s32 c = sceCccDecodeUTF16((const u16 **)&src);
            *dst++ = c;
            if ((u16)c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}
#endif
