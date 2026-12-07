/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00D724", func_0000D724);

INCLUDE_ASM("nonmatchings/pafmini_00D724", func_0000D794);
#endif
