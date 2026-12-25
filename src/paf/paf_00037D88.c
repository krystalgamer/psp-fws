/* compiler[100]: 1.5.1 */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00037D88(u32 arg0) {
    s32 v;
    switch (arg0) {
    case 2: v = 2; break;
    default:
        D_001A34E4 = 1;
        return 0;
    case 1: v = 1; break;
    case 3: v = 3; break;
    case 4: v = 4; break;
    case 5: v = 5; break;
    case 6: v = 6; break;
    case 7: v = 7; break;
    }
    D_001A34E4 = v;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_00037D88", func_00037D88);
#endif
