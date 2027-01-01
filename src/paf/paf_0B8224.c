/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

void *func_000B8224(void *arg0, s32 arg1) {
    s32 **var_a2;
    s32 *temp_s1;

    temp_s1 = func_000B81E8(arg0, arg1);
    var_a2 = arg0;
    if (arg1 != 0) {
        var_a2 = (s32**) (func_000B81E8(arg0, arg1 - 1));
    }
    *var_a2 = (s32 *) *temp_s1;
    if (((struct PafSList *) arg0)->tail == (s32 **) temp_s1) {
        ((struct PafSList *) arg0)->tail = var_a2;
    }
    return temp_s1;
}

void paf::Sleep(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    sceKernelDelayThread(arg0 * 0x3E8);
}

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198760);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198768);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198774);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0019877C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198784);

#if FW_VERSION < 200
extern "C" {
extern const u16 D_00198760[];
extern const u16 D_00198768[];
extern const u16 D_00198774[];
extern const u16 D_0019877C[];
extern const u16 D_00198784[];
s32 sce_paf_private_swprintf(u16 *, u32, const u16 *, ...);
}
#endif

#if FW_VERSION < 200
u32 paf::DateTime::Format(wchar_t *buf_, u32 size, const wchar_t *fmt_) {
    u16 *buf = (u16 *)buf_;
    const u16 *fmt = (const u16 *)fmt_;
    u32 out = 0;
    s32 inFmt = 0;
    for (u32 i = 0; fmt[i] != 0 && out + 1 < size; i++) {
        if (inFmt) {
            switch (fmt[i]) {
            case 'c':
                out += Format((wchar_t *)&buf[out], size - out, *(const wchar_t **)&D_001A525C);
                break;
            case 'H':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, hour);
                break;
            case 'I':
#if FW_VERSION == 100
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, (hour - 1) % 12 + 1);
#else
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, (hour + 11) % 12 + 1);
#endif
                break;
            case 'M':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198768, minute);
                break;
            case 'S':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198768, second);
                break;
            case 'X':
                out += Format((wchar_t *)&buf[out], size - out, *(const wchar_t **)&D_001A5250);
                break;
            case 'Y':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, year);
                break;
            case 'd':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, day);
                break;
            case 'm':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198760, month);
                break;
            case 'p':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198784, (hour < 12) ? D_00198774 : D_0019877C);
                break;
            case 'x':
                out += Format((wchar_t *)&buf[out], size - out, *(const wchar_t **)&D_001A5244);
                break;
            case 'y':
                out += sce_paf_private_swprintf(&buf[out], size - out, D_00198768, (u16)(year % 100));
                break;
            case '%':
                buf[out++] = '%';
                break;
            }
            inFmt = 0;
        } else {
            if (fmt[i] == '%') {
                inFmt = 1;
            } else {
                buf[out++] = fmt[i];
            }
        }
    }
    buf[out] = 0;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", _ZN3paf8DateTime6FormatEPwjPKw);
#endif

#if FW_VERSION < 200
extern "C" s32 sceRtcGetCurrentClock(PafRtcTime *, s32);
extern "C" paf::DateTime func_00067DE0();

paf::DateTime func_00067DE0() {
    PafRtcTime t;

    sceRtcGetCurrentClock(&t, 0);
    paf::DateTime r(t.year, t.month, t.day, t.hour, t.minute, t.second);
    r.microsecond = t.microsecond;
    return r;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0B8224", _ZN3paf8DateTime3UTCEv);
#endif

#if FW_VERSION < 200
paf::DateTime paf::DateTime::Now() {
    PafRtcTime t;

    sceRtcGetCurrentClockLocalTime(&t);
    DateTime r(t.year, t.month, t.day, t.hour, t.minute, t.second);
    r.microsecond = t.microsecond;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", _ZN3paf8DateTime3NowEv);
#endif

void paf::DateTime::SetDateFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_0000C480((s32) &D_001A5244, arg0);
}

void paf::DateTime::SetTimeFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_0000C480((s32) &D_001A5250, arg0);
}

void paf::DateTime::SetDateTimeFormat(wchar_t const* cxxp1) {
    s32 arg0 = (s32) cxxp1;
    func_0000C480((s32) &D_001A525C, arg0);
}

