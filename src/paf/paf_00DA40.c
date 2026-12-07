/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_00DA40", func_0000DA40);

INCLUDE_ASM("nonmatchings/paf_00DA40", func_0000DAB0);
#endif
