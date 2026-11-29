/* compiler[302,303,310,311,330,340]: 1.9.2 */
/* cflags[302,303,310,311,330,340]: -O2 -mext */
#include "common.h"
#include "pops_decls.h"

#if FW_VERSION < 330
s32 func_00035ACC(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    D_00858D30 = 0;
    temp_v0 = func_00034518(arg1);
    if (temp_v0 != -1) {

    } else if (D_00858D30 != 0) {
        *arg0 = D_00858D30;
    }
    return temp_v0;
}
#endif
