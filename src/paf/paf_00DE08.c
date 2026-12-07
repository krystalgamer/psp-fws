/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_00DE08", func_0000DE08);

INCLUDE_ASM("nonmatchings/paf_00DE08", func_0000DE78);
#endif
