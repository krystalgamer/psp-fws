/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

void *func_00033B18(void *arg0, s32 arg1) {
    s32 **var_a2;
    s32 *temp_s1;

    temp_s1 = func_00033ADC(arg0, arg1);
    var_a2 = arg0;
    if (arg1 != 0) {
        var_a2 = (s32**) (func_00033ADC(arg0, arg1 - 1));
    }
    *var_a2 = (s32 *) *temp_s1;
    if (M2C_FIELD(arg0, s32 ***, 4) == temp_s1) {
        M2C_FIELD(arg0, s32 ***, 4) = var_a2;
    }
    return temp_s1;
}

void paf::Sleep(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    sceKernelDelayThread(arg0 * 0x3E8);
}

INCLUDE_RODATA("nonmatchings/pafmini_033B18", D_000D6BC0);

INCLUDE_RODATA("nonmatchings/pafmini_033B18", D_000D6BC8);

INCLUDE_RODATA("nonmatchings/pafmini_033B18", D_000D6BD4);

INCLUDE_RODATA("nonmatchings/pafmini_033B18", D_000D6BDC);

INCLUDE_RODATA("nonmatchings/pafmini_033B18", D_000D6BE4);

INCLUDE_ASM("nonmatchings/pafmini_033B18", _ZN3paf8DateTime6FormatEPwjPKw);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_033B18", func_00054C28_h);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 c53DA4x(PafRtcTime *, s32) __asm__("sceRtcGetCurrentClock");
paf::DateTime func_00053DA4();
paf::DateTime func_00053DA4() {
    PafRtcTime t;

    c53DA4x(&t, 0);
    paf::DateTime r(t.year, t.month, t.day, t.hour, t.minute, t.second);
    r.microsecond = t.microsecond;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_033B18", func_00053DA4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_033B18", _ZN3paf8DateTime3UTCEv);
#endif

#if FW_VERSION < 201
paf::DateTime paf::DateTime::Now() {
    PafRtcTime t;

    sceRtcGetCurrentClockLocalTime(&t);
    DateTime r(t.year, t.month, t.day, t.hour, t.minute, t.second);
    r.microsecond = t.microsecond;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_033B18", _ZN3paf8DateTime3NowEv);
#endif

void paf::DateTime::SetDateFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_000340C4((s32) &D_000E15CC, arg0);
}

void paf::DateTime::SetTimeFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_000340C4((s32) &D_000E15D8, arg0);
}

void paf::DateTime::SetDateTimeFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_000340C4((s32) &D_000E15E4, arg0);
}

#if FW_VERSION == 100
void func_00033FE0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        ((void **)&D_000E15CC)[0] = &D_000E6034;
        ((s32 *)&D_000E15CC)[1] = 0;
        ((void **)&D_000E15D8)[0] = &D_000E6034;
        ((s32 *)&D_000E15D8)[1] = 0;
        ((void **)&D_000E15E4)[0] = &D_000E6034;
        ((s32 *)&D_000E15E4)[1] = 0;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        ((void (*)(void *))func_0000A8F8)(&D_000E15E4);
        ((void (*)(void *))func_0000A8F8)(&D_000E15D8);
        ((void (*)(void *))func_0000A8F8)(&D_000E15CC);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_033B18", func_00033FE0);
#endif

void func_00034084(void) {
    func_00033FE0(1, 0xFFFF);
}

void func_000340A4(void) {
    func_00033FE0(0, 0xFFFF);
}
