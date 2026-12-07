/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001CFA0(s32 *, s32 *);
extern "C" s32 func_00016660(s32, s32);
extern "C" s32 func_0001D07C(s32 *, s32);
#define F1D038 ((s32 (*)(s32 *, s32 *, s32))func_0001D038)
extern "C" s32 func_0001CE3C(s32 *arg0, s32 *arg1) {
    s32 x;
    s32 y;
    s32 z;
    if ((arg1[0x58 / 4] ^ 0x80) == 0) {
        arg1 = (s32 *)func_0001D07C(arg0, (s32)arg1);
    } else {
        x = ((s32 (*)(s32 *))func_0001CFA0)(arg0);
        y = func_0001689C(arg0[1], (s32)arg1);
        z = func_00016660(arg0[1], y);
        if (x >= 0 && ++x < z) {
            arg1 = (s32 *)func_0001D07C(arg0, F1D038(arg0, arg1, x));
        } else {
            arg1 = (s32 *)y;
        }
    }
    return (s32)arg1;
}

extern "C" s32 func_0001CEF0(s32 *arg0, s32 *arg1) {
    s32 n = func_00016660(arg0[1], (s32)arg1);
    s32 i;
    if (n > 0) {
        arg1 = (s32 *)func_00016728(arg0[1], (s32)arg1, n - 1);
    } else if ((arg1[0x58 / 4] ^ 0x80) != 0) {
        do {
            i = func_0001CFA0(arg0, arg1);
            if (--i >= 0) {
                arg1 = (s32 *)F1D038(arg0, arg1, i);
                break;
            }
            arg1 = (s32 *)func_0001689C(arg0[1], (s32)arg1);
        } while ((arg1[0x58 / 4] ^ 0x80) != 0);
    }
    return (s32)arg1;
}

#endif
