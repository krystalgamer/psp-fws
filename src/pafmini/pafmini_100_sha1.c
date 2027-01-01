/* compiler[100,150,151,152]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 */
/* text-align: 16 */
/* hand-written SHA-1 (.S), after the sceReg import stubs */
#include "common.h"

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_sha1", func_000CCB10);

INCLUDE_ASM("nonmatchings/pafmini_100_sha1", func_000CCB88);

INCLUDE_ASM("nonmatchings/pafmini_100_sha1", func_000CCCF0);
#endif
