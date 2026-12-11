/* cflags: -O2 -frename-registers -fno-builtin -fno-schedule-insns */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
s32 func_000112F8(u8 *status) {
    u32 val;
    s32 ret;

    *(volatile u32 *)0xBD101038 &= ~1;
    *(volatile u32 *)0xBD101008 = 0xFF;
wait_rdy:
    {
        s32 d = 999;
        if (!(*(volatile u32 *)0xBD101004 & 1)) {
        d1:
            if (__builtin_expect(--d >= 0, 1))
                goto d1;
            goto wait_rdy;
        }
    }
    *(volatile u32 *)0xBD101008 = 0x70;
    ret = 0;
    val = *(volatile u32 *)0xBD101300;
    if (status != NULL) {
        *status = val;
    }
    if (val & 1) {
        ret = 0x80230001;
    }
    *(volatile u32 *)0xBD101014 = 1;
    return ret;
}
#endif
