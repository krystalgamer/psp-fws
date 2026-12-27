/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150,151,152]: -O2 -frename-registers -gstabs */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "rtc_decls.h"

/* 1 if p is below 0x80000000 (user space); SCE compares the result with 0 */
#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

/* 2.70+: nonzero if the caller is a user and p is a kernel address */
#define K1_BAD_ADDR(p) ((-k1IsUserMode() & (u32)(p)) >> 31)

#if FW_VERSION <= 152
s32 sceRtcSetWin32FileTime(pspTime *date, u64 win32Time) {
    u64 tick;
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)date < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    tick = (win32Time / 10) + 0x00B36168B6A58000ULL;
    ret = sceRtcSetTick(date, &tick);
    setK1(oldK1);
    return ret;
}
#endif
