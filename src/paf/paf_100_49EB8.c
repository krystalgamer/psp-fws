/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_49EB8", func_00049EB8);

INCLUDE_ASM("nonmatchings/paf_100_49EB8", func_00049F68);

struct Dim2_4A074 {
    s32 w;
    s32 h;
};
extern "C" s32 func_00049E60(s32);
extern "C" Dim2_4A074 func_00049EB8(void *, s32);

extern "C" s32 func_0004A074(u8 *self, s32 a1) {
    s32 bpp = func_00049E60(*(s32 *)(self + 0x38));
    Dim2_4A074 d = func_00049EB8(self, a1);
    s32 bytes = (bpp * d.w + 7) / 8;
    s32 align = *(u16 *)(self + 0x48);
    return ((bytes + align - 1) / align) * align;
}
#endif
