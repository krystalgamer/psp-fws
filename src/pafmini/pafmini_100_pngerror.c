/* cflags: -O2 -fshort-double -fno-builtin */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", png_error);

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", png_warning);

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", func_0001FE38);

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", func_000404A8);

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", func_000404E0);

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", func_0001FFFC);

void func_00020018(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_100_pngerror", func_00020020);

s32 func_0004054C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x408);
}
#endif
