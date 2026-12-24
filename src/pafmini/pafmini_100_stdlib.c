/* lang: c++ */
/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
/* psp-1.3.1 object of the 1.00 .comment (index 138): SCE paf libc stdlib part (atoi..srand; abs only matches cc1 1.3.1) */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
void sce_paf_private_atoi(s32 arg0) {
    sce_paf_private_strtol((const char *) arg0, 0, 0xA);
}

void sce_paf_private_atol(s32 arg0) {
    sce_paf_private_strtol((const char *) arg0, 0, 0xA);
}

#if FW_VERSION == 100
extern "C" int func_000F0A08(int x);
int func_000F0A08(int x)
{
    return x < 0 ? -x : x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_stdlib", func_000F0A08);
#endif

#if FW_VERSION == 100
M2C_UNK sce_paf_private_rand(...)
{
    D_000E1554 = D_000E1554 * 0x41C64E6D + 12345;
    return ((u32)D_000E1554 >> 16) & 0x7FFF;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_stdlib", sce_paf_private_rand);
#endif

void sce_paf_private_srand(s32 arg0) {
    D_000E1554 = arg0;
}
#endif