#if FW_VERSION < 200
void func_000B86EC(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        ((void **)&D_001A5244)[0] = &D_001ABCF4;
        ((s32 *)&D_001A5244)[1] = 0;
        ((void **)&D_001A5250)[0] = &D_001ABCF4;
        ((s32 *)&D_001A5250)[1] = 0;
        ((void **)&D_001A525C)[0] = &D_001ABCF4;
        ((s32 *)&D_001A525C)[1] = 0;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        ((void (*)(void *))func_0000C450)(&D_001A525C);
        ((void (*)(void *))func_0000C450)(&D_001A5250);
        ((void (*)(void *))func_0000C450)(&D_001A5244);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B86EC);
#endif

void func_000B8790(void) {
    func_000B86EC(1, 0xFFFF);
}

void func_000B87B0(void) {
    func_000B86EC(0, 0xFFFF);
}

s32 func_000B87D0(void) {
    sceCtrlReadBufferPositive(&D_001A52C4, 1);
    return D_001A52C4.unk4;
}

#if FW_VERSION < 200
extern "C" s32 func_000B8804(s32 *a, s32 *b);

s32 func_000B8804(s32 *a, s32 *b) {
    *a = D_001A52C4.lx - 0x80;
    *b = D_001A52C4.ly - 0x80;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8804);
#endif

#if FW_VERSION < 200
extern s32 D_001A5280;
extern s32 D_001A5284;
extern s32 D_001A5288[13];
extern s32 D_001A52BC;
extern "C" s32 func_000B882C(void);

