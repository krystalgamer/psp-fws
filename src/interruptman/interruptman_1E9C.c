/* cflags: -O2 -fno-schedule-insns */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "interruptman_decls.h"

#if FW_VERSION == 100
extern u32 func_00000000(s32 intrNum) __attribute__((const));

s32 IntrIsEnabled(s32 intrNum) {
    volatile InterruptInfo *info = &g_intrInfo;
    u64 v = info->levelMasks[3];
    u64 m = 1;

    m <<= intrNum;
    v &= m;
    return v != 0;
}

#endif
