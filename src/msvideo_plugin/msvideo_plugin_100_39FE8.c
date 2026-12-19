/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
struct Days12_39FE8 {
    u8 d[12];
};
extern const Days12_39FE8 D_0006546C;

struct DateTime39FE8 {
    u16 sec;
    u16 min;
    u16 hour;
    u16 day;
    u16 month;
    u16 year;
};

extern "C" s32 func_00039FE8(u32 secs, DateTime39FE8 *out) {
    Days12_39FE8 days = D_0006546C;
    u16 year = 1904;
    s32 done = 0;
    s32 leap;
    while (!done) {
        u32 yrSecs;
        if ((year % 4) == 0 && (year % 400) != 100 && (year % 400) != 200 && (year % 400) != 300) {
            yrSecs = 0x1E28500;
            leap = 1;
        } else {
            yrSecs = 0x1E13380;
            leap = 0;
        }
        if (secs >= yrSecs) {
            secs -= yrSecs;
            year++;
        } else {
            out->year = year;
            done = 1;
        }
    }
    for (u16 m = 0; m < 12; m++) {
        u32 monSecs;
        if (m == 1 && leap == 1) {
            monSecs = 0x263B80;
        } else {
            monSecs = days.d[m] * 0x15180;
        }
        if (secs >= monSecs) {
            secs -= monSecs;
        } else {
            out->month = m + 1;
            m = 12;
        }
    }
    out->day = (secs / 0x15180) + 1;
    secs -= (out->day - 1) * 0x15180;
    out->hour = secs / 0xE10;
    secs -= out->hour * 0xE10;
    out->min = secs / 60;
    secs -= out->min * 60;
    out->sec = secs;
    return 0;
}
#endif
