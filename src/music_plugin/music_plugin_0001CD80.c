/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 f_1CEF0(s32 *, s32 *) __asm__("func_0001CEF0");
s32 f_1D5F8(s32 *, s32 *) __asm__("func_0001D5F8");
extern "C" s32 func_0001CD80(s32 *arg0, s32 **arg1) {
    s32 r = 0;
    s32 b;
    s32 *p;
    func_00017D88(arg0[1], (s32)*arg1);
    p = *arg1;
    do {
        p = (s32 *)f_1CEF0(arg0, p);
        if ((p[0x58 / 4] ^ 0x80) == 0) b = 1; else b = r;
        r = b;
        if (p == *arg1) {
            p = 0;
            break;
        }
    } while (f_1D5F8(arg0, p) < 0);
    func_00017DA4(arg0[1], (s32)*arg1);
    *arg1 = p;
    return b;
}
#endif
