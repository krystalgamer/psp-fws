/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 f_1CFA0(s32 *) __asm__("func_0001CFA0");
s32 f_1689C(s32, s32 *) __asm__("func_0001689C");
s32 f_16660(s32, s32) __asm__("func_00016660");
s32 f_1D038(s32 *, s32 *, s32) __asm__("func_0001D038");
s32 f_1D07C(s32 *, s32) __asm__("func_0001D07C");
extern "C" s32 func_0001CE3C(s32 *arg0, s32 *arg1) {
    s32 x;
    s32 y;
    s32 z;
    if ((arg1[0x58 / 4] ^ 0x80) == 0) {
        arg1 = (s32 *)f_1D07C(arg0, (s32)arg1);
    } else {
        x = f_1CFA0(arg0);
        y = f_1689C(arg0[1], arg1);
        z = f_16660(arg0[1], y);
        if (x >= 0 && ++x < z) {
            arg1 = (s32 *)f_1D07C(arg0, f_1D038(arg0, arg1, x));
        } else {
            arg1 = (s32 *)y;
        }
    }
    return (s32)arg1;
}

s32 f_16728(s32, s32 *, s32) __asm__("func_00016728");
s32 f_1D038b(s32 *, s32 *, s32) __asm__("func_0001D038");
s32 f_1CFA0b(s32 *, s32 *) __asm__("func_0001CFA0");
extern "C" s32 func_0001CEF0(s32 *arg0, s32 *arg1) {
    s32 n = f_16660(arg0[1], (s32)arg1);
    s32 i;
    if (n > 0) {
        arg1 = (s32 *)f_16728(arg0[1], arg1, n - 1);
    } else if ((arg1[0x58 / 4] ^ 0x80) != 0) {
        do {
            i = f_1CFA0b(arg0, arg1);
            if (--i >= 0) {
                arg1 = (s32 *)f_1D038b(arg0, arg1, i);
                break;
            }
            arg1 = (s32 *)f_1689C(arg0[1], arg1);
        } while ((arg1[0x58 / 4] ^ 0x80) != 0);
    }
    return (s32)arg1;
}

#endif