extern "C" s32 func_000B882C(void) {
    D_001A5280 = 0;
    D_001A5284 = 0;
    for (u32 i = 0; i < 13; i++) D_001A5288[i] = 0;
    D_001A52BC = 0;
    InputDevice_PspPad_SetDigitalHandler((s32)func_000B87D0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B882C);
#endif

#if FW_VERSION < 200
struct PI4E { s32 a, b; };

extern "C" {
extern s32 D_001A52BC;
extern PI4E D_001A3C54[13];
extern s32 D_001A3CC0;
extern s32 D_001A3CC4[4];
extern float D_00138100;
extern s32 D_00138F94;
extern s32 D_00138F98;
void func_000CD048(s32, s32, s32, u32, u32);
void func_000CD0E4(s32, s32, s32, s32);
}
#endif

#if FW_VERSION <= 152
extern "C" s32 func_000B8888(s32 *arg0) {
#if FW_VERSION >= 150
    if (D_001A52BC == 0) {
#else
    if (D_001A52BC != 0) {
        return 1;
    }
    {
#endif
    long ax = 0;
    long ay = 0;
    u32 mods = 0;
    u32 buttons = 0;
    u32 i;
    if (D_00138F9C != 0) {
        buttons = ((u32 (*)(void))D_00138F9C)();
    }
    if (D_00138FA0 != 0) {
        ((void (*)(s32 *, s32 *))D_00138FA0)((s32 *)&ax, (s32 *)&ay);
    }
    D_001A5280 = buttons;
    for (i = 0; i < 13; i++) {
        u32 m = (u32)D_001A3C54[i].b;
        if (buttons & m) {
            for (u32 j = 0; j < 4; j++) {
                if (D_001A3C54[i].a == D_001A3CC4[j]) {
                    mods |= (1 << j);
                    buttons &= ~m;
                    break;
                }
            }
        }
    }
    if (arg0 != 0 && *arg0 == 0) goto analog;
    {
        u32 rel, press, held, mask;
        rel = ~buttons & D_001A5284;
        if (rel != 0) {
            for (i = 0; i < 13; i++) {
                mask = (u32)D_001A3C54[i].b;
                if (rel & mask) {
                    func_000CD048(0x12, 0, 0, mods, (u32)D_001A3C54[i].a);
                    D_001A5284 &= ~mask;
                    ((float *)D_001A5288)[i] = 0.0f;
                    goto key_sent;
                }
            }
        }
        press = buttons & ~D_001A5284;
        if (press != 0) {
            for (i = 0; i < 13; i++) {
                mask = (u32)D_001A3C54[i].b;
                if (press & mask) {
                    func_000CD048(0x11, 0, 0, mods, (u32)D_001A3C54[i].a);
                    D_001A5284 |= mask;
                    ((float *)D_001A5288)[i] = -1.0f;
                    goto key_sent;
                }
            }
        }
        held = buttons & D_001A5284;
        if (held != 0) {
            for (i = 0; i < 13; i++) {
                if (held & (u32)D_001A3C54[i].b) {
                    if (((float *)D_001A5288)[i] < 0.0f) {
                        ((float *)D_001A5288)[i] -= D_00138100;
                        if (((float *)D_001A5288)[i] <= -200.0f) {
                            func_000CD048(0x11, 0, 0, mods | 0x80, (u32)D_001A3C54[i].a);
                            ((float *)D_001A5288)[i] = 0.0f;
                            goto key_sent;
                        }
                    } else {
                        ((float *)D_001A5288)[i] += D_00138100;
                        if (((float *)D_001A5288)[i] >= 49.90000153f) {
                            func_000CD048(0x11, 0, 0, mods | 0x80, (u32)D_001A3C54[i].a);
                            ((float *)D_001A5288)[i] = 0.0f;
                            goto key_sent;
                        }
                    }
                }
            }
        }
        goto analog;
    key_sent:
        if (arg0 != 0) {
            *arg0 = 0;
        }
    }
analog:
    if (D_00138F94 != 0) {
        if (ax * ax > D_001A3CC0 || ay * ay > D_001A3CC0) {
            func_000CD0E4(0x21, ax, ay, 0);
            D_00138F98 = 1;
        } else if (D_00138F98 == 1) {
            func_000CD0E4(0x22, 0, 0, 0);
            D_00138F98 = 0;
        }
    }
    }
#if FW_VERSION >= 150
    else if (D_00138F9C != 0) {
        ((u32 (*)(void))D_00138F9C)();
    }
#endif
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8888);
#endif

s32 func_000B8C4C(void) {
    return 1;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sceCtrlGetSamplingMode(s32 *);
extern "C" s32 InputDevice_PspPad_IsAnalogMode(void) {
    s32 mode;
    s32 r = sceCtrlGetSamplingMode(&mode);
    if (r < 0) {
        return r;
    }
    return mode == 1;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0B8224", InputDevice_PspPad_IsAnalogMode);
#endif

#if FW_VERSION < 260
s32 InputDevice_PspPad_EnableAnalog(void) {
    s32 temp_v0;

    temp_v0 = sceCtrlSetSamplingMode(1U);
    if (temp_v0 >= 0) {
        D_00138F94 = 1;
    }
    if (D_00138FA0 != 0) {

    } else {
        InputDevice_PspPad_SetAnalogHandler((s32) &func_000B8804);
    }
    return temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", InputDevice_PspPad_EnableAnalog);
#endif

void InputDevice_PspPad_EnableAnalogThreshold(s32 arg0) {
    D_001A3CC0 = arg0 * arg0;
    InputDevice_PspPad_EnableAnalog();
}

#if FW_VERSION < 200
s32 sceCtrlSetSamplingMode(u32);
extern s32 D_00138F94;
extern "C" s32 InputDevice_PspPad_DisableAnalog(void);

s32 InputDevice_PspPad_DisableAnalog(void) {
    s32 r = sceCtrlSetSamplingMode(0);
    if (r >= 0) D_00138F94 = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", InputDevice_PspPad_DisableAnalog);
#endif

#if FW_VERSION < 200
extern s32 D_001A52C0;
extern "C" void InputDevice_PspPad_SetKeyAssign(s32 f);

extern "C" void InputDevice_PspPad_SetKeyAssign(s32 f) {
    s32 p = 0x2000, q = 0x4000;
    D_001A52C0 = f;
    if (f) {
        p = 0x4000;
        q = 0x2000;
    }
    for (u32 i = 0; i < 13; i++) {
        s32 v = D_001A3C54[i].b;
        if (v == p) D_001A3C54[i].a = 0x1A;
        else if (v == q) D_001A3C54[i].a = 0x1B;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", InputDevice_PspPad_SetKeyAssign);
#endif

s32 InputDevice_PspPad_GetKeyAssign(void) {
    return D_001A52C0;
}

#if FW_VERSION >= 150
void InputDevice_PspPad_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_001A52BC += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#else
void InputDevice_PspPad_Lock(void) {
    D_001A52BC += 1;
}
#endif

#if FW_VERSION >= 150
void InputDevice_PspPad_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_001A52BC -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#else
void InputDevice_PspPad_Unlock(void) {
    D_001A52BC -= 1;
}
#endif

#if FW_VERSION < 200
extern s32 D_001A3CC4[4];
extern "C" s32 InputDevice_PspPad_SetModifierKey(s32 key, u32 i);

extern "C" s32 InputDevice_PspPad_SetModifierKey(s32 key, u32 i) {
    s32 r = -1;
    if (i < 4) {
        r = D_001A3CC4[i];
        D_001A3CC4[i] = key;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", InputDevice_PspPad_SetModifierKey);
#endif

#if FW_VERSION < 282
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_00138F9C = arg0;
}
#else
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_001A5270 = arg0;
}
#endif

#if FW_VERSION < 282
void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_00138FA0 = arg0;
}
#else
void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_001A5274 = arg0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", scePaf_17BC4F41);
#endif

#if FW_VERSION == 282
void scePaf_17BC4F41(s32 arg0) {
    D_001A5278 = arg0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", scePaf_C2911954);
#endif

#if FW_VERSION == 282
void scePaf_C2911954(s32 arg0) {
    D_001A527C = arg0;
}
#endif

s32 InputDevice_PspPad_Get(void) {
    return D_001A5280;
}

#if FW_VERSION < 200
extern "C" s32 sceHprmReadLatch(u32 *);
extern u32 D_001A52D8;

extern "C" u32 func_000B8EF0() {
    u32 b[4];
    if (sceHprmReadLatch(b) == 0) return D_001A52D8;
    D_001A52D8 = b[2] & ~b[1];
    return D_001A52D8;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8EF0);
#endif

#if FW_VERSION < 200
extern s32 D_001A52DC;
extern s32 D_001A52E0;
extern s32 D_001A52E4[6];
extern s32 D_001A52FC;
extern "C" s32 func_000B8F38(void);

extern "C" s32 func_000B8F38(void) {
    D_001A52DC = 0;
    D_001A52E0 = 0;
    for (u32 i = 0; i < 6; i++) D_001A52E4[i] = 0;
    D_001A52FC = 0;
    InputDevice_PspHprm_SetDigitalHandler((s32)func_000B8EF0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8F38);
#endif

#if FW_VERSION < 200
struct HprmMap_B8F94 {
    s32 a;
    s32 b;
};

extern s32 D_001A52D4;
extern HprmMap_B8F94 D_00138118[6];
extern s32 D_0013814C[4];
extern float D_00138148;
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B8F94(s32 *arg0) {
    if (D_001A52FC != 0) {
        return 1;
    }
    u32 mods = 0;
    u32 buttons = 0;
    u32 i;
    if (D_001A52D4 != 0) {
        buttons = ((u32 (*)(void))D_001A52D4)();
    }
    D_001A52DC = buttons;
    if (arg0 != 0 && *arg0 == 0) {
        return 1;
    }
    for (i = 0; i < 6; i++) {
        u32 m = (u32)D_00138118[i].b;
        if (buttons & m) {
            for (u32 j = 0; j < 4; j++) {
                if (D_00138118[i].a == D_0013814C[j]) {
                    mods |= (1 << j);
                    buttons &= ~m;
                    break;
                }
            }
        }
    }
    {
        u32 rel, press, held, mask;
        rel = ~buttons & D_001A52E0;
        if (rel != 0) {
            for (i = 0; i < 6; i++) {
                mask = (u32)D_00138118[i].b;
                if (rel & mask) {
                    func_000CD048(0x12, 0, 2, mods, (u32)D_00138118[i].a);
                    D_001A52E0 &= ~mask;
                    ((float *)D_001A52E4)[i] = 0.0f;
                    goto key_sent;
                }
            }
        }
        press = buttons & ~D_001A52E0;
        if (press != 0) {
            for (i = 0; i < 6; i++) {
                mask = (u32)D_00138118[i].b;
                if (press & mask) {
                    func_000CD048(0x11, 0, 2, mods, (u32)D_00138118[i].a);
                    D_001A52E0 |= mask;
                    ((float *)D_001A52E4)[i] = -1.0f;
                    goto key_sent;
                }
            }
        }
        held = buttons & D_001A52E0;
        if (held != 0) {
            for (i = 0; i < 6; i++) {
                if (held & (u32)D_00138118[i].b) {
                    if (((float *)D_001A52E4)[i] < 0.0f) {
                        ((float *)D_001A52E4)[i] -= D_00138148;
                        if (((float *)D_001A52E4)[i] <= -200.0f) {
                            func_000CD048(0x11, 0, 2, mods | 0x80, (u32)D_00138118[i].a);
                            ((float *)D_001A52E4)[i] = 0.0f;
                            goto key_sent;
                        }
                    } else {
                        ((float *)D_001A52E4)[i] += D_00138148;
                        if (((float *)D_001A52E4)[i] >= 49.9f) {
                            func_000CD048(0x11, 0, 2, mods | 0x80, (u32)D_00138118[i].a);
                            ((float *)D_001A52E4)[i] = 0.0f;
                            goto key_sent;
                        }
                    }
                }
            }
        }
    }
    goto done;
key_sent:
    if (arg0 != 0) {
        *arg0 = 0;
    }
done:
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8F94);
#endif

s32 func_000B9280(void) {
    return 1;
}

#if FW_VERSION >= 150
void InputDevice_PspHprm_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_001A52FC += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#else
void InputDevice_PspHprm_Lock(void) {
    D_001A52FC += 1;
}
#endif

#if FW_VERSION >= 150
void InputDevice_PspHprm_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_001A52FC -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#else
void InputDevice_PspHprm_Unlock(void) {
    D_001A52FC -= 1;
}
#endif

void InputDevice_PspHprm_SetDigitalHandler(s32 arg0) {
    D_001A52D4 = arg0;
}

s32 InputDevice_PspHprm_Get(void) {
    return D_001A52DC;
}

#if FW_VERSION < 200
struct Ss_B95A0;
extern "C" const u16 *sce_paf_private_wcschr(const u16 *, s32);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
extern "C" Ss_B95A0 *func_000B95A0(Ss_B95A0 *t, u16 *s, u32 n);
extern "C" Ss_B95A0 *func_000B966C(Ss_B95A0 *t, u32 n, u16 c);

struct FmtWAlloc_B95A0 {
    ~FmtWAlloc_B95A0() {}
};

struct FmtWStr_B95A0 {
    wchar_t *data;
    s32 len;
    FmtWStr_B95A0(const FmtWAlloc_B95A0 & = FmtWAlloc_B95A0()) : data((wchar_t *) &D_001ABCF4), len(0) {}
    FmtWStr_B95A0(const FmtWStr_B95A0 &o) : data(o.data), len(o.len) {}
    ~FmtWStr_B95A0() {}
};

namespace paf {
#endif

#if FW_VERSION < 200
FmtWStr_B95A0 FormatString(
    const wchar_t *fmt,
    const wchar_t *a1, const wchar_t *a2, const wchar_t *a3,
    const wchar_t *a4, const wchar_t *a5, const wchar_t *a6,
    const wchar_t *a7, const wchar_t *a8, const wchar_t *a9)
{
    FmtWStr_B95A0 out;
    const wchar_t *args[9] = { a1, a2, a3, a4, a5, a6, a7, a8, a9 };
    for (;;) {
        const u16 *p = sce_paf_private_wcschr((const u16 *)fmt, '%');
        if (p == 0) {
            func_000B95A0((Ss_B95A0 *) &out, (u16 *) fmt, sce_paf_private_wcslen((const u16 *)fmt));
            return out;
        }
        func_000B95A0((Ss_B95A0 *) &out, (u16 *) fmt, p - (const u16 *)fmt);
        u16 ch = p[1];
        if (ch == '%') {
            func_000B966C((Ss_B95A0 *) &out, 1, '%');
        } else if (ch >= '1' && ch <= '9') {
            const wchar_t *s = args[ch - '1'];
            func_000B95A0((Ss_B95A0 *) &out, (u16 *) s, sce_paf_private_wcslen((const u16 *)s));
        } else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            const u16 *(*cb)(u16) = (const u16 *(*)(u16)) D_001A5300;
            if (__builtin_expect(cb != 0, 0)) {
                const u16 *s = cb(ch);
                func_000B95A0((Ss_B95A0 *) &out, (u16 *) s, sce_paf_private_wcslen(s));
            }
        } else if (ch == 0) {
            return out;
        } else {
            sce_paf_private_printf("unsupported format character - %c\n", ch);
        }
        fmt = (const wchar_t *)(p + 2);
    }
}
#endif

#if FW_VERSION < 200
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0B8224", _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_);
#endif

void paf::SetFormatStringCallback(wchar_t const *(*arg0)(wchar_t)) {
    D_001A5300 = (s32) arg0;
}

#if FW_VERSION < 200
struct VecClr_B9748;
extern "C" {
void func_000B9748(VecClr_B9748 *);
void func_0000C5A4(void *, const void *, u32, u32);
u32 func_0000C600(const void *, const char *, u32, u32);
}

struct Str_8D3B {
    const char *data;
    u32 len;
    Str_8D3B() {}
    ~Str_8D3B() { ((void (*)(void *))func_00001DB4)(this); }
};

struct VecStr_8D3B {
    void *data;
    u32 size;
};

extern "C" void scePaf_8D3B3587(VecStr_8D3B *out, const Str_8D3B *src, const Str_8D3B *delim, u32 maxParts) {
    func_000B9748((VecClr_B9748 *)out);
    u32 pos = 0;
    u32 cur = 0;
    u32 found;
    while (out->size + 1 < maxParts && (found = func_0000C600(src, delim->data, cur, delim->len)) != (u32)-1) {
        {
            Str_8D3B sub;
            func_0000C5A4(&sub, src, pos, found - pos);
            ((void (*)(void *, const void *))func_000B97D0)(out, &sub);
        }
        pos = found + delim->len;
        cur = pos;
    }
    {
        Str_8D3B sub;
        func_0000C5A4(&sub, src, pos, src->len - pos);
        ((void (*)(void *, const void *))func_000B97D0)(out, &sub);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", scePaf_8D3B3587);
#endif

#if FW_VERSION < 200
struct Ss_B95A0 { u16 *d; s32 n; };

extern "C" Ss_B95A0 *func_000B95A0(Ss_B95A0 *t, u16 *s, u32 n) {
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 newlen = t->n + n;
    sce_paf_private_memcpy(buf, t->d, t->n << 1);
    sce_paf_private_memcpy(buf + t->n, s, n << 1);
    buf[t->n + n] = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

extern "C" Ss_B95A0 *func_000B966C(Ss_B95A0 *t, u32 n, u16 c) {
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 newlen = t->n + n;
    sce_paf_private_memcpy(buf, t->d, t->n << 1);
    for (u32 i = 0; i < n; i++) buf[t->n + i] = c;
    buf[t->n + n] = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B95A0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B966C);
#endif

#if FW_VERSION < 200
struct VStr_B9864 {
    void *buf;
    s32 len;
    s32 pad;
    VStr_B9864(const VStr_B9864 &o) : buf(&D_001ABCF0), len(0) {
        func_00002AE4((s32)this, (s32)&o);
    }
    ~VStr_B9864() {
        ((void(*)(void *))func_00001DB4)(this);
    }
};

struct VecClr_B9748 {
    VStr_B9864 *d;
    int n;
    int cap;
};

extern "C" void func_000B9748(VecClr_B9748 *a) {
    if (a->d != 0) {
        for (int i = 0; i < a->n; i++) {
            a->d[i].~VStr_B9864();
        }
        {
            VStr_B9864 *old = a->d;
            sce_paf_private_free2(old);
        }
        a->d = 0;
        a->n = 0;
        a->cap = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9748);
#endif

void func_000B97D0(struct Unk_func_000B97D0_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a2;
    struct Unk_func_000B97D0_temp_v1 *temp_v1;

    var_a2 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v0 < (var_a2 + 1)) {
        func_000B9864((struct Vec_B9864 *) arg0, temp_v0 + 0xA);
        var_a2 = arg0->unk4;
    }
    temp_v1 = arg0->unk0 + (var_a2 * 0xC);
    if (temp_v1 != NULL) {
        temp_v1->unk0 = &D_001ABCF0;
        temp_v1->unk4 = 0;
        func_00002AE4((s32) temp_v1, arg1);
        var_a2 = arg0->unk4;
    }
    arg0->unk4 = (s32) (var_a2 + 1);
}

#if FW_VERSION < 200
struct Vec_B9864 {
    VStr_B9864 *d;
    int n;
    int cap;
};

extern "C" s32 func_000B9864(Vec_B9864 *a, s32 n) {
    typedef VStr_B9864 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
    } else {
        T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
        for (int i = 0; i < a->n; i++) {
            T *src = &a->d[i];
            T *p = &nd[i];
            if (p != 0) {
                new (p) T(*src);
            }
        }
        for (int i = 0; i < a->n; i++) {
            a->d[i].~T();
        }
        {
            T *old = a->d;
            sce_paf_private_free2(old);
        }
        a->d = nd;
        a->cap = n;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9864);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontNewLib);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001963A0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001963BC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001963D0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001963E4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001963F8);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0019640C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00196420);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192BA0_v260);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192BB4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C724);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C738);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192BF0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C6FC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C710);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C724);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C738);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C74C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontDoneLib);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B98DC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B44A8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4584);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C760);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0019644C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C764);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00196474);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192C1C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C778);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C78C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7B4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001964B0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192C44);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7B4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192C6C_v260);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7DC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7E8);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C7F4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C80C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C818);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C824);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C82C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C834);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C844);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C854);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C85C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C868);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C870);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C87C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C88C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C898);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8A8);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8B4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8C0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8D4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8E0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C8FC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C908);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C91C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00192DD4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C930);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C944);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C958);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0018C96C);
