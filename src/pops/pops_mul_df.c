/* compiler[302,303,310,311,330,340]: 1.9.2 */
/* cflags[302,303,310,311,330,340]: -O2 -mext */
#include "common.h"
#include "pops_decls.h"

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/pops_mul_df", func_00036F1C);
#endif
