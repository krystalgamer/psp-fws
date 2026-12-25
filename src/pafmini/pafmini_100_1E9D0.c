/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PngDec_1E9D0 {
    u8 pad0[0x11];
    u8 f11;
    u8 pad12[0x1A];
    s32 f2C;
    s32 f30;

    s32 Decode(u8 *a1, s32 a2, s32 (*a3)(void *), void *a4);
};
extern "C" {
s32 func_0001E80C(void *);
s32 func_0001EAD0(void *, u8 *, s32, s32 (*)(void *), void *);
s32 func_0001EBF4(void *, u8 *, s32, s32 (*)(void *), void *);
s32 func_0001EE00(void *, u8 *, s32, s32 (*)(void *), void *);
}
s32 PngDec_1E9D0::Decode(u8 *a1, s32 a2, s32 (*a3)(void *), void *a4) {
    s32 ret;
    if (this->f11 == 0) {
        if (__builtin_expect(func_0001E80C(this) == 0, 1)) {
            ret = 0;
            goto out;
        }
    }
    s32 r;
    if (this->f30 == 3) {
        s32 bpp = this->f2C;
        if (bpp == 4) {
            r = func_0001EE00(this, a1, a2, a3, a4);
        } else if (bpp == 2) {
            r = func_0001EBF4(this, a1, a2, a3, a4);
        } else {
            r = func_0001EAD0(this, a1, a2, a3, a4);
        }
    } else {
        r = func_0001EAD0(this, a1, a2, a3, a4);
    }
    ret = 0;
    if (r != 0) {
        ret = 1;
    }
out:
    return ret;
}
#endif
