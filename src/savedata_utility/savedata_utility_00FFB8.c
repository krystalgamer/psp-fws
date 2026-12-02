/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_00FFB8", func_0000FFB8);
#endif