#endif

#if FW_VERSION == 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontDoneLib);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B98DC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4550);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B462C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B464C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B49A8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4C88);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4CB4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4D9C);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B4F10);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9D70);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9DC0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9E28);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontClose);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B5374);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B57D8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBAAC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBB38);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBBC4);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBBF8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B5E58);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B5E78);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA660);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BB3F8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA668);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B5EA8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B5F84);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6040);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BB894);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B615C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B61A0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B638C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6408);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B646C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B64C0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6544);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6A10);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6B9C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6BEC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B6E50);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B7108);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B73C4);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B790C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B795C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B79AC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B7B2C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8074);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8558);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B88A0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BE3C0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BD340);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8AD4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8C14);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BD5C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8CD0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B8FFC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9210);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BDBDC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9330);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9694);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9954);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9A4C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9AA8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9B20);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9B58);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9C3C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9ECC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9F40);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198814_v280);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00196684);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA1A8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA1C8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA304);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA34C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA580);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA614);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA74C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA800);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA83C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA964);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C04D8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C0508);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C0570);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C059C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C063C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000C06E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9DEC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9E4C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9F28);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198920);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0019893C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198950);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198964);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198978);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_0019898C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989A0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989B4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989C8);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989CC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989E0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_001989F4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A08);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A1C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A30);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A44);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A50);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A5C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A74);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A80);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A8C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A94);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198A9C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AAC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198ABC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AC4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AD0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AD8);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AE4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198AF4);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B00);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B10);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B1C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B28);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B3C);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B48);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B64);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B70);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B84);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198B98);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198BAC);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198BC0);

