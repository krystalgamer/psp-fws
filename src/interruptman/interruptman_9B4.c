/* cflags: -O2 -fno-schedule-insns */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "interruptman_decls.h"

#if FW_VERSION == 100
s32 sceKernelIsInterruptOccurred(s32 intno) {
    u64 bit = 1;
    s32 ret;
    bit <<= intno;
    ret = 0;
    if ((u32)intno >= 64) {
        return 0x80020065;
    }
    if (bit & func_00003958()) {
        ret = 1;
    }
    return ret;
}
#endif
