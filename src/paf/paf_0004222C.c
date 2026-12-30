/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern const char D_00126E38[0x20] = "sceGzipDecompress returns 0x%x\n";
extern "C" s32 func_00106F10(s32, s32, s32, s32);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0004222C(s32 a, s32 b, s32 c) {
    s32 r = func_00106F10(a, b, c, 0);
    if (__builtin_expect(r >= 0, 1)) return r;
    sce_paf_private_printf(D_00126E38, r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0004222C", func_0004222C);
#endif
