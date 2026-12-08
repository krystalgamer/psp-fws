/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_19330", func_00019330);

INCLUDE_ASM("nonmatchings/pafmini_100_19330", func_000193E0);

struct Dim2_194EC {
    s32 w;
    s32 h;
};
extern "C" s32 func_000192D8(s32);
extern "C" Dim2_194EC func_00019330(void *, s32);

extern "C" s32 func_000194EC(u8 *self, s32 a1) {
    s32 bpp = func_000192D8(*(s32 *)(self + 0x38));
    Dim2_194EC d = func_00019330(self, a1);
    s32 bytes = (bpp * d.w + 7) / 8;
    s32 align = *(u16 *)(self + 0x48);
    return ((bytes + align - 1) / align) * align;
}
#endif
