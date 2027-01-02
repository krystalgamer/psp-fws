/* cflags: -O2 -frename-registers */
#include "common.h"

typedef struct {
    u32 timeStamp;
    u32 buttons;
    u8 lx;
    u8 ly;
    u8 rsrv[6];
} SceCtrlData;

typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minutes;
    u16 seconds;
    u32 microseconds;
} pspTime;

s32 Kprintf(const char *fmt, ...);
s32 sceCtrlReadBufferPositive(SceCtrlData *pad, s32 count);
u32 sceKernelDipswCpTime(void);
s32 sceRtcFormatRFC2822(char *pszDateTime, const u64 *pUtc, s32 iTimeZoneMinutes);
s32 sceRtcGetTick(const pspTime *date, u64 *tick);
s32 sceRtcSetCurrentTick(const u64 *tick);
s32 sceRtcSetTime_t(pspTime *date, u32 time);
s32 sceSysconWriteScratchPad(u32 dst, const void *src, u32 size);

static const u64 s_noTick = 0; /* name inferred: the saved RTC state at scratch pad 0x10 */

/* sets the clock from the DIP switch time while one of two button combinations is held */
s32 module_start(SceSize argSize, void *argp) {
    SceCtrlData pad;
    pspTime date;
    char str[0x80];
    u64 tick;
    u32 cpTime;

    sceCtrlReadBufferPositive(&pad, 1);
    if ((pad.buttons & 0xFFFF) == 0xA361 || (pad.buttons & 0xFFFF) == 0xF000) {
        cpTime = sceKernelDipswCpTime();
        if (cpTime == 0) {
            sceSysconWriteScratchPad(0x10, &s_noTick, sizeof(s_noTick));
            Kprintf("RTC will be initalized.\n");
        } else {
            sceRtcSetTime_t(&date, cpTime);
            sceRtcGetTick(&date, &tick);
            sceRtcSetCurrentTick(&tick);
            sceRtcFormatRFC2822(str, &tick, 0);
            Kprintf("RTC is initialized -> %s\n", str);
        }
    }
    return 1;
}
