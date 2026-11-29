/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

s32 func_0010C61C(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    D_00135FE0 = 0;
    temp_v0 = func_0011A34C(arg1);
    if (temp_v0 != -1) {

    } else if (D_00135FE0 != 0) {
        *arg0 = D_00135FE0;
    }
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/netfront_x10C61C", func_0010C678);

INCLUDE_ASM("nonmatchings/netfront_x10C61C", func_0010C6DC);

INCLUDE_ASM("nonmatchings/netfront_x10C61C", func_0010C748);

INCLUDE_ASM("nonmatchings/netfront_x10C61C", func_0010C7B0);
