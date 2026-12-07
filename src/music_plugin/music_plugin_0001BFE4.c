/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 f_16774(s32, s32, s32) __asm__("func_00016774");
s32 f_1C1A0(s32 *, s32 *, s32, s32, s32 *) __asm__("func_0001C1A0");
s32 f_165FC(s32, s32) __asm__("func_000165FC");
extern "C" s32 func_0001BFE4(s32 *arg0, s32 arg1) {
    s32 r;
    s32 t = 0x80040A00;
    if (__builtin_expect(*(u8 *)((u8 *)arg0 + 0x14) == 0, 0)) return t;
    {
        s32 sp[2];
        s32 v = f_16774(arg0[1], arg0[2], arg1);
        sp[0] = 0;
        r = f_1C1A0(arg0, &sp[0], arg0[2], v, &sp[1]);
        if (r == 0) {
            s32 a = arg0[1];
            s32 b = arg0[2];
            func_0001EAB0(f_165FC(a, b), sp[1], sp[0]);
            func_0001D1B0((s32)arg0);
            arg0[3] = sp[1];
        }
        t = r;
    }
    return t;
}
#endif