INCLUDE_RODATA("nonmatchings/paf_0B8224", D_00198BD4);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000B9F48);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA2F8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA6DC);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA850);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA8BC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA90C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BA974);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontClose);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BAF74);

INCLUDE_ASM("nonmatchings/paf_0B8224", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BB4AC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBAAC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBB38);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBBC4);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBBF8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBC2C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBC4C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBC7C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BBF44);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC0D0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC1E0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC2C0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC3E0);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC4F4);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC538);

s32 func_000BC724(struct Unk_func_000BC724_0 *arg0) {
    s32 temp_v0;
    struct Unk_func_000BC724_temp_v1 *temp_v1;
    struct Unk_func_000BC724_temp_v1_2 *temp_v1_2;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = arg0->unk4->unk48;
        temp_v1->unk10(temp_v1->unk0, temp_v0);
    }
    arg0->unk8 = 0;
    if (arg0->unkC == 0) {
        arg0->unkC = 0;
    } else {
        temp_v1_2 = arg0->unk4->unk48;
        temp_v1_2->unk10(temp_v1_2->unk0, arg0->unkC);
        arg0->unkC = 0;
    }
    return 0;
}

s32 func_000BC7A0(struct Unk_func_000BC7A0_0 *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk4 > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            sceFontClose(arg0->unk2C + var_s1);
            var_s1 += 0x4C;
        } while (var_s2 < arg0->unk4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC804);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC858);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BC8DC);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BCE0C);

s32 func_000BCF98(struct Unk_func_000BCF98_0 *arg0, struct Unk_func_000BCF98_1 *arg1) {
    arg0->unk0 = (u8) arg1->unk0;
    arg0->unk1 = (u8) arg1->unk1;
    arg0->unk2 = (u16) arg1->unk2;
    arg0->unk4 = (u8) arg1->unk4;
    arg0->unk5 = (u8) arg1->unk5;
    arg0->unk6 = (u8) arg1->unk6;
    arg0->unk7 = (u8) arg1->unk7;
    arg0->unk8 = (u16) arg1->unk8;
    arg0->unkA = (u16) arg1->unkA;
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BCFE8);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BD24C);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BD504);

INCLUDE_ASM("nonmatchings/paf_0B8224", func_000BD7C0);
#endif
