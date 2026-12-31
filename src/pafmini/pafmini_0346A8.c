/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_PHEVENT_ARRAY_PARAMS
#define PAFMINI_OWN_func_0003DEDC
#endif
#include "pafmini_decls.h"

#if FW_VERSION < 201
extern "C" s32 InputDevice_PspPad_DisableAnalog(void);

extern "C" s32 InputDevice_PspPad_DisableAnalog(void) {
    s32 r = sceCtrlSetSamplingMode(0);
    if (r >= 0) D_0010F200 = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_DisableAnalog);
#endif

#if FW_VERSION < 201
struct I4E { s32 a, b; };
extern I4E D_000E06C0[13];
extern "C" void InputDevice_PspPad_SetKeyAssign(s32 f);

extern "C" void InputDevice_PspPad_SetKeyAssign(s32 f) {
    s32 p = 0x2000, q = 0x4000;
    D_000E1648 = f;
    if (f) {
        p = 0x4000;
        q = 0x2000;
    }
    for (u32 i = 0; i < 13; i++) {
        s32 v = D_000E06C0[i].b;
        if (v == p) D_000E06C0[i].a = 0x1A;
        else if (v == q) D_000E06C0[i].a = 0x1B;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_SetKeyAssign);
#endif

s32 InputDevice_PspPad_GetKeyAssign(void) {
    return D_000E1648;
}

#if FW_VERSION == 100
void InputDevice_PspPad_Lock(void) {
    D_000E1644 += 1;
}
#else
void InputDevice_PspPad_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1644 += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 100
void InputDevice_PspPad_Unlock(void) {
    D_000E1644 -= 1;
}
#else
void InputDevice_PspPad_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1644 -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION < 201
extern "C" s32 InputDevice_PspPad_SetModifierKey(s32 key, u32 i);

extern "C" s32 InputDevice_PspPad_SetModifierKey(s32 key, u32 i) {
    s32 r = -1;
    if (i < 4) {
        r = D_000E0730[i];
        D_000E0730[i] = key;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_SetModifierKey);
#endif

#if FW_VERSION < 282
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_0010F208 = arg0;
}

void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_0010F20C = arg0;
}
#else
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_000E15F8 = arg0;
}

void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_000E15FC = arg0;
}

void scePaf_17BC4F41(s32 arg0) {
    D_000E1600 = arg0;
}

void scePaf_C2911954(s32 arg0) {
    D_000E1604 = arg0;
}
#endif

s32 InputDevice_PspPad_Get(void) {
    return D_000E1608;
}

s32 func_00034834(void) {
    return 0;
}

#if FW_VERSION < 201
extern "C" s32 func_0003483C(void);

extern "C" s32 func_0003483C(void) {
    D_000E1664 = 0;
    D_000E1668 = 0;
    for (u32 i = 0; i < 6; i++) D_000E166C[i] = 0;
    D_000E1684 = 0;
    InputDevice_PspHprm_SetDigitalHandler((s32) func_00034834);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003483C);
#endif

#if FW_VERSION == 100
struct HprmMap_34898 {
    s32 a;
    s32 b;
};

extern HprmMap_34898 D_0010E5E8[6];
extern s32 D_0010E61C[4];
extern float D_0010E618;
extern "C" void func_00048908(s32, s32, s32, u32, u32);

extern "C" s32 func_00034898(s32 *arg0) {
    if (D_000E1684 != 0) {
        return 1;
    }
    u32 mods = 0;
    u32 buttons = 0;
    u32 i;
    if (D_000E165C != 0) {
        buttons = ((u32 (*)(void))D_000E165C)();
    }
    D_000E1664 = buttons;
    if (arg0 != 0 && *arg0 == 0) {
        return 1;
    }
    for (i = 0; i < 6; i++) {
        u32 m = (u32)D_0010E5E8[i].b;
        if (buttons & m) {
            for (u32 j = 0; j < 4; j++) {
                if (D_0010E5E8[i].a == D_0010E61C[j]) {
                    mods |= (1 << j);
                    buttons &= ~m;
                    break;
                }
            }
        }
    }
    {
        u32 rel, press, held, mask;
        rel = ~buttons & D_000E1668;
        if (rel != 0) {
            for (i = 0; i < 6; i++) {
                mask = (u32)D_0010E5E8[i].b;
                if (rel & mask) {
                    func_00048908(0x12, 0, 2, mods, (u32)D_0010E5E8[i].a);
                    D_000E1668 &= ~mask;
                    ((float *)D_000E166C)[i] = 0.0f;
                    goto key_sent;
                }
            }
        }
        press = buttons & ~D_000E1668;
        if (press != 0) {
            for (i = 0; i < 6; i++) {
                mask = (u32)D_0010E5E8[i].b;
                if (press & mask) {
                    func_00048908(0x11, 0, 2, mods, (u32)D_0010E5E8[i].a);
                    D_000E1668 |= mask;
                    ((float *)D_000E166C)[i] = -1.0f;
                    goto key_sent;
                }
            }
        }
        held = buttons & D_000E1668;
        if (held != 0) {
            for (i = 0; i < 6; i++) {
                if (held & (u32)D_0010E5E8[i].b) {
                    if (((float *)D_000E166C)[i] < 0.0f) {
                        ((float *)D_000E166C)[i] -= D_0010E618;
                        if (((float *)D_000E166C)[i] <= -200.0f) {
                            func_00048908(0x11, 0, 2, mods | 0x80, (u32)D_0010E5E8[i].a);
                            ((float *)D_000E166C)[i] = 0.0f;
                            goto key_sent;
                        }
                    } else {
                        ((float *)D_000E166C)[i] += D_0010E618;
                        if (((float *)D_000E166C)[i] >= 49.9f) {
                            func_00048908(0x11, 0, 2, mods | 0x80, (u32)D_0010E5E8[i].a);
                            ((float *)D_000E166C)[i] = 0.0f;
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034898);
#endif

s32 func_00034B84(void) {
    return 1;
}

#if FW_VERSION == 100
void InputDevice_PspHprm_Lock(void) {
    D_000E1684 += 1;
}
#else
void InputDevice_PspHprm_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1684 += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 100
void InputDevice_PspHprm_Unlock(void) {
    D_000E1684 -= 1;
}
#else
void InputDevice_PspHprm_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1684 -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

void InputDevice_PspHprm_SetDigitalHandler(s32 arg0) {
    D_000E165C = arg0;
}

s32 InputDevice_PspHprm_Get(void) {
    return D_000E1664;
}

#if FW_VERSION < 201
#if FW_VERSION < 201
struct Ss_34EA4;
extern "C" const u16 *sce_paf_private_wcschr(const u16 *, s32);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
extern "C" Ss_34EA4 *func_00034EA4(Ss_34EA4 *t, u16 *s, u32 n);
extern "C" Ss_34EA4 *func_00034F70(Ss_34EA4 *t, u32 n, u16 c);

struct FmtWAlloc_34EA4 {
    ~FmtWAlloc_34EA4() {}
};

struct FmtWStr_34EA4 {
    wchar_t *data;
    s32 len;
    FmtWStr_34EA4(const FmtWAlloc_34EA4 & = FmtWAlloc_34EA4()) : data((wchar_t *) &D_000E6034), len(0) {}
    FmtWStr_34EA4(const FmtWStr_34EA4 &o) : data(o.data), len(o.len) {}
    ~FmtWStr_34EA4() {}
};

namespace paf {
#endif

#if FW_VERSION < 151
FmtWStr_34EA4 FormatString(
    const wchar_t *fmt,
    const wchar_t *a1, const wchar_t *a2, const wchar_t *a3,
    const wchar_t *a4, const wchar_t *a5, const wchar_t *a6,
    const wchar_t *a7, const wchar_t *a8, const wchar_t *a9)
{
    FmtWStr_34EA4 out;
    const wchar_t *args[9] = { a1, a2, a3, a4, a5, a6, a7, a8, a9 };
    for (;;) {
        const u16 *p = sce_paf_private_wcschr((const u16 *)fmt, '%');
        if (p == 0) {
            func_00034EA4((Ss_34EA4 *) &out, (u16 *) fmt, sce_paf_private_wcslen((const u16 *)fmt));
            return out;
        }
        func_00034EA4((Ss_34EA4 *) &out, (u16 *) fmt, p - (const u16 *)fmt);
        u16 ch = p[1];
        if (ch == '%') {
            func_00034F70((Ss_34EA4 *) &out, 1, '%');
        } else if (ch >= '1' && ch <= '9') {
            const wchar_t *s = args[ch - '1'];
            func_00034EA4((Ss_34EA4 *) &out, (u16 *) s, sce_paf_private_wcslen((const u16 *)s));
        } else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            const u16 *(*cb)(u16) = (const u16 *(*)(u16)) D_000E1688;
            if (__builtin_expect(cb != 0, 0)) {
                const u16 *s = cb(ch);
                func_00034EA4((Ss_34EA4 *) &out, (u16 *) s, sce_paf_private_wcslen(s));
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

#if FW_VERSION < 201
}

#endif
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_);
#endif

void paf::SetFormatStringCallback(wchar_t const *(*arg0)(wchar_t)) {
    D_000E1688 = (s32) arg0;
}

#if FW_VERSION < 201
struct Vec_35168;
extern "C" {
void func_0003504C(Vec_35168 *);
void func_0000A9DC(void *, const void *, u32, u32);
u32 func_0000AA38(const void *, const char *, u32, u32);
}

struct Str_8D3B {
    const char *data;
    u32 len;
    Str_8D3B() {}
    ~Str_8D3B() { ((void (*)(void *))func_000021EC)(this); }
};

struct VecStr_8D3B {
    void *data;
    u32 size;
};

extern "C" void scePaf_8D3B3587(VecStr_8D3B *out, const Str_8D3B *src, const Str_8D3B *delim, u32 maxParts) {
    func_0003504C((Vec_35168 *)out);
    u32 pos = 0;
    u32 cur = 0;
    u32 found;
    while (out->size + 1 < maxParts && (found = func_0000AA38(src, delim->data, cur, delim->len)) != (u32)-1) {
        {
            Str_8D3B sub;
            func_0000A9DC(&sub, src, pos, found - pos);
            ((void (*)(void *, const void *))func_000350D4)(out, &sub);
        }
        pos = found + delim->len;
        cur = pos;
    }
    {
        Str_8D3B sub;
        func_0000A9DC(&sub, src, pos, src->len - pos);
        ((void (*)(void *, const void *))func_000350D4)(out, &sub);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_8D3B3587);
#endif

#if FW_VERSION < 201
struct Ss_34EA4 { u16 *d; s32 n; };

extern "C" Ss_34EA4 *func_00034EA4(Ss_34EA4 *t, u16 *s, u32 n) {
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 newlen = t->n + n;
    sce_paf_private_memcpy(buf, t->d, t->n << 1);
    sce_paf_private_memcpy(buf + t->n, s, n << 1);
    buf[t->n + n] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

extern "C" Ss_34EA4 *func_00034F70(Ss_34EA4 *t, u32 n, u16 c) {
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 newlen = t->n + n;
    sce_paf_private_memcpy(buf, t->d, t->n << 1);
    for (u32 i = 0; i < n; i++) buf[t->n + i] = c;
    buf[t->n + n] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034EA4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034F70);
#endif

#if FW_VERSION < 201
struct VStr_35168 {
    void *buf;
    s32 len;
    s32 pad;
    VStr_35168(const VStr_35168 &o) : buf(&D_000E6030), len(0) {
        func_00002F1C((s32)this, (s32)&o);
    }
    ~VStr_35168() {
        ((void(*)(void *))func_000021EC)(this);
    }
};

struct Vec_35168 {
    VStr_35168 *d;
    int n;
    int cap;
};

extern "C" void func_0003504C(Vec_35168 *a) {
    if (a->d != 0) {
        for (int i = 0; i < a->n; i++) {
            a->d[i].~VStr_35168();
        }
        {
            VStr_35168 *old = a->d;
            sce_paf_private_free2(old);
        }
        a->d = 0;
        a->n = 0;
        a->cap = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003504C);
#endif

void func_000350D4(struct Unk_func_000350D4_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a2;
    struct Unk_func_000350D4_temp_v1 *temp_v1;

    var_a2 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v0 < (var_a2 + 1)) {
        func_00035168((Vec_35168 *) arg0, temp_v0 + 0xA);
        var_a2 = arg0->unk4;
    }
    temp_v1 = arg0->unk0 + (var_a2 * 0xC);
    if (temp_v1 != NULL) {
        temp_v1->unk0 = &D_000E6030;
        temp_v1->unk4 = 0;
        func_00002F1C((s32) temp_v1, arg1);
        var_a2 = arg0->unk4;
    }
    arg0->unk4 = (s32) (var_a2 + 1);
}

#if FW_VERSION < 201
extern "C" s32 func_00035168(Vec_35168 *a, s32 n) {
    typedef VStr_35168 T;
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035168);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontNewLib);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D375C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontDoneLib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034A68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034B44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3770);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3784);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3798);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37C0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D53AC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37D8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D53D4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3800);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3814);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3828);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D383C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5430);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3848_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3854);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D386C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3878);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3884);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D388C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3894);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38A4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38B4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38BC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38C8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38D0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38DC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38F8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3908);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3914);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5508);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3920_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3934);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3940);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D395C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3968);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5564);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D397C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3990);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39A4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39CC);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontDoneLib);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033774);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033850);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033870);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033BCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033EAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033ED8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033FC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034134);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontClose);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034598);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000349FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003743C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003507C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003509C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000350CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000351A8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035264);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035380);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000353C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000355B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003562C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035690);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000356E4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036ABC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035768_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035C34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035DC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035E10);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036074);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003632C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000365E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036B80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036BD0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036D50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037298);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003777C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037AC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037CF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037E38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037EF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038220);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038434);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038554);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000388B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038B78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038C70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038CCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038D44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038D7C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038E60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000390F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039164);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000393CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000393EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039528);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039570);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000397A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039838);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039970);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039A24);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039A60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039B88);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000356F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035750);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003582C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6D80);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6D9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DB0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DC4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DD8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E00);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E14);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E28);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E2C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E40);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E54);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E90);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EB0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EBC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6ED4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EF4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EFC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F0C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F24);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F30);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F44);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F54);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F60);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F70);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F88);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FA8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FC4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FD0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FF8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D700C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7020);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7034);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003584C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035BFC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035FE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036154);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000361C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036210);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036278);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontClose);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036878);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036DB0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003743C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037530);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037550);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037580);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037848);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000379D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037AE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037BC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037CE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037DF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037E3C);

s32 func_00038028(struct Unk_func_00038028_0 *arg0) {
    s32 temp_v0;
    struct Unk_func_00038028_temp_v1 *temp_v1;
    struct Unk_func_00038028_temp_v1_2 *temp_v1_2;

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

s32 func_000380A4(struct Unk_func_000380A4_0 *arg0) {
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038108);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003815C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000381E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038710);

s32 func_0003889C(struct Unk_func_0003889C_0 *arg0, struct Unk_func_0003889C_1 *arg1) {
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000388EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038B50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038E08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000390C4);

s32 func_0003960C(struct Unk_func_0003960C_0 *arg0, s32 *arg1) {
    s32 temp_v1;
    u8 temp_a2;

    temp_v1 = ((u32) ((arg0->unk1E8 * arg0->unk1E4) + 7) >> 3) * 2;
    *arg1 = temp_v1;
    temp_a2 = arg0->unk1EA;
    *arg1 = ((s32) ((temp_v1 + temp_a2) - 1) / (s32) temp_a2) * temp_a2;
    return 0;
}

s32 func_0003965C(struct Unk_func_0003965C_0 *arg0, s32 *arg1) {
    s32 temp_v1;
    u8 temp_a2;

    temp_v1 = ((u32) ((arg0->unk1F0 * arg0->unk1EC) + 7) >> 3) * 2;
    *arg1 = temp_v1;
    temp_a2 = arg0->unk1F2;
    *arg1 = ((s32) ((temp_v1 + temp_a2) - 1) / (s32) temp_a2) * temp_a2;
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000396AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003982C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039D74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A2AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A5E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A810);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AA74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AC40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ACFC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AFA8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B1B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B2C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B744);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B94C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BA44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BA90);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BB74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BE04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BE78);

s32 func_0003C0E0(void) {
    sceRegCloseRegistry();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C100);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C23C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C284);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C4B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C54C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C684);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C738);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C774);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C89C);

s32 func_0003C8FC(u8 *arg0) {
    s32 var_a1;

    var_a1 = -3;
    if (D_000E1748 == 0) {
        D_000E174C = (s32) *arg0;
        var_a1 = 0;
        D_000E1748 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C92C);

s32 func_0003C994(void) {
    s32 var_v1;

    var_v1 = -2;
    if (D_000E1748 != 0) {
        D_000E1748 = 0;
        D_000E174C = -1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C9C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003CA60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003CB0C);
#endif

paf::PhSRender *paf::PhAppear::ShadowRender() {
    return (paf::PhSRender *) &D_000E1750;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhAppear18SetShadowBlendModeEi);
#endif

#if FW_VERSION == 282
s32 paf::PhAppear::SetShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_000E093C;
    D_000E093C = arg0;
    return temp_v0;
}
#else
int paf::PhSRender::SetStyle(int id, int v) {
    u32 *p8 = (u32 *) ((u8 *) this + 8);
    u32 *pC = (u32 *) ((u8 *) this + 0xC);

    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            *p8 = (*p8 & 0xFFFF0000) | v;
            break;
        case 7:
            *pC = (*pC & ~0xFF) | v;
            break;
        case 8:
            *pC = (*pC & 0xFFFF00FF) | (v << 8);
            break;
        case 9:
            *pC = (*pC & 0xFFFF) | (v << 16);
            break;
        }
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhSRender8SetStyleEii);
#endif

s32 paf::PhSRender::SetStyle(int cxxp1, bool cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, float cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, vec4 const& cxxp2) {
    return -1;
}

int paf::PhSRender::GetStyle(int id, int &v) const {
    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            v = *(u16 *) ((u8 *) this + 8);
            break;
        case 7:
            v = *((u8 *) this + 0xC);
            break;
        case 8:
            v = *((u8 *) this + 0xD);
            break;
        case 9:
            v = *(u16 *) ((u8 *) this + 0xE);
            break;
        }
        r = 0;
    }
    return r;
}

s32 paf::PhSRender::GetStyle(int cxxp1, bool& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, float& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, vec4& cxxp2) const {
    return -1;
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEif);
#else
struct PhSPrimStyleFields {
    void *vt;
    u32 flags;
    paf::PhSRender *render;
    u8 pad0C[0x14];
    vec4 f20;
    vec4 f30;
    vec4 f40;
    float f50;
    float f54;
    float f58;
    float f5C;
    u32 f60;
    u8 pad64[0x4C];
    u32 fB0;
};

struct W_550F4 { s32 Method(s32 style, s32 v); };

s32 W_550F4::Method(s32 style, s32 v) {
    PhSPrimStyleFields *s = (PhSPrimStyleFields *)((s32)this);
    if (style < 13) {
        return s->render->SetStyle(style, v);
    }
    switch (style) {
    case 14:
        s->f60 = (s->f60 & 0xFFFF0000) | v;
        s->flags |= 0x4000;
        break;
    case 15:
        s->f60 = (s->f60 & 0xFF00FFFF) | (v << 16);
        s->flags |= 0x8000;
        break;
    case 24:
        s->fB0 = v & 3;
        s->flags |= 0xC000;
        break;
    default:
        return -1;
    }
    return 0;
}

extern "C" s32 func_000551B8(int *p, s32 s, bool v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0xD) { *(char *)(p + 3) = v; return 0; }
    return -1;
}

extern "C" s32 func_00055204(int *p, s32 s, float v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0x14) { *(float *)(p + 4) = v; return 0; }
    return -1;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7064);
#endif

#if FW_VERSION < 201
s32 paf::PhSPrim::SetStyle(int style, vec4 const& v) {
    if (style < 13) {
        return this->render->SetStyle(style, v);
    }
    switch (style) {
    case 16:
        this->pos = v;
        this->flags |= 0x10000;
        break;
    case 18:
        this->size = v;
        this->flags |= 0x40000;
        break;
    case 19:
        this->color = v;
        break;
    case 21: {
        float x = v.x;
        float y = v.y;
        this->uv.y = y;
        this->uv.x = x;
        break;
    }
    case 22: {
        float x = v.x;
        float y = v.y;
        this->uv.w = y;
        this->uv.z = x;
        break;
    }
    case 23:
        this->uv = v;
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEiRK4vec4);
#endif

#if FW_VERSION == 152
int paf::PhSPrim::GetStyle(int id, int &out) const {
    if (id < 13) return render->GetStyle(id, out);
    switch (id) {
    case 14: out = (u16)unk60; break;
    case 15: out = (u8)(unk60 >> 16); break;
    case 24: out = unkB0; break;
    default: return -1;
    }
    return 0;
}

int paf::PhSPrim::GetStyle(int id, bool &out) const {
    int r;
    if (id < 13) {
        r = render->GetStyle(id, out);
    } else {
        r = -1;
        if (id == 13) {
            *(u8 *)&out = visible;
            r = 0;
        }
    }
    return r;
}

int paf::PhSPrim::GetStyle(int id, float &out) const {
    int r;
    if (id < 13) {
        r = render->GetStyle(id, out);
    } else {
        r = -1;
        if (id == 20) {
            out = alpha;
            r = 0;
        }
    }
    return r;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRf);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiR4vec4);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0005537C(char *o, s32 k, s32 *out) {
    if (k < 13) return ((paf::PhSRender const *)(*(void **)(o + 8)))->GetStyle(k, *(int *)(out));
    register s32 v __asm__("$2"); /* stand-in */
    switch (k) {
    case 14: v = *(u16 *)(o + 0x60); break;
    case 15: v = *(u8 *)(o + 0x62); break;
    case 24: v = *(s32 *)(o + 0xB0); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

extern "C" s32 func_000553F0(int *p, s32 s, bool *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0xD) { *v = *(bool *)(p + 3); return 0; }
    return -1;
}

extern "C" s32 func_00055438(int *p, s32 s, float *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0x14) { *v = *(float *)(p + 4); return 0; }
    return -1;
}
#endif

#if FW_VERSION < 201
struct W_55480 { s32 Method(s32 style, s32 out); };

s32 W_55480::Method(s32 style, s32 out) {
    const PhSPrimStyleFields *s = (const PhSPrimStyleFields *)((s32)this);
    vec4 &v = *(vec4 *)out;
    if (__builtin_expect(style < 13, 0)) {
        return s->render->GetStyle(style, v);
    }
    switch (style) {
    case 16:
        v = s->f20;
        break;
    case 18:
        v = s->f30;
        break;
    case 19:
        v = s->f40;
        break;
    case 21: {
        float x = s->f50;
        float y = s->f54;
        v.x = x;
        v.y = y;
        v.w = 0.0f;
        v.z = 0.0f;
        break;
    }
    case 22: {
        float x = s->f58;
        float y = s->f5C;
        v.x = x;
        v.y = y;
        v.w = 0.0f;
        v.z = 0.0f;
        break;
    }
    case 23:
        v = *(const vec4 *)&s->f50;
        break;
    default:
        return -1;
    }
    return 0;
}

extern "C" void sceGuTexFunc(s32, s32);
struct PhSRender_5558C {
    u8 pad0[8];
    u16 blendMode;
    u16 padA;
    u32 flags;
    void Setup();
};
#endif

#if FW_VERSION == 100
void PhSRender_5558C::Setup() {
    u32 f = flags;
    u32 a = f >> 16;
    if (a == 0x111) {
        sceGuTexFilter(7, 1);
        f = flags;
    }
    a = f & 0xFF;
    a >>= 4;
    a ^= 1;
    a &= 1;
    sceGuTexFunc(f & 1, a);
    a = blendMode;
    switch (a) {
    case 2:
        sceGuBlendFunc(0, 2, 10, 0, -1);
        break;
    case 3:
        sceGuBlendFunc(2, 2, 10, 0, -1);
        break;
    case 7:
        sceGuBlendFunc(0, 10, 0, 0, 0);
        break;
    case 9:
        sceGuBlendFunc(2, 1, 10, 0, -1);
        break;
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 8:
    default:
        sceGuBlendFunc(0, 2, 3, 0, 0);
        break;
    }
    s32 g = (s32)flags >> 8;
    if (g & 1) {
        if (g & 0x40) {
            sceGuTexWrap(1, 1);
        } else if (g & 0x10) {
            sceGuTexWrap(1, 0);
        } else if (g & 0x20) {
            sceGuTexWrap(0, 1);
        }
    } else {
        sceGuTexWrap(0, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005558C);
#endif

#if FW_VERSION == 100
int paf::PhSRender::SetupTexture(void **o, float *v) {
    func_0005558C();
    if (*o) {
        if (((s32(*)(void *,float,float,float,float))func_0008EC24)(*o, v[0], v[1], v[2], v[3]) == 0) {
            ((void(*)(s32))sceGuEnable)(9);
            return 1;
        }
    }
    sceGuDisable(9);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhSRender::SetupTexture(const paf::SurfaceRCPtr<paf::Surface> &o, const vec4 &v) const {
    func_0005558C();
    if (o.ptr) {
        if (((s32(*)(void *,float,float,float,float))func_0008EC24)(o.ptr, v.x, v.y, v.z, v.w) == 0) {
            ((void(*)(s32))sceGuEnable)(9);
            return 1;
        }
    }
    sceGuDisable(9);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D130);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf9PhSRender12SetupTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEERK4vec4);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const u32 D_00104350[1] = {0x3F800000};
#define F_3D330_1 (*(const float*)D_00104350)
#else
#define F_3D330_1 1.0f
#endif

extern "C" int func_0003D330(int a, void **p) {
    ((void(*)(int))func_0005558C)(a);
    void *o = *p;
    if (o && !((int(*)(void *,float,float,float,float))func_0008EC24)(o, 0.0f, 0.0f, F_3D330_1, F_3D330_1)) {
        ((void(*)(int))sceGuEnable)(9);
        return 1;
    }
    sceGuDisable(9);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D330);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC2ERNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC1ERNS_9PhSRenderE);
#else
extern M2C_UNK D_000D7548;

struct SurfPtr_557A4 {
    struct Impl {
        virtual ~Impl();
        s32 ref;
    };
    Impl *p;
    SurfPtr_557A4(s32 x) { func_0000A7CC((s32 *)this, x); }
    ~SurfPtr_557A4() {
        if (p != 0) {
            if (--p->ref <= 0) {
                delete p;
            }
        }
    }
};

static inline void set_vec4(vec4 &v, float a, float b, float c, float d) { v.x = a; v.y = b; v.z = c; v.w = d; }

paf::PhSPrim::PhSPrim(paf::PhSRender &r) {
    this->flags = -1;
    this->render = &r;
    this->unk0 = (u32)&D_000D7548;
    *(bool *)&this->visible = true;
    this->alpha = 1.0f;
    set_vec4(this->pos, 0.0f, 0.0f, 0.0f, 1.0f);
    set_vec4(this->size, 1.0f, 1.0f, 1.0f, 1.0f);
    set_vec4(this->color, 1.0f, 1.0f, 1.0f, 1.0f);
    set_vec4(this->uv, 0.0f, 0.0f, 1.0f, 1.0f);
    func_0000A7CC(&this->tex, 0);
    this->unk68 = 0;
    this->unkB0 = 0;
    {
        SurfPtr_557A4 tmp(0);
        func_0003D5A4((struct Unk_func_0003D5A4_0 *)this, (s32 *)&tmp, 0);
    }
}
#endif

void func_0003D5A4(struct Unk_func_0003D5A4_0 *arg0, s32 *arg1, s32 arg2) {
    func_0000AC60((u8 *)arg0 + 0x64, *arg1);
    arg0->unk60 = arg2;
}

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim11SetupMatrixEPKNS_8PhWidgetE);
#endif

#if FW_VERSION < 201
extern "C" void sceGumLoadMatrix(void *);
extern "C" void sceGumTranslate(void *);
extern "C" void sceGumScale(void *);
extern "C" void sceGumStoreMatrix(void *);
struct W_559E8 {
    u32 f00;
    u32 flags;
    u8 pad8[0x18];
    vec4 t;
    vec4 s;
    u8 pad40[0x20];
    s32 fl;
    s32 *res;
    u8 pad68[0x8];
    u8 mat[0x40];
    s32 m;
    s32 Method(char *parent);
};
#endif

#if FW_VERSION < 152
s32 W_559E8::Method(char *parent) {
    if ((this->flags & 0x205C000) == 0 && (*(u32 *) (parent + 0x204) & 7) == 0) {
        sceGumLoadMatrix(this->mat);
        return 0;
    }
    vec4 t = this->t;
    vec4 s;
    s = this->s;
    s32 *res = this->res;
    s32 fl;
    if (res != 0) {
        fl = this->fl;
        s32 hi = fl >> 16;
        if (hi & 0x10) s.x = (float) res[6];
        if (hi & 0x20) s.y = (float) res[7];
    } else {
        fl = this->fl;
    }
    s32 m = this->m;
    if (m != 0 && m != 2) {
        float tmp = s.x;
        s.x = s.y;
        s.y = tmp;
    }
    s32 lo = fl & 0xFFFF;
    if (fl & 1) t.x += s.x * 0.5f;
    else if (fl & 2) t.x -= s.x * 0.5f;
    if (lo & 0x20) t.y += s.y * 0.5f;
    else if (lo & 0x10) t.y -= s.y * 0.5f;
    if (lo & 0x200) t.z += s.z * 0.5f;
    else if (lo & 0x100) t.z -= s.z * 0.5f;
    sceGumTranslate(&t);
    sceGumScale(&s);
    sceGumStoreMatrix(this->mat);
    this->flags &= 0xFDFA3FFF;
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" {
vec4 func_000A4B28(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGuPatchPrim(s32);
void sceGumDrawBezier(s32, s32, s32, void *, void *);
extern u8 D_0010E62C[][0x1C0];
extern u8 D_0010E6AC[][0x1C0];
}

int paf::PhSPrim::Render(const paf::PhWidget *w, const vec4 &inCol) {
    if (!this->visible) {
        return 1;
    }
    vec4 col = func_000A4B28((void *)&inCol, &this->color);
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        return 1;
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
        func_000A4D30(&col, col.w);
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    func_000F6390(abgr);
    this->render->SetupTexture((void **)&this->tex, &this->uv.x);
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    paf::Surface *tex = (paf::Surface *)this->tex;
    if (tex != 0 && tex->width > 0x80) {
        s32 u, v;
        if (this->unkB0 == 0 || this->unkB0 == 2) {
            u = (tex->width + 0x7F) >> 7;
            v = 1;
        } else {
            u = 1;
            v = (tex->width + 0x7F) >> 7;
        }
        sceGuPatchDivide(u, v);        sceGuPatchPrim(4);
        sceGumDrawBezier(0x183, 4, 4, 0, D_0010E6AC[this->unkB0]);
    } else {
        sceGumDrawArray(4, 0x1E3, 4, 0, D_0010E62C[this->unkB0]);
    }
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION == 150
extern const u8 D_000FBE98[][0x1C0];
extern const u8 D_000FBE18[][0x1C0];
#define PRIM_BEZ_TBL D_000FBE98
#define PRIM_ARR_TBL D_000FBE18
#endif

#if FW_VERSION == 151
extern const u8 D_000FA118[][0x1C0];
extern const u8 D_000FA098[][0x1C0];
#define PRIM_BEZ_TBL D_000FA118
#define PRIM_ARR_TBL D_000FA098
#endif

#if FW_VERSION == 152
extern const u8 D_000FBED8[][0x1C0];
extern const u8 D_000FBE58[][0x1C0];
#define PRIM_BEZ_TBL D_000FBED8
#define PRIM_ARR_TBL D_000FBE58
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
void sceGuPatchDivide(s32, s32);
void func_000E3570(s32);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
}
vec4 operator*(const vec4 &, const vec4 &);
vec4 &operator*=(vec4 &, float);

int paf::PhSPrim::Render(const paf::PhWidget *w, const vec4 &inCol) {
    if (!this->visible) {
skip:
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * this->color;
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
        col *= col.w;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    sceGuColor(abgr);
    this->render->SetupTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)&this->tex, this->uv);
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    paf::Surface *tex = (paf::Surface *)this->tex;
    if (tex != 0 && tex->width > 0x80) {
        s32 u, v;
        if (this->unkB0 == 0 || this->unkB0 == 2) {
            u = (tex->width + 0x7F) >> 7;
            v = 1;
        } else {
            u = 1;
            v = (tex->width + 0x7F) >> 7;
        }
        sceGuPatchDivide(u, v);
        func_000E3570(4);
        sceGumDrawBezier(0x183, 4, 4, 0, PRIM_BEZ_TBL[this->unkB0]);
    } else {
        sceGumDrawArray(4, 0x1E3, 4, 0, PRIM_ARR_TBL[this->unkB0]);
    }
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4);
#endif

#if FW_VERSION == 100
extern "C" {
vec4 func_000A4B28(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumStoreMatrix(void *);
void sceGuSpriteMode(s32, s32, s32, s32);
void sceGuDrawSprite(s32, s32, s32, s32, s32, s32, s32);
}

int paf::PhSPrim::Sprite(const paf::PhWidget *w, int scrW, int scrH, const vec4 &inCol) {
    if (!this->visible) {
        return 1;
    }
    vec4 col = func_000A4B28((void *)&inCol, &this->color);
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        return 1;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    func_000F6390(abgr);
    if (((s32 (*)(void *, void *))func_0003D330)(this->render, &this->tex) == 0) {
        return -1;
    }
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    float mat[16];
    sceGumStoreMatrix(mat);
    vec4 pt(-0.5f, 0.5f, 0.0f, 1.0f);
    vec4 out;
    ((void (*)(vec4 *, const void *, const vec4 *))func_0008B328)(&out, mat, &pt);
    pt = out;
    paf::Surface *tex = (paf::Surface *)this->tex;
    float tw = (float)tex->width;
    float th = (float)tex->height;
    s32 u0 = (s32)(tw * this->uv.x);
    s32 v0 = (s32)(th * this->uv.y);
    sceGuSpriteMode((s32)(tw * this->uv.z), (s32)(th * this->uv.w), (s32)this->size.x, (s32)this->size.y);
    sceGuDrawSprite((s32)pt.x + scrW / 2, (s32)(-pt.y) + scrH / 2, (s32)pt.z, u0, v0, 0, 0);
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
void sceGumStoreMatrix(void *);
void sceGuSpriteMode(s32, s32, s32, s32);
void sceGuDrawSprite(s32, s32, s32, s32, s32, s32, s32);
int func_0003D330(int, void **);
}

int paf::PhSPrim::Sprite(const paf::PhWidget *w, int scrW, int scrH, const vec4 &inCol) {
    if (!this->visible) {
skip:
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * this->color;
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    sceGuColor(abgr);
    if (((s32 (*)(void *, void *))func_0003D330)(this->render, &this->tex) == 0) {
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return -1;
    }
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    float mat[16];
    sceGumStoreMatrix(mat);
    vec4 pt(-0.5f, 0.5f, 0.0f, 1.0f);
    vec4 out;
    ((void (*)(vec4 *, const void *, const vec4 *))func_0008B328)(&out, mat, &pt);
    pt = out;
    paf::Surface *tex = (paf::Surface *)this->tex;
    float tw = (float)tex->width;
    float th = (float)tex->height;
    s32 u0 = (s32)(tw * this->uv.x);
    s32 v0 = (s32)(th * this->uv.y);
    sceGuSpriteMode((s32)(tw * this->uv.z), (s32)(th * this->uv.w), (s32)this->size.x, (s32)this->size.y);
    sceGuDrawSprite((s32)pt.x + scrW / 2, (s32)(-pt.y) + scrH / 2, (s32)pt.z, u0, v0, 0, 0);
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4);
#endif

#if FW_VERSION < 200
struct Obj3E468;
struct R0003DD14 { float a, b, c, d[3], pad[2]; };
struct O0003DD14 { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DD14 r[3][8]; };
struct Kf { float v; };
#if FW_VERSION == 100
extern "C" const Kf D_0010437C = {1.0f};
#else
extern "C" void PhSPrim_C2(void *, void *);
#endif
extern "C" void func_0003DD14(O0003DD14 *o, void *r);

extern "C" void func_0003DD14(O0003DD14 *o, void *r) {
#if FW_VERSION == 100
    func_000557A4(o, r);
#else
    PhSPrim_C2(o, r);
#endif
    o->vt = D_000D7508;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
#if FW_VERSION == 100
        o->r[2][i].c = D_0010437C.v;
        o->r[1][i].c = D_0010437C.v;
        o->r[0][i].c = D_0010437C.v;
#else
        o->r[2][i].c = 1.0f;
        o->r[1][i].c = 1.0f;
        o->r[0][i].c = 1.0f;
#endif
    }
    func_0003E468((Obj3E468 *)o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DD14);
#endif

#if FW_VERSION < 200
struct R0003DDCC { float a, b, c, d[3], pad[2]; };
struct O0003DDCC { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DDCC r[3][8]; };
#if FW_VERSION == 100
extern "C" const Kf D_00104380 = {1.0f};
#endif
extern "C" void func_0003DDCC(O0003DDCC *o, void *r);

extern "C" void func_0003DDCC(O0003DDCC *o, void *r) {
#if FW_VERSION == 100
    func_000557A4(o, r);
#else
    PhSPrim_C2(o, r);
#endif
    o->vt = D_000D7508;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
#if FW_VERSION == 100
        o->r[2][i].c = D_00104380.v;
        o->r[1][i].c = D_00104380.v;
        o->r[0][i].c = D_00104380.v;
#else
        o->r[2][i].c = 1.0f;
        o->r[1][i].c = 1.0f;
        o->r[0][i].c = 1.0f;
#endif
    }
    func_0003E468((Obj3E468 *)o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DDCC);
#endif

#if FW_VERSION < 201
struct Obj3DE84 {
    s32 unk0;
    u32 flags;
    u8 pad8[0x60];
    s32 unk68;
};

struct W_3DE84 { s32 Method(s32 id, s32 val); };
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 PhSPrim_SetStyle(Obj3DE84 *, s32, s32);
#endif
s32 W_3DE84::Method(s32 id, s32 val) {
    Obj3DE84 *self = (Obj3DE84 *) ((s32)this);
    s32 r;
    if (id == 0x19) {
        self->unk68 = val;
        func_0003E468((Obj3E468 *)self);
        self->flags |= 0x02000000;
        r = 0;
    } else {
#if FW_VERSION == 100
        r = ((s32 (*)(Obj3DE84 *, s32, s32)) func_000550F4)(self, id, val);
#else
        r = PhSPrim_SetStyle(self, id, val);
#endif
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DE84);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 PhSPrim_GetStyle(char *, s32, s32 *);
#endif
extern "C" int func_0003DEDC(int *p, int a, int *b) {
    if (a == 0x19) { *b = p[0x68 / 4]; return 0; }
#if FW_VERSION == 100
    return func_0005537C((char *) p, a, (s32 *) b);
#else
    return PhSPrim_GetStyle((char *) p, a, (s32 *) b);
#endif
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DEDC);
#endif

#if FW_VERSION < 201
extern "C" {
void sceKernelDcacheWritebackAll(void);
}

struct Tex_3DF18 {
    u8 pad00[0x18];
    s32 w18;
    s32 h1C;
};

struct Vert_3DF18 {
    u32 f00;
    u32 f04;
    float x;
    float y;
    float z;
    u32 f14;
    u32 f18;
    u32 f1C;
};

struct Ctx_3DF18;
struct Prim_3DF18 {
    u32 f00;
    u32 flags04;
    u8 pad08[0x18];
    vec4 pos20;
    vec4 size30;
    u8 pad40[0x20];
    union { u32 w60; struct { u16 align60; s16 h62; }; };
    Tex_3DF18 *tex64;
    u32 flags68;
    u32 f6C;
    u8 mat70[0x40];
    s32 rotB0;
    u8 padB4[0x0C];
    Vert_3DF18 v[24];
    s32 Draw(Ctx_3DF18 *ctx);
};

struct Ctx_3DF18 {
    u8 pad00[0x204];
    u32 flags204;
};
#endif

#if FW_VERSION < 152
s32 Prim_3DF18::Draw(Ctx_3DF18 *ctx) {
    if ((this->flags04 & 0x0205C000) == 0 && (ctx->flags204 & 7) == 0) {
        sceGumLoadMatrix(&this->mat70);
        return 0;
    }
    vec4 sz = this->size30;
    if (this->tex64 != 0) {
        s32 f = this->h62;
        if (f & 0x10) {
            sz.x = (float)this->tex64->w18;
        }
        if (f & 0x20) {
            sz.y = (float)this->tex64->h1C;
        }
    }
    if (this->rotB0 != 0 && this->rotB0 != 2) {
        float t = sz.x;
        sz.x = sz.y;
        sz.y = t;
    }
    vec4 half = sz / 2.0f;
    vec4 border;
    border.x = 0.0f;
    border.y = 0.0f;
    border.z = 0.0f;
    border.w = 1.0f;
    if (this->tex64 != 0) {
        if (this->flags68 & 1) {
            border.x = (float)(this->tex64->w18 / 3);
            if (half.x < border.x) {
                border.x = half.x;
            }
        }
        if (this->flags68 & 2) {
            border.y = (float)(this->tex64->h1C / 3);
            if (half.y < border.y) {
                border.y = half.y;
            }
        }
    }
    this->v[0].x = this->v[1].x = this->v[8].x = this->v[9].x = this->v[16].x = this->v[17].x = -half.x;
    this->v[2].x = this->v[3].x = this->v[10].x = this->v[11].x = this->v[18].x = this->v[19].x = border.x - half.x;
    this->v[4].x = this->v[5].x = this->v[12].x = this->v[13].x = this->v[20].x = this->v[21].x = half.x - border.x;
    this->v[6].x = this->v[7].x = this->v[14].x = this->v[15].x = this->v[22].x = this->v[23].x = half.x;

    this->v[0].y = this->v[2].y = this->v[4].y = this->v[6].y = half.y;
    this->v[1].y = this->v[3].y = this->v[5].y = this->v[7].y =
    this->v[8].y = this->v[10].y = this->v[12].y = this->v[14].y = half.y - border.y;
    this->v[9].y = this->v[11].y = this->v[13].y = this->v[15].y =
    this->v[16].y = this->v[18].y = this->v[20].y = this->v[22].y = border.y - half.y;
    this->v[17].y = this->v[19].y = this->v[21].y = this->v[23].y = -half.y;

    sceKernelDcacheWritebackAll();

    vec4 pos = this->pos20;
    u32 w60 = this->w60;
    u16 align = (u16)w60;
    if (w60 & 1) {
        pos.x += half.x;
    } else if (w60 & 2) {
        pos.x -= half.x;
    }
    if (align & 0x20) {
        pos.y += half.y;
    } else if (align & 0x10) {
        pos.y -= half.y;
    }
    if (align & 0x200) {
        pos.z += half.z;
    } else if (align & 0x100) {
        pos.z -= half.z;
    }
    sceGumTranslate(&pos);
    sceGumStoreMatrix(&this->mat70);
    this->flags04 &= ~0x0205C000;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DF18);
#endif

#if FW_VERSION < 200
extern "C" {
#if FW_VERSION == 100
vec4 func_000A4B28(void *, vec4 *);
#endif
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
}

struct Obj_3E294 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C(void *);
    u32 f04;
    paf::PhSRender *render;
    u8 visible;
    u8 pad0D[3];
    float alpha;
    u8 pad14[0x40 - 0x14];
    vec4 col;
    float f50[5];
    void *f64[20];
    u8 vtx0[0x100];
    u8 vtx1[0x100];
    u8 vtx2[0x100];

    s32 Method(void *arg1, void *arg2);
};

struct W_3E294 { s32 Method(void *arg1, void *arg2); };

#if FW_VERSION >= 150
vec4 operator*(const vec4 &, const vec4 &);
vec4 &operator*=(vec4 &, float);
#endif
s32 Obj_3E294::Method(void *arg1, void *arg2) {
    if (this->visible == 0) {
#if FW_VERSION >= 150
skip:
        if (((paf::PhWidget *)arg1)->unk204 & 7) {
            this->f04 |= 0x205C000;
        }
#endif
        return 1;
    }
#if FW_VERSION == 100
    vec4 col = func_000A4B28(arg2, &this->col);
#else
    vec4 col;
    col = *(const vec4 *)arg2 * this->col;
#endif
    col.w = col.w * this->alpha;
    if (col.w < 0.03f) {
#if FW_VERSION == 100
        return 1;
#else
        goto skip;
#endif
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
#if FW_VERSION == 100
        func_000A4D30(&col, col.w);
#else
        col *= col.w;
#endif
    }
    u32 rgba = (s32) (col.x * 255.0f);
    rgba |= (s32) (col.y * 255.0f) << 8;
    rgba |= (s32) (col.z * 255.0f) << 16;
    rgba |= (s32) (col.w * 255.0f) << 24;
#if FW_VERSION == 100
    func_000F6390(rgba);
    this->render->SetupTexture(this->f64, this->f50);
#else
    sceGuColor(rgba);
    this->render->SetupTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)this->f64, *(const vec4 *)this->f50);
#endif
    sceGumPushMatrix();
    this->v2C(arg1);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx0);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx1);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx2);
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E294);
#endif

#if FW_VERSION < 201
struct Vtx3E468 {
    float u, v;
    u8 pad[0x18];
};
struct Obj3E468 {
    u8 pad0[0x68];
    u32 flags;
    u8 pad6C[0x48];
    Vtx3E468 grid[3][8];
};
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void func_0003E468(Obj3E468 *obj) {
#else
extern "C" void func_0003E468(void *obj_) {
    Obj3E468 *obj;
    obj = (Obj3E468 *)obj_;
#endif
    u32 flags = obj->flags;
    if (flags & 1) {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) i / 3.0f;
            obj->grid[0][i * 2].u =
            obj->grid[0][i * 2 + 1].u =
            obj->grid[1][i * 2].u =
            obj->grid[1][i * 2 + 1].u =
            obj->grid[2][i * 2].u =
            obj->grid[2][i * 2 + 1].u = u;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) (i / 2);
            obj->grid[0][i * 2].u =
            obj->grid[0][i * 2 + 1].u =
            obj->grid[1][i * 2].u =
            obj->grid[1][i * 2 + 1].u =
            obj->grid[2][i * 2].u =
            obj->grid[2][i * 2 + 1].u = u;
        }
    }
    if (flags & 2) {
        for (s32 i = 0; i < 4; i++) {
            obj->grid[0][i * 2].v = 0.0f;
            obj->grid[0][i * 2 + 1].v = obj->grid[1][i * 2].v = 1.0f / 3.0f;
            obj->grid[1][i * 2 + 1].v = obj->grid[2][i * 2].v = 2.0f / 3.0f;
            obj->grid[2][i * 2 + 1].v = 1.0f;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            obj->grid[0][i * 2].v = obj->grid[0][i * 2 + 1].v = obj->grid[1][i * 2].v = 0.0f;
            obj->grid[1][i * 2 + 1].v = obj->grid[2][i * 2].v = obj->grid[2][i * 2 + 1].v = 1.0f;
        }
    }
}
#if FW_VERSION >= 150
/* 8-byte vtable header before D_000D7508 */
extern const u32 s_ztv_hdr_3E468[2] = { 0, 0 };
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E468);
#endif

#if FW_VERSION < 201
struct O_3E584 { const void *vt; u32 a; u32 b; u32 c; u32 d; };

extern "C" void func_0003E584(u32 a, u32 b) {
    if (b == 0xFFFF && a == 1) {
        (*(O_3E584*)&D_000E1750).vt = ((char*)&D_000D1930);
        (*(O_3E584*)&D_000E1750).a = 1;
        (*(O_3E584*)&D_000E1750).b = 1;
        (*(O_3E584*)&D_000E1750).c = 0x1110140;
        (*(O_3E584*)&D_000E1750).d = 0;
    }
    if (b == 0xFFFF && a == 0) {
        (*(O_3E584*)&D_000E1750).vt = ((char*)&D_000D1930);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E584);
#endif

void func_0003E5F0(void) {
    func_0003E584(1, 0xFFFF);
}

void func_0003E610(void) {
    func_0003E584(0, 0xFFFF);
}

#if FW_VERSION < 201
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E630(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E630);
#endif

#if FW_VERSION < 201
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E69C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E69C);
#endif

#if FW_VERSION < 201
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E710(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E710);
#endif

#if FW_VERSION < 201
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E77C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E77C);
#endif

#if FW_VERSION == 100
void func_0003E7F0(paf::PhSPrim *arg0, s32 arg1, bool arg2) {
    func_000551B8((int *)(arg0), arg1, arg2);
}
#else
void func_0003E7F0(paf::PhSPrim *arg0, s32 arg1, bool arg2) {
    arg0->SetStyle(arg1, arg2);
}
#endif

#if FW_VERSION == 100
void func_0003E80C(paf::PhSPrim *arg0, s32 arg1, float arg2) {
    func_00055204((int *)(arg0), arg1, arg2);
}
#else
void func_0003E80C(paf::PhSPrim *arg0, s32 arg1, float arg2) {
    arg0->PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}
#endif

void func_0003E828(paf::PhSPrim *arg0, s32 arg1, void *arg2) {
    arg0->PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION == 100
void func_0003E844(paf::PhSPrim *arg0, s32 arg1, bool *arg2) {
    func_000553F0((int *)(arg0), arg1, arg2);
}
#else
void func_0003E844(paf::PhSPrim *arg0, s32 arg1, bool *arg2) {
    arg0->PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E860(paf::PhSPrim *arg0, s32 arg1, float *arg2) {
    func_00055438((int *)(arg0), arg1, arg2);
}
#else
void func_0003E860(paf::PhSPrim *arg0, s32 arg1, float *arg2) {
    arg0->PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E87C(paf::PhSPrim *arg0, s32 arg1, void *arg2) {
    func_00055480((s32) arg0, arg1, (s32) arg2);
}
#else
void func_0003E87C(paf::PhSPrim *arg0, s32 arg1, void *arg2) {
    arg0->PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

Class_000D7588::~Class_000D7588() {
}

#if FW_VERSION < 201
extern "C" void func_0003EA60(void *arg0);
extern "C" int sceDisplaySetMode(int, int, int);
#endif

#if FW_VERSION < 200
void func_0003E8D0(void **p) {
    *p = &D_000D75B0;
    void *q = operator new(FW_VERSION >= 150 ? 0x84 : 0x7C);
    func_000A80E4(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000AC60((s32)&D_000E17B4, (s32)q);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    ((void(*)(void *))func_0003EA60)(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E8D0);
#endif

#if FW_VERSION < 201
extern "C" int sceDisplaySetMode(int, int, int);
extern "C" void func_0003E954(char **t);
#endif

#if FW_VERSION < 200
extern "C" void func_0003E954(char **t) {
    *t = ((char*)&D_000D75B0);
    void *p = (void *)(::operator new((unsigned int)(FW_VERSION >= 150 ? 0x84 : 0x7C)));
    func_000A80E4(p, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000AC60(((char*)&D_000E17B4), p);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    func_0003EA60(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E954);
#endif

#if FW_VERSION < 201
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003E9D8(int *r, int *a);

extern "C" void func_0003E9D8(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    func_0000AC60(&D_000E17B4, x);
    func_0003EA60(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E9D8);
#endif

#if FW_VERSION < 201
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003EA1C(int *r, int *a);

extern "C" void func_0003EA1C(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    func_0000AC60(&D_000E17B4, x);
    func_0003EA60(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EA1C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7548);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7588);
#endif

#if FW_VERSION < 201
extern s32 D_000E1784;
extern const char D_000D7598[];
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern const char k_phi_mgr_150[0x18] = "phi_manager";
#define STR_PHI_MGR k_phi_mgr_150
#else
#define STR_PHI_MGR D_000D7598
#endif
extern "C" void func_0003EA60(void *arg0) {
    s32 temp_v0;

    temp_v0 = (s32)::operator new(0x330);
    new ((void *)temp_v0) paf::PhWidget((paf::PhWidget *)0, (paf::PhAppear *)0);
    D_000E1784 = temp_v0;
    func_00002464(temp_v0 + 4, STR_PHI_MGR);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EA60);
#endif

Class_000D75B0::~Class_000D75B0() {
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EAF8);
#else
void func_0003EAF8(void) {
    ((paf::PhWidget *) (D_000E1784))->paf::PhWidget::DestroyWidget();
    func_00069C78(D_000E1784);
    sceDisplayWaitVblankStart();
    D_000E1784 = 0;
    D_000E1788 = 0;
    D_000E178C = 0;
    func_000F4130();
}

extern "C" s32 func_0003EB54(s32 a, s32 b, u8 c);

extern "C" s32 func_0003EB54(s32 a, s32 b, u8 c) {
    if (a == 0 || b == 0) {
        return -1;
    }
    D_0010F2E8 = a;
    D_0010F2EC = b;
    if (c) {
        D_0010ED2C |= 0x12;
    } else {
        ((void(*)(void))sceGuInit)();
        sceGuDisplay(1);
        func_000F7738(D_0010F2F8, 6, 6, 0xC, 4);
        D_0010ED2C &= ~0x10;
        D_0010ED2C &= ~2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB54);
#endif

#if FW_VERSION < 200
void paf::PhApplication::StartDispList() {
    sceGuStart(0, (void *) D_0010F2E8, D_0010F2EC);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication13StartDispListEv);
#endif

#if FW_VERSION == 282
void paf::PhApplication::StartDispList() {
    sceGuStart(0, D_000E17A8, D_000E17AC);
}
#endif

#if FW_VERSION < 201
void paf::PhApplication::FinishDispList() {
    func_000F4428();
    func_000F47AC(0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication14FinishDispListEv);
#endif

#if FW_VERSION == 282
void paf::PhApplication::FinishDispList() {
    sceGuFinish();
    sceGuSync(0, 0);
}
#endif

#if FW_VERSION < 201
extern "C" int func_0003EC3C(int *a) {
    int v = *a;
    if (__builtin_expect(*(int *)&D_000E17B0 != v, 0)) {
        func_0000AC60((s32) &D_000E17B0, v);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EC3C);
#endif

M2C_UNK *func_00056F9C(void) {
    return &D_000E17B0;
}

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication14GetRootSurfaceEv);
#endif

#if FW_VERSION == 100
s32 *func_00056FA8(void) {
    return &D_000E17B4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
M2C_UNK *func_00056FA8(void) {
    return &D_000E17B4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication25SetRootSurfaceClearPolicyEi);
#endif

#if FW_VERSION < 201
void func_00056FB4(s32 arg0) {
    D_0010ED30 = arg0;
}
#endif

#if FW_VERSION == 282
M2C_UNK * paf::PhApplication::GetRootSurface() {
    return &D_000E17B4;
}

void paf::PhApplication::SetRootSurfaceClearPolicy(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    D_000E1044 = arg0;
}
#endif

#if FW_VERSION < 201
struct Target_3ECA4 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10(void *);
    virtual s32 v14(void *);
};

struct Ev_3ECA4 {
    virtual void key();
    virtual ~Ev_3ECA4() {}
    u32 flags;
    u32 f08;
    s32 f0C[4];
    s32 target;

    s32 Fn_0003ECA4();
};

struct Scene_3F07C : public Target_3ECA4 {
    u8 pad4[0x330 - 4];
    u32 f330;
    u32 f334;
};

struct SceneIter_3F07C {
    Scene_3F07C **p;
    inline SceneIter_3F07C() {}
    inline SceneIter_3F07C(Scene_3F07C **q) : p(q) {}
    inline ~SceneIter_3F07C() {}
    inline SceneIter_3F07C operator++(int) { SceneIter_3F07C t = *this; p++; return t; }
    inline SceneIter_3F07C operator--(int) { SceneIter_3F07C t = *this; p--; return t; }
    inline SceneIter_3F07C &operator+=(s32 n) { p += n; return *this; }
    inline SceneIter_3F07C operator+(s32 n) const { SceneIter_3F07C t(*this); return t += n; }
    inline Scene_3F07C *operator*() const { return *p; }
};

static inline SceneIter_3F07C operator-(const SceneIter_3F07C &a, s32 n) { return SceneIter_3F07C(a.p - n); }
static inline bool operator!=(const SceneIter_3F07C &a, const SceneIter_3F07C &b) { return a.p != b.p; }
static inline bool operator==(const SceneIter_3F07C &a, const SceneIter_3F07C &b) { return a.p == b.p; }

struct V_FB5C;
struct It_FB5C;
extern "C" It_FB5C func_0003FB5C(V_FB5C *, const It_FB5C &, const It_FB5C &);

struct SceneVec_3F07C {
    Scene_3F07C **data;
    s32 size;
    inline SceneIter_3F07C begin() { return SceneIter_3F07C(data); }
    inline SceneIter_3F07C end() { return SceneIter_3F07C(data + size); }
    inline SceneIter_3F07C erase(SceneIter_3F07C pos) {
        return ((SceneIter_3F07C (*)(SceneVec_3F07C *, SceneIter_3F07C, SceneIter_3F07C))func_0003FB5C)(this, pos, pos + 1);
    }
};
extern "C" {
extern SceneVec_3F07C D_000E1764;
extern SceneVec_3F07C D_000E1774;
}

s32 Ev_3ECA4::Fn_0003ECA4() {
    if (this == NULL) {
        return -1;
    }
    s32 ret = -1;
    if (((this->flags >> 20) & 1) && D_000E1788 != 0) {
        ret = ((Target_3ECA4 *)D_000E1784)->v10(this);
    } else if ((this->flags >> 21) & 1) {
        for (SceneIter_3F07C it = D_000E1774.begin(); !(it == D_000E1774.end()); it++) {
            Ev_3ECA4 copy(*this);
            (*it.p)->v14(&copy);
            ret++;
        }
    } else {
        Target_3ECA4 *t = (Target_3ECA4 *)this->target;
        if (t != NULL) {
            ret = t->v14(this);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ECA4);
#endif

#if FW_VERSION < 201
extern char D_000E1790[];
extern "C" s32 func_00048C48(void *, void *);
struct EvBase_3EDF4 {
    void *vt;
    EvBase_3EDF4() : vt(&D_000D1940) {}
    EvBase_3EDF4(const EvBase_3EDF4 &) : vt(&D_000D1940) {}
    ~EvBase_3EDF4() { vt = &D_000D1940; }
};
struct Ev_3EDF4 : EvBase_3EDF4 {
    u32 unk04;
    u32 unk08;
    s32 params[4];
    s32 unk1C;

    s32 Fn_0003EDF4();
};

s32 Ev_3EDF4::Fn_0003EDF4() {
    if (this == 0) return -1;
    if (!func_00048C48(D_000E1790, this)) return -1;
    if ((this->unk04 & 0xFFFF) == 0x11) {
        Ev_3EDF4 tmp(*this);
        if (((tmp.unk08 & 0xFF) - 1) < 4) {
            tmp.unk04 = (tmp.unk04 & 0xFFFF0000) | 0x83;
            if (!func_00048C48(D_000E1790, &tmp)) return -1;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EDF4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication11CancelEventEPKNS_7PhEventEj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION >= 150 && FW_VERSION < 200
extern char D_000E1790[];
extern "C" void func_0006196C(void *, const void *, u32);
extern "C" void func_00058298(const u8 *ev, u32 a1) {
    if (*(const u16 *)(ev + 4) == 0x11) {
        paf::PhEvent e(0x83, 0x100000, 0, 0, 0, 0, 0);
        if ((u32)(ev[8] - 1) < 4) {
            func_0006196C(&D_000E1790, &e, a1);
        }
    }
    func_0006196C(&D_000E1790, ev, a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058298);
#endif
#endif

#if FW_VERSION < 201
extern char D_000E1790[];

extern "C" s32 func_0003EFA4() {
    char ev[sizeof(paf::PhEvent)];
    new (ev) paf::PhEvent();
    while (func_00048B70(&D_000E1790, ev) != 0) {
        func_0003ECA4(ev);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EFA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0005D198(void);
extern "C" void func_0005839C(void) {
    func_0005D198();
    for (SceneIter_3F07C it = D_000E1774.begin(); !(it == D_000E1774.end()); it++) {
        func_000F865C(2);
        func_000F7A30();
        func_00066E74((Unk_vt_func_00066E74_arg0 **)(*it));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005839C);
#endif
#endif

#if FW_VERSION < 201
struct S_0003F944;
struct RInsVec_3F998;
struct RInsIt_3F998;
extern "C" {
void func_0003F944(S_0003F944 *);
void func_0003F998(RInsVec_3F998 *, const RInsIt_3F998 &, RInsIt_3F998, RInsIt_3F998);
void func_00053194(void *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00057268(s32) {
    ((void (*)(SceneVec_3F07C *))func_0003F944)(&D_000E1774);
    ((void (*)(SceneVec_3F07C *, SceneIter_3F07C, SceneIter_3F07C, SceneIter_3F07C))func_0003F998)(
        &D_000E1774,
        D_000E1774.begin(),
        D_000E1764.begin(),
        D_000E1764.end());
    for (SceneIter_3F07C it = D_000E1774.begin(); !(it == D_000E1774.end()); it++) {
        func_00053194(*it);
    }
    for (SceneIter_3F07C it = D_000E1774.begin(); !(it == D_000E1774.end()); it++) {
        func_000F865C(2);
        func_000F7A30();
        func_00066E74((Unk_vt_func_00066E74_arg0 **)(*it));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EFF4);
#endif

#if FW_VERSION < 201
extern "C" {
void sceGuDrawBuffer(s32, void *, s32);
void sceGuOffset(s32, s32);
void sceGuViewport(s32, s32, s32, s32);
void sceGuDepthRange(u32, s32);
void sceGuClearDepth(u32);
void sceGuClearStencil(u32);
void sceGuClearColor(u32);
void sceGuClear(s32);
void sceGuShadeModel(s32);
void sceGuTexFilter(s32, s32);
void sceGuTexWrap(s32, s32);
void sceGuTexFunc(s32, s32);
void sceGuTexMapMode(s32, s32, s32);
void func_00066EB4(void *);
}

struct Hook_3F07C {
    void **vtbl;
    inline void v10() { ((void (*)(Hook_3F07C *))vtbl[0x10 / 4])(this); }
    inline void v14() { ((void (*)(Hook_3F07C *))vtbl[0x14 / 4])(this); }
};
#endif

#if FW_VERSION < 200
extern s32 D_000FCAE8;
extern "C" void func_0003F07C(s32) {
    if (D_0010F2E8 == 0) {
        return;
    }
#if FW_VERSION == 100
    if (D_0010ED2C & 0x1000) {
        return;
    }
#else
    if ((D_0010ED2C & 0x1000) && D_000FCAE8 == 0) {
        return;
    }
#endif
    if (D_0010ED2C & 0x10) {
        ((void (*)(void))sceGuInit)();
        func_000F7738(D_0010F2F8, 6, 6, 12, 4);
        if ((D_0010ED2C & 2) != 0) {
            paf::PhApplication::StartDispList();
            sceGuDrawBuffer(3, 0, 0);
            paf::PhApplication::FinishDispList();
        }
        D_0010ED2C &= ~0x10;
    }
    paf::PhApplication::StartDispList();
    sceGuOffset(0x710, 0x778);
    sceGuViewport(0x800, 0x800, 480, 272);
    sceGuDepthRange(50000, 10000);
    if ((D_0010ED2C & 2) == 0) {
        sceGuClearDepth(0);
        sceGuClearStencil(0);
        sceGuClearColor(0);
        if (D_0010ED30 == 7) {
            sceGuClear(7);
        } else {
            if (D_0010ED30 & 1) {
                sceGuClear(1);
            }
            if (D_0010ED30 & 2) {
                sceGuClear(4);
            }
            if (D_0010ED30 & 4) {
                sceGuClear(2);
            }
        }
    }
    sceGuDisable(6);
    sceGuDisable(15);
    sceGuDisable(5);
    sceGuDisable(0);
    sceGuDisable(3);
    sceGuDisable(17);
    sceGuShadeModel(1);
    ((void (*)(s32))sceGuEnable)(9);
    sceGuTexFilter(1, 1);
    sceGuTexFunc(0, 1);
    sceGuTexWrap(1, 1);
    sceGuTexMapMode(0, 0, 1);
    ((void (*)(s32))sceGuEnable)(4);
    sceGuBlendFunc(0, 2, 3, 0, 0);
    if (D_000E17B4 != 0) {
        ((Hook_3F07C *)D_000E17B4)->v10();
    }
    for (SceneIter_3F07C it = D_000E1774.begin(); ; it++) {
        SceneIter_3F07C end = D_000E1774.end();
        if (it == end) break;
        u32 mask = 0;
        SceneIter_3F07C r;
        SceneIter_3F07C e = D_000E1774.end();
        for (r = e - 1; r != it; r--) {
            mask |= (*r)->f334;
        }
        if ((mask & (*it)->f330) == 0) {
            func_00066EB4(*it);
        }
    }
    paf::PhApplication::FinishDispList();
    if (D_000E17B4 != 0) {
        ((Hook_3F07C *)D_000E17B4)->v14();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F07C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" void func_00056B48(void) {
    func_00069C78(D_000E1784);
    ((void (*)(SceneVec_3F07C *))func_0003F944)(&D_000E1774);
    ((void (*)(SceneVec_3F07C *, SceneIter_3F07C, SceneIter_3F07C, SceneIter_3F07C))func_0003F998)(
        &D_000E1774,
        D_000E1774.begin(),
        D_000E1764.begin(),
        D_000E1764.end());
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056B48);
#endif
#endif

#if FW_VERSION == 150
extern "C" void func_00058744_v150(void) {
    func_00069C78(D_000E1784);
    ((void (*)(SceneVec_3F07C *))func_0003F944)(&D_000E1774);
    ((void (*)(SceneVec_3F07C *, SceneIter_3F07C, SceneIter_3F07C, SceneIter_3F07C))func_0003F998)(
        &D_000E1774,
        D_000E1774.begin(),
        D_000E1764.begin(),
        D_000E1764.end());
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F38C);
#endif

#if FW_VERSION < 201
struct O3F408 { void **vt; };
extern "C" void func_0003F408(void);
#endif

#if FW_VERSION == 100
extern "C" void func_0003F408(void) {
    O3F408 *o;
    sceDisplayWaitVblankStart();
    o = (O3F408 *) D_000E17B4;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0003F408(void) {
    O3F408 *o;
    if ((D_0010ED2C & 2) != 0) return;
    o = (O3F408 *) D_000E17B4;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F408);
#endif

#if FW_VERSION < 201
extern "C" int func_0003F458(int i);

extern "C" int func_0003F458(int i) {
    if (i < D_000E1764.size) return *(int *)((char *)D_000E1764.data + (i << 2));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F458);
#endif

s32 func_0003F488(void) {
    return D_000E1768;
}

#if FW_VERSION < 201
extern "C" s32 func_0003F494(s32 a0);

extern "C" s32 func_0003F494(s32 a0) {
    SceneVec_3F07C *v = &D_000E1764;
    if (a0 >= v->size) return 0;
    SceneIter_3F07C it = v->begin() + a0;
    v->erase(it);
    return 1;
}

extern "C" s32 func_0003F504(void *a0) {
    for (SceneIter_3F07C it = D_000E1764.begin(); !(it == D_000E1764.end()); it++) {
        if ((void *)*it == a0) {
            D_000E1764.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F494);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F504);
#endif

#if FW_VERSION < 201
extern "C" void func_0003F58C(int a);

extern "C" void func_0003F58C(int a) {
    func_0003FC48(&D_000E1764, &a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F58C);
#endif

#if FW_VERSION < 201
struct VecIter_3FCBC {
    void **p;
    VecIter_3FCBC() {}
    VecIter_3FCBC(void **p_) : p(p_) {}
    VecIter_3FCBC(const VecIter_3FCBC &o) : p(o.p) {}
    ~VecIter_3FCBC() {}
    s32 operator-(const VecIter_3FCBC &o) const { return p - o.p; }
};

struct Vec_3FCBC {
    void **data;
    s32 size;
    s32 cap;
    VecIter_3FCBC begin() { return VecIter_3FCBC(data); }
    VecIter_3FCBC Insert(VecIter_3FCBC pos, void *const &val);
};


extern "C" void func_0003FCBC(void *, SceneVec_3F07C *, void *, s32 *);

extern "C" s32 func_0003F5B4(s32 val, s32 idx) {
    void *ret[4];
    void *pos[4];
    void *beg[4];
    void *cpy[4];
    s32 v = val;
    if (idx < 0 || idx > D_000E1764.size + 1) return 0;
    int *p = (int *)D_000E1764.data + idx;
    cpy[0] = p;
    pos[0] = p;
    beg[0] = (int *)D_000E1764.data;
    func_0003FCBC(ret, &D_000E1764, pos, &v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F5B4);
#endif

paf::PhWidget *func_0003F624(paf::PhWidget *arg0) {
    paf::PhWidget *temp_v0;

    temp_v0 = D_000E1788;
    D_000E1788 = arg0;
    return temp_v0;
}

#if FW_VERSION < 201
extern "C" s32 func_0003F634(paf::PhWidget *a, u8 f) {
    if (D_000E1788 == 0) return 0;
    if (a == 0 || a == D_000E1788) {
        D_000E1788 = 0;
        if (f) D_000E178C = 0;
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000578E4);
#endif

#if FW_VERSION < 250
s32 func_000578E4(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_000E178C;
    D_000E178C = arg0;
    if (temp_s0 != arg0) {
        func_0007E9F8(arg0);
    }
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication25SetInitialShadowBlendModeEi);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F674);

s32 paf::PhApplication::SetInitialShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_000E1048;
    D_000E1048 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION < 201
extern s32 D_000E178C;

extern "C" s32 func_0003F754(s32 arg0) {
    if (D_000E178C == 0) return 0;
    if (arg0 != 0 && arg0 != D_000E178C) return -1;
    D_000E178C = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F754);
#endif

#if FW_VERSION < 201
struct Alloc_3F784 {};
struct Ref_3F784 {
    virtual ~Ref_3F784();
    s32 refCount;
};
struct Obj_3F784 {
    s32 f4;
    virtual void key();
    virtual ~Obj_3F784() {
        ((void (*)(void *))func_0003FE8C)(&f4);
    }
};
struct S_0003FF08;
extern "C" void func_0003FF08(S_0003FF08 *);
extern "C" void func_00048AB8(int *, void *);

extern "C" void func_0003F784(int init, int prio) {
    if (prio == 0xFFFF && init == 1) {
        Alloc_3F784 a;
        ((void (*)(void *, const Alloc_3F784 *))func_0003FEF8)(&D_000E1764, &a);
        ((void (*)(void *, const Alloc_3F784 *))func_0003FEF8)(&D_000E1774, &a);
        ((void (*)(void *, s32))func_00048AB8)(&D_000E1790, 0x10);
        ((void (*)(void *, s32))func_0000A7CC)(&D_000E17B0, 0);
        ((void (*)(void *, s32))func_0000A7CC)(&D_000E17B4, 0);
    }
    if (prio == 0xFFFF && init == 0) {
        Ref_3F784 *p = *(Ref_3F784 **)&D_000E17B4;
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    if (prio == 0xFFFF && init == 0) {
        Ref_3F784 *p = *(Ref_3F784 **)&D_000E17B0;
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    if (prio == 0xFFFF && init == 0) {
        ((Obj_3F784 *)&D_000E1790)->Obj_3F784::~Obj_3F784();
    }
    if (prio == 0xFFFF && init == 0) {
        func_0003FF08((S_0003FF08 *)&D_000E1774);
        func_0003FF08((S_0003FF08 *)&D_000E1764);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F784);
#endif

void func_0003F904(void) {
    func_0003F784(1, 0xFFFF);
}

void func_0003F924(void) {
    func_0003F784(0, 0xFFFF);
}

#if FW_VERSION < 201
struct S_0003F944 { void *p; s32 n; s32 z; };
extern "C" void func_0003F944(S_0003F944 *t);

extern "C" void func_0003F944(S_0003F944 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free2(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F944);
#endif

#if FW_VERSION < 201
static inline void rins_construct_3F998(void **p, void *const &v) {
    if (p != 0) {
        *p = v;
    }
}

struct RInsVec_3F998 {
    void **data;
    s32 size;
    s32 cap;
};

struct RInsIt_3F998 {
    void **p;
    RInsIt_3F998(void **q) : p(q) {}
    RInsIt_3F998(const RInsIt_3F998 &o) : p(o.p) {}
    s32 operator-(const RInsIt_3F998 &o) const { return p - o.p; }
    bool operator!=(const RInsIt_3F998 &o) const { return p != o.p; }
};

struct V_0003FDCC;
extern "C" void func_0003FDCC(V_0003FDCC *, s32);
#endif

#if FW_VERSION < 200
extern "C" void func_0003F998(RInsVec_3F998 *a, const RInsIt_3F998 &pos, RInsIt_3F998 first, RInsIt_3F998 last) {
    s32 idx;
    if (a->size == 0) {
        idx = 0;
    } else {
        RInsIt_3F998 b(a->data);
        idx = pos - b;
    }
    s32 cnt = last - first;
    s32 ncap = a->cap;
    while (ncap < a->size + cnt) {
        ncap += 10;
    }
    if (a->cap != ncap) {
        func_0003FDCC((V_0003FDCC *)a, ncap);
    }
    if (a->size > 0) {
        s32 i;
        for (i = a->size + cnt - 1; i >= a->size; i--) {
            void **p = &a->data[i];
            rins_construct_3F998(p, *(p - cnt));
        }
        for (; i >= idx + cnt; i--) {
            a->data[i] = a->data[i - cnt];
        }
        while (first != last) {
            a->data[idx] = *first.p;
            first.p++;
            idx++;
        }
    } else {
        while (first != last) {
            void **p = &a->data[idx];
            if (p != 0) {
                *p = *first.p;
            }
            first.p++;
            idx++;
        }
    }
    a->size += cnt;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F998);
#endif

#if FW_VERSION < 201
struct V_FB5C { void **d; int n; int cap; };
struct It_FB5C { void **p; It_FB5C(void **q) : p(q) {} It_FB5C(const It_FB5C &o) : p(o.p) {}
    int operator-(const It_FB5C &o) const { return p - o.p; }
    It_FB5C operator+(int n) const { return It_FB5C(p + n); } };
extern "C" It_FB5C func_0003FB5C(V_FB5C *a, const It_FB5C &first, const It_FB5C &last);
#endif

#if FW_VERSION < 200
extern "C" It_FB5C func_0003FB5C(V_FB5C *a, const It_FB5C &first, const It_FB5C &last) {
    typedef void *T;
    It_FB5C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0003FDCC((V_0003FDCC *) a, a->cap - 10);
    }
    return It_FB5C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FB5C);
#endif

#if FW_VERSION < 201
struct E_FC48 { void *a; };
struct V_FC48 { E_FC48 *d; int n; int cap; 
    void Fn_0003FC48(E_FC48 *x);
};
#endif

#if FW_VERSION < 200
void V_FC48::Fn_0003FC48(E_FC48 *x) {
    if (__builtin_expect(this->cap < this->n + 1, 1)) func_0003FDCC((V_0003FDCC *) this, this->cap + 10);
    E_FC48 *p = this->d + this->n;
    if (p) *p = *x;
    this->n = this->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FC48);
#endif

#if FW_VERSION < 201
struct V_0003FDCC;
extern "C" void func_0003FDCC(V_0003FDCC *a, int n);

VecIter_3FCBC Vec_3FCBC::Insert(VecIter_3FCBC pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_3FCBC b = this->begin();
        VecIter_3FCBC tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0003FDCC((V_0003FDCC *) this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_3FCBC(this->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FCBC);
#endif

#if FW_VERSION < 201
struct V_0003FDCC { void **d; int n; int cap; };

extern "C" void func_0003FDCC(V_0003FDCC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FDCC);
#endif

#if FW_VERSION < 201
struct PafObj {
    void (**vt)(PafObj *);
    char pad[28];
};

struct PafObjVec {
    PafObj *data;
    s32 cnt;
};

s32 func_0003FE8C(PafObjVec *v) {
    PafObj *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                PafObj *o = (PafObj *)(i * 32 + (s32)d);
                (*o->vt)(o);
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FE8C);
#endif

void func_0003FEF8(struct Unk_func_0003FEF8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
struct S_0003FF08 { void *p; s32 n; };
extern "C" void func_0003FF08(S_0003FF08 *t);

extern "C" void func_0003FF08(S_0003FF08 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF08);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF48);
#else
Class_000D75C0::~Class_000D75C0() {
    func_0003FE8C((PafObjVec *) ((u8 *) this + 4));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF70);
#endif

s32 func_0003FFAC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E104C != arg1) {
        var_v0 = func_00042B80(arg0, arg1);
    }
    return var_v0;
}

s32 func_0003FFD8(void) {
    return D_000E104C;
}

s32 func_0003FFE4(void) {
    return D_000E104C;
}

#if FW_VERSION < 201
extern char D_000D75E8[];

extern "C" void func_0003FFF0(int *r) { int t[2]; func_00042BAC((char *) r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; ((void(*)(int *,void *))func_000408D0)(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FFF0);
#endif

#if FW_VERSION < 201
extern char D_000D75E8[];
extern "C" void func_0004003C(int *r);

extern "C" void func_0004003C(int *r) { int t[2]; func_00042BAC((char *) r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; ((void(*)(int *,void *))func_000408D0)(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004003C);
#endif

#if FW_VERSION < 201
extern "C" void func_00040088(char *t);

extern "C" void func_00040088(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000408E0(t + 0x1B4);
    func_00042D04(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040088);
#endif

#if FW_VERSION < 201
extern "C" void func_000400E8(char *t);

extern "C" void func_000400E8(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000408E0(t + 0x1B4);
    func_00042D04(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000400E8);
#endif

#if FW_VERSION < 201
extern "C" void func_00040148(char *t);

extern "C" void func_00040148(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000408E0(t + 0x1B4);
    func_00042D04(t);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040148);
#endif

#if FW_VERSION < 201
struct IgnoreTimer_58378 {
    virtual ~IgnoreTimer_58378();
};

int paf::PhDispatcher::SetEventIgnore(int mask, float time, bool flag) {
    IgnoreTimer_58378 *t = *(IgnoreTimer_58378 **)((char *)this + 0x1C8);
    if (__builtin_expect(t != 0, 0)) {
        delete t;
        *(IgnoreTimer_58378 **)((char *)this + 0x1C8) = 0;
    }
    if (time > 0.0f) {
        void **nt = (void **)::operator new(0x24);
        nt[0] = &D_000D7F58;
        nt[7] = 0;
        ((void (*)(void *, s32, float, float))func_000515D4)(nt, 0, time, 0.0f);
        *(void **)((char *)this + 0x1C8) = nt;
    }
    int old = *(int *)((char *)this + 0x1C4);
    *(u32 *)((char *)this + 0x1C4) = flag ? (mask | 0x10000) : mask;
    return old;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12PhDispatcher14SetEventIgnoreEifb);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C8);
#endif

#if FW_VERSION < 201
struct Sub_4028C {
    virtual ~Sub_4028C();
    u8 pad[0x18];
    s32 f1C;
    inline bool IsDone() const { return f1C == 2; }
};
struct O_4028C {
    u8 pad[0x1C4];
    s32 f1C4;
    Sub_4028C *f1C8;

    s32 Fn_0004028C();
};
struct Kf4_4028C { float v[4]; };
extern "C" const Kf4_4028C D_00104480;
#endif

#if FW_VERSION == 100
s32 O_4028C::Fn_0004028C() {
    if (this->f1C8 != 0) {
        ((void (*)(void *, float)) func_00051894)(this->f1C8, D_00104480.v[0]);
        if (this->f1C8->IsDone()) {
            this->f1C4 = 0;
            delete this->f1C8;
            this->f1C8 = 0;
        }
    }
    return 0;
}
#else
#if FW_VERSION >= 150 && FW_VERSION < 200
extern const Kf4_4028C k4028C_150 = {{1.0f, 0.0f, 0.0f, 0.0f}};
struct Timer_51894;
extern "C" float func_00051894(Timer_51894 *, float);
s32 O_4028C::Fn_0004028C() {
    if (this->f1C8 != 0) {
        func_00051894((Timer_51894 *)this->f1C8, k4028C_150.v[0]);
        if (this->f1C8->IsDone()) {
            this->f1C4 = 0;
            delete this->f1C8;
            this->f1C8 = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004028C);
#endif
#endif

#if FW_VERSION < 201
extern "C" void *func_00040514(void *, s32, s32, s32);
extern "C" s32 func_000403DC(void *, void *);

struct FocusObj_584C8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4(paf::PhEvent *);
};

int paf::PhDispatcher::EventExec(paf::PhEvent *ev) {
    if (ev == 0) {
        return -1;
    }
    FocusObj_584C8 *f = *(FocusObj_584C8 **)((char *)this + 0x1B0);
    if (f == 0) {
        void *n = func_00040514(this, 0, 0, 0);
        func_000403DC(this, n);
        f = *(FocusObj_584C8 **)((char *)this + 0x1B0);
    }
    u16 evType = *(u16 *)((char *)ev + 4);
    u32 mask = *(u32 *)((char *)this + 0x1C4);
    bool ignored = ((evType & mask) & 0xFFF0) != 0;
    s32 res = 0;
    if (f != 0 && ((*(u32 *)((char *)this + 0x10) >> 4) & 1) == 0) {
        if (!ignored || !(mask & 0x10000)) {
            res = f->v4(ev);
        }
    }
    if (!ignored) {
        res = ((s32 (*)(void *, paf::PhEvent *))func_00042E4C)(this, ev);
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12PhDispatcher9EventExecEPNS_7PhEventE);
#endif

#if FW_VERSION < 201
/* a widget that hands events to one of its children (the layout of paf::PhWidget from 0x1B0 on is not merged yet) */
struct DispWidget {
    struct Iter {
        DispWidget **p;
        Iter() {}
        Iter(DispWidget **p_) : p(p_) {}
        ~Iter() {}
        Iter operator++(int) { Iter t(*this); p++; return t; }
        Iter operator--(int) { Iter t(*this); p--; return t; }
        Iter operator-(int n) const { Iter t(p - n); return Iter(t.p); }
        bool operator!=(const Iter &o) const { return p != o.p; }
        bool operator==(const Iter &o) const { return p == o.p; }
        DispWidget *operator*() const { return *p; }
    };
    struct List {
        DispWidget **data;
        s32 count;
        s32 capacity;
        s32 size() const { return count; }
        Iter begin() const { return Iter(data); }
        Iter end() const { return Iter(data + count); }
    };

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 HandleEvent(void *);
    u8 pad04[0x10];
    u32 flags;              /* 0x14; 0x80: can have the focus */
    u8 pad18[0x1B0 - 0x18];
    DispWidget *focus;      /* 0x1B0 */
    List children;          /* 0x1B4 */
    u8 pad1C0[0x1FC - 0x1C0];
    bool destroyed;         /* 0x1FC */

    s32 SetFocusChild(DispWidget *w);
    DispWidget *FindFocusable(DispWidget *from, s32 unused, s32 dir);
};

s32 DispWidget::SetFocusChild(DispWidget *w) {
    if (w == 0) {
        return 0;
    }
    if (this->focus == w) {
        return 1;
    }
    Iter it = this->children.begin();
    for (; it != this->children.end(); it++) {
        if (*it == w) {
            break;
        }
    }
    if (it == this->children.end()) {
        return 0;
    }
    paf::PhEvent ev(0x102, 0x100000, 0, 0, 0, 0, 0);
    if (this->focus != 0) {
        this->focus->HandleEvent(&ev);
    }
    ev.type = 0x110101;
    this->focus = w;
    w->HandleEvent(&ev);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000403DC);
#endif

#if FW_VERSION < 201
/* first focusable widget below this one; with `from`, the next one after it (dir 2 or 4) or before it */

DispWidget *DispWidget::FindFocusable(DispWidget *from, s32 unused, s32 dir) {
    DispWidget *none = 0;
    if (this->children.size() == 0) {
        return none;
    }
    Iter it = this->children.begin();
    Iter end = this->children.end();
    if (from == 0) {
        for (; it != end; it++) {
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, 0) != 0) {
                return *it;
            }
        }
        return 0;
    }
    while (*it != from) {
        if (it == end) {
            return 0;
        }
        it++;
    }
    end = it;
    if (dir == 2 || dir == 4) {
        do {
            it++;
            if (it == this->children.end()) {
                it = this->children.begin();
            }
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, dir) != 0) {
                return *it;
            }
        } while (it != end);
    } else {
        do {
            if (it == this->children.begin()) {
                it = this->children.end() - 1;
            } else {
                it--;
            }
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, dir) != 0) {
                return *it;
            }
        } while (it != end);
    }
    return *it;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040514);
#endif

#if FW_VERSION < 201
struct W_58918 {
    u8 pad0[0x1B4];
    s32 base;
    s32 count;
    s32 Method(s32 idx);
};

s32 W_58918::Method(s32 idx) {
    if (idx < this->count) {
        s32 off = idx << 2;
        s32 base = this->base;
        return *(s32 *) (base + off);
    }
    return 0;
}
#endif

s32 func_00040774(struct Unk_func_00040774_0 *arg0) {
    return arg0->unk1B8;
}

#if FW_VERSION < 201
struct V_0920;
struct It_0920;
extern "C" It_0920 func_00040920(V_0920 *, const It_0920 &, const It_0920 &);
template<class T> struct Iter3F494 {
    T *p;
    Iter3F494() {}
    Iter3F494(T *x) : p(x) {}
    Iter3F494(const Iter3F494 &o) : p(o.p) {}
    ~Iter3F494() {}
    Iter3F494 operator++(int) { Iter3F494 t(*this); p++; return t; }
    Iter3F494 &operator+=(s32 n) { p += n; return *this; }
    Iter3F494 operator+(s32 n) const { Iter3F494 t(*this); return t += n; }
    bool operator==(const Iter3F494 &o) const { return p == o.p; }
    T operator*() const { return *p; }
};
struct Vec4077C {
    void **data;
    s32 sz;
    s32 size() const { return sz; }
    Iter3F494<void *> begin() { return Iter3F494<void *>(data); }
    Iter3F494<void *> erase(Iter3F494<void *> pos) {
        return ((Iter3F494<void *> (*)(Vec4077C *, Iter3F494<void *>, Iter3F494<void *>))func_00040920)(this, pos, pos + 1);
    }
};
struct Obj4077C {
    u8 pad[0x1B0];
    void *f1B0;
    Vec4077C vec;
};
extern "C" s32 func_0004077C(Obj4077C *a0, s32 a1);

extern "C" s32 func_0004077C(Obj4077C *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        Iter3F494<void *> it = a0->vec.begin() + a1;
        if (*it.p == a0->f1B0) a0->f1B0 = 0;
        a0->vec.erase(it);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004077C);
#endif

#if FW_VERSION < 201
struct VecIter_40808 {
    void **p;
    VecIter_40808() {}
    VecIter_40808(void **p_) : p(p_) {}
    ~VecIter_40808() {}
    VecIter_40808 operator++(int) { VecIter_40808 t(*this); ++p; return t; }
    VecIter_40808 &operator+=(s32 n) { p += n; return *this; }
    VecIter_40808 operator+(s32 n) const { VecIter_40808 t(*this); return t += n; }
    bool operator!=(const VecIter_40808 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct Vec_40808 {
    void **data;
    u32 size;
    VecIter_40808 begin() { return VecIter_40808(data); }
    VecIter_40808 end() { return VecIter_40808(data + size); }
    VecIter_40808 erase(VecIter_40808 pos) {
        return ((VecIter_40808 (*)(Vec_40808 *, VecIter_40808, VecIter_40808))func_00040920)(this, pos, pos + 1);
    }
};
struct Obj_40808 {
    u8 pad0[0x1B0];
    void *cur;
    Vec_40808 vec;
    s32 Update(void *arg1);
};

s32 Obj_40808::Update(void *arg1) {
    for (VecIter_40808 it = this->vec.begin(); it != this->vec.end(); it++) {
        if (*it == arg1) {
            if (*it == this->cur) {
                this->cur = 0;
            }
            this->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040808);
#endif

#if FW_VERSION < 201
void func_000408AC(void *arg0, s32 arg1) {
    func_00040A0C((char *) arg0 + 0x1B4, &arg1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000408AC);
#endif

void func_000408D0(struct Unk_func_000408D0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
struct S_000408E0 { void *p; s32 n; 
    void Fn_000408E0();
};

void S_000408E0::Fn_000408E0() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000408E0);
#endif

#if FW_VERSION < 201
struct V_0920 { void **d; int n; int cap; };
struct It_0920 { void **p; It_0920(void **q) : p(q) {} It_0920(const It_0920 &o) : p(o.p) {}
    int operator-(const It_0920 &o) const { return p - o.p; }
    It_0920 operator+(int n) const { return It_0920(p + n); } };
extern "C" It_0920 func_00040920(V_0920 *a, const It_0920 &first, const It_0920 &last);
#endif

#if FW_VERSION < 200
extern "C" It_0920 func_00040920(V_0920 *a, const It_0920 &first, const It_0920 &last) {
    typedef void *T;
    It_0920 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_00040A80((V_0A0C *)a, a->cap - 10);
    }
    return It_0920(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040920);
#endif

#if FW_VERSION < 201
struct E_0A0C { void *a; };
struct V_0A0C { E_0A0C *d; int n; int cap; 
    void Fn_00040A0C(E_0A0C *x);
};

void V_0A0C::Fn_00040A0C(E_0A0C *x) {
    if (__builtin_expect(this->cap < this->n + 1, 1)) func_00040A80(this, this->cap + 10);
    E_0A0C *p = this->d + this->n;
    if (p) *p = *x;
    this->n = this->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040A0C);
#endif

#if FW_VERSION < 200
extern "C" void func_00040A80(V_0A0C *a, int n) {
    typedef E_0A0C T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040A80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DB7C);
#endif

#if FW_VERSION == 282
void func_00040B40(struct Unk_func_00040B40_0 *arg0) {
    arg0->unk18 = 1;
}
#endif

s32 func_00040B4C(void) {
    return 0;
}

paf::PhEvent::PhEvent() {
    this->type = 0x110000;
    this->unk8 = 0;
    this->unk1C = 0;
}

paf::PhEvent::PhEvent(u32 arg1, s32 arg2) {
    this->type = (arg1 & 0xFFFF) | 0x410000;
    this->unk8 = 0;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    this->unk1C = (void *)arg2;
#else
    this->unk1C = arg2;
#endif
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040BE4);
#else
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    this->unkC[0] = arg4;
    this->unkC[1] = arg5;
    this->unkC[2] = arg6;
    this->unk1C = 0;
    this->unkC[3] = arg7;
#else
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
#endif
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

#if FW_VERSION < 201
struct Ev40C54 { u32 f0; u32 f4; u32 f8; };
extern "C" s32 func_00040C54(Ev40C54 *a0, Ev40C54 *a1, u32 a2, u32 a3);

extern "C" s32 func_00040C54(Ev40C54 *a0, Ev40C54 *a1, u32 a2, u32 a3) {
    if ((a2 & 7) == 0) return 0;
    if ((a2 & 1) && (a0->f4 & 0xFFFF) != (a1->f4 & 0xFFFF)) return 0;
    if ((a2 & 2) && (a0->f4 & 0xFFFF0000) != (a1->f4 & 0xFFFF0000)) return 0;
    if ((a2 & 4) && (a0->f8 & a3) != (a1->f8 & a3)) return 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040C54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040CD0);
#endif

#if FW_VERSION < 201
void func_00040CD0(s32 arg0, s32 arg1) {
    if (Heap_Alloc(D_000E1F08, 0, arg1) != 0) {

    } else {
        func_00088178(D_000E1F00, 1);
        Heap_Alloc(D_000E1F08, 0, arg1);
    }
}
#endif

void func_00040D38(s32 arg0) {
    Heap_Alloc(D_000E1F08, 0, arg0);
}

#if FW_VERSION < 201
extern "C" void func_00040D60(int a, void *b);

extern "C" void func_00040D60(int a, void *b) { ((void(*)(void *,int,void *))Heap_Free)(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D60);
#endif

#if FW_VERSION < 201
extern "C" void func_00040D88(void *b);

extern "C" void func_00040D88(void *b) { ((void(*)(void *,int,void *))Heap_Free)(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D88);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75E8);
#endif

#if FW_VERSION < 201
extern const char D_001044D8[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_00040DB0(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) sce_paf_private_fopen(path, D_001044D8);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00040DB0(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) sce_paf_private_fopen(path, "r");
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00040DF8(s32 unused, void *fp);

extern "C" s32 func_00040E84(s32 unused, void *fp, s32 off);

extern "C" s32 func_00040DF8(s32 unused, void *fp) { return sce_paf_private_fclose((s32) fp) ? 0x80460006 : 0; }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DF8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" s32 func_00040DF8(s32 unused, void *fp);

extern "C" s32 func_00040E84(s32 unused, void *fp, s32 off);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u32 func_00040E24(s32 unused, s32 fp, void *buf, u32 size, u32 cnt, u32 *err) {
    u32 n = sce_paf_private_fread(buf, size, cnt, (void *) fp);
    if (n < cnt)
        *err = 0x80460007;
    else
        *err = 0;
    return n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E24);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sce_paf_private_fseek(s32, s32, s32);
extern "C" s32 func_00040E84(s32 unused, void *fp, s32 off) {
    return sce_paf_private_fseek((s32) fp, off, 0) ? 0x80460008 : 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E84);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059090);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00059090(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    D_0010ED38 = 1;
    D_000FD210 = 0;
    D_000FD224 = 0;
    temp_v0 = sce_paf_private_memalign(0x10, arg0);
    D_0010FA1C = temp_v0;
    if (temp_v0 != 0) {
        D_000E1F08 = Heap_Create(0, arg0, temp_v0);
    }
    temp_v0_2 = func_00087FF4((s32) &D_000FC528, 0x47);
    D_000E1F00 = temp_v0_2;
    M2C_VFIELD(&D_000FC534, s32, 8) = func_0009E02C(temp_v0_2);
    temp_v0_3 = func_0009EA14((const struct FontParams_9EA14 *) &D_000FC534, (u32 *) &sp0);
    D_000E1EBC = temp_v0_3;
    var_v1 = 1;
    if (temp_v0_3 == 0) {
        var_v1 = 0;
        D_000FD224 |= 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0005913C(void) {
    sceFontDoneLib(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_000DE8A4 != 0) {
        sce_paf_private_free(D_000DE8A4);
        D_000DE8A4 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0005913C(void) {
    func_0009ED0C(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_0010FA1C != 0) {
        sce_paf_private_free(D_0010FA1C);
        D_0010FA1C = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
namespace paf { struct PhFont { static s32 GetNumFontList(); }; }
extern "C" s32 func_0009EE28(s32, s32 *);
s32 paf::PhFont::GetNumFontList() {
    s32 err;
    if (D_000E1EBC == 0) {
        return 0;
    }
    s32 n = func_0009EE28((s32)D_000E1EBC, &err);
    return (err != 0) ? 0 : n;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E0E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E13C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E18C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);
struct S591E0 { s32 a; s32 b; };
extern S591E0 D_0010FA0C;
extern S591E0 D_0010FA14;
extern "C" void func_00059214(u32 *d, u32 *s);
extern "C" void func_0005924C(u32 *d, u32 *s);
struct FontFn_413B4 {
    s32 (*fn)(void *, u16, void *);
    s32 (*fn2)(void *, u16, void *);
};
extern FontFn_413B4 D_000D7650[];

struct FontHandleSub_100 {
    u8 pad00[0x180];
    u32 f180;
    u32 f184;
};
struct FontHandleInner_100 {
    u8 pad00[0x58];
    FontHandleSub_100 sub;
};
struct FontHandle_100 {
    u32 pad0;
    FontHandleInner_100 *inner;
};

struct FontSlot_100 {
    FontHandle_100 *h;
    u32 key;
    s32 ref;
    void Release();
};

struct FontObj_100 {
    FontSlot_100 *slot[2];
    u16 f8;
    u16 fA;
    u32 pad0C;
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
    s32 GetGlyphInfo(s32 idx, u16 ch, void *arg3);
    s32 GetCharMetrics(s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2);
    s32 RenderGlyph(s32 idx, u16 ch, void *arg3);
    void LoadSlot(s32 idx, float sz);
    s32 GetKey(s32 mode, float f);
    s32 Update();
};

struct GlyphInfo_414B0 {
    u32 f00;
    u32 f04;
    u32 f08;
    u8 pad0C[0x24];
    u32 f30;
    u8 pad34[0xC];
};
extern char D_000E1EC0;
struct MapIter_59784 {
    void *node;
    u32 pad[3];
};
extern "C" char *func_00059DF0(void *, const s32 *);
extern "C" void *func_0009F6D8(s32, u32, s32, s32 *);
extern "C" void *func_0009F84C(s32, s32, s32, s32 *);
struct Param599A0 {
    float f0;
    u8 pad4[0x10];
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u8 pad1C[0x8C];
};

extern "C" s32 func_0009EF90(s32, void *, s32 *);
struct FontInfo_59A5C {
    u8 pad00[0x8];
    s32 f08;
    u8 pad0C[0x46];
    u16 f52;
    u8 pad54[0x8];
    float f5C;
    u8 pad60[0x110 - 0x60];
};
extern "C" s32 func_0009F91C(s32, s32);
extern "C" float func_000373B0(s32, s32 *);
extern "C" float func_0003743C(s32, s32 *);
extern "C" float func_000374C8(s32, s32 *);
extern "C" float func_000374FC(s32, s32 *);
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k);

struct It_59DF0 { char *n; s32 p[3]; };
struct Val_59DF0 { s32 k; s32 p[3]; };
struct FontMap_100 {
    char *FindOrInsert(const s32 *key);
};
extern "C" void *func_0005A080(void *, const void *, bool *);
struct RbNode_59F30 {
    RbNode_59F30 *parent;
    RbNode_59F30 *left;
    RbNode_59F30 *right;
    u8 kv[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0005A1EC();
};

struct RbTree_59F30 {
    RbNode_59F30 *root;
    s32 count;

    void Fn_00059F30(RbNode_59F30 *z);
};

struct RbNode_5A25C;
struct RbTree_5A25C;
extern "C" void *func_0005A1EC(void *);
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p);

// symbol: func_00059F30
struct RbPair_5A080 {
    u32 key;
    s32 val;
};

struct RbLess_5A080 {
    ~RbLess_5A080() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_5A080 {
    RbNode_5A080 *parent;
    RbNode_5A080 *left;
    RbNode_5A080 *right;
    RbPair_5A080 kv;
    s8 red;
};

struct RbTree_5A080 {
    RbNode_5A080 *root;
    s32 count;

    void * Fn_0005A080(const void *kv_, bool *inserted);
};

extern "C" void func_0005A440(void *, void *);
struct RbNode_5A25C {
    RbNode_5A25C *parent;
    RbNode_5A25C *left;
    RbNode_5A25C *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_5A25C {
    RbNode_5A25C *root;
};

static inline bool rbIsBlack_5A25C(const RbNode_5A25C *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0005A25C

extern "C" void func_000591E0(s32 a, s32 b, s32 c, s32 d) {
    D_0010FA0C.a = a;
    D_0010FA14.a = c;
    D_0010FA0C.b = b;
    D_0010FA14.b = d;
    D_0010ED38 = (a | c) == 0;
}

extern "C" void func_00059214(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}

extern "C" void func_0005924C(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040EB8);

void func_00040FEC(void) {
    if (D_000E1ECC != NULL) {
        func_00041A98(*D_000E1ECC);
        sce_paf_private_free(D_000E1ECC);
        D_000E1ECC = NULL;
    }
    sceFontDoneLib(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_000E1EFC != NULL) {
        sce_paf_private_free(D_000E1EFC);
        D_000E1EFC = NULL;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhFont14GetNumFontListEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000410FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004115C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000411AC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7634);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7640);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7650);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

extern "C" void func_00059214(u32 *d, u32 *s);

extern "C" void func_0005924C(u32 *d, u32 *s);

extern "C" float func_000373B0(s32, s32 *);

extern "C" float func_0003743C(s32, s32 *);

extern "C" float func_000374C8(s32, s32 *);

extern "C" float func_000374FC(s32, s32 *);

extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);

extern "C" void *func_0005A080(void *, const void *, bool *);

extern "C" void func_000411FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000411FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00041250(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041250);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000412A4(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000412A4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0004132C(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004132C);
#endif

#if FW_VERSION < 201
struct FontPair_413B4 {
    void **f0;
    void **f4;
};
extern "C" s32 func_000413B4(void *a0, s32 a1, u16 a2, void *a3) {
    if (a1 >= 2) {
        return 0;
    }
    PafSemaLock lock(&D_000E1ED0);
    void **p = (a2 < 0x100 || (u32)(a2 - 0x400) < 0x100) ? ((FontPair_413B4 *)a0)->f0 : ((FontPair_413B4 *)a0)->f4;
    if (p != NULL && *p != NULL && a2 >= 0x20) {
        return D_000D7650[a1].fn(*p, a2, a3) == 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000413B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Glyph_414B0 {
    s32 w;
    s32 h;
    s32 left;
    u8 pad0C[0x24];
    s32 advance;
    u8 pad34[0x0C];
};
extern "C" s32 func_000414B0(void *a0, s32 a1, u16 a2, s16 *a3, s32 *a4) {
    if (a1 >= 2) {
        return 0;
    }
    PafSemaLock lock(&D_000E1ED0);
    void **p = (a2 < 0x100 || (u32)(a2 - 0x400) < 0x100) ? ((FontPair_413B4 *)a0)->f0 : ((FontPair_413B4 *)a0)->f4;
    if (p != NULL && *p != NULL && a2 >= 0x20) {
        Glyph_414B0 g;
        if (D_000D7650[a1].fn(*p, a2, &g) != 0) {
            return 0;
        }
        if (a3 != NULL) {
            a3[0] = (s16)(g.left << 6);
            if (g.w != 0) {
                a3[1] = (g.w + g.left) << 6;
                if (a3[1] < g.advance) {
                    a3[1] = g.advance;
                }
            } else {
                a3[1] = g.advance;
            }
        }
        if (a4 != NULL) {
            *a4 = g.advance;
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000414B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00041604(void *a0, s32 a1, u16 ch, void *out) {
    if (a1 >= 2) {
        return 0;
    }
    sceKernelWaitSema(D_000E1ED0, 1, 0);
    s32 ret = 0;
    s32 *slot = (ch < 0x100 || (u32)(ch - 0x400) < 0x100) ? ((s32 **)a0)[0] : ((s32 **)a0)[1];
    if (slot != NULL) {
        slot[2]++;
        sceKernelSignalSema(D_000E1ED0, 1);
        if (slot[0] != 0 && ch >= 0x20) {
            ret = D_000D7650[a1].fn2((void *)slot[0], ch, out) == 0;
        }
        sceKernelWaitSema(D_000E1ED0, 1, 0);
        func_00041A98((s32)slot);
    }
    sceKernelSignalSema(D_000E1ED0, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041604);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E6FC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004175C(void *arg0, float fparg0) {
    ((struct PafFontSlot *) arg0)->unk10 = fparg0;
    func_00059A5C((s32) arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004175C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004177C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    arg0->unk8 = (s32) arg1->unk0;
    arg0->unkC = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_00059A5C((s32) arg0);
}
#endif

#if FW_VERSION == 282
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    arg0->unk10 = (s32) arg1->unk0;
    arg0->unk14 = (s32) arg1->unk4;
    arg0->unk18 = (s32) arg1->unk8;
    func_00041BE0();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000417AC(struct PafFontSlot *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;

    if (__builtin_expect((arg1 != 0), 0)) {
        var_a0 = arg0->f4;
    } else {
        var_a0 = arg0->f0;
    }
    var_v0 = 0;
    if (var_a0 != NULL) {
        var_v0 = *var_a0;
    }
    return var_v0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void FontObj_100::LoadSlot(s32 idx, float sz) {
    FontSlot_100 **slotPtr = &this->slot[idx != 0];
    PafSemaLock lock(&D_000E1ED0);
    u32 key = (u32) this->GetKey(idx, sz);
    if (*slotPtr != 0) {
        if ((*slotPtr)->key == key) return;
        func_00041A98((s32) *slotPtr);
        *slotPtr = 0;
    }
    u32 k1 = key;
    MapIter_59784 it, end;
    func_00042140((s32 *) &it, (s32) &D_000E1EC0, (s32) &k1);
    end.node = 0;
    if (it.node == end.node) {
        FontSlot_100 *ns = (FontSlot_100 *) sce_paf_private_malloc(sizeof(FontSlot_100));
        *slotPtr = ns;
        if (ns == 0) return;
        ns->ref = 1;
        ns->key = key;
        ns->h = 0;
        s32 err;
        if (*(bool *) &D_0010ED38) {
            if (D_000FD210 > 0) {
                if ((s32) key > 0) {
                    ns->h = (FontHandle_100 *) func_0009F6D8(D_000E1EBC, key, 1, &err);
                    if (err != 0) {
                        D_000FD210 = 0;
                        (*slotPtr)->h = 0;
                    } else {
                        D_000FD210--;
                    }
                }
            }
            if ((*slotPtr)->h == 0) {
                (*slotPtr)->h = (FontHandle_100 *) func_0009F6D8(D_000E1EBC, key, 0, &err);
                if ((*slotPtr)->h == 0) {
                    D_000FD224 |= 2;
                }
            }
        } else {
            u32 *p = (u32 *) ((idx == 0) ? &D_0010FA14 : &D_0010FA0C);
            (*slotPtr)->h = (FontHandle_100 *) func_0009F84C(D_000E1EBC, p[0], p[1], &err);
        }
        if (err != 0) {
            (*slotPtr)->h = 0;
        }
        s32 k2 = (s32) key;
        *(FontSlot_100 **) func_00059DF0(&D_000E1EC0, &k2) = *slotPtr;
    } else {
        s32 k3 = (s32) key;
        FontSlot_100 *found = *(FontSlot_100 **) func_00059DF0(&D_000E1EC0, &k3);
        *slotPtr = found;
        found->ref++;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059784);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004190C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void FontSlot_100::Release() {
    if (this) {
        if (--this->ref <= 0) {
            if (this->h) {
                ((void(*)(void *))func_0009F8B8)(this->h);
            }
            int t = (int) this->key;
            ((void (*)(void *, void *))func_000421A8)(&D_000E1EC0, &t);
            sce_paf_private_free(this);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041A98);
#endif

#if FW_VERSION == 150
s32 FontObj_100::GetKey(s32 mode, float f) {
    Param599A0 p;
    s32 out;

    if (*(u8 *) &D_0010ED38 == 0) {
        s32 r = 0x10000;
        if (mode == 0) {
            r = 0x10001;
        }
        return r;
    }
    if (mode == 1) {
        return 0;
    }
    sce_paf_private_memset(&p, 0, sizeof(p));
    p.f0 = f;
    p.f14 = this->f8;
    p.f16 = this->fA;
    p.f18 = 0;
    p.f1A = 2;
    s32 r = func_0009EF90(D_000E1EBC, &p, &out);
    if (r >= 0 && out == 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000599A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EBC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct FontObj_59A5C {
    FontSlot_100 *slot[2];
    u8 pad08[0x08];
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
};
extern "C" void func_00059784(s32, s32, float);
extern "C" s32 func_00059A5C(s32 a0) {
    FontInfo_59A5C info;
    FontHandleSub_100 *sub;
    float sz = ((FontObj_59A5C *)a0)->size;
    ((FontObj_59A5C *)a0)->f18 = 0;
    ((FontObj_59A5C *)a0)->f1C = 0;
    ((FontObj_59A5C *)a0)->f20 = 0;
    ((FontObj_59A5C *)a0)->f24 = 0;
    func_00059784(a0, 1, sz);
    if (((FontObj_59A5C *)a0)->slot[1] != 0 && ((FontObj_59A5C *)a0)->slot[1]->h != 0) {
        if (func_0009F91C((s32)((FontObj_59A5C *)a0)->slot[1]->h, (s32)&info) == 0) {
            if (info.f5C != ((FontObj_59A5C *)a0)->size) {
                sz = info.f5C;
            }
            ((FontObj_59A5C *)a0)->f18 = info.f08;
            ((FontObj_59A5C *)a0)->f1C = info.f52;
            if (((FontObj_59A5C *)a0)->slot[1]->h->inner != 0) {
                sub = &((FontObj_59A5C *)a0)->slot[1]->h->inner->sub;
                ((FontObj_59A5C *)a0)->f20 = (sub->f180 - 0x40) >> 1;
                ((FontObj_59A5C *)a0)->f24 = (sub->f184 - 0x40) >> 1;
            }
        }
    }
    func_00059784(a0, 0, sz);
    if (((FontObj_59A5C *)a0)->slot[0] != 0 && ((FontObj_59A5C *)a0)->slot[0]->h != 0) {
        if (func_0009F91C((s32)((FontObj_59A5C *)a0)->slot[0]->h, (s32)&info) == 0) {
            if (((FontObj_59A5C *)a0)->f18 < info.f08) ((FontObj_59A5C *)a0)->f18 = info.f08;
            if (((FontObj_59A5C *)a0)->f1C < info.f52) ((FontObj_59A5C *)a0)->f1C = info.f52;
            if (((FontObj_59A5C *)a0)->slot[0]->h->inner != 0) {
                sub = &((FontObj_59A5C *)a0)->slot[0]->h->inner->sub;
                u32 v20 = (sub->f180 - 0x40) >> 1;
                if (((FontObj_59A5C *)a0)->f20 < v20) ((FontObj_59A5C *)a0)->f20 = v20;
                u32 v24 = (sub->f184 - 0x40) >> 1;
                if (((FontObj_59A5C *)a0)->f24 < v24) ((FontObj_59A5C *)a0)->f24 = v24;
            }
        }
    }
    if (((FontObj_59A5C *)a0)->size == 0.0f) {
        ((FontObj_59A5C *)a0)->size = sz;
    }
    ((FontObj_59A5C *)a0)->scale = (sz != 0.0f) ? (((FontObj_59A5C *)a0)->size / sz) : 0.0f;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041B10);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041C8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00041D80(struct PafFontSlot *arg0) {
    func_00041E00(arg0->unk10);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041D80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00041DA0(void) {
    s32 x;
    float r = func_000373B0(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00041DD0(void) {
    s32 x;
    float r = func_0003743C(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00041E00(float) {
    s32 x;
    float r = func_000374C8(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00041E30(void) {
    s32 x;
    float r = func_000374FC(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ED98);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_462E5873);

s32 func_00041E6C(s32 arg0) {
    return func_00041E8C(arg0 & 0xFFFF) == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041F6C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
extern "C" void func_00042054(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00042A08)(((char*)&D_000E1EC0), t);
        D_000E1ED0 = sceKernelCreateSema(D_000D7634, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_000E1ED0);
        ((void (*)(void *)) func_00042A7C)(((char *) &D_000E1EC0));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042054);
#endif

void func_00042100(void) {
    func_00042054(1, 0xFFFF);
}

void func_00042120(void) {
    func_00042054(0, 0xFFFF);
}

s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000421EC(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *FontMap_100::FindOrInsert(const s32 *key) {
    It_59DF0 it;
    func_00042140((s32 *) &it, (M2C_UNK) this, (M2C_UNK) key);
    It_59DF0 end;
    end.n = 0;
    if (it.n == end.n) {
        Val_59DF0 v;
        v.k = *key;
        Pr_00059EEC it2 = func_00059EEC(this, &v);
        return (char *) it2.first.n + 0x10;
    }
    return it.n + 0x10;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059DF0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042178);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000421A8(void *t, const char *s) { void *r = (void *) func_000421EC((s32) t, (s32) s); if (r) func_00059F30((s32) t, (s32) r); }
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000421A8);
#endif

#if FW_VERSION == 282
void func_000421A8(s32 arg0, s32 arg1) {
    struct Unk_func_000421A8_temp_v0 *temp_v0;

    temp_v0 = func_000421EC(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_000423B4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000421EC(s32 arg0, s32 arg1) {
    struct PafBstNode *n = *(struct PafBstNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000421EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040414);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k) {
    bool b;
    It_00059EEC it(func_0005A080(t, k, &b));
    return Pr_00059EEC(it, b);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059EEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void RbTree_59F30::Fn_00059F30(RbNode_59F30 *z) {
    RbNode_59F30 *y;
    RbNode_59F30 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_59F30 *) func_0005A1EC(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_59F30 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0005A25C((RbTree_5A25C *) this, (RbNode_5A25C *) x, (RbNode_5A25C *) p);
    }

    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059F30);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000406C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void * RbTree_5A080::Fn_0005A080(const void *kv_, bool *inserted) {
    const RbPair_5A080 &kv = *(const RbPair_5A080 *) kv_;
    RbNode_5A080 *parent = 0;
    s32 dir = 0;
    RbNode_5A080 *n = this->root;
    RbLess_5A080 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0005A440(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_5A080 *) sce_paf_private_malloc2(sizeof(RbNode_5A080));
    if (n != 0) {
        u32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0005A440(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A080);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void * RbNode_59F30::Fn_0005A1EC() {
    if (this->right != 0) {
        RbNode_59F30 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_59F30 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A1EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p) {
    while (p != 0 && rbIsBlack_5A25C(x)) {
        RbNode_5A25C *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5B4((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_5A25C *wl = w->left;
            RbNode_5A25C *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0005A5F4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0005A5B4((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5F4((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_5A25C *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0005A5B4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0005A5F4((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A25C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_5A440_150 {
    RbNode_5A440_150 *parent;
    RbNode_5A440_150 *left;
    RbNode_5A440_150 *right;
    u8 pad[0x8];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_5A440_150 {
    RbNode_5A440_150 *root;
};

static inline __attribute__((always_inline)) void rbInsertFixup_5A440(RbTree_5A440_150 *tree, RbNode_5A440_150 *x) {
    x->color = 1;
    if (x->left != 0) x->left->color = 0;
    if (x->right != 0) x->right->color = 0;
    if (x->parent == 0) { x->color = 0; return; }
    if (x->parent->color == 0) return;
    RbNode_5A440_150 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_5A440_150 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = p->right;
            g->parent = p; p->right = g; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        } else {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = x->right;
            p->right = x->left;
            if (x->left != 0) x->left->parent = p;
            x->left = p; p->parent = x; x->right = g; g->parent = x; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = x->left;
            p->left = x->right;
            if (x->right != 0) x->right->parent = p;
            x->right = p; p->parent = x; x->left = g; g->parent = x; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        } else {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = p->left;
            p->left = g; g->parent = p; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        }
    }
    if (dir == 0) {
        tree->root = top; top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) gg->left = top; else gg->right = top;
    }
}

extern "C" void func_0005A440(void *tree, void *x) {
    rbInsertFixup_5A440((RbTree_5A440_150 *) tree, (RbNode_5A440_150 *) x);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A440);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0005A5B4(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0005A5F4(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042244);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000423B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000425E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042718);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042798);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042960);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000429B4);
#endif

#if FW_VERSION >= 150
void func_00042A08(s32 *arg0) {
    func_00042A24(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#undef func_00043008

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);
struct TNode_5A694 { TNode_5A694 *parent; TNode_5A694 *left; TNode_5A694 *right; };
struct TTree_5A694 { TNode_5A694 *first; TNode_5A694 *last; 
    void Fn_0005A694();
};
struct H_42C58 {
    const void *vt0;
    const void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    char f18;
    u8 pad19[0x150 - 0x19];
    u8 arr150[0x10];
    u8 arr160[0x10];
    u8 arr170[0x10];
    u8 arr180[0x10];
    u8 arr190[0x10];
    u8 arr1A0[0xC];
    s32 f1AC;
    void Method(s32 a1);
};
extern "C" void func_00042D70(char *t);
extern "C" void func_00042DDC(char *t);
struct PhEvent_43008 {
    void *vtbl;
    u32 flags;
    u8 type;
};

struct PhHandler_43008 : public paf::PhHandler { s32 HandleEv(PhEvent_43008 *ev); };
extern "C" s32 func_0003F634(paf::PhWidget *a, u8 f);
struct PhHandler_4316C : paf::PhHandler {
    s32 Handle(paf::PhEvent *ev);
};
struct Elem_43550 { u32 w[4]; };
struct Iter_43550 {
    Elem_43550 *p;
    Iter_43550(Elem_43550 *x) : p(x) {}
    Iter_43550(const Iter_43550 &o) : p(o.p) {}
};
struct Vec_43550 {
    Elem_43550 *data;
    u32 count;
    u32 pad[2];
    Iter_43550 begin() { return Iter_43550(data); }
    Iter_43550 end() { return Iter_43550(data + count); }
};
struct Obj_43550 {
    u8 pad00[0x150];
    Vec_43550 v150;
    Vec_43550 v160;
    Vec_43550 v170;
    Vec_43550 v180;
};
struct H_43550 : public Obj_43550 { int Method(int flag_, Iter_43550 *outBegin, Iter_43550 *outEnd); };
struct Ev_DC {
    virtual void key();
    virtual ~Ev_DC() {}
    u32 type;
    u32 unk8;
    s32 unkC[4];
    s32 unk1C;
};
extern "C" PafCallBackIter func_00044698(void *, PafCallBackIter, PafCallBackIter);
static inline PafCallBackIter iter_add_43a40(PafCallBackIter it, s32 n) {
    it.p += n;
    return it;
}
struct CbVec_43A40 {
    PafCallBackEntry *data;
    u32 count;
    u32 pad[2];
    PafCallBackIter begin() { PafCallBackIter it; it.p = data; return it; }
    PafCallBackIter end() { PafCallBackIter it; it.p = data + count; return it; }
    PafCallBackIter erase(PafCallBackIter pos) {
        return func_00044698(this, pos, iter_add_43a40(pos, 1));
    }
};
struct Obj_43A40 {
    u8 pad[0x150];
    CbVec_43A40 v150;
    CbVec_43A40 v160;
    CbVec_43A40 v170;
    CbVec_43A40 v180;
};
struct H_43A40 : public Obj_43A40 { void Method(); };
struct Cb43CC0 { s32 f0; void (*fn)(void *, paf::PhEvent *, void *); void *arg; s32 fC; };
struct Iter43CC0 {
    Cb43CC0 *p;
    Iter43CC0(Cb43CC0 *x) : p(x) {}
    Iter43CC0(const Iter43CC0 &o) : p(o.p) {}
    ~Iter43CC0() {}
    Iter43CC0 operator++(int) { Iter43CC0 t(*this); p++; return t; }
    bool operator!=(const Iter43CC0 &o) const { return p != o.p; }
    Cb43CC0 *operator->() const { return p; }
};
struct Obj43CC0 { u8 pad[0x180]; Cb43CC0 *data; s32 sz; };
extern "C" s32 func_00043CC0(Obj43CC0 *a0);
struct TimerVal_43DB4 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_43DB4() {}
    ~TimerVal_43DB4() { vtbl = &D_000D7F58; }
};
struct TimerEntry_43DB4 {
    s32 id;
    TimerVal_43DB4 val;
    void *cb;
    void *arg;
};
extern "C" void func_000447A0(void *, TimerEntry_43DB4 *);
struct Anim_DDA68BE8 {
    s32 vt;
    u8 pad[0x18];
    s32 f1C;
    u8 pad2[0x10];
};

void func_00042A24(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A24);
#endif

#if FW_VERSION >= 150
void func_00042A7C(void) {
    func_00042A98();
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00042A98(void) {
    func_0005A694();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A98);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#undef func_00043008

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

extern "C" void func_00042D70(char *t);

extern "C" void func_00042DDC(char *t);

extern "C" s32 func_0003F634(paf::PhWidget *a, u8 f);

void TTree_5A694::Fn_0005A694() {
    TNode_5A694 *n = (TNode_5A694 *) func_0005A71C((PafRbNode **) this);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_5A694 *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->first = 0;
    this->last = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A694);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
PafRbNode *func_0005A71C(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042AC4);
#endif

#if FW_VERSION >= 150
s32 func_00042B80(s32 arg0, s32 arg1) {
    return D_000E1090 == arg1;
}

s32 func_00042B94(void) {
    return D_000E1090;
}

s32 func_00042BA0(void) {
    return D_000E1090;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct H_00044560;
extern "C" void func_00044560(H_00044560 *);
struct H_42BAC_b8 {
    const void *vt0;
    const void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    char f18;
    u8 pad19[0x150 - 0x19];
    u8 arr150[0x10];
    u8 arr160[0x10];
    u8 arr170[0x10];
    u8 arr180[0x10];
    u8 arr190[0x10];
    u8 arr1A0[0xC];
    s32 f1AC;
    void Method(s32 a1);
};
void H_42BAC_b8::Method(s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    vt0 = &D_000D7690;
    f4 = &D_000E6030;
    f14 = a1;
    f8 = 0;
    f10 = 0;
    f18 = 0;
    ((void(*)(void *,void *))func_00044510)(arr150, t1);
    ((void(*)(void *,void *))func_00044510)(arr160, t1);
    ((void(*)(void *,void *))func_00044510)(arr170, t1);
    ((void(*)(void *,void *))func_00044510)(arr180, t1);
    ((void(*)(void *,void *))func_00044510)(arr190, t1);
    ((void(*)(void *,void *))func_00044560)(arr1A0, t2);
    f1AC = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042BAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct H_42C58_b8 {
    const void *vt0;
    const void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    char f18;
    u8 pad19[0x150 - 0x19];
    u8 arr150[0x10];
    u8 arr160[0x10];
    u8 arr170[0x10];
    u8 arr180[0x10];
    u8 arr190[0x10];
    u8 arr1A0[0xC];
    s32 f1AC;
    void Method(s32 a1);
};
void H_42C58_b8::Method(s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    vt0 = &D_000D7690;
    f4 = &D_000E6030;
    f14 = a1;
    f8 = 0;
    f10 = 0;
    f18 = 0;
    ((void(*)(void *,void *))func_00044510)(arr150, t1);
    ((void(*)(void *,void *))func_00044510)(arr160, t1);
    ((void(*)(void *,void *))func_00044510)(arr170, t1);
    ((void(*)(void *,void *))func_00044510)(arr180, t1);
    ((void(*)(void *,void *))func_00044510)(arr190, t1);
    ((void(*)(void *,void *))func_00044560)(arr1A0, t2);
    f1AC = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042C58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct S_00044520;
extern "C" {
extern s32 D_000FD234;
void func_0005D4A0(void *, void *);
void func_00044520(S_00044520 *);
void func_0004459C(void *);
}
struct PhHandlerDtor_150 {
    u8 f04[0x14C];
    u8 f150[0x10];
    u8 f160[0x10];
    u8 f170[0x10];
    u8 f180[0x10];
    u8 f190[0x10];
    u8 f1A0[0x10];
    virtual ~PhHandlerDtor_150();
    virtual void v_key();
};
PhHandlerDtor_150::~PhHandlerDtor_150() {
    void *self = this;
    func_0005D4A0(&D_000FD234, &self);
    ((void (*)(void *)) func_0004459C)(this->f1A0);
    ((void (*)(void *)) func_00044520)(this->f190);
    ((void (*)(void *)) func_00044520)(this->f180);
    ((void (*)(void *)) func_00044520)(this->f170);
    ((void (*)(void *)) func_00044520)(this->f160);
    ((void (*)(void *)) func_00044520)(this->f150);
    ((void (*)(void *)) func_000021EC)(this->f04);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042DDC);
#endif

void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhHandler::HandlerProc(paf::PhEvent *e) {
    int r = -1;
    if (e == 0) {
        return -1;
    }
    u32 ty = e->type;
    if ((ty >> 17) & 1) {
        return 0;
    }
    u16 ev = ty;
    switch (ev & (s32) this->flags) {
    case 0x10:
        r = this->vfunc18(e);
        break;
    case 0x20:
        r = this->vfunc1C(e);
        break;
    case 0x40:
        r = this->vfunc20(e);
        break;
    case 0x80:
        r = this->vfunc24(e);
        break;
    case 0x100:
        r = this->vfunc34(e);
        break;
    case 0x200:
        r = this->vfunc38(e);
        break;
    case 0x400:
        r = this->vfunc3C(e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        this->vfunc30(e);
        return 1;
    case 0x82:
        this->vfunc2C(e);
        return 1;
    case 0x83:
        this->vfunc28(e);
        return 1;
    }
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 PhHandler_43008::HandleEv(PhEvent_43008 *ev) {
    switch ((u32)ev->type) {
        case 1: this->DoCallBack(0x20003, (paf::PhEvent *)ev); break;
        case 2: this->DoCallBack(0x20004, (paf::PhEvent *)ev); break;
        case 3: this->DoCallBack(0x20005, (paf::PhEvent *)ev); break;
        case 4: this->DoCallBack(0x20006, (paf::PhEvent *)ev); break;
        default: this->DoCallBack(0x20007, (paf::PhEvent *)ev); break;
    }
    ev->flags = (ev->flags & 0xFFF0FFFF) | 0x20000;
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043008);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (this->unk10 & 0x10) {
        paf::PhWidget *p = (this != 0 && this->vIsInherit((const char *) paf::PhWidget::WidgetType())) ? (paf::PhWidget *) this : 0;
        if (p == 0) {
            r = -1;
        } else if (func_0003F634(p, 0) < 0) {
            r = -1;
        } else {
            DoCallBack(0x20002, e);
            this->unk10 &= ~0x10;
            r = 1;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhHandler_4316C_b8 : paf::PhHandler {
    s32 Handle(paf::PhEvent *ev);
};

s32 PhHandler_4316C_b8::Handle(paf::PhEvent *ev) {
    paf::PhHandler *cur = D_000E1788;
    ev->type = (ev->type & 0xFFF0FFFF) | 0x20000;
    if (this == cur && (this->unk10 & 0x10)) {
        return 0;
    }
    if (cur != 0) {
        paf::PhEvent e(0x82, 0x100000, 0, 0, 0, 0, 0);
        if (cur->vfunc14(&e) < 0) return -1;
    }
    if (this->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        func_0003F624((s32)this);
    }
    this->unk10 |= 0x10;
    this->DoCallBack(0x20001, ev);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004316C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int paf::PhHandler::HandleKeycodeEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x11:
        DoCallBack(0x10001, e);
        break;
    case 0x12:
        DoCallBack(0x10002, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int paf::PhHandler::HandleAnalogEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x21:
        DoCallBack(0x10006, e);
        break;
    case 0x22:
        DoCallBack(0x10007, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler17HandleAnalogEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandlePointEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* cxxp1) {
    u32 temp_a0;

    DoCallBack(0x1000B, cxxp1);
    temp_a0 = cxxp1->type;
    if ((temp_a0 >> 0x10) & 1) {
        cxxp1->type = (temp_a0 & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhHandler::HandleStateEvent(paf::PhEvent *e) {
    u32 w = *(u32 *) ((u8 *) e + 4);
    u32 *flags = (u32 *) ((u8 *) this + 0x10);
    switch (w & 0xFFFF) {
    case 0x101:
        if (((*flags >> 8) & 1) == 0) {
            *flags |= 0x100;
            DoCallBack(0x20008, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x102:
        if ((*flags >> 8) & 1) {
            *flags &= ~0x100;
            DoCallBack(0x20009, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x103:
        DoCallBack(0x2000A, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    case 0x104:
        DoCallBack(0x2000B, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    }
    if ((w >> 16) & 1) {
        *(u32 *) ((u8 *) e + 4) = (w & 0xFFF0FFFF) | 0x20000;
    }
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* cxxp1) {
    u32 temp_a0;

    DoCallBack(0x2000E, cxxp1);
    temp_a0 = cxxp1->type;
    if ((temp_a0 >> 0x10) & 1) {
        cxxp1->type = (temp_a0 & 0xFFF0FFFF) | 0x20000;
    }
    return 1;
}

int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    u32 temp_a0;

    DoCallBack(0x20000, cxxp1);
    temp_a0 = cxxp1->type;
    if ((temp_a0 >> 0x10) & 1) {
        cxxp1->type = (temp_a0 & 0xFFF0FFFF) | 0x20000;
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int H_43550::Method(int flag_, Iter_43550 *outBegin, Iter_43550 *outEnd) {
    u32 flag = (u32)flag_;
    if (flag & 0x10000) {
        *outBegin = this->v150.begin();
        *outEnd = this->v150.end();
    } else if (flag & 0x20000) {
        *outBegin = this->v160.begin();
        *outEnd = this->v160.end();
    } else if (flag & 0x80000) {
        *outBegin = this->v170.begin();
        *outEnd = this->v170.end();
    } else if (flag & 0x100000) {
        *outBegin = this->v180.begin();
        *outEnd = this->v180.end();
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043550);
#endif

#if FW_VERSION >= 150
int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct V_4604;
struct E_4604;
extern "C" void func_00044604(V_4604 *, E_4604 *);
struct H_4604_b8 { int a, b, c; };
struct E_4604_b8 { int a, b, c; unsigned char d; };
struct V_4604_b8 { E_4604_b8 *d; int n; int cap; };

int paf::PhHandler::SetCallBack(int id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return -1;
    }
    int found = 0;
    for (; first != last; first++) {
        if (first.p->id == id && (*(u8 *) &first.p->unkC) == 0) {
            *(u8 *) &first.p->unkC = 1; found = 1;
            break;
        }
    }
    if (cb == 0) {
        return 0;
    }
    V_4604_b8 *list;
    if (*(u8 *) ((u8 *) this + 0x18) != 0) {
        list = (V_4604_b8 *) ((u8 *) this + 0x190);
    } else if (id & 0x10000) {
        list = (V_4604_b8 *) ((u8 *) this + 0x150);
    } else if (id & 0x20000) {
        list = (V_4604_b8 *) ((u8 *) this + 0x160);
    } else if (id & 0x80000) {
        list = (V_4604_b8 *) ((u8 *) this + 0x170);
    } else {
        if (!(id & 0x100000)) {
            return -1;
        }
        list = (V_4604_b8 *) ((u8 *) this + 0x180);
    }
    E_4604_b8 e;
    e.a = id;
    e.b = (int) cb;
    e.c = (int) arg;
    e.d = 0;
    ((void (*)(V_4604_b8 *, E_4604_b8 *))func_00044604)(list, &e);
    return found != 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::DoCallBack(int id, paf::PhEvent *ev_p) {
    if (!this->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        return -5;
    }
    this->inCb18 = 1;
    paf::PhCbIter it(0);
    paf::PhCbIter end(0);
    if (func_00043550(this, id, &it, &end) < 0) {
        return -1;
    }
    for (; !(it == end); it++) {
        u32 cid = it.p->id;
        if (cid == (u32)id || cid == ((u32)id | 0x100000) || cid == ((u32)id | 0x200000)) {
            paf::PhCbEntry *e = it.p;
            Ev_DC copy(*(Ev_DC *)ev_p);
            if (!e->disabled) {
                if (e->fn != NULL) {
                    e->fn(this, &copy, e->arg);
                }
            }
            if (it.p->id == (u32)id && ((copy.type >> 18) & 1) == 0) {
                ev_p->type = (ev_p->type & 0xFFF0FFFF) | 0x20000;
            }
        }
    }
    this->inCb18 = 0;
    while (this->cbVec190.size() != 0) {
        it = this->cbVec190.begin();
        u32 cid = it.p->id;
        if (cid & 0x10000) {
            ((void (*)(V_4604_b8 *, E_4604_b8 *))func_00044604)((V_4604_b8 *)&this->cbVec150, (E_4604_b8 *)it.p);
        } else if (cid & 0x20000) {
            ((void (*)(V_4604_b8 *, E_4604_b8 *))func_00044604)((V_4604_b8 *)&this->cbVec160, (E_4604_b8 *)it.p);
        } else if (cid & 0x80000) {
            ((void (*)(V_4604_b8 *, E_4604_b8 *))func_00044604)((V_4604_b8 *)&this->cbVec170, (E_4604_b8 *)it.p);
        } else if (cid & 0x100000) {
            ((void (*)(V_4604_b8 *, E_4604_b8 *))func_00044604)((V_4604_b8 *)&this->cbVec180, (E_4604_b8 *)it.p);
        }
        this->cbVec190.erase(it);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void H_43A40::Method() {
    PafCallBackIter it = this->v150.begin();
    while (it != this->v150.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v150.erase(it);
        } else {
            it++;
        }
    }
    it = this->v160.begin();
    while (it != this->v160.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v160.erase(it);
        } else {
            it++;
        }
    }
    it = this->v170.begin();
    while (it != this->v170.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v170.erase(it);
        } else {
            it++;
        }
    }
    it = this->v180.begin();
    while (it != this->v180.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v180.erase(it);
        } else {
            it++;
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043A40);
#endif

#if FW_VERSION >= 150
void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    this->PhHandler::SetCallBack(0x100000, cxxp1, cxxp2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00043CC0(Obj43CC0 *a0) {
    Iter43CC0 it(a0->data);
    Iter43CC0 end(a0->data + a0->sz);
    char evbuf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (evbuf) paf::PhEvent(0x104, 0x100000, 0, 0, 0, 0, 0);
    for (; it != end; it++) {
        if (it->fn != 0) {
            it->fn(a0, ev, it->arg);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043CC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct TimerVal_43DB4_150 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_43DB4_150() {}
    ~TimerVal_43DB4_150() { vtbl = &D_000D7F58; }
};
struct TimerEntry_43DB4_150 {
    s32 id;
    TimerVal_43DB4_150 val;
    void *cb;
    void *arg;
};
extern "C" {
extern s32 D_000FD234;
void func_0005D32C(void *, s32 *);
}

extern "C" int func_00043DB4(paf::PhHandler *h, int id, paf::PhTimer *v, void *cb, void *arg) {
    if (*(u16 *)((char *)h + 0x12) & 1) return -1;
    if (id == 0x1000007) id = 0x1000006;
    h->KillTimerCB(id);
    void *lst = (char *)h + 0x1A0;
    {
        TimerEntry_43DB4_150 entry;
        entry.id = id;
        entry.cb = cb;
        entry.arg = arg;
        const TimerVal_43DB4_150 &src = *(const TimerVal_43DB4_150 *)v;
        entry.val.f0 = src.f0;
        entry.val.f1 = src.f1;
        entry.val.f2 = src.f2;
        entry.val.f3 = src.f3;
        entry.val.f4 = src.f4;
        entry.val.f5 = src.f5;
        entry.val.i0 = src.i0;
        entry.val.i1 = src.i1;
        entry.val.vtbl = &D_000D7F58;
        ((void (*)(void *, TimerEntry_43DB4_150 *))func_000447A0)(lst, &entry);
    }
    if (*(s32 *)((char *)lst + 4) == 1) {
        s32 self = (s32)h;
        func_0005D32C(&D_000FD234, &self);
    }
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043DB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int scePaf_DDA68BE8(void *a0, int a1, float f12, float f13, int a2, void *a3, void *a4) {
    Anim_DDA68BE8 anim;
    anim.vt = (s32) &D_000D7F58;
    anim.f1C = 0;
    ((void (*)(void *, int, float, float)) func_000515D4)(&anim, a2, f12, f13);
    return ((int (*)(void *, int, void *, void *, void *)) func_00043DB4)(a0, a1, &anim, a3, a4);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_DDA68BE8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11KillTimerCBEi);

#if FW_VERSION == 150
struct TimerNode_150 {
    TimerNode_150 *next;
    TimerNode_150 *prev;
    s32 id;
};
struct TimerIter_150 {
    TimerNode_150 *p;
    TimerIter_150() {}
    TimerIter_150(const TimerIter_150 &o) : p(o.p) {}
} __attribute__((aligned(16)));
static inline TimerNode_150 *get_timer_node_150(void *p) {
    return *(TimerNode_150 **)((u8 *)p + 0x1A0);
}
s32 paf::PhHandler::IsTimerCB(s32 id) {
    int r;
    TimerNode_150 *head;
    TimerIter_150 first;
    if (id == 0x1000007) {
        id = 0x1000006;
    }
    head = get_timer_node_150(this);
    first.p = head;
    for (;;) {
        r = 1;
        TimerIter_150 cur(first);
        TimerNode_150 *nx = cur.p->next;
        first.p = nx;
        TimerIter_150 last;
        last.p = head->prev;
        if (cur.p == last.p) {
            r = 0;
            break;
        }
        if (id == nx->id) {
            break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler9IsTimerCBEi);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Timer_5CF6C {
    u8 pad00[0x1C];
    s32 state;
    s32 State() const { return state; }
};
struct TimerSlot_5CF6C {
    u32 id;
    Timer_5CF6C timer;
    u8 pad24[4];
    void (*cb)(void *, void *, u32, void *);
    void *arg;
};
struct TNode_5CF6C {
    TNode_5CF6C *prev;
    TNode_5CF6C *next;
    TimerSlot_5CF6C val;
};
struct TIter_5CF6C {
    TNode_5CF6C *n;
    TIter_5CF6C() : n(0) {}
    TIter_5CF6C(TNode_5CF6C *x) : n(x) {}
    TIter_5CF6C(const TIter_5CF6C &o) : n(o.n) {}
    ~TIter_5CF6C() {}
    TIter_5CF6C operator--(int) { TIter_5CF6C t(*this); n = n->prev; return t; }
    bool operator!=(const TIter_5CF6C &o) const { return n != o.n; }
    TimerSlot_5CF6C &operator*() const { return n->val; }
};
struct TList_5CF6C {
    TNode_5CF6C *head;
    TIter_5CF6C begin() const { return TIter_5CF6C(head->next); }
    TIter_5CF6C end() const { return TIter_5CF6C(head); }
};
struct TH_5CF6C {
    u8 pad00[0x12];
    u16 flags12;
    u8 pad14[0x18C];
    TList_5CF6C timers;
    u8 pad1A4[8];
    TIter_5CF6C cur;
    s32 RunTimers();
};
s32 TH_5CF6C::RunTimers() {
    if (flags12 & 1) {
        return 1;
    }
    cur = timers.end();
    while (cur-- != timers.begin()) {
        TimerSlot_5CF6C &slot = *cur;
        if (slot.cb != 0 && ((slot.id & 0x1000000) || slot.timer.State() == 2)) {
            slot.cb(this, &slot.timer, slot.id, slot.arg);
        }
    }
    cur = TIter_5CF6C(0);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CF6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000440BC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7678);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0005D8F8(s32);
struct Timer_5D034 {
    u8 pad00[0x1C];
    s32 unk1C;
    s32 unk20;
    bool IsStopped() const { return unk1C == 2; }
    bool IsExpired() const {
        int expired = 0;
        if (IsStopped() && (unk20 & 0xFF00) == 0) {
            expired = 1;
        }
        return expired;
    }
    void Update(float dt) { ((void (*)(void *, float))func_00051894)(this, dt); }
};
struct TimerSlot_5D034 {
    u32 id;
    Timer_5D034 timer;
    void (*cb)(void *, void *, u32, void *);
    void *arg;
};
struct TNode_5D034 {
    TNode_5D034 *prev;
    TNode_5D034 *next;
    TimerSlot_5D034 val;
};
struct TIter_5D034 {
    TNode_5D034 *n;
    TIter_5D034() {}
    TIter_5D034(TNode_5D034 *x) : n(x) {}
    TIter_5D034(const TIter_5D034 &o) : n(o.n) {}
    ~TIter_5D034() {}
    TIter_5D034 operator--(int) { TIter_5D034 t(*this); n = n->prev; return t; }
    bool operator!=(const TIter_5D034 &o) const { return n != o.n; }
    TimerSlot_5D034 &operator*() const { return n->val; }
};
extern "C" void ***func_00044880(void ***, void *, void **);
struct TList_5D034 {
    TNode_5D034 *head;
    s32 count;
    TIter_5D034 begin() const { return TIter_5D034(head->next); }
    TIter_5D034 end() const { return TIter_5D034(head); }
    bool empty() const { return count == 0; }
};
struct TH_5D034 {
    u8 pad00[0x12];
    u16 flags12;
    u8 pad14[0x18C];
    TList_5D034 timers;
    s32 unk1A8;
    TIter_5D034 cur;
    s32 UpdateTimers();
};
s32 TH_5D034::UpdateTimers() {
    if (flags12 & 1) {
        return 1;
    }
    cur = timers.end();
    while (cur-- != timers.begin()) {
        if ((*cur).timer.IsExpired()) {
            TIter_5D034 out;
            TIter_5D034 arg(cur);
            TList_5D034 *tl = &timers;
            ((void (*)(TIter_5D034 *, void *, TIter_5D034 *))func_00044880)(&out, tl, &arg);
            cur = out;
            if (tl->empty()) {
                ((void (*)(void *))func_0005D8F8)(this);
            }
        } else {
            (*cur).timer.Update(1.0f);
        }
    }
    cur = TIter_5D034(0);
    return 0;
}
/* two zero words after the literal: the empty offset/typeinfo header of the vtable that follows */
extern "C" const u32 D_000F1CE0_pad[2] = {0, 0};
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D034);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

s32 paf::PhHandler::StartTimerAll() {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        this->unk10 = temp_v0 & 0xFFFEFFFF;
        var_a1 = 0;
    }
    return var_a1;
}

#if FW_VERSION < 200
struct DNode_5D198 { DNode_5D198 *prev; DNode_5D198 *next; s32 val; };
struct DIter_5D198 {
    DNode_5D198 *n;
    DIter_5D198() : n(0) {}
    DIter_5D198(DNode_5D198 *x) : n(x) {}
    DIter_5D198(const DIter_5D198 &o) : n(o.n) {}
    ~DIter_5D198() {}
    DIter_5D198 operator++(int) { DIter_5D198 t(*this); n = n->next; return t; }
    bool operator!=(const DIter_5D198 &o) const { return n != o.n; }
    s32 operator*() const { return n->val; }
};
struct DList_5D198 {
    DNode_5D198 *head;
    DIter_5D198 begin() { return DIter_5D198(head->next); }
    DIter_5D198 end() { return DIter_5D198(head); }
};
extern "C" {
extern DIter_5D198 D_000FD240;
void func_0005D034(s32);
}
extern "C" void func_0005D198(void) {
    DIter_5D198 it;
    D_000FD240 = ((DList_5D198 *)&D_000FD234)->begin();
    while (D_000FD240 != ((DList_5D198 *)&D_000FD234)->end()) {
        it = D_000FD240++;
        func_0005D034(*it);
    }
    D_000FD240 = ((DList_5D198 *)&D_000FD234)->begin();
    while (D_000FD240 != ((DList_5D198 *)&D_000FD234)->end()) {
        it = D_000FD240++;
        ((TH_5CF6C *)*it)->RunTimers();
    }
    D_000FD240.n = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D198);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_0005DA0C(void **, void *);
void func_0005DA48(void *);
}
void func_0005D268(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0005DA0C((void **)&D_000FD234, tmp);
        D_000FD240.n = 0;
    }
    if (priority == 0xFFFF && initialize_p == 0)
        func_0005DA48(&D_000FD234);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D268);
#endif

void func_0005D2EC(void) {
    func_0005D268(1, 0xFFFF);
}

void func_0005D30C(void) {
    func_0005D268(0, 0xFFFF);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Nd_5D32C { Nd_5D32C *a; Nd_5D32C *b; s32 v; };
struct Hd_5D32C {
    Nd_5D32C *h;
    s32 c;
    void Push(s32 *q);
};
void Hd_5D32C::Push(s32 *q) {
    Nd_5D32C *n = (Nd_5D32C *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = this->h->a;
    this->c++;
    n->b = this->h;
    this->h->a->b = n;
    this->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D32C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044194);

s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler13StartTimerAllEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000442F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000443B8);

void func_00044450(void) {
    func_000443B8(1, 0xFFFF);
}

void func_00044470(void) {
    func_000443B8(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044490);
#endif

#if FW_VERSION >= 150
void func_00044510(struct Unk_func_00044510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct S_00044520 { void *p; s32 n; };
struct N_00044560 { N_00044560 *a; N_00044560 *b; };
struct H_00044560 { N_00044560 *a; N_00044560 *b; };
struct Dlg_4459C { void Method(); };
struct E_4604 {
    int a, b, c;
    bool d;
    E_4604() {}
};
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void func_000448F4(V_4604 *, int);
struct It_44698 {
    E_4604 *p;
    It_44698(E_4604 *q) : p(q) {}
    It_44698(const It_44698 &o) : p(o.p) {}
    int operator-(const It_44698 &o) const { return p - o.p; }
    It_44698 operator+(int n) const { return It_44698(p + n); }
};
struct Elem48_447A0 {
    s32 a;
    paf::PhTimer sub;
    void *b;
    void *c;
};
struct Node48_447A0 {
    Node48_447A0 *prev;
    Node48_447A0 *next;
};
struct List48_447A0 {
    Node48_447A0 *head;
    s32 count;
};
extern M2C_UNK D_000D7F58;
struct Alloc_44E40 {
    u8 pad[16];
};
struct Box_44E40 {
    float x, y, z, w;
    bool dirty;
    u8 pad[15];
    void Set(float a, float b, float c, float d) {
        z = c; y = b; w = d; x = a;
    }
};
struct Str_44E40 {
    void *ptr;
    s32 len;
    s32 cap;
    void Init(const Alloc_44E40 &) { ptr = &D_000E6034; len = 0; }
};
struct Vec_44E40 {
    u8 data[0x10];
};
struct Cfg_44E40 {
    float f0, f4, f8, fC;
};
struct MsgDlg_44E40 {
    Box_44E40 box[4];
    paf::PhWidget *parent;
    void Method(void *parent, void *a2, void *a3, s32 a4, void *a5);
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    Str_44E40 sA0;
    Str_44E40 sAC;
    Vec_44E40 vB8;
    Vec_44E40 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_44E40 *fEC;
    s32 fF0;
    s32 fF4;
};

struct Obj46578;
extern "C" void func_00046578(void *, void *, Obj46578 *);

static inline void set_v58_44E40(paf::PhWidget *w, vec4 const &v) {
    ((void (*)(void *, vec4 const &))(*(void ***)w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}

static inline __attribute__((always_inline)) void init_MsgDlg_44E40(MsgDlg_44E40 *self, paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_44E40 strAlloc, vec1Alloc, vec2Alloc;
    self->parent = parent;
    self->f90 = 0;
    self->f94 = 0;
    self->sA0.Init(strAlloc);
    self->sAC.Init(strAlloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00047FC0)(&self->vB8, vec1Alloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00048010)(&self->vC8, vec2Alloc);
    self->fD8 = 0;
    self->fDC = a2;
    self->fF4 = a5;
    func_00047BD8((Unk_func_00047BD8_0 *)self, a3);
    Cfg_44E40 *c = self->fEC;
    self->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    self->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    self->box[0].dirty = true;
    self->box[1].dirty = true;
    self->box[2].dirty = true;
    self->box[3].dirty = true;
    self->fE0 = a4;
    self->fE8 = 0.0f;
    self->f98 = 0;
    self->fE4 = 0;
    if (parent != 0) {
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00046578, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        self->w88 = plane;
        set_v58_44E40(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        self->w84 = w;
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(self->w84, 0);
        self->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}
extern "C" void func_00048020(void *);
extern "C" void func_00047FD0(void *);
struct Vec_45198 {
    s32 *items;
    s32 count;
    inline s32 size() const { return count; }
    inline s32 &operator[](s32 i) { return items[i]; }
};
struct Obj_45198 {
    u8 pad[0xB8];
    Vec_45198 vec;
};
struct Dlg_45198 : Obj_45198 { s32 Method(s32 target); };
struct Cfg_4520C { u8 pad[0x44]; float unk44; };
struct Vec_4520C { void ***data; s32 size; };
struct Obj_4520C {
    u8 pad0[0xB8];
    Vec_4520C vecB8;
    u8 padC0[0x2C];
    Cfg_4520C *unkEC;

    void Method(float *out_w, float *out_h);
};
struct Cfg_45334;
struct Dlg_4520C { void Method(float *out_w, float *out_h); };
struct Obj_45334 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[8];
    u8 unk30;
    u8 pad31[0x2F];
    float unk60;
    float unk64;
    u8 pad68[0x30];
    void *unk98;
    u8 pad9C[0x4C];
    float unkE8;
    Cfg_45334 *unkEC;
    void SetSize(float bw, float bh);
};
extern "C" float func_00045310(void *p);
struct Cfg_45334 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    u8 pad20[0x14];
    float unk34;
    float unk38;
    float unk3C;
    u8 pad40[0x1C];
    float unk5C;
};
extern "C" void func_0005D0E4(paf::PhWidget *, paf::PhTimer *, int, void *);
struct Cfg_4540C {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Obj_4540C {
    u8 pad0[0x60];
    float unk60;
    float unk64;
    u8 pad68[0x18];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    u8 pad90[0x1C];
    u8 unkAC[0x40];
    Cfg_4540C *unkEC;

    void Method();
};
static inline void set_v58_4540C(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
struct Dlg_4540C { void Method(); };
struct Cfg_45560 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    u8 pad30[0x14];
    float unk44;
    u8 pad48[0x14];
    float unk5C;
    float unk60;
};
struct Vec_45560 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_45560 {
    vec4 unk00;
    u8 pad10[0x10];
    vec4 unk20;
    u8 pad30[0x10];
    vec4 unk40;
    u8 unk50;
    u8 pad51[0xF];
    vec4 unk60;
    u8 pad70[0x10];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhText *unk8C;
    u8 pad90[0x8];
    paf::PhWidget *unk98;
    paf::PhWidget *unk9C;
    u8 padA0[0x18];
    Vec_45560 vecB8;
    u8 padC0[0x8];
    Vec_45560 vecC8;
    u8 padD0[0x1C];
    Cfg_45560 *unkEC;
    void Method();
};
struct W320_45560 {
    u8 pad[0x320];
    vec4 sz;
};
extern "C" s32 func_0005D0C4(char *p);
struct Cfg_5D0E4 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[0x3C];
    float unk64;
    float unk68;
};
struct Vec_5D0E4 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_5D0E4 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    u8 pad84[4];
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_5D0E4 vecB8;
    u8 padC0[8];
    Vec_5D0E4 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_5D0E4 *unkEC;
    u8 padF0[4];
    void *unkF4;
};
static inline void anim_rot_5D0E4(paf::PhWidget *p, float x, float t, float d) {
    p->SetAnim(0x1000003, t, d, 3, vec4(x, d, d, 1.0f));
}
extern "C" void func_00045560(void *);
extern "C" void func_00045D94(void *, int, int, char *);
struct Dlg_5D0E4 { static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_5D0E4 *self); };
extern "C" void func_00045E0C(void *o, int a, int b, char *d);
extern "C" void func_00045D94(void *w, int, int, char *o);
struct T_00045E0C; struct W_00045E0C;
extern "C" s32 func_00045198(char *, s32);
struct Ev_45E44 { s32 unk00, unk04; u32 unk08; };
struct Obj_45E44 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv(paf::PhHandler *w, Ev_45E44 *ev, Obj_45E44 *self);
};
struct Ev_45F70 { s32 unk00, unk04; u32 unk08; };
struct Obj_45F70 {
    u8 pad0[0x90];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv1(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
    static void OnEv2(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
    static void OnEv3(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
};
extern "C" s32 func_00045198(char *obj, s32 arg);
struct W4648C { void **vt; };
struct Obj4648C {
    u8 pad0[0x94]; W4648C *f94;
    u8 pad98[0x20]; W4648C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};
extern "C" void func_0004648C(W4648C *a0, s32 a1, Obj4648C *a2);
struct Node46578 { Node46578 *prev; Node46578 *next; void *val; };
struct ListIter46578 {
    Node46578 *n;
    ListIter46578() : n(0) {}
    ListIter46578(Node46578 *x) : n(x) {}
    ListIter46578(const ListIter46578 &o) : n(o.n) {}
    ~ListIter46578() {}
    ListIter46578 operator++(int) { ListIter46578 t(*this); n = n->next; return t; }
    bool operator!=(const ListIter46578 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct List46578 {
    Node46578 *head;
    ListIter46578 begin() { return ListIter46578(head->next); }
    ListIter46578 end() { return ListIter46578(head); }
};
extern List46578 D_000E1F1C;
struct Obj46578 { u8 pad[0x80]; paf::PhWidget *f80; };
extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2);
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00045110(char *);
#else
extern "C" void func_00045110(void *, s32);
#endif
extern "C" void *func_00047880(paf::PhWidget *, void *, s32, void *, void *);
extern const char D_000D76F0[];
extern "C" void func_0006CDC0(void *, void *, void *);
struct V_80C8;
struct E_80C8;
extern "C" void func_000480C8(V_80C8 *, E_80C8 *);
struct Cfg_46694 {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Vec_46694 {
    void **data;
    s32 size;
};
extern "C" s32 func_00046694(void *, void *, void **);
struct Obj_46694 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_46694 vecB8;
    u8 padC0[0x2C];
    Cfg_46694 *unkEC;
    s32 SetTex(void *str, void **tex);
};
struct RcObj_46888 {
    virtual ~RcObj_46888();
    s32 ref;
};
struct RcPtr_46888 {
    RcObj_46888 *p;
    RcPtr_46888(RcObj_46888 *x) { func_0000A7CC((s32 *) this, (s32) x); }
    RcPtr_46888(RcPtr_46888 const &o) { ((void (*)(void *, const void *)) func_0000A8D8)(this, &o); }
    ~RcPtr_46888() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
struct WStr_46888 {
    void *vt;
    s32 unk04;
    s32 unk08;
    WStr_46888() : vt(&D_000E6034), unk04(0) {}
    ~WStr_46888() { ((void (*)(void *)) func_0000A8F8)(this); }
};
struct Entry_46888 {
    WStr_46888 s;
    RcPtr_46888 tex;
    s32 pad[4];
    Entry_46888() : tex(0) {}
};

struct Dlg_46888 { s32 Method(void *a1); };
extern const char D_000D7700[];
struct V_813C;
struct E_813C;
extern "C" void func_0004813C(V_813C *v, E_813C *x);
struct Vec_469D4 {
    void **data;
    s32 size;
};
extern "C" s32 func_000469D4(void *, void *);
struct Obj_469D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_469D4 vecC8;
    s32 SetTex(void *tex);
    s32 Update();
};
struct Dlg_46AC8 : Obj_469D4 { s32 Method(void *a1); };
static inline void set_v50_46BF0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
static inline void set_v54_46BF0(paf::PhWidget *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    w->KillTimerCB(0x1000003);
}
static inline void set_v58_46BF0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
extern "C" {
extern const char D_000D7710[];
void func_000662FC(void *, void *, void *);
}

struct Surf_46D58 {
    void **vtbl;
    s32 ref;
};

struct SurfPtr_46D58 {
    Surf_46D58 *p;
    inline SurfPtr_46D58() { func_0000A7CC((s32 *)&p, 0); }
    inline ~SurfPtr_46D58() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_46D58 *))p->vtbl[1])(p);
        }
    }
};

struct WStr_46D58 {
    void *buf;
    s32 len;
    u8 pad[0x1C];
    inline WStr_46D58() : buf(&D_000E6034), len(0) {}
    inline ~WStr_46D58() { ((void (*)(void *))func_0000A8F8)(this); }
};

struct Pack_46D58 {
    SurfPtr_46D58 s0;
    SurfPtr_46D58 s1;
    SurfPtr_46D58 s2;
    WStr_46D58 str;
};

struct Vec4_46D58 {
    float x, y, z, w;
    inline Vec4_46D58(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Widget_46D58 {
    void **vtbl;
    u8 pad[0x34C];
    inline Widget_46D58(void *parent, void *appear) {
        func_000662FC(this, parent, appear);
    }
};

struct PhText_46D58 {
    void **vtbl;
    u8 pad[0x33C];
    inline PhText_46D58(void *parent, void *appear) {
        new (this) paf::PhText((paf::PhWidget *)parent, (paf::PhAppear *)appear);
    }
};

struct SubEC_46D58 {
    u8 pad[0x4C];
    float f4C;
    float f50;
    float f54;
    float f58;
};

struct Self_46D58 {
    u8 pad0[0x80];
    s32 f80;
    void *f84;
    u8 pad88[0x10];
    Widget_46D58 *f98;
    PhText_46D58 *f9C;
    u8 fA0[0x4C];
    SubEC_46D58 *fEC;
    s32 Update();
};
struct V_6741 { float x, y; s32 z; float w; char b; };
struct Vec4_5E584 { float x, y; s32 z; float w; };

struct Dlg_5E584 {
    u8 pad0[0x40];
    float v40[4];
    u8 f50;
    void Method(float x, float y);
};
extern "C" void func_0004540C(void *);
struct W80_47290 {
    void **vt;
    u8 pad[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct Obj_47290 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    paf::PhHandler *unk90;
    void *unk94;
    u8 pad98[0x20];
    void **vecB8_data;
    s32 vecB8_size;
    u8 padC0[0x18];
    s32 unkD8;

    s32 Method();
};
struct Dlg_47290 { s32 Method(); };
struct Cfg_473D0 {
    u8 pad[0x64];
    float unk64;
};
struct Vec_473D0 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_473D0 {
    u8 pad0[0x80];
    s32 unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    u8 pad8C[0x3C];
    Vec_473D0 vecC8;
    u8 padD0[0x1C];
    Cfg_473D0 *unkEC;

    void Method();
};
struct Dlg_473D0 { void Method(); };
extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern const char D_000D7724[];
extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);
extern "C" s32 func_00047290(void *);
struct H_0004824C;
extern "C" void func_0004824C(struct H_0004824C *, s32 *);

struct Obj_6840 {
    u8 pad[0xEC];
    u8 *fEC;
    bool fF0;
    u8 padF1[0xF];
    Obj_6840(void *w, void *a4, void *a5, s32 a6, void *a9) {
        func_00044E40(this, w, a4, a5, a6, a9);
    }
};
extern const char D_000D7724[];
extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);
static inline void set_v50_47880(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
struct RC5ED00 {
    struct Impl {
        void **vptr;
        s32 ref;
    } *ptr;
    RC5ED00(void *p) { func_0000A7CC((s32 *) this, (s32) p); }
    ~RC5ED00() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ((void (*)(void *))(ptr->vptr[1]))(ptr);
            }
        }
    }
};
extern "C" s32 func_00047290(void *);
struct H_0004824C;
extern "C" void func_0004824C(struct H_0004824C *, s32 *);
extern const double D_000D77C0;

struct MsgBoxLayout_5EF08 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
};
struct H_0004844C;
struct H_00048488;
extern "C" void func_0004844C(H_0004844C *t);
extern "C" void func_00048488(H_00048488 *t);
struct S_00047FD0 { void *p; s32 n; 
    void Fn_00047FD0();
};
struct S_00048020 { void *p; s32 n; 
    void Fn_00048020();
};
struct V_000482CC { void **d; int n; int cap; };
struct E_80C8 { void *a; };
struct V_80C8 { E_80C8 *d; int n; int cap; };
extern "C" void func_000482CC(V_000482CC *, int);
extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x);
struct V_0004838C { void **d; int n; int cap; };
struct E_813C { void *a; };
struct V_813C { E_813C *d; int n; int cap; };
extern "C" void func_0004838C(V_0004838C *, int);
extern "C" void func_0004813C(V_813C *v, E_813C *x);
struct Ss_81B0 { char *d; int n; 
    void * Fn_000481B0(Ss_81B0 *o);
};
struct N_0004824C { N_0004824C *a; N_0004824C *b; s32 v; };
struct H_0004824C { N_0004824C *h; s32 n; };
extern "C" void func_0004824C(H_0004824C *t, s32 *s);
struct N_0004844C { N_0004844C *a; N_0004844C *b; };
struct H_0004844C { N_0004844C *a; N_0004844C *b; };
extern "C" void func_0004844C(H_0004844C *t);
struct N_00048488 { N_00048488 *a; N_00048488 *b; };
struct H_00048488 { N_00048488 *a; N_00048488 *b; };
extern "C" void func_00048488(H_00048488 *t);

extern "C" void func_00044520(S_00044520 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044520);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00044560(H_00044560 *t) {
    t->b = 0;
    t->a = (N_00044560 *) sce_paf_private_malloc2(0x38);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Dlg_4459C::Method() {
    char *head = ((char **)this)[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        *(const void **)(n + 0xC) = &D_000D7F58;
        char *next = *(char **)(n + 4);
        sce_paf_private_free2(n);
        n = next;
        head = ((char **)this)[0];
    }
    sce_paf_private_free2(head);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004459C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct IntList_5D4A0_150 : PafList<int> { void Remove(int *key); };
void IntList_5D4A0_150::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int> (*)(PafList<int> *, PafListIter<int> const &)) func_0005D9A4)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern M2C_UNK D_000D7F58;

extern "C" void func_00048020(void *);
extern "C" void func_00047FD0(void *);

extern "C" float func_00045310(void *p);

extern "C" s32 func_0005D0C4(char *p);

extern "C" void func_00045E0C(void *o, int a, int b, char *d);
extern "C" void func_00045D94(void *w, int, int, char *o);

struct T_00045E0C; struct W_00045E0C;

extern "C" s32 func_00045198(char *obj, s32 arg);

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

struct H_0004844C;
struct H_00048488;
extern "C" void func_0004844C(H_0004844C *t);
extern "C" void func_00048488(H_00048488 *t);

extern "C" void func_00044604(V_4604 *v, E_4604 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000448F4(v, v->cap + 10);
    E_4604 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044604);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct It_44698_b8 {
    E_4604 *p;
    It_44698_b8(E_4604 *q) : p(q) {}
    It_44698_b8(const It_44698_b8 &o) : p(o.p) {}
    int operator-(const It_44698_b8 &o) const { return p - o.p; }
    It_44698_b8 operator+(int n) const { return It_44698_b8(p + n); }
};
struct V_44698_b8 : V_4604 {
    It_44698_b8 Erase(const It_44698_b8 &first, const It_44698_b8 &last);
};
It_44698_b8 V_44698_b8::Erase(const It_44698_b8 &first, const It_44698_b8 &last) {
    typedef E_4604 T;
    It_44698_b8 b(this->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < this->n; i++) {
        this->d[f + (i - l)] = this->d[i];
    }
    for (int i = this->n - n; i < this->n; i++) {
        this->d[i].~T();
    }
    this->n -= n;
    if (this->n < this->cap - 20) {
        func_000448F4(this, this->cap - 10);
    }
    return It_44698_b8(this->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044698);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhTimer_447A0_150 {
    virtual ~PhTimer_447A0_150();
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
};
struct Elem48_447A0_150 {
    s32 a;
    PhTimer_447A0_150 sub;
    void *b;
    void *c;
};
struct Node48_447A0_150 {
    Node48_447A0_150 *prev;
    Node48_447A0_150 *next;
};
struct List48_447A0_150 {
    Node48_447A0_150 *head;
    s32 count;
};
extern "C" void func_000447A0(void *l_, TimerEntry_43DB4 *x) {
    Node48_447A0_150 *n = (Node48_447A0_150 *) sce_paf_private_malloc2(0x38);
    Elem48_447A0_150 *p = (Elem48_447A0_150 *) ((char *) n + 8);
    if (p != 0) {
        new (p) Elem48_447A0_150(*(const Elem48_447A0_150 *) x);
    }
    n->prev = ((List48_447A0_150 *) l_)->head->prev;
    n->next = ((List48_447A0_150 *) l_)->head;
    ((List48_447A0_150 *) l_)->head->prev->next = n;
    ((List48_447A0_150 *) l_)->head->prev = n;
    ((List48_447A0_150 *) l_)->count++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000447A0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void ***func_00044880(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_000D7F58;
    *next = prev;
    ((void **) n[0])[1] = next;
    sce_paf_private_free2(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000448F4(V_4604 *a, int n) {
    typedef E_4604 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000448F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
extern "C" void func_0005D8F8(s32 a0) {
    DIter_5D198 it;
    for (it = ((DList_5D198 *)&D_000FD234)->begin(); it != ((DList_5D198 *)&D_000FD234)->end(); it++) {
        if (*it == a0) {
            if (__builtin_expect(D_000FD240.n == it.n, 1)) {
                DIter_5D198 out = ((DIter_5D198 (*)(void *, DIter_5D198))func_0005D9A4)(&D_000FD234, it);
                D_000FD240.n = out.n;
            } else {
                ((DIter_5D198 (*)(void *, DIter_5D198))func_0005D9A4)(&D_000FD234, it);
            }
            return;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8F8);
#endif

void ***func_0005D9A4(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0005DA0C(void **a, void *) {
    a[1] = 0;
    void **n = (void **)sce_paf_private_malloc2(0xC);
    a[0] = n;
    n[0] = n;
    void **t = (void **)a[0];
    t[1] = t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA0C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#undef func_0004C148
#undef func_0004C310

struct Line70_4C5FC {
    u8 pad0[0x1C];
    u32 start;
    u32 end;
    u8 pad24[0x70 - 0x24];
};
struct PhText_4C5FC {
    u8 pad0[0x38];
    s32 f38;
    u8 pad3C[0x108];
    u32 count;
    u8 pad148[0x10];
    u32 curPos;
    u32 curLine;
    u8 pad160[8];
    u32 unk168;
    u8 pad16C[8];
    Line70_4C5FC **chunks;
    u8 pad178[0xC];
    u32 flags184;
};
struct Obj4B6BC : public PhText_4C5FC {
    u32 Fn_0004B6BC(u32 a1);
};
extern s32 D_0010FA54;

struct Obj_4B744 {
    u8 pad[0x14C];
    float f14C;
    float f150;
    u8 pad154[0x15C - 0x154];
    u32 f15C;
    u8 pad160[0x184 - 0x160];
    u32 flags184;
};

extern "C" float func_000EFB84(float);

struct Txt_4B744 { void Method(); };

extern "C" s32 func_00050D54(void *, void *);

struct Tab_4BF08 {
    u32 count;
    u32 pad;
    u8 **chunks;
};

struct Txt_4C594 {
    u8 pad0[0x78];
    float f78;
    u8 pad7C[0x124 - 0x7C];
    float f124;
    u8 pad128[0x14C - 0x128];
    float f14C;
    float f150;
    float f154;
    void Method();
};

struct Obj_4F6EC_150;
extern "C" s32 func_0004F6EC(Obj_4F6EC_150 *, u32, float *);

struct Txt_634EC {
    u8 pad0[0x144];
    u32 count;
    u8 pad148[0x10];
    u32 curPos;
    s32 curLine;
    u8 pad160[8];
    float f168;
    u8 pad16C[8];
    u8 **chunks;
    u8 pad178[0xC];
    u32 flags184;
    s32 Method();
};

extern "C" void func_0004EC48(void *);
extern "C" void func_00065A54(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_4C7B0 {
    u8 raw[0x70];
    PafDequeElem_4C7B0(PafDequeOwner *owner) { func_00065A54(this, owner); }
    ~PafDequeElem_4C7B0() { func_0004EC48(this); }
};

struct PafDeque_4C7B0 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_4C7B0 **blocks;
    ~PafDeque_4C7B0();
};

/* vtable header (offset, typeinfo) preceding D_000D7C38 */

struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; 
    void Fn_0004CDAC();
};

void H_0004CDAC::Fn_0004CDAC() {
    N_0004CDAC *h = this->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = this->a;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA48);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000449D0);

void ***func_00044A7C(void ***arg0, struct Unk_func_00044A7C_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044AE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044B20);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7690);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D76D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00044B78(s32 mode, u8 *obj) {
    switch (mode) {
    case 0:
        ((void (*)(void *, const char *))func_000340C4)(obj, "o0D0");
        ((void (*)(void *, s32))func_0000AC60)(obj + 0xC, 0);
        return 1;
    case 1:
        ((void (*)(void *, const char *))func_000340C4)(obj, "D0D0H0");
        ((void (*)(void *, s32))func_0000AC60)(obj + 0xC, 0);
        return 1;
    default:
        return 0;
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044B78);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7710);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3CA8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7720);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7724);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3CB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1D6C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7730);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D775C);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0005F444(void *, void *, paf::PhHandler **);
extern "C" void func_0005F464(paf::PhWidget *, void *, void *);
struct MsgDlg_44E40_150 {
    Box_44E40 box[4];
    paf::PhWidget *parent;
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 pad9C;
    Str_44E40 sA0;
    Str_44E40 sAC;
    Vec_44E40 vB8;
    Vec_44E40 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_44E40 *fEC;
    s32 padF0;
    s32 fF4;
    s32 fF8;
    MsgDlg_44E40_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5);
};
MsgDlg_44E40_150::MsgDlg_44E40_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_44E40 strAlloc, vec1Alloc, vec2Alloc;
    this->parent = parent;
    this->f90 = 0;
    this->f94 = 0;
    this->sA0.Init(strAlloc);
    this->sAC.Init(strAlloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00047FC0)(&this->vB8, vec1Alloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00048010)(&this->vC8, vec2Alloc);
    this->fD8 = 0;
    this->fDC = a2;
    this->fF8 = a5;
    func_00047BD8((Unk_func_00047BD8_0 *)this, a3);
    Cfg_44E40 *c = this->fEC;
    this->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    this->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    this->box[0].dirty = true;
    this->box[1].dirty = true;
    this->box[2].dirty = true;
    this->box[3].dirty = true;
    this->fE0 = a4;
    this->fE8 = 0.0f;
    this->f98 = 0;
    this->fE4 = 0;
    this->fF4 = 0;
    if (parent != 0) {
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00046578, this);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        this->w88 = plane;
        plane->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0005F444, this);
        set_v58_44E40(this->w88, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        this->w84 = w;
        w->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0005F464, this);
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(this->w84, 0);
        this->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}
#else
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7764);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7768);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D776C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044E40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00045088(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_00048020(p + 0xC8);
    func_00047FD0(p + 0xB8);
    ((void(*)(char *))func_0000A8F8)(p + 0xAC);
    ((void(*)(char *))func_0000A8F8)(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00045110(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_00048020(p + 0xC8);
    func_00047FD0(p + 0xB8);
    ((void(*)(char *))func_0000A8F8)(p + 0xAC);
    ((void(*)(char *))func_0000A8F8)(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045110);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Dlg_45198::Method(s32 target) {
    for (s32 i = 0; i < this->vec.size(); i++) {
        if (this->vec[i] == target) {
            return i;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045198);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_000451D8(void *o_, void *a) { char *o = (char *) o_; return ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(0, *(float *)(*(char **)(o + 0xEC) + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_00046540), (void *)(a)); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000451D8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_4520C::Method(float *out_w, float *out_h) {
    Vec_4520C *v = &this->vecB8;
    for (s32 i = 0; i < v->size; i++) {
        vec4 sz;
        void **w = (*(void ***) ((u8 *) this->vecB8.data + (i << 2)));
        ((s32 (*)(void *, s32, s32, vec4 *)) (*(void ***) w)[0xA4 / 4])(w, 1, 0x12, &sz);
        if (i > 0) *out_w += this->unkEC->unk44;
        *out_w += sz.x;
        if (*out_h < sz.y) *out_h = sz.y;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004520C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    struct Unk_vt_func_000452E0_temp_a0 **temp_a0;

    temp_a0 = (struct Unk_vt_func_000452E0_temp_a0 **) arg0->unk8C;
    (*temp_a0)->unk98((void **) temp_a0, 0x12, &arg0->pad0[0x60]);
}
#endif

#if FW_VERSION == 282
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    struct Unk_vt_func_000452E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00045310(void *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)((char *)p + 0x98)) {
        f = *(float *)(*(char **)((char *)p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045310);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_45334::SetSize(float bw, float bh) {
    if (this->unk30 != 1) return;
    Cfg_45334 *c = this->unkEC;
    float padL = c->unk34;
    float padR = c->unk38;
    if (this->unk60 < bw) {
        this->unk20 = bw + padL + padR;
    } else {
        this->unk20 = this->unk60 + padL + padR;
    }
    this->unk24 = this->unk64 + bh + c->unk18 + c->unk1C;
    if (bh > 0.0f) this->unk24 += c->unk3C;
    this->unk24 += this->unkE8;
    if (this->unk98 != 0) {
        this->unk24 += func_00045310(this);
        this->unk24 += c->unk5C;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045334);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_4540C::Method() {
    if (__builtin_expect(this->unk8C != 0, 0)) {
        set_v58_4540C((paf::PhWidget *)this->unk8C, vec4(this->unk60, this->unk64, 0.0f, 1.0f));
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x21, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x23, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0x24, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0xE, 3);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x1B, this->unkEC->unk4C);
        ((s32 (*)(void *, void *, s32)) (*(void ***) this->unk8C)[0xB0 / 4])(this->unk8C, this->unkAC, 0);
        this->unk80->SetInterval(0, 16.0f, func_0005D0E4, this);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004540C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_0004520C(void *, float *, float *);
void func_00045334(void *, float, float);
}
struct Cfg_45560_150 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    u8 pad30[0x14];
    float unk44;
    u8 pad48[0x14];
    float unk5C;
    float unk60;
};
struct Vec_45560_150 {
    paf::PhWidget **data;
    s32 size;
};
struct W320_45560_150 {
    u8 pad[0x320];
    vec4 sz;
};
struct Obj_45560_150 {
    vec4 unk00;
    u8 pad10[0x10];
    vec4 unk20;
    u8 pad30[0x10];
    vec4 unk40;
    u8 unk50;
    u8 pad51[0xF];
    vec4 unk60;
    u8 pad70[0x10];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhText *unk8C;
    u8 pad90[0x8];
    paf::PhWidget *unk98;
    paf::PhWidget *unk9C;
    u8 padA0[0x18];
    Vec_45560_150 vecB8;
    u8 padC0[0x8];
    Vec_45560_150 vecC8;
    u8 padD0[0x1C];
    Cfg_45560_150 *unkEC;
    void Method();
};
void Obj_45560_150::Method() {
    float w = 0.0f;
    float h = 0.0f;
    func_0004520C(this, &w, &h);
    ((void (*)(void *)) func_000452E0)(this);
    paf::PhText *txt = this->unk8C;
    if ((u32)txt->GetLineCount() < 8 && txt->GetLineCount() != 0) {
        float lh = txt->GetLineHeight() + 5.0f;
        this->unk60.y = lh * (float)((u32)txt->GetLineCount() - 1U) + 16.0f;
        this->unk8C->paf::PhWidget::SetSize(vec4(this->unk60.x, this->unk60.y, 0.0f, 1.0f));
    }
    func_00045334(this, w, h);
    if (this->unk50 == 1) {
        this->unk40.y = (this->unk20.y - this->unk60.y) * 0.5f - this->unkEC->unk18;
        this->unk40.x = 0.0f;
    }
    if (this->unk80 == 0) return;
    this->unk80->SetPos(vec4(this->unk00.x, this->unk00.y, 0.0f, 1.0f));
    this->unk80->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    *(s32 *)((u8 *)this->unk80 + 0x1F0) = 3;
    this->unk80->UpdateCameras();
    this->unk84->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    this->unk8C->SetPos(vec4(this->unk40.x, this->unk40.y, 1.0f, 1.0f));

    float y = (h - this->unk20.y) * 0.5f + this->unkEC->unk1C;
    s32 i;
    Vec_45560_150 *vB8 = &this->vecB8;
    for (i = 0; i < vB8->size; i++) {
        vec4 sz;
        paf::PhWidget *b = *(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2));
        ((void (*)(paf::PhWidget *, s32, s32, vec4 *))(*(void ***)b)[0xA4 / 4])(b, 1, 0x12, &sz);
        float x;
        if (i == 0) {
            x = -(this->unkEC->unk44 + sz.x) * 0.5f;
        } else {
            x = (this->unkEC->unk44 + sz.x) * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2)))->SetPos(vec4(x, y, 0.0f, 1.0f));
    }
    Vec_45560_150 *vC8 = &this->vecC8;
    for (i = 0; i < vC8->size; i++) {
        paf::PhWidget *c = *(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2));
        c->SetSize(vec4(this->unk20.x - this->unkEC->unk28 - this->unkEC->unk2C, ((W320_45560_150 *)c)->sz.y, 0.0f, 1.0f));
        if (i == 0) {
            y = this->unk20.y * 0.5f - this->unkEC->unk20;
        } else {
            y = this->unkEC->unk24 - this->unk20.y * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2)))->SetPos(vec4(0.0f, y, 0.0f, 1.0f));
    }
    paf::PhWidget *w98 = this->unk98;
    if (w98 != 0) {
        float t = func_00045310(this);
        float py = (t - this->unk20.y) * 0.5f + this->unkEC->unk5C;
        w98->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
        py = this->unkEC->unk60 - this->unk20.y * 0.5f;
        this->unk9C->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045560);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0005D0C4(char *p) { return (u32) (s32)(((paf::PhText *)(*(void **)(p + 0x8C)))->GetLineCount()) < 2; }
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000428FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_5D0E4_150 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_5D0E4 vecB8;
    u8 padC0[8];
    Vec_5D0E4 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_5D0E4 *unkEC;
    u8 padF0[4];
    s32 unkF4;
    void *unkF8;
};
struct Dlg_5D0E4_150 {
    static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_5D0E4_150 *self);
};
void Dlg_5D0E4_150::Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_5D0E4_150 *self) {
    if ((*(u32 *) ((u8 *) self->unk8C + 0x10) >> 12) & 1) return;
    s32 i;
    for (i = 0; i < self->vecB8.size; i++) {
        if ((*(u32 *) ((u8 *) self->vecB8.data[i] + 0x10) >> 12) & 1) return;
    }
    w->KillTimerCB(0);
    func_00045560(self);
    if (self->unkF4 == 1) {
        self->unk80->ShowFade(self->unkEC->unk64, true, 0);
        return;
    }
    if (self->cbE4 != 0) self->cbE4(self->unkF8);
    self->unk88->ShowFade(self->unkEC->unk64, true, 0);
    self->unk84->SetTimeout(1, self->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00045D94, self);
    Vec_5D0E4 *v = &self->vecC8;
    for (i = 0; i < v->size; i++) {
        vec4 pos;
        float y = 0.0f;
        paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2));
        p->SetPos(vec4(y, y, y, 1.0f));
        anim_rot_5D0E4(*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)), self->unkEC->unk68, self->unkEC->unk64, y);
        if (i == 0) {
            y = self->unk24 * 0.5f - self->unkEC->unk20;
        } else {
            y = self->unkEC->unk24 - self->unk24 * 0.5f;
        }
        pos.x = 0.0f; pos.y = y; pos.z = 0.0f;
        (*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)))->SetAnim(0x1000001, self->unkEC->unk64, 0.0f, 3, pos);
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D0E4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045AD0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Ctx45D94_Sub_150 {
    u8 pad0[0x64];
    float unk64;
};
struct Ctx45D94_150 {
    u8 pad0[0xEC];
    Ctx45D94_Sub_150 *unkEC;
};
extern "C" void func_00045D94(void *wp, int, int, char *op) {
    ((paf::PhWidget *) wp)->SetTimeout(1, 0.0f, 0, 0);
    ((paf::PhWidget *) wp)->ShowFade(((Ctx45D94_150 *) op)->unkEC->unk64, true, 0);
    ((paf::PhWidget *) wp)->SetTimeout(2, ((Ctx45D94_150 *) op)->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00045E0C, op);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045D94);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00045E0C(void *o, int a, int b, char *d) { d[0xF0] = 1; ((paf::PhWidget *)(o))->SetTimeout(2, 0.0f, 0, 0); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00045E3C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E3C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00045198(char *, s32);
struct Ev_MB150 { s32 unk00, unk04; u32 unk08; };
struct Obj_MB150 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[7];
    s32 unkF8;
    static void OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
};
void Obj_MB150::OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_00045198((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(1);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045F70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    s32 k1b = 0x1B;
    if ((k & 0xFF) == (u32) k1b) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 0x1A) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) {
        if ((ev->unk08 & 0xFF) == 0x1A) self->cbDC(0, self->unkF8);
        else if ((ev->unk08 & 0xFF) == (u32) k1b) self->cbDC(-1, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046150);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000473D0(void *);
extern "C" void func_0005F0A0(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *ctx) {
    if (ctx->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 5) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 6) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (ctx->unk90 != 0) {
        ctx->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) ctx->unk90)[0xB8 / 4])(ctx->unk90, 0, 1);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
    func_000473D0(ctx);
    func_000451D8(ctx, ctx);
    if (ctx->cbDC != 0) {
        switch ((u32)*((u8 *)ev + 8)) {
        case 5:
            ctx->cbDC(2, ctx->unkF8);
            break;
        case 6:
            ctx->cbDC(3, ctx->unkF8);
            break;
        case 0x1B:
            ctx->cbDC(-1, ctx->unkF8);
            break;
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F0A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046280);
#endif

#if FW_VERSION >= 150
void func_000463D4(void) {
}

void func_000463DC(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000463E4(s32 arg, s32 unused, char *obj) {
    if (*(u8 *)(obj + 0xF0) == 0) {
        return;
    }
    s32 n = func_00045198(obj, arg);
    if (n <= 0) {
        return;
    }
    char *base = *(char **)(obj + 0xB8);
    s32 off = (n - 1) << 2;
    void *e = *(void **)(base + off);
    if ((*(s32 (**)(void *, s32, s32))(*(char **)e + 0xB8))(e, 0, 0) == 0) {
        return;
    }
    *(void **)(obj + 0x94) = *(void **)(*(char **)(obj + 0xB8) + off);
    if (D_000E1F30 != 0) {
        ((void (*)(s32))D_000E1F30)(0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000463E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004648C(W4648C *a0, s32 a1, Obj4648C *a2) {
    if (!a2->fF0) return;
    s32 idx = ((s32 (*)(Obj4648C *, W4648C *))func_00045198)(a2, a0);
    if (idx < a2->fBC - 1) {
        u32 next = idx + 1;
        W4648C **arr = a2->fB8;
        W4648C *w = *(W4648C **)((char *)arr + (next << 2));
        if (((s32 (*)(W4648C *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
            a2->f94 = *(W4648C **)((char *)a2->fB8 + (next << 2));
            if (D_000E1F30 != 0) ((void (*)(s32))D_000E1F30)(0);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004648C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00046540(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3) {
    s32 temp_v0;

    temp_v0 = arg3->unk80;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046540);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIter46578 it;
    for (it = D_000E1F1C.begin(); it != D_000E1F1C.end(); it++) {
        if (*it == a2) {
            ((ListIter46578 (*)(List46578 *, ListIter46578))func_00048060)(&D_000E1F1C, it);
            if (a2 != 0) {
                ((void (*)(void *))func_00045110)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046578);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0005F444(void *a0, void *a1, paf::PhHandler **a2) {
    a2[0x80 / 4]->KillTimerCB(0);
}

extern "C" void func_0005F464(paf::PhWidget *a0, void *a1, void *a2) {
    paf::PhHandler *h = *(paf::PhHandler **)((u8 *)a2 + 0x80);
    h->KillTimerCB(0);
    a0->SetTimeout(1, 0.0f, 0, 0);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F444);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F464);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004662C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004664C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_46694::SetTex(void *str, void **tex) {
    if (this->unk84 == 0) return 0;
    Vec_46694 *v = &this->vecB8;
    if (v->size >= 3) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x340);
    func_0006CDC0(q, this->unk84, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, this->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    p->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463D4, this);
    p->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463DC, this);
    p->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463E4, this);
    p->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0004648C, this);
    p->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_45E44::OnEv, this);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D76F0, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_000480C8((V_80C8 *) v, (E_80C8 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046694);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Dlg_46888::Method(void *a1) {
    Entry_46888 e;
    if (D_000E1100 != 0 && ((s32 (*)(void *, Entry_46888 *)) D_000E1100)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_46888 *, RcPtr_46888)) func_00046694)(this, &e.s, e.tex);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046888);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj_469D4::SetTex(void *tex) {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D7700, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_0004813C((V_813C *) v, (E_813C *) &p);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000469D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Dlg_46AC8::Method(void *a1) {
    RcPtr_46888 tex(0);
    if (D_000E1F28 != 0) {
        if (((s32 (*)(void *, RcPtr_46888 *)) D_000E1F28)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_46888)) func_000469D4)(this, tex);
        }
        return 0;
    }
    return this->Update();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046AC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj_469D4::Update() {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    set_v50_46BF0(p, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    set_v54_46BF0(p, 1, 0.0f);
    set_v58_46BF0(p, vec4(1.0f, 1.0f, 0.0f, 1.0f));
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D7700, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_0004813C((V_813C *) v, (E_813C *) &p);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046BF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Self_46D58::Update() {
    do {
        Pack_46D58 pk;
        if (this->f80 == 0) {
            break;
        }
        if (this->f98 != 0) {
            break;
        }
        this->f98 = new Widget_46D58(this->f84, 0);
        if (D_000E1F2C != 0) {
            ((void (*)(void *))D_000E1F2C)(&pk);
        }
        ((void (*)(void *, void *))func_000481B0)(this->fA0, &pk.str);
        Widget_46D58 *w = this->f98;
        if (w == 0) {
            break;
        }
        Vec4_46D58 v(this->fEC->f50, this->fEC->f54, this->fEC->f58, 1.0f);
        ((void (*)(Widget_46D58 *, const Vec4_46D58 *))w->vtbl[0x58 / 4])(w, &v);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s0, 1);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s1, 2);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s2, 3);
        PhText_46D58 *t = new PhText_46D58(this->f84, 0);
        this->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_46D58 *, WStr_46D58 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_46D58 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0xF, 0x70);
            ((void (*)(PhText_46D58 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0x24, 0);
            ((void (*)(PhText_46D58 *, s32, float))this->f9C->vtbl[0x70 / 4])(this->f9C, 0x1B, this->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_000D7710);
        ((void (*)(void *, const char *))func_00002464)((u8 *)this->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046D58);
#endif

#if FW_VERSION >= 150
void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C((void *) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_0004540C(self);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6741C662);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) this + 0x88);

    if (__builtin_expect(p != 0, 0)) {
        vec4 color(r, g, b, a);

        p->SetColor(color);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Dlg_5E584::Method(float x, float y) {
    float *v = this->v40;
    *v = x;
    v[3] = 1.0f;
    v[1] = y;
    this->f50 = 0;
    *(s32 *)(v + 2) = 0;
    func_0004540C(this);
}

extern "C" void func_0004722C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_0004540C(p);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004722C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void scePaf_09AC6844(void *arg0, float fparg0) {
    ((struct PafWidget80 *) arg0)->unkE8 = fparg0;
    func_0004540C(arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_09AC6844);
#endif

#if FW_VERSION >= 150
void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_47290::Method() {
    s32 ret = 0;
    if (this->unk8C != 0 && this->unk80 != 0) {
        func_0004540C(this);
        set_v54_46BF0(this->unk80, 1, 0.0f);
        paf::PhWidget *w = this->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        this->unk90 = (paf::PhHandler *) D_000E1788;
        if (__builtin_expect(this->unk90 != 0, 1)) {
            this->unk90->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) (void (*)(s32, s32, struct PafWidget80 *)) func_00045E3C, this);
        }
        if (this->vecB8_size != 0) {
            s32 idx = this->unkD8;
            if (idx >= 0 && idx < this->vecB8_size) {
                void *btn = *(void **) ((u8 *) this->vecB8_data + (idx << 2));
                if (btn != 0) {
                    if (((s32 (*)(void *, s32, s32)) (*(void ***) btn)[0xB8 / 4])(btn, 0, 0) != 0) {
                        this->unk94 = btn;
                    }
                }
            }
        } else {
            if (((s32 (*)(void *, s32, s32)) (*(void ***) this->unk80)[0xB8 / 4])(this->unk80, 0, 0) != 0) {
                this->unk94 = this->unk80;
            }
        }
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047290);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_473D0::Method() {
    if (this->unk80 == 0) return;
    if (this->unk84 != 0) {
        this->unk84->HideFade(this->unkEC->unk64, true, 0);
    }
    if (this->unk88 != 0) {
        this->unk88->HideFade(this->unkEC->unk64, true, 0);
    }
    Vec_473D0 *v = &this->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) this->vecC8.data + (i << 2)))->HideFade(this->unkEC->unk64, true, 0);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000473D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000473D0(this);
    return func_000451D8(this, this);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox10HideDeleteEv);
#endif

#if FW_VERSION >= 150
void func_00047530(struct Unk_func_00047530_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00047588(arg0, arg1, arg2, 0, arg3, (s32) &D_000E1094, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00047588(arg0, arg1, arg2, arg3, arg4, (s32) &D_000E1094, arg5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_000E1094), 0, 0, 0.0f, g);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047588);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6840D208);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060588);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060590);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
static inline void set_v50_47880_150(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
extern "C" void func_00045F70(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_00046AC8(void *, void *);
extern "C" void *func_00047880(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)parent, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_00002464((s32) ((u8 *) w + 4), (s32) D_000D7724);
    set_v50_47880_150(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    void *mb = ::operator new(0x100);
    ((void (*)(void *, void *, void *, void *, s32, void *)) func_00044E40)(mb, w, a3, &D_000E1094, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_00047124)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        w->SetCallBack(0x10001, func_00045F70, mb);
        ((void (*)(void *, s32)) func_00047530)(mb, a2);
        ((void (*)(void *, void *)) func_00046AC8)(mb, (void *)0);
        ((void (*)(void *, void *)) func_00046AC8)(mb, (void *)1);
    }
    return mb;
}
extern const u32 k_pad_47880 = 0;
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_0005ED00(void *a0, void *a1, s32 a2) {
    void *obj = ((void *(*)(void *, void *, s32)) func_00047880)(a0, a1, 0);
    if (obj != 0) {
        {
            RC5ED00 surf(0);
            ((void (*)(void *, s32, void *)) func_00046694)(obj, a2, &surf);
        }
        func_00047290(obj);
        func_0004824C((struct H_0004824C *) &D_000E1F1C, (s32 *) &obj);
    }
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED00);
#endif
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_00047880)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a2, RcPtr_46888(0));
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a3, RcPtr_46888(0));
        func_00047290(mb);
        func_0004824C((H_0004824C *) &D_000E1F1C, (s32 *) &mb);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_F1546D14);
#endif

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_000E1100 = (s32) cb;
}

void func_00047BB4(s32 arg0) {
    D_000E1F28 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_000E1F2C = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_000E1F30 = (s32) cb;
}

void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_000E1094;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern const double D_000D77C0;
struct MsgBox_Space_150 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
    void GetSpaceInfo(paf::MessageBox::SpaceInfo *info);
};
void MsgBox_Space_150::GetSpaceInfo(paf::MessageBox::SpaceInfo *info) {
    float w, h;
    func_0004520C(this, &w, &h);
    info->unk0 = this->unk0;
    info->unk4 = (float)((double)(this->unkE8 - this->unk24) * D_000D77C0 - (double)this->unkEC->unk1C - (double)h - (double)this->unk4);
    info->unk8 = this->unkE8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6C3BBB68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 200
extern const u16 D_000D7758[];
extern const u16 D_000D775C[];
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
struct WStr_FA05 {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    WStr_FA05(const u16 *s) : vt(&D_000E6034), unk04(0) { func_000340C4((s32) this, (s32) s); }
    ~WStr_FA05() { ((void (*)(void *)) func_0000A8F8)(this); }
};
struct Obj_FA05 {
    u8 pad0[0x80];
    s32 unk80;
    u8 pad84[0x14];
    paf::PhProgress *unk98;
    void **unk9C;
    const u16 *unkA0;
    s32 unkA4;
};
extern "C" s32 scePaf_FA05BF7B(Obj_FA05 *self, s32 val) {
    WStr_FA05 s(D_000D7758);
    if (self->unk80 == 0 || self->unk98 == 0) return 0;
    self->unk98->ChangeValue((float) val, 0.0f, 0);
    u16 buf[8];
    sce_paf_private_swprintf(buf, 8, D_000D775C, val);
    func_00034EA4((Ss_34EA4 *)&s, buf, sce_paf_private_wcslen(buf));
    func_00034EA4((Ss_34EA4 *)&s, self->unkA0, self->unkA4);
    ((void (*)(void *, WStr_FA05 *, s32)) (*(void ***) self->unk9C)[0xB0 / 4])(self->unk9C, &s, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FA05BF7B);
#endif

void func_00047F00(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_0004844C)(&D_000E1F1C, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_00048488((H_00048488 *)&D_000E1F1C);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047F00);
#endif

#if FW_VERSION >= 150
void func_00047F80(void) {
    func_00047F00(1, 0xFFFF);
}

void func_00047FA0(void) {
    func_00047F00(0, 0xFFFF);
}

void func_00047FC0(struct Unk_func_00047FC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void S_00047FD0::Fn_00047FD0() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047FD0);
#endif

#if FW_VERSION >= 150
void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void S_00048020::Fn_00048020() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048020);
#endif

#if FW_VERSION >= 150
void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000482CC((V_000482CC *)v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000480C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0004838C((V_0004838C *)v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004813C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void * Ss_81B0::Fn_000481B0(Ss_81B0 *o) {
    if (this->d != (char*)&D_000E6034) sce_paf_private_free2(this->d);
    int n = o->n;
    if (n == 0) {
        this->d = (char*)&D_000E6034;
        this->n = 0;
        return this;
    }
    char *p = (char *)sce_paf_private_malloc2((n + 1) << 1);
    this->d = p;
    int m = o->n;
    this->n = m;
    sce_paf_private_memcpy(p, o->d, m * 2 + 2);
    return this;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000481B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004824C(H_0004824C *t, s32 *s) {
    N_0004824C *n = (N_0004824C *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004824C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000482CC(V_000482CC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000482CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004838C(V_0004838C *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004838C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004844C(H_0004844C *t) {
    t->b = 0;
    t->a = (N_0004844C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004844C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00048488(H_00048488 *t) {
    N_00048488 *h = t->a;
    N_00048488 *n = h->b;
    while (n != h) {
        N_00048488 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048488);
#endif

#if FW_VERSION >= 150
void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C4);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_000E1F34;
extern void *D_000E1F38;
struct Dtor_48804;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" void func_000A80E4(void *, s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00049358(void *, void *);
extern "C" void func_0004851C(s32 a0, s32 a1, s32 a2, void *a3) {
    RcPtr_46888 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x84);
        func_0008D878((void **)s);
        func_0000AC60((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x84);
        func_000A80E4(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000AC60((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_000E1F34 = (s32) (((void (*)(void *, RcPtr_46888)) func_0003EA1C)(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_000E1F38 = mem;
    func_0003EB54((s32) mem, a1, a0 != 0);
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
    }
    if (D_000E1F3C != 0) {
        delete (RcObj_46888 *) D_000E1F3C;
    }
    D_000E1F40 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    new (sp) paf::SurfacePool(D_000E1F40, a2, "Text");
    D_000E1F3C = (Dtor_48804 *) sp;
    func_00049358(sp, a3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004851C);
#endif

void func_0004874C(float arg0) {
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_000E1F34;
extern "C" {
void func_000515BC(float);
void func_0003F07C(s32);
#if FW_VERSION == 150
#define F48754_LAST ((void (*)(s32)) func_00058744_v150)
#else
#define F48754_LAST ((void (*)(s32)) func_00056B48)
#endif
}
extern "C" void func_00048754(float dt) {
    func_00049444();
    func_000515BC(dt);
    func_0003EFA4();
    ((void (*)(s32)) func_0005839C)(D_000E1F34);
    func_0003F07C(D_000E1F34);
    F48754_LAST(D_000E1F34);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048754);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_000E1F34;
extern "C" void func_000487D0(float x);
struct Dtor_48804 { virtual ~Dtor_48804(); };
extern void *D_000E1F38;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" s32 func_000493D4(void);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
extern "C" void func_00048A68(int *r, void *a);
extern "C" void func_00048AB8(int *r, void *a);
struct Vec_48B08 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_48B08 {
    s32 f0;
    Vec_48B08 vec;

    s32 Fn_00048B08(paf::PhEvent *out, s32 idx);
};
template<class T> struct Iter48 {
    T *p;
    Iter48() {}
    Iter48(T *x) : p(x) {}
    Iter48(const Iter48 &o) : p(o.p) {}
    ~Iter48() {}
    Iter48 &operator+=(s32 n) { p += n; return *this; }
    Iter48 operator+(s32 n) const { Iter48 t(*this); return t += n; }
};
struct Ent48 { u8 d[0x20]; };
struct Vec_48E2C;
struct VecIter_48E2C;
extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *, const VecIter_48E2C &, const VecIter_48E2C &);
extern "C" s32 func_00048B08(void *, void *, s32);
struct Vec48 {
    Ent48 *data;
    s32 sz;
    s32 size() const { return sz; }
    Iter48<Ent48> begin() { return Iter48<Ent48>(data); }
    Iter48<Ent48> erase(Iter48<Ent48> pos) {
        return ((Iter48<Ent48> (*)(Vec48 *, Iter48<Ent48>, Iter48<Ent48>))func_00048E2C)(this, pos, pos + 1);
    }
};
struct Obj48 { s32 f0; Vec48 vec; 
    s32 Fn_00048B70(void *a1);
};
struct VecIter_48E2C {
    paf::PhEvent *p;
    VecIter_48E2C() {}
    VecIter_48E2C(paf::PhEvent *q) : p(q) {}
    VecIter_48E2C(const VecIter_48E2C &o) : p(o.p) {}
    ~VecIter_48E2C() {}
    s32 operator-(const VecIter_48E2C &o) const { return p - o.p; }
    VecIter_48E2C operator+(s32 n) const { return VecIter_48E2C(p + n); }
    VecIter_48E2C add(s32 n) const { VecIter_48E2C t = *this; t.p += n; return VecIter_48E2C(t); }
};
struct Vec_48E2C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_48E2C begin() const { return VecIter_48E2C(d); }

    s32 Fn_0004922C(s32 n);
};
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val);
static inline VecIter_48E2C insert_5FD88(Vec_48E2C *v, VecIter_48E2C pos, const paf::PhEvent &val) {
    return func_00048F80(v, pos, val);
}
struct Obj_5FD88 {
    s32 f0;
    Vec_48E2C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
struct Vec_48E2C;
extern "C" void func_00049178(Vec_48E2C *, s32);
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);
extern "C" s32 func_00049358(void *a, void *b);
extern "C" s32 func_000493D4(void);

extern "C" void func_000487AC(float) {
    ((void(*)(s32))func_0003F408)(D_000E1F34);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487AC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" { void func_00048754(float); void func_000487AC(float); }
extern "C" void func_000487D0(float x);
extern "C" void func_000487D0(float x) { ((void(*)(void))func_0004874C)(); func_00048754(x); func_000487AC(x); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487D0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_000E1F34;

extern "C" void func_000487D0(float x);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void func_00048A68(int *r, void *a);

extern "C" void func_00048AB8(int *r, void *a);

struct Vec_48E2C;
extern "C" void func_00049178(Vec_48E2C *, s32);

extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);

extern "C" s32 func_00049358(void *a, void *b);

extern "C" s32 func_000493D4(void);

extern "C" void func_00048804(void) {
    ((void (*)(s32)) func_0003EAF8)(D_000E1F34);
    delete (Dtor_48804 *) D_000E1F34;
    D_000E1F34 = 0;
    if (D_000E1F38 != 0) {
        sce_paf_private_free(D_000E1F38);
    }
    func_000493D4();
    delete D_000E1F3C;
    D_000E1F3C = 0;
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
        D_000E1F40 = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048804);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0005FAC4(void) {
    ((void (*)(void))func_00051570)();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FAC4);
#endif

#if FW_VERSION >= 150
void func_000488EC(float arg0) {
    func_000515A4(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00048908(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_0003EDF4(ev);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048908);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000489A4(u32 type, s32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, a, b, c, 0);
    func_0003EDF4(ev);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000489A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_0003EDF4(ev);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000616A4(u32 a0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a0, 0x100000, 0, 0, 0, 0, 0);
    ((void (*)(paf::PhEvent *, s32)) func_00058298)(ev, 1);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000616A4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00048A68(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00048AB8(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048AB8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec_48B08_b8 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_48B08_b8 {
    s32 f0;
    Vec_48B08_b8 vec;

    s32 Fn_00048B08(paf::PhEvent *out, s32 idx);
};
s32 Obj_48B08_b8::Fn_00048B08(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B08);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj48::Fn_00048B70(void *a1) {
    if (!func_00048B08(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
bool Obj_5FD88::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_5FD88(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FD88);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00048C48(void *a, void *b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178((Vec_48E2C *)((u8 *)a + 4), (s32)b);
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048C48);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006196C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048CEC);
#endif

#if FW_VERSION >= 150
void func_00048DE8(struct Unk_func_00048DE8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_0004922C((s32) arg0, arg1);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *a, const VecIter_48E2C &first, const VecIter_48E2C &last) {
    typedef paf::PhEvent T;
    VecIter_48E2C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        (*a)[f + (i - l)] = (*a)[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        (*a)[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0004922C((s32) a, a->cap - 10);
    }
    return VecIter_48E2C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048E2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_48E2C b = v->begin();
        VecIter_48E2C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    if (v->n > 0) {
        paf::PhEvent *p = &v->d[v->n];
        const paf::PhEvent &last = v->d[v->n - 1];
        if (p != 0) {
            new (p) paf::PhEvent(last);
        }
        for (s32 i = v->n - 1; i > idx; i--) {
            v->d[i] = v->d[i - 1];
        }
        v->d[idx] = val;
    } else {
        paf::PhEvent *p = v->d;
        if (p != 0) {
            new (p) paf::PhEvent(val);
        }
    }
    v->n++;
    return v->begin() + idx;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048F80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00049178(Vec_48E2C *v, s32 x_) {
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049178);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Vec_48E2C::Fn_0004922C(s32 n) {
    typedef paf::PhEvent T;
    if (this->d == 0) {
        this->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        this->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < this->n; i++) {
        T *src = &(*this)[i];
        T *p = &nd[i];
        if (p != 0) {
            new (p) T(*src);
        }
    }
    for (int i = 0; i < this->n; i++) {
        (*this)[i].~T();
    }
    {
        T *old = this->d;
        sce_paf_private_free2(old);
    }
    this->d = nd;
    this->cap = n;
}

extern "C" s32 func_00049358(void *a, void *b);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004922C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00049358(void *a, void *b) {
    (*(void **)D_0010FA6C) = a;
    func_00067028();
    void *g = D_0010FA50;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000509A0(g, b);
        D_0010FA50 = g;
        if (!g) return -1;
    }
    func_00050A30((char *)g);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049358);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern void *D_0010FA50;
void func_0006970C(void *);
void func_00067078(void);
void func_0005913C(void);
}
extern "C" s32 func_000493D4(void) {
    if (D_0010FA50 != 0) {
        func_0006970C(D_0010FA50);
        if (D_0010FA50 != 0) {
            ((void (*)(void *))(*(void ***)D_0010FA50)[1])(D_0010FA50);
        }
        D_0010FA50 = 0;
    }
    func_00067078();
    *(s32 *)D_0010FA6C = 0;
    func_0005913C();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000493D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00050DE8(void *);
#if FW_VERSION == 150
#define G_49444_A ((u32)D_0010EDE8)
#define G_49444_B ((u32)D_0010EDEC)
#else
extern "C" { extern s32 D_000FA854; extern M2C_UNK D_000FA858; }
#define G_49444_A ((u32)D_000FA854)
#define G_49444_B ((u32)D_000FA858)
#endif

extern "C" void func_00049444(void) {
    func_000670C8();
    D_0010FA54++;
    if (G_49444_A + G_49444_B < (u32) D_0010FA54) D_0010FA54 = 0;
    void *p = D_0010FA50;
    if (__builtin_expect(p != 0, 0)) func_00050DE8(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049444);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" { extern s32 D_000FA854; extern s32 D_000FA858; }
extern "C" void func_00060518(s32 a0, s32 a1) {
    D_000FA854 = a0;
    D_000FA858 = a1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060518);
#endif

#if FW_VERSION == 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" { extern s32 D_0010EDE8; extern s32 D_0010EDEC; }
extern "C" void func_00060560(s32 a0, s32 a1) {
    D_0010EDE8 = a0;
    D_0010EDEC = a1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060560);
#endif
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Chunk50_CDBF8 { u8 data[0x50]; };
struct Deque170_CDBF8 {
    u32 unk0;
    u32 unk4;
    Chunk50_CDBF8 **chunks;
};
struct PhText150_CDBF8 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x24];
    Deque170_CDBF8 deq;
    u8 pad17C[0xC];
    u32 flags188;
};
extern "C" void func_000494B8(void *text_v, s32 a1) {
    for (u32 i = 0; i < ((PhText150_CDBF8 *) text_v)->count; i++) {
        Deque170_CDBF8 *deq = &((PhText150_CDBF8 *) text_v)->deq;
        ((s32 (*)(void *, s32)) func_00050290)(&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    ((PhText150_CDBF8 *) text_v)->flags188 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000494B8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77D0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3D60);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3DE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3E68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3EA0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3F1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3F9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4024);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5C44);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D405C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104640);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1E8C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104740);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001047EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2038);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F20BC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2130);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0370);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F20F0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77E0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7860);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D78E8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7920);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D799C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7A1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7AA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7ADC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7B58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000621EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006235C);

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhSTextBase_Dtor150 {
    virtual ~PhSTextBase_Dtor150() {}
};
struct PhSText_Dtor150 : public PhSTextBase_Dtor150 {
    u8 pad04[0x30];
    u8 f34[0x0C];
    s32 f40[0x4C];
    u8 f170[0x0C];
    u8 f17C[0x14];
    s32 sema190;
    virtual ~PhSText_Dtor150();
};
PhSText_Dtor150::~PhSText_Dtor150() {
    ((void (*)(void *))func_0004C4D8)(this);
    sceKernelDeleteSema(this->sema190);
    func_0004CDAC(this->f17C);
    func_0004C884(this->f170);
    func_0004132C(this->f40);
    ((void(*)(void *))func_0000A8F8)(this->f34);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000624CC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049554);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000496C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049834);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049898);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000498FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern void *D_0010FA50;
struct PhTextDestroy_150 {
    void (**vt)(void *);
    u8 pad4[0x18C - 4];
    bool dead18C;
    void Destroy();
};
void PhTextDestroy_150::Destroy() {
    if (this) {
        this->dead18C = true;
        void *g = D_0010FA50;
        if (g == 0 || ((s32 (*)(void *, void *)) func_00050D54)(g, this)) {
            this->vt[1](this);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049968);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062660);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000499C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049D40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060D80);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049DA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A40);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049E08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E4C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E80);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049EAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060F8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060FAC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049FE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A0A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A184);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E98);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062EA8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062EB8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A290);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_0004C594(void *);
s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
}
extern "C" s32 func_0004A54C(s32 o_v) {
    char *p = (char *) o_v + 0x40;
    ((void (*)(char *)) func_0004177C)(p);
    *(float *) ((char *) o_v + 0x158) = ((float (*)(void *)) func_00041D80)(p);
    ((void (*)(void *)) func_0004C594)((void *) o_v);
    ((void (*)(void *, s32)) func_000494B8)((void *) o_v, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A54C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct WStr_CECE4_150 {
    u16 *p;
    bool operator==(const WStr_CECE4_150 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_CECE4_150 &o) const {
        return !(*this == o);
    }
};
struct Obj_CECE4_150 {
    u8 pad0[0x34];
    WStr_CECE4_150 str;
    u8 pad38[0x124];
    s32 f15C;
    u8 pad160[0x28];
    u32 flags;
    u8 pad18C[0x4];
    s32 sema;
    s32 SetText(WStr_CECE4_150 *str);
};
s32 Obj_CECE4_150::SetText(WStr_CECE4_150 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_CECE4_150 *, WStr_CECE4_150 *)) func_000481B0)(&this->str, str);
        this->f15C = 0;
        this->flags &= ~0x20;
        ((void (*)(Obj_CECE4_150 *, s32)) func_000494B8)(this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_CECE4_150 *)) func_0004C4D8)(this);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A5A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Seq4A65C_150 {
    int a, b, c, d;
};
struct Range4A65C_150 {
    int head;
    unsigned count;
};
struct Owner4A65C_150 {
    char pad[0x34];
    Range4A65C_150 seq;
    s32 Substr(char *out, unsigned start, unsigned len);
};
struct Ss_4CE60;
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *, const u16 *, int);
extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *, Ss_4CE60 *, int, int);
s32 Owner4A65C_150::Substr(char *out, unsigned start, unsigned len) {
    Range4A65C_150 *s = &this->seq;
    unsigned cnt = s->count;
    if (start < cnt) {
        Seq4A65C_150 t;
        unsigned n = cnt - start;
        if (n < len) len = n;
        ((void (*)(Seq4A65C_150 *, Range4A65C_150 *, unsigned, unsigned)) func_0004CE04)(&t, s, start, len);
        ((void (*)(char *, Seq4A65C_150 *)) func_000481B0)(out, &t);
        ((void (*)(Seq4A65C_150 *)) func_0000A8F8)(&t);
    } else {
        ((void (*)(char *, int, int)) func_0000A928)(out, 0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A65C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct DeqRef_CEE18_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
};
struct DeqOwner_CEE18_150 {
    u8 pad[0x170];
    DeqRef_CEE18_150 dq;
};
extern "C" s32 func_0004A6D8(struct PafDequeOwner *p_v, s32 idx, s32 a) {
    DeqRef_CEE18_150 *d = &((DeqOwner_CEE18_150 *) p_v)->dq;
    if ((u32) idx >= d->count) {
        ((void (*)(DeqRef_CEE18_150 *, s32, void *)) func_0004C958)(d, idx + 1, p_v);
    }
    ((void (*)(void *, s32)) func_00050144)(d->blocks[idx >> 3] + (idx & 7) * 0x50, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A6D8);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000474A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A76C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj50C88;
extern "C" {
float func_000EFB84(float);
float sce_paf_private_floorf(float);
u32 func_000679B0(void *, u32, u32, u32 *);
void func_00068500(void *, u32, s32);
s32 func_00050C88(Obj50C88 *, void *);
float func_000BF80C(float);
void func_0004FFCC(void *, const vec4 *, const void *, float);
s32 func_0004FD48(void *, const vec4 *, const void *, float);
s32 func_0004FAC4(void *, const vec4 *, const vec4 *, const void *);
void func_00050088(void *, const vec4 *, const void *, float);
void func_0004B354(void *, const vec4 *, s32);
}

struct WStr_4A7_150 {
    u16 *p;
    u32 len;
    inline const u16 &at(u32 i) const { return p[i]; }
    inline u32 size() const { return len; }
};

struct Deq_4A7_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline void *at(s32 idx) {
        return (void *)(blocks[idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct Text_4A7D4_150 {
    u8 pad00[0x34];
    WStr_4A7_150 str;
    u8 pad3C[0x18];
    float f54;
    u8 pad58[0x20];
    float f78;
    u8 pad7C[0xA4];
    float f120;
    u8 pad124[0xC];
    float f130;
    float f134;
    u8 pad138[0xE];
    s16 f146;
    u8 pad148[0x8];
    float f150;
    float f154;
    float f158;
    u8 pad15C[0x14];
    Deq_4A7_150 dq;
    u8 pad17C[0xC];
    u32 f188;
    u8 f18C;
    void Layout();
};

void Text_4A7D4_150::Layout() {
    float scale = this->f54;
    if (0.0f < scale) {
        if (this->f188 & 1) {
            u32 maxW = (u32)func_000EFB84(this->f120 / scale);
            s16 attr = this->f146;
            u32 pos = 0;
            u32 flags = (u8)attr;
            u32 maxLineW = 0;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            this->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (this->dq.size() < (u32)(lineIdx + 1)) {
                    ((void (*)(PafDequeRef *, s32, void *)) func_0004C958)((PafDequeRef *)&this->dq, lineIdx + 1, this);
                }
                u32 outW;
                u32 nextPos = ((u32 (*)(void *, u32, u32, u32 *)) &func_000679B0)(this->dq.at(lineIdx), pos, lineW, &outW);
                if (nextPos == pos && pos != 0 && this->str.at(pos - 1) != 0x0A) {
                    break;
                }
                lineIdx++;
                this->f134 += this->f158;
                if (maxLineW < outW) {
                    maxLineW = outW;
                }
                if (nextPos == pos) {
                    break;
                }
                if (this->f18C != 0) {
                    break;
                }
                pos = nextPos;
            } while (pos <= this->str.size());

            ((void (*)(PafDequeRef *, s32, void *)) func_0004C958)((PafDequeRef *)&this->dq, lineIdx, this);
            this->f130 = (float)maxLineW * 0.015625f * scale;
            if (this->dq.size() >= 2) {
                this->f134 += (float)(this->dq.size() - 1) * this->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_00068500(this->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(this->f150);
                u32 vis = (u32)func_000EFB84(this->f154);
                u32 endLine = first + vis;
                if (endLine > this->dq.size()) {
                    endLine = this->dq.size();
                }
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_00068500(this->dq.at(i), maxW, ((float)i >= this->f150) & (i < endLine));
                }
            }
        }
    }
}

struct PhSTextStyle_150 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};

struct PhSTextLine_150 {
    u8 pad00[0x40];
    float f40;
    u8 pad44[0xC];
};

struct PhSTextDeq_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline PhSTextLine_150 *at(u32 idx) {
        return (PhSTextLine_150 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct PhSTextExtra_150 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};

struct Text_4AC28_150 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    PhSTextStyle_150 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x14];
    float f140;
    u16 f144;
    u8 pad146[0x2];
    u32 f148;
    u8 pad14C[0x4];
    float f150;
    float f154;
    float f158;
    s32 f15C;
    u32 f160;
    u8 f164;
    u8 pad165[0x3];
    s32 f168;
    float f16C;
    PhSTextDeq_150 dq;
    PhSTextExtra_150 extra;
    u8 pad184[0x4];
    u32 f188;
    s32 unk18C;
    s32 Render(s32 unused, const vec4 *inCol);
};

s32 Text_4AC28_150::Render(s32 unused, const vec4 *inCol) {
    if (this->f0C == 0) {
        return -1;
    }

    vec4 col;
    col = *inCol;
    col.w *= this->f10;

    if (this->f148 != 0 && col.w >= 0.03f && this->f158 > 0.0f) {
        u16 align = this->f144;
        u32 startLine = (u32)sce_paf_private_floorf(this->f150);
        float frac = this->f150 - (float)startLine;
        u32 endLine = (u32)func_000EFB84(this->f150 + this->f154);
        if (endLine > this->f148) {
            endLine = this->f148;
        }

        vec4 pos = this->f20;
        switch (align & 0xF) {
        case 2:
            pos.x -= this->f120;
            break;
        case 3:
            if (this->f120 > this->f140) {
                pos.x -= func_000BF80C(this->f140 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_000BF80C(this->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_000BF80C(this->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += this->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (this->f158 + this->f40.f38);
            }
        case 0x30:
            pos.y += func_000BF80C(this->f40.getAscent());
            break;
        }

        switch (align & 0xF00) {
        case 0x100:
            pos.z -= this->f128 * 0.5f;
            break;
        case 0x200:
            pos.z += this->f128 * 0.5f;
            break;
        }

        float baseY = pos.y;
        s32 hasCaretPos = 0;
        float bottomY = baseY - this->f124;
        float scrollOff = 0.0f;
        if (startLine < this->f148) {
            scrollOff = frac * this->f158;
        }

        ((void (*)(s32))func_0005558C)(this->f08);

        u32 i;
        float yOff = 0.0f;
        for (i = startLine; i < endLine; i++) {
            float y = baseY + scrollOff + yOff;
            pos.y = y;
            float alpha;
            if (y < bottomY + this->f158) {
                alpha = (y - bottomY) / this->f158;
            } else if (y > baseY) {
                alpha = 1.0f - (y - baseY) / this->f158;
            } else {
                alpha = 1.0f;
            }
            PhSTextLine_150 *ln = this->dq.at(i);
            ln->f40 = alpha;
            if (this->extra.size() != 0) {
                func_0004FFCC(ln, &pos, &this->f40, col.w);
            }
            yOff -= this->f158 + this->f40.f38;
        }

        if (this->fE0 != 0) {
            if (this->f30 != 0) {
                ((void (*)(s32))func_0005558C)(this->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_0004FD48(this->dq.at(i), &pos, &this->f40, col.w);
                yOff2 -= this->f158 + this->f40.f38;
            }
        }
        if (this->fE0 != 0 && this->f30 != 0) {
            ((void (*)(s32))func_0005558C)(this->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_0004FAC4(this->dq.at(i), &pos, &col, &this->f40) == 0) {
                if (((s32 (*)(void *)) func_0004BE34)(this) != 0) {
                    this->f188 |= 0x8001;
                }
            }
            if (this->extra.size() != 0) {
                func_00050088(this->dq.at(i), &pos, &this->f40, col.w);
            }
            yOff3 -= this->f158 + this->f40.f38;
            if (i == this->f160) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (this->f164 != 0) {
            if (this->fB0 != 0) {
                if (hasCaretPos != 0 && ((s32 (*)(void *)) func_0004BE34)(this) != 0) {
                    func_0004B354(this, &caretPos, this->f15C);
                }
            }
        }
    }

    if (this->f188 & 0x8000) {
        if (D_0010FA50 != 0) {
            func_00050C88((Obj50C88 *) D_0010FA50, this);
        }
        this->f188 &= ~0x8000;
    }

    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004AC28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern float D_000D7B58[];
struct Obj_4B354 {
    u8 pad0[0x158];
    float f158;
    u8 pad15C[0xC];
    u32 f168;
    float f16C;
};
extern "C" void func_0004B354(void *a0, const vec4 *a1, s32 a2) {
    if ((u32)D_0010FA54 < G_49444_A) {
        struct V3 { float x, y, z; };
        V3 pos;
        V3 scale;
        pos.x = func_000BF80C(a1->x + ((Obj_4B354 *)a0)->f16C - 1.0f);
        pos.y = a1->y;
        pos.z = a1->z;
        scale.x = 2.0f;
        scale.y = ((Obj_4B354 *)a0)->f158;
        scale.z = 1.0f;
        sceGuColor(((Obj_4B354 *)a0)->f168);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&pos);
        sceGumScale(&scale);
        sceGumDrawArray(4, 0x1E0, 4, 0, D_000D7B58);
        sceGumPopMatrix();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B354);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0004B43C(char *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (*(float *) ((u8 *) arg0 + 0x150) == var_f12) {

    } else {
        *(float *) ((u8 *) arg0 + 0x150) = var_f12;
        ((void (*)(void *)) func_0004C594)(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B43C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0010FA54;

s32 func_0004B508(struct PafSTextObj *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if (arg0->unk38 >= arg1) {
        if (arg0->unk158 != arg1) {
            goto block_3;
        }
        if (arg0->unk184 & 0x20) {
block_3:
            arg0->unk158 = arg1;
            arg0->unk184 = arg0->unk184 & ~0x20;
            func_0004C5FC((PhText_4C5FC *) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B508);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_0010FA54;
extern "C" s32 func_0004B570(char *p, u32 n) {
    s32 r = -2;
    if (!(*(u32 *)(p + 0x188) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(p + 0x15C);
            if (cur < n) n = cur;
            *(u32 *)(p + 0x15C) = cur - n;
            func_0004C5FC((PhText_4C5FC *) p);
            D_0010FA54 = 0;
            r = n;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B570);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct TextEdit_4B5D0_150 {
    u8 pad0[0x38];
    u32 lim;
    u8 pad3C[0x15C - 0x3C];
    u32 cur;
    u8 pad160[0x188 - 0x160];
    u32 flags;
    s32 MoveRight(u32 n);
};
s32 TextEdit_4B5D0_150::MoveRight(u32 n) {
    if (flags & 0x20) return -2;
    if (n == 0) return 0;
    u32 c = cur;
    u32 l = lim;
    if (l < c + n) n = l - c;
    cur = c + n;
    ((void (*)(TextEdit_4B5D0_150 *))func_0004C5FC)(this);
    D_0010FA54 = 0;
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B5D0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_0004B644(struct PafSTextObj *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = arg0->unk15C;
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        arg0->unk158 = 0;
        var_s0 = temp_v1;
        func_0004C5FC((PhText_4C5FC *) arg0);
    }
    if (var_s0 != 0) {
        u32 c = arg0->unk15C;
        s32 f = arg0->unk184;
        arg0->unk15C = c - var_s0;
        D_0010FA54 = 0;
        arg0->unk184 = f | 0x8020;
    }
    return var_s0;
}

u32 func_0004B6BC(struct PafSTextObj *a0, u32 a1) {
    u32 cur = a0->unk15C;
    u32 max = a0->unk144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->unk158 = a0->unk38;
        func_0004C5FC((PhText_4C5FC *) a0);
    }
    if (a1 != 0) {
        a0->unk15C += a1;
        D_0010FA54 = 0;
        a0->unk184 |= 0x8020;
    }
    return a1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B644);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B6BC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Txt_4B744_150 {
    u8 pad[0x150];
    float f150;
    float f154;
    u8 pad158[0x160 - 0x158];
    u32 f160;
    u8 pad164[0x188 - 0x164];
    u32 flags188;
    void Method();
};
void Txt_4B744_150::Method() {
    if (((s32 (*)(void *)) func_0004BE34)(this) != 0) {
        if ((float)this->f160 < this->f150) {
            ((void (*)(void *, float)) func_0004B43C)(this, (float)this->f160);
        } else if (this->f150 + this->f154 <= (float)this->f160) {
            ((void (*)(void *, float)) func_0004B43C)(this, (float)this->f160 - func_000EFB84(this->f154) + 1.0f);
        }
    } else {
        this->flags188 |= 0x8010;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B744);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((PhSText_4B9F0 *) arg0, (u32) arg0->unk15C, (const WStr_4B9F0 *) arg1);
}

struct WStr_4B9F0 {
    u16 *data;
    u32 len;
};

struct SemaLock_4B9F0 {
    SceUID *s;
    SemaLock_4B9F0(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_4B9F0() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_4B9F0 {
    u8 pad0[0x34];
    WStr_4B9F0 str;
    u8 pad3C[0x11C + PAF_P4_150];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;
#endif

#if FW_VERSION == 150
extern "C" void *func_00063D0C(void *, u32, u32);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void *func_00063DD0(void *, u32, u32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00062BC4(void *, u32, u32, s32);

extern "C" s32 func_0004B8A0(PhSText_4B9F0 *st, u32 pos, const WStr_4B9F0 *strp) {
    const WStr_4B9F0 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= st->cursor) {
            st->cursor += str.len;
            func_0004C5FC((PhText_4C5FC *) st);
        }
        u32 n = str.len;
        func_0004CE60((Ss_4CE60 *) ws, pos, str.data, n);
        func_00062BC4(st, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_0004B99C(PhSText_4B9F0 *st, s32 arg1) {
    if (arg1 > 0) {
        return func_0004B9F0(st, st->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < st->cursor) {
        return func_0004B9F0(st, st->cursor - arg1, arg1);
    }
    return func_0004B9F0(st, 0, st->cursor);
}

extern "C" s32 func_0004B9F0(PhSText_4B9F0 *st, u32 pos, u32 len) {
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos >= ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (len != 0) {
        if (pos < st->cursor) {
            if (pos + len < st->cursor) {
                st->cursor -= len;
            } else {
                st->cursor = pos;
            }
            func_0004C5FC((PhText_4C5FC *) st);
        }
#if FW_VERSION == 150
        func_00063D0C(ws, pos, len);
#else
        func_00063DD0(ws, pos, len);
#endif
        func_00062BC4(st, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_0004BB04(PhSText_4B9F0 *st, u32 pos, u32 len, const WStr_4B9F0 *strp) {
    const WStr_4B9F0 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_4B9F0 lock(&st->sema);
    WStr_4B9F0 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (pos <= st->cursor) {
        if (pos + len < st->cursor) {
            st->cursor -= (str.len - len);
        } else {
            st->cursor = pos + str.len;
        }
        func_0004C5FC((PhText_4C5FC *) st);
    }
    if (len != 0) {
#if FW_VERSION == 150
        func_00063D0C(ws, pos, len);
#else
        func_00063DD0(ws, pos, len);
#endif
    }
    func_0004CE60((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00062BC4(st, pos, end, str.len - len);
    return 0;
}
#endif

#if FW_VERSION >= 201
void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, arg0->unk15C, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BB04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
struct H_0004D0C0;
struct Itq_0004D140;
struct Lsq_0004D140;
extern "C" {
s32 func_0004F574(u32 *, u32, s32, u32);
void func_0004D0C0(H_0004D0C0 *, s32 *);
Itq_0004D140 *func_0004D140(Itq_0004D140 *, Lsq_0004D140 *, Itq_0004D140 *, s32 *);
}
struct DeqElem_76C80_150 {
    u8 pad[0x50];
};
struct Deque_76C80_150 {
    u32 f00;
    u32 f04;
    DeqElem_76C80_150 **map;
    DeqElem_76C80_150 &operator[](s32 i) {
        return map[i >> 3][i & 7];
    }
};
struct Span_76C80_150 {
    u32 id;
    u32 start;
    u32 end;
};
struct SpanNode_76C80_150 {
    SpanNode_76C80_150 *prev;
    SpanNode_76C80_150 *next;
    Span_76C80_150 *val;
};
struct SpanIt_76C80_150 {
    SpanNode_76C80_150 *node;
    SpanIt_76C80_150(SpanNode_76C80_150 *n) : node(n) {}
    SpanIt_76C80_150(const SpanIt_76C80_150 &o) : node(o.node) {}
    SpanIt_76C80_150 operator++(int) { SpanIt_76C80_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const SpanIt_76C80_150 &o) const { return node != o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_76C80_150 {
    SpanNode_76C80_150 *head;
    SpanIt_76C80_150 begin() { return SpanIt_76C80_150(head->next); }
    SpanIt_76C80_150 end() { return SpanIt_76C80_150(head); }
};
struct Obj_76C80_150 {
    u8 pad[0x146];
    u8 b146;
    u8 pad147;
    s32 f148;
    u8 pad14C[0x170 - 0x14C];
    Deque_76C80_150 deq170;
    SpanList_76C80_150 list17C;
    u8 pad180[0x188 - 0x180];
    u32 flags188;
};
extern s32 D_0010FA54;
struct Txt_76C80_150 : Obj_76C80_150 { void Method(u32 arg1, u32 arg2, s32 arg3); };
void Txt_76C80_150::Method(u32 arg1, u32 arg2, s32 arg3) {
    D_0010FA54 = 0;
    if (this->b146 != 0) {
        ((void (*)(void *, s32)) func_000494B8)(this, 0);
    } else {
        s32 i = this->f148;
        while (i-- > 0) {
            if (((s32 (*)(DeqElem_76C80_150 *, u32, u32, s32)) func_0004F574)(&this->deq170[i], arg1, arg2, arg3) != 0) {
                break;
            }
        }
        this->flags188 |= 0x8001;
    }
    SpanIt_76C80_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        if ((*it)->start > arg1) {
            s32 v = (s32)(*it)->start + arg3;
            (*it)->start = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->end > arg1) {
            s32 v = (s32)(*it)->end + arg3;
            (*it)->end = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->start == (*it)->end) {
            sce_paf_private_free(*it);
            it = ((SpanIt_76C80_150 (*)(SpanList_76C80_150 *, SpanIt_76C80_150))func_0004D058)(&this->list17C, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062BC4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BC50);
#endif

#if FW_VERSION >= 150
s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return arg0->unk188 == 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Elem_4BF08 {
    u8 pad[0x50];
};
struct Vec_4BF08 {
    u32 count;
    u32 cap;
    Elem_4BF08 **chunks;
    Elem_4BF08 *at(s32 i) { return &chunks[i >> 3][i & 7]; }
};
struct Lock_4BF08 {
    s32 *sema;
    Lock_4BF08(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~Lock_4BF08() { sceKernelSignalSema(*sema, 1); }
};
struct Obj_64AB4 {
    u8 pad0[0x170];
    Vec_4BF08 vec;
    u8 pad17C[0x14];
    s32 sema;
};
struct Obj_68D38_150;
extern "C" void func_00068DB4(Obj_68D38_150 *, s32);

extern "C" void func_0004BF08(u8 *obj) {
    Lock_4BF08 lock((s32 *)(obj + 0x190));
    if (D_0010FA50 != 0) {
        func_00050D54(D_0010FA50, obj);
        *(u32 *)(obj + 0x188) |= 0x8000;
    }
    u32 i = 0;
    Vec_4BF08 *v = (Vec_4BF08 *)(obj + 0x170);
    while (i < *(u32 *)(obj + 0x170)) {
        func_00068DB4((Obj_68D38_150 *)v->at(i), 0);
        i++;
    }
}

extern "C" void func_00064AB4(Obj_64AB4 *a0) {
    Lock_4BF08 lock(&a0->sema);
    Vec_4BF08 *v = &a0->vec;
    u32 i = 0;
    while (i < a0->vec.count) {
        func_00068DB4((Obj_68D38_150 *)v->at(i), 1);
        i++;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AB4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BE40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BFE4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_D0888_150 {
    SceUID *s;
    SemaLock_D0888_150(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0888_150() { sceKernelSignalSema(*s, 1); }
};
struct Chunk50_D07D8 { u8 data[0x50]; };
struct Deque170_D07D8 {
    u32 unk0;
    u32 unk4;
    Chunk50_D07D8 **chunks;
};
struct SpanIt_D0888_150 {
    SpanNode_76C80_150 *node;
    SpanIt_D0888_150() {}
    SpanIt_D0888_150(SpanNode_76C80_150 *n) : node(n) {}
    ~SpanIt_D0888_150() {}
    SpanIt_D0888_150 operator++(int) { SpanIt_D0888_150 tmp = *this; node = node->next; return tmp; }
    bool operator!=(const SpanIt_D0888_150 &o) const { return node != o.node; }
    bool operator==(const SpanIt_D0888_150 &o) const { return node == o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_D0888_150 {
    SpanNode_76C80_150 *head;
    SpanIt_D0888_150 begin() { return SpanIt_D0888_150(head->next); }
    SpanIt_D0888_150 end() { return SpanIt_D0888_150(head); }
};
struct PhText150_D07D8 {
    u8 pad0[0x38];
    u32 strLen;
    u8 pad3C[0x148 - 0x3C];
    s32 count;
    u8 pad14C[0x24];
    Deque170_D07D8 deq;
    SpanList_D0888_150 list17C;
    u8 pad180[0x8];
    u32 flags188;
    u8 pad18C[0x4];
    SceUID sema190;
    void SetRange(u32 a1, u32 a2);
};
void PhText150_D07D8::SetRange(u32 a1, u32 a2) {
    s32 i = this->count;
    while (i-- > 0) {
        Deque170_D07D8 *deq = &this->deq;
        if (((s32 (*)(void *, u32, u32)) func_0004F5D4)(&deq->chunks[i >> 3][i & 7], a1, a2) != 0) {
            break;
        }
    }
    this->flags188 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C098);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
static inline SpanIt_D0888_150 erase_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *))func_0004D058)(&ret, lst, &it);
    return ret;
}
static inline SpanIt_D0888_150 insert_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it, Span_76C80_150 * const &val) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *, Span_76C80_150 **))func_0004D140)(&ret, lst, &it, (Span_76C80_150 **)&val);
    return ret;
}
struct Txt_D0888_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0888_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (end >= sp->start && start <= sp->end) {
                if (sp->start < start) {
                    start = sp->start;
                }
                if (end < sp->end) {
                    end = sp->end;
                }
                sce_paf_private_free(sp);
                it = erase_D0888_150(&this->list17C, it);
                continue;
            }
            if ((*it)->start < end) {
                break;
            }
        }
        it++;
    }
    Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
    if (ns == 0) {
        return 0;
    }
    ns->id = id;
    ns->start = start;
    ns->end = end;
    if (it == this->list17C.end()) {
        ((void (*)(SpanList_D0888_150 *, Span_76C80_150 **)) func_0004D0C0)(&this->list17C, &ns);
    } else {
        insert_D0888_150(&this->list17C, it, ns);
    }
    this->SetRange(start, end);
    return 1;
}
struct Txt_D0A50_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0A50_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (sp->start < end && start < sp->end) {
                if (sp->start >= start) {
                    if (end < sp->end) {
                        sp->start = end;
                    } else {
                        sce_paf_private_free(sp);
                        it = erase_D0888_150(&this->list17C, it);
                        continue;
                    }
                } else {
                    if (end < sp->end) {
                        Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
                        if (ns == 0) {
                            return 0;
                        }
                        ns->end = start;
                        ns->id = id;
                        ns->start = (*it)->start;
                        (*it)->start = end;
                        it = insert_D0888_150(&this->list17C, it, ns);
                    } else {
                        sp->end = start;
                    }
                }
            }
        }
        it++;
    }
    this->SetRange(start, end);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C310);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct ListNode_4C4D8 {
    ListNode_4C4D8 *prev;
    ListNode_4C4D8 *next;
    void *val;
};
struct ListIter_4C4D8 {
    ListNode_4C4D8 *node;
    ListIter_4C4D8(ListNode_4C4D8 *n) : node(n) {}
    ListIter_4C4D8(const ListIter_4C4D8 &o) : node(o.node) {}
    ~ListIter_4C4D8() {}
    bool operator!=(const ListIter_4C4D8 &o) const { return node != o.node; }
    ListIter_4C4D8 operator++(int) { ListIter_4C4D8 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct ListHead_4C4D8 {
    ListNode_4C4D8 *node;
    s32 count;
};
struct PhText_4C4D8 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x178 - 0x3C + PAF_P4_150];
    ListHead_4C4D8 list178;
    u8 pad180[0xC];
    SceUID sema18C;
};
extern "C" void func_0004D1D0(void *);
extern "C" void func_0004C098(void *, u32, u32);

extern "C" M2C_UNK func_0004C4D8(PhText_4C4D8 *text) {
    ListHead_4C4D8 *lst = &text->list178;
    SemaLock_4B9F0 lock(&text->sema18C);
    if (lst->count != 0) {
        for (ListIter_4C4D8 it(text->list178.node->next); it != ListIter_4C4D8(text->list178.node); it++) {
            sce_paf_private_free(*it);
        }
        func_0004D1D0(lst);
        func_0004C098(text, 0, text->unk38);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C4D8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Txt_D0CD4_150 {
    u8 pad0[0x78];
    float f78;
    u8 pad7C[0x124 - 0x7C];
    float f124;
    u8 pad128[0x150 - 0x128];
    float f150;
    float f154;
    float f158;
    void Method();
};
void Txt_D0CD4_150::Method() {
    float fl = sce_paf_private_floorf(this->f150);
    float fr = this->f150 - fl;
    float w = this->f158;
    float t = w * fr;
    if (0.0f < w) {
        float k = this->f78;
        this->f154 = (this->f124 + k + t) / (w + k);
    } else {
        this->f154 = 0.0f;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C594);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Line70_4C5FC_150 {
    u8 pad0[0x10];
    u32 start;
    u32 end;
    u8 pad18[0x50 - 0x18];
};
struct PhText_4C5FC_150 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x10];
    u32 curPos;
    u32 curLine;
    u8 pad164[8];
    u32 unk16C;
    u8 pad170[8];
    Line70_4C5FC_150 **chunks;
    u8 pad17C[0xC];
    u32 flags188;
};
struct Obj_4F6EC_150;
extern "C" s32 func_0004F6EC(Obj_4F6EC_150 *, u32, float *);

static inline __attribute__((always_inline)) void updateCurLine_4C5FC(PhText_4C5FC_150 *text) {
    if ((text->flags188 & 0x20) == 0) {
        u32 n = text->count;
        text->curLine = (n != 0) ? (n - 1) : 0;
        for (u32 i = 0; i < n; i++) {
            u32 curPos = text->curPos;
            Line70_4C5FC_150 *line = &text->chunks[(s32) i >> 3][i & 7];
            if (curPos >= line->start && curPos < line->end) {
                text->curLine = i;
                break;
            }
        }
        if (text->curLine < n) {
            func_0004F6EC((Obj_4F6EC_150 *)&text->chunks[(s32) text->curLine >> 3][text->curLine & 7], text->curPos, (float *)&text->unk16C);
        }
    }
}

extern "C" void func_0004C5FC(PhText_4C5FC *text) {
    updateCurLine_4C5FC((PhText_4C5FC_150 *) text);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C5FC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00066598(void *entry, void *p, float f);

struct Txt_634EC_150 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x10];
    u32 curPos;
    s32 curLine;
    u8 pad164[8];
    float f16C;
    u8 pad170[8];
    u8 **chunks;
    u8 pad17C[0xC];
    u32 flags188;
    s32 Method();
};
s32 Txt_634EC_150::Method() {
    s32 idx = this->curLine;
    if ((u32)idx >= this->count) {
        return 0;
    }
    this->flags188 &= ~0x20;
    return func_00066598(this->chunks[idx >> 3] + (idx & 7) * 0x50, &this->curPos, this->f16C);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000634EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00065238(void *a0, void *a1) {
    if (a1 == 0) a1 = (void *)((paf::PhAppear *)a0)->ShadowRender();
    ((void **)a0)[0x30 / 4] = a1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065238);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00065274(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065274);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C6E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C754);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C790);
#endif

#if FW_VERSION >= 150
void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PafDequeElem_150 {
    u8 pad[0x50];
    ~PafDequeElem_150() { ((void (*)(void *)) func_0004EC48)(this); }
} __attribute__((aligned(16)));
struct PafDeque_150 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_150 **blocks;
    ~PafDeque_150();
};
PafDeque_150::~PafDeque_150() {
    for (u32 i = 0; i < numBlocks; i++) {
        delete[] blocks[i];
    }
    delete[] blocks;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_677C0;
extern "C" void func_0006780C(Obj_677C0 *, s32);
struct PafDequeOwner_150 {
    u8 pad0[0x190];
    s32 sema;
};
struct PafDequeElem_4C958 {
    u8 pad[0x50];
    PafDequeElem_4C958(PafDequeOwner_150 *owner) { ((void (*)(void *, s32)) func_0006780C)(this, (s32)owner); }
    ~PafDequeElem_4C958() { ((void (*)(void *)) func_0004EC48)(this); }
} __attribute__((aligned(16)));
extern "C" void func_0004C958(struct PafDequeRef *d, s32 newCount_s, struct PafDequeOwner *owner) {
    PafSemaLock lock(&((PafDequeOwner_150 *)owner)->sema);
    u32 newCount = (u32) newCount_s;
    if (newCount > ((PafDeque_150 *)d)->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_4C958 **nb = new PafDequeElem_4C958 *[newBlocks];
        if (((PafDeque_150 *)d)->numBlocks != 0) {
            sce_paf_private_memcpy(nb, ((PafDeque_150 *)d)->blocks, ((PafDeque_150 *)d)->numBlocks * 4);
        }
        for (u32 i = ((PafDeque_150 *)d)->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_4C958[8]((PafDequeOwner_150 *)owner);
        }
        PafDequeElem_150 **old = ((PafDeque_150 *)d)->blocks;
        ((PafDeque_150 *)d)->blocks = (PafDequeElem_150 **) nb;
        delete[] old;
        ((PafDeque_150 *)d)->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < ((PafDeque_150 *)d)->count; i++) {
        PafDequeElem_4C958 *e = &((PafDequeElem_4C958 **) ((PafDeque_150 *)d)->blocks)[i >> 3][i & 7];
        func_00068DB4((Obj_68D38_150 *)e, 0);
        func_00050290((struct Unk_func_0004F5D4_0 *) e, 0);
    }
    ((PafDeque_150 *)d)->count = newCount;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C958);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Rect_65614 {
    float l, t, r, b;
    Rect_65614() {}
    Rect_65614(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};
struct Vec4_65614 {
    float x, y, z, w;
    Vec4_65614() {}
    Vec4_65614(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct FontBase_65614 {
    u8 pad[0x28];
    FontBase_65614() { ((void (*)(void *)) func_00041250)(this); }
};
struct PhSTextStyle_Ctor150 : FontBase_65614 {
    Rect_65614 margin;
    float lineSpace;
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 i40;
    u8 pad44[0xC];
    Vec4_65614 col50;
    Vec4_65614 col60;
    bool b70;
    u8 pad71[0xF];
    Vec4_65614 col80;
    Vec4_65614 col90;
    bool bA0;
    u8 padA1[0xF];
    Vec4_65614 shadowOff;
    Vec4_65614 shadowCol;
    s32 iD0;
    PhSTextStyle_Ctor150(float size);
};
PhSTextStyle_Ctor150::PhSTextStyle_Ctor150(float size)
    : margin(0.0f, 0.0f, 0.0f, 0.0f),
      lineSpace(0.0f),
      b3C(false), b3D(false), b3E(true),
      i40(0),
      col50(1.0f, 1.0f, 1.0f, 1.0f),
      col60(1.0f, 1.0f, 1.0f, 1.0f),
      b70(false),
      col80(0.0f, 0.5f, 0.7f, 1.0f),
      col90(1.0f, 1.0f, 1.0f, 1.0f),
      bA0(true),
      shadowOff(2.0f, -2.5f, 0.0f, 1.0f),
      shadowCol(0.45f, 0.45f, 0.45f, 1.0f),
      iD0(0)
{
    func_0004175C(this, size);
}
/* vtable header (offset, typeinfo) preceding vtable */
extern const u32 k_vthdr_4CC50[2] = { 0, 0 };
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CC50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct N88_4CDAC { N88_4CDAC *a; N88_4CDAC *b; };

extern "C" void func_0004CD70(void **a);

void func_0004CD70(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

void func_0004CDAC(void *p_) {
    N88_4CDAC **p = (N88_4CDAC **)p_;
    N88_4CDAC *h = *p;
    N88_4CDAC *n = h->b;
    while (n != h) {
        N88_4CDAC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000A928(Ss_4CE60 *t, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_0004CE04(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_000E6034;
    t->n = 0;
    func_0000A928(t, p, len);
    return t;
}

extern "C" Ss_4CE60 *func_0004CE60(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CD70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CDAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE60);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063DD0);
#endif

#if FW_VERSION == 150
struct Ss_63D0C_150 { u16 *d; s32 n; };

static inline void *wstrErase_63D0C(Ss_63D0C_150 *t, u32 pos, u32 n) {
    u32 off = pos << 1;
    u32 len = t->n - pos;
    if (len < n) n = len;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n - n + 1) << 1);
    s32 newlen = t->n - n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, (char *)(((pos + n) << 1) + (s32) t->d), (len - n) << 1);
    len -= n;
    buf[pos + len] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

extern "C" void *func_00063D0C(void *t, u32 pos, u32 n) {
    return wstrErase_63D0C((Ss_63D0C_150 *) t, pos, n);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CF60);
#endif

#if FW_VERSION >= 150
void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s);
struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x);
struct LNode_4D1D0 { LNode_4D1D0 *prev; LNode_4D1D0 *next; };
struct ListHost_4D1D0 {
    LNode_4D1D0 *head;
    s32 count;
    void Method();
};
struct VecU16_0004D22C { u16 *d; u32 n; };
struct FreeArr_64094 {
    void **data;
    u32 count;
};
extern const u8 D_00104A88[];

struct VtxBlock_6416C {
    u8 raw[0x24];
};

struct VtxPool_6416C {
    VtxBlock_6416C **blocks;
    u32 numBlocks;
    u32 count;
};
extern "C" void *sce_paf_private_calloc(u32, u32);
struct Surf_64A90;
struct Line_64A90;

struct Item_646A8 {
    Surf_64A90 *tex;
    float w;
    float u;
    float v;
};

struct Obj_646A8 {
    void *f00;
    u32 count;
    Item_646A8 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    s32 Create(Line_64A90 *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
    s32 DrawVerts(s32 vtype, s32 count, void *verts);
};
struct Font_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    void SetClip(u32 x, u32 y, u32 w, u32 h, float scale);
};
struct RcObj;
extern "C" {
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern u8 D_0010EDF0[];
extern u8 D_0010EE10[];
struct RCPtr_681A8;
struct Font_681A8;
s32 func_000681A8(void *, RCPtr_681A8 *, s32, s32, const u16 *, u32, Font_681A8 *, void *);
}

struct Surf_64A90 {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_64A90(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_64A90 {
    u8 raw[0x28];
    inline Clut_64A90(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_64A90 {
    Surf_64A90 *p;
    inline SurfPtr_64A90() { func_0000A7CC((s32 *)&p, 0); }
    inline ~SurfPtr_64A90() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_64A90 *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_64A90 *x) { ((s32 (*)(void *, void *))func_0000AC60)(this, x); }
};

struct Style_64A90 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x10];
    u8 f28[0x14];
    u8 f3C;
    u8 f3D;
    u8 pad3E[2];
    s32 f40;
    u8 pad44[0x8C];
    u32 flagsD0;
};

struct TextObj_64A90 {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_64A90 style40;
    u8 pad114[0x78];
    s32 sema18C;
};

struct Ch2_64A90 { u16 v[2]; };
extern "C" const Ch2_64A90 D_00104B18;
struct Entry79054 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj79054 {
    s32 f00;
    u32 count;
    struct Entry79054 *entries;
    float Measure(float arg1, float arg2, float arg3);
};
struct EmptyAlloc_4E188 {};
struct Sub_4E188 {
    u8 data[0x20];
    Sub_4E188(s32 v) { ((void (*)(void *, s32))func_0004D3C4)(this, v); }
};
struct Vec_4E188 {
    u8 data[0x10];
    Vec_4E188() { EmptyAlloc_4E188 al; ((void (*)(void *, void *))func_0005059C)(this, &al); }
};
struct Obj_4E188 {
    s32 &f0;
    Sub_4E188 m04;
    Sub_4E188 m24;
    Vec_4E188 m44;
    Obj_4E188(s32 &a1);
};
struct Vec3_65154 { float x, y, z; };
struct Pos3_65154 { float x, y, z; };
struct Owner_65154 { s32 pad[2]; Vec3_65154 off; };
struct Obj_65154 { Owner_65154 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_65154 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_00104BB4[];
}
struct Vec3_65258 { float x, y, z; };
struct Off3_65258 { float x, y, z; };
struct Pos3_65258 { float x, y, z; };
struct Sub_65258 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_65258 {
    u8 pad0[0x40];
    Sub_65258 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_65258 offF0;
};
struct Owner_65258 {
    Cfg_65258 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_65258 {
    Owner_65258 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_65258 *pos, u32 col);
};
struct ClipHost_4E470 { void Method(s32 a, s32 b); };
struct Sub0_65504 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_65504;
struct Obj_65504 {
    Sub0_65504 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_65504 *cfg, u32 width, float ofs);
};

struct Cfg_65504 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct SemaLock_4E830 {
    s32 *sema;
    SemaLock_4E830(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4E830() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_4E830 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_4E830 {
    ListNode_4E830 *prev;
    ListNode_4E830 *next;
    ItemData_4E830 *val;
};

struct ListIt_4E830 {
    ListNode_4E830 *node;
    ListIt_4E830() {}
    ListIt_4E830(ListNode_4E830 *n) : node(n) {}
    ListIt_4E830(const ListIt_4E830 &o) : node(o.node) {}
    ListIt_4E830 operator++(int) { ListIt_4E830 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_4E830 &o) const { return node != o.node; }
    ItemData_4E830 *operator*() const { return node->val; }
};

struct List_4E830 {
    ListNode_4E830 *head;
    ListIt_4E830 begin() { return ListIt_4E830(head->next); }
    ListIt_4E830 end() { return ListIt_4E830(head); }
};

struct Owner_4E830 {
    u8 pad[0x178];
    List_4E830 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_4E830 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_4E830 {
    s32 id;
    float x;
    float w;
};

struct Obj_4E830 {
    Sub0_4E830 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_4E830 *owner);
};

struct TextLine100;
struct S_000672A0;
struct V_06E0;
struct E_06E0;
extern "C" void func_000672A0(S_000672A0 *);
extern "C" bool func_000663D0(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000506E0(V_06E0 *, E_06E0 *);
struct Vec3_65898 {
    float x, y, z;
};
struct Pos3_65898 {
    float x, y, z;
};
struct Entry_65898 {
    s32 key;
    float x;
    float sx;
};
struct Vec_65898 {
    Entry_65898 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_65898 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_65898 {
    Owner_65898 *owner;
    s32 pad4[3];
    Vec3_65898 scale;
    u8 pad1C[0x28];
    Vec_65898 vec;
    void Render(s32 key, const Pos3_65898 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_65898(Vec3_65898 *dst, const Vec3_65898 *src) {
    *dst = *src;
}
struct EmptyAlloc_659E8 {};
struct List_659E8 {
    u8 data[0x10];
    List_659E8() { EmptyAlloc_659E8 al; ((void (*)(void *, void *))func_00067380)(this, &al); }
};
struct Obj_659E8 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_659E8 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_659E8(s32 &a1);
};
struct S_000505AC { void *p; s32 n; };
extern "C" void func_000505AC(S_000505AC *t);
struct S_00067390 { void *p; s32 n; };
extern "C" void func_00067390(S_00067390 *t);

static inline void Slot_4EB9C_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000505AC((S_000505AC *)(p + 0x44));
        func_0004D5E8(p + 0x24);
        func_0004D5E8(p + 4);
        ::operator delete(p);
    }
}

struct SlotHost_4EB9C {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    S_00067390 f28;
    void Method();
};
struct TextCtx100 {
    u8 pad0[0x54];
    float scale;
};

struct TextAdvVec100 {
    s32 *data;
    u32 count;
    u32 cap;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};

struct TextLine100 {
    TextCtx100 *ctx;
    s32 state;
    float posX;
    u8 padC[0x10];
    u32 start;
    u32 end;
    s32 baseX;
    TextAdvVec100 advances;
    u8 pad34[8];
    u32 selStart;
    u32 selEnd;
    bool GetBounds(u32 start, u32 end, float *outX, float *outW);
};
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);
struct Str16_4F6EC {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_4F6EC {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_4F6EC {
    u8 pad[0x34];
    Str16_4F6EC str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_4F6EC {
    Sub_4F6EC *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_4F6EC<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

struct TextFont100;
struct Inner66598 {
    u8 pad[0x54];
    float f54;
};
struct Vec66598 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj66598 {
    Inner66598 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec66598 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_66598(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
struct SemaLock_66680 {
    s32 *sema;
    SemaLock_66680(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_66680() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_67590;
extern "C" void func_0004E1D8(void *, void *);
extern "C" void func_00067590_v100(Vec_67590 *, const Vec_67590 *);

struct SubBuf_66680 {
    u8 data[0x20];
    SubBuf_66680() {}
    void Copy2(const SubBuf_66680 *o);
    SubBuf_66680(const SubBuf_66680 &o) { this->Copy2(&o); }
};

struct SubArr_66680 {
    u8 data[0x10];
    SubArr_66680() {}
    SubArr_66680(const SubArr_66680 &o) { ((void (*)(void *, const void *))func_00067590_v100)(this, &o); }
};

struct CacheObj_66680 {
    void *f00;
    SubBuf_66680 f04;
    SubBuf_66680 f24;
    SubArr_66680 f44;
    CacheObj_66680(void *owner) { ((void (*)(void *, void *))func_0004E1D8)(this, owner); }
    CacheObj_66680(const CacheObj_66680 &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_66680 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_66680 {
    Owner_66680 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_66680 *f14;
    CacheObj_66680 *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
struct SemaLock_4FAC4 {
    s32 *sema;
    SemaLock_4FAC4(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FAC4() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_4FAC4 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_4FAC4;
struct Obj_4FAC4 {
    Owner_4FAC4 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4 *arg3);
};

struct Param_4FAC4 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000A4B28(const vec4 &, const vec4 &);
extern "C" s32 func_00065154(void *, void *, u32, u32);
struct SemaLock_4FD48 {
    s32 *sema;
    SemaLock_4FD48(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FD48() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_4FD48 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_4FD48 {
    u8 pad[0x30];
    Sub30_4FD48 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_4FD48;
struct Obj_4FD48 {
    Owner_4FD48 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_4FD48 *arg2, float alpha);
};

struct Param_4FD48 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00065258(void *, void *, u32);
struct TextStyle100;
struct TextRender100 {
    u8 pad0[0x60];
    float alpha60;
    void RenderPass1(s32 a1, const TextStyle100 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle100 *style, float alpha);
};

struct TextStyle100 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

extern "C" {
extern u8 D_00104B1C[];
extern u8 D_00104B7C[];
}
struct SlotHost_66F64 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_000E1F50;
extern RcObj *D_000E1F54;
extern s32 D_000E1F58[];
extern char D_000D7D38[];
struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void func_000672A0(S_000672A0 *t);
struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void func_0006762C(V_06E0 *, int);
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x);
struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void func_000673D0(S_000673D0 *t);
struct V_00050844;
extern "C" void func_00050844(V_00050844 *, int);

struct Vec_67424 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void func_0006751C(V_751C *v, E_751C *x);
struct Elem_67590 {
    void *a;
    void *b;
    void *c;
};

struct Vec_67590 {
    Elem_67590 *data;
    s32 size;
    s32 cap;
    void CopyFrom(const Vec_67590 *o);
};
struct V_00050844 { void **d; int n; int cap; };
extern "C" void func_00050EC8(void *, void *);
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(void *a1_);
};
struct H_00050F60;
struct JobList_50B3C;
extern "C" void func_00050F04(JobList_50B3C *);
extern "C" void func_0004A7D4(void *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);

struct JobNode_50B3C {
    JobNode_50B3C *next;
    JobNode_50B3C *prev;
    void *item;
};

struct JobList_50B3C {
    JobNode_50B3C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_00050F04(this); }
};

struct JobQueue_50B3C {
    u8 pad0[0x8];
    JobList_50B3C queue;
    u8 pad10[0x4];
    JobList_50B3C doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    bool stop;
    void Process();
};
struct Node50C88 { Node50C88 *prev; Node50C88 *next; void *val; };
struct ListIter50C88 {
    Node50C88 *n;
    ListIter50C88() : n(0) {}
    ListIter50C88(Node50C88 *x) : n(x) {}
    ListIter50C88(const ListIter50C88 &o) : n(o.n) {}
    ~ListIter50C88() {}
    ListIter50C88 operator++(int) { ListIter50C88 t(*this); n = n->next; return t; }
    bool operator!=(const ListIter50C88 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct List50C88 {
    Node50C88 *head;
    ListIter50C88 begin() { return ListIter50C88(head->next); }
    ListIter50C88 end() { return ListIter50C88(head); }
};
struct SemaLk50C88 {
    s32 *s;
    SemaLk50C88(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLk50C88() { sceKernelSignalSema(*s, 1); }
};
struct Obj50C88 {
    u8 pad0[8]; List50C88 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[0x10];
};
struct H_00050F60;
extern "C" void func_00050FE0(PafList<int> *, int *);
extern "C" void func_00050F60(H_00050F60 *, s32 *);
extern "C" void func_000A47CC(struct PafCond *);
extern "C" s32 func_00050C88(Obj50C88 *a0, void *a1);
struct Obj_00050D54 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_00050FE0(PafList<int> *, int *);
extern "C" void func_00060A3C(void *);
struct Item_50DE8 {
    virtual ~Item_50DE8();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_50DE8 {
    Node_50DE8 *prev;
    Node_50DE8 *next;
    Item_50DE8 *val;
};
struct ListIter_50DE8 {
    Node_50DE8 *node;
    ListIter_50DE8() {}
    ListIter_50DE8(Node_50DE8 *n) : node(n) {}
    ~ListIter_50DE8() {}
    ListIter_50DE8 operator++(int) { ListIter_50DE8 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_50DE8 &o) const { return node != o.node; }
    Item_50DE8 *operator*() const { return node->val; }
};
struct List_50DE8 {
    Node_50DE8 *head;
    ListIter_50DE8 begin() { return ListIter_50DE8(head->next); }
    ListIter_50DE8 end() { return ListIter_50DE8(head); }
};
struct Mgr_50DE8 {
    u8 pad0[0x14];
    List_50DE8 list;
    u8 pad18[0x20 - 0x18];
    Item_50DE8 *cur;
    s32 sema;
    void Shutdown();
};
struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; 
    void Fn_00050EC8(void *unused);
};
extern "C" void func_00050F04(JobList_50B3C *t);
struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void func_00050F60(H_00050F60 *t, s32 *s);
struct IntList_50FE0 : PafList<int> { void Remove(int *key); };
#if FW_VERSION == 100
class Class_000D7E70 : public Class_000DAFE8 {
public:
    u8 list08[0xC];
    u8 list14[0x10];
    s32 sema24;
    u8 cond28[8];
    virtual ~Class_000D7E70();
};
#endif
struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; 
    void Fn_00051184();
};
struct TextFont100 {
    u8 pad0[0x14];
    float scale;
    s32 GetKern(const float *kern, u16 c1, u16 c2);
};
struct WStr_512A8 {
    u8 *ptr;
};
extern "C" {
#if FW_VERSION >= 201
s32 func_000413B4(void *, void *, u16, void *);
void func_00041604(void *, void *, u16, void *);
#endif
}
struct RCPtr_681A8 {
    paf::Surface *p;
    paf::Surface *operator->() { return p; }
};
struct Font_681A8 {
    u8 pad0[0x18];
    s32 ascender;
};
struct Glyph_681A8 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x20];
    s32 advance;
    u8 pad34[0x0C];
};
struct DrawCtx_681A8 {
    s32 f00;
    s32 x;
    s32 y;
    u16 w;
    u16 h;
    u16 stride;
    u16 pad52;
    void *buf;
};
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; 
    void Fn_000515D4(int mode, float a, float b);
};
extern float D_000E1210, D_000E1214;
extern "C" float func_000517FC(char *p, float u, s32 sel);

struct O_51794 {
    u8 pad0[8];
    float a;
    float b;
    float c;
    u8 pad14[0xC];
    u8 mode;
};
extern "C" void func_000517D8(void *o, s32 f);
extern "C" float func_00051A70(void *, float, float);
extern "C" float func_00051AA8(void *, float, float);
extern "C" float func_00051AE8(void *, float, float);
extern "C" float func_00051B20(void *, float, float);
extern "C" float func_00051B94(char *, float, float);
struct Timer_51894 {
    void *vt;
    float duration;
    float invDur;
    float cur;
    float val;
    s32 f14;
    float delay;
    s32 state;
    u32 flags;
};
extern "C" {
extern float D_000E1218;
extern float D_000E121C;
extern const float D_000D7EDC;
}
extern "C" float func_00051A70(void *, float x, float);
extern "C" float func_00051AA8(void *, float x, float);
extern "C" float func_00051AE8(void *, float x, float);
extern "C" float func_00051B20(void *, float x, float);
extern "C" float func_00051B94(char *t, float a, float b);

extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s) {
    N_0004D0C0 *n = (N_0004D0C0 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D0C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) {
    Ndq_0004D140 *at = pos->p;
    Ndq_0004D140 *n = (Ndq_0004D140 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_0004D140 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void ListHost_4D1D0::Method() {
    LNode_4D1D0 *n = this->head->next;
    while (n != this->head) {
        LNode_4D1D0 *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    this->head->next = this->head;
    this->count = 0;
    LNode_4D1D0 *r = this->head;
    r->prev = r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D1D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u16 func_0004D22C(VecU16_0004D22C *v, u32 i, s32 *lock) {
    u16 r;
    sceKernelWaitSema(lock[0], 1, 0);
    r = i < v->n ? *(u16 *) ((u8 *) v->d + (i << 1)) : 0;
    sceKernelSignalSema(lock[0], 1);
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D22C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00064074(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00064084(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);

extern "C" void func_000517D8(void *o, s32 f);

extern "C" float func_00051A70(void *, float, float);
extern "C" float func_00051AA8(void *, float, float);
extern "C" float func_00051AE8(void *, float, float);
extern "C" float func_00051B20(void *, float, float);
extern "C" float func_00051B94(char *, float, float);

extern "C" float func_00051A70(void *, float x, float);

extern "C" float func_00051AA8(void *, float x, float);

extern "C" float func_00051AE8(void *, float x, float);

extern "C" float func_00051B20(void *, float x, float);

extern "C" float func_00051B94(char *t, float a, float b);

extern "C" void func_00064094(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064094);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00064100(FreeArr_64094 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064100);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_0006416C(VtxPool_6416C *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_6416C **nb = (VtxBlock_6416C **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_6416C *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_00104A88, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_6416C *v = &s->blocks[s->count >> 4][s->count & 0xF];
    *(u32 *) (v[2].raw + 8) = a1;
    *(u32 *) (v[3].raw + 8) = a2;
    *(u32 *) (v[0].raw + 8) = a1;
    *(u32 *) (v[1].raw + 8) = a2;
    *out3 = 0x1FF;
    *out4 = 4;
    s->count += 4;
    sceKernelDcacheWritebackAll();
    return v;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006416C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A240);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066028);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D2AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0004D364(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_0010EE54; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D364);
#endif

#if FW_VERSION >= 150
void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
struct Elem_4D3D4 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_4D3D4 { float x, y, z; };
struct Obj_4D3D4 {
    s32 unk00;
    u32 count;
    Elem_4D3D4 *arr;
    Vec3_4D3D4 unk0C;
    float unk18;
    float unk1C;
    float unk20;
};
extern "C" void *func_000DA118(u32, u32);
extern "C" void func_0004D3D4(Obj_4D3D4 *dst, const Obj_4D3D4 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_4D3D4 *arr = (Elem_4D3D4 *)func_000DA118(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_4D3D4 *s = &src->arr[i];
            Elem_4D3D4 *d = &dst->arr[i];
            func_0000AC60((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

extern "C" void func_0004D4D0(Obj_4D3D4 *dst, const Obj_4D3D4 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_4D3D4 *arr = (Elem_4D3D4 *)func_000DA118(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_4D3D4 *s = &src->arr[i];
            Elem_4D3D4 *d = &dst->arr[i];
            func_0000AC60((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D3D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D4D0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000645FC(void *arg0) {
    func_0004D604((Obj_646A8 *)arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066348);
#endif

#if FW_VERSION >= 150
void func_0004D5E8(void *arg0) {
    func_0004D604(arg0);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Elem16_4D604_150 {
    u32 w[4];
};
struct Obj_4D604_150 {
    u32 pad0;
    u32 count;
    Elem16_4D604_150 *arr;
};
extern "C" void func_0004D604(void *vp) {
    if (((Obj_4D604_150 *) vp)->arr) {
        for (u32 i = 0; i < ((Obj_4D604_150 *) vp)->count; i++) {
            func_0000AC60((s32) &((Obj_4D604_150 *) vp)->arr[i], 0);
        }
        sce_paf_private_free2(((Obj_4D604_150 *) vp)->arr);
        ((Obj_4D604_150 *) vp)->arr = 0;
    }
    ((Obj_4D604_150 *) vp)->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D604);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec3_663F8 {
    float x, y, z;
};
struct Item_663F8 {
    void *tex;
    float w;
    float u;
    float v;
};
struct Obj_663F8 {
    s32 f00;
    u32 count;
    Item_663F8 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawVerts(const Vec3_663F8 *pos, s32 vtype, s32 vcount, void *verts);
};
s32 Obj_663F8::DrawVerts(const Vec3_663F8 *pos, s32 vtype, s32 vcount, void *verts) {
    Vec3_663F8 tr;
    tr.x = pos->x + f18;
    tr.y = pos->y;
    tr.z = pos->z;
    sceGumTranslate(&tr);
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < count; i++) {
        Item_663F8 *it = &arr[i];
        if (it->w > 0.0f) {
            if (it->tex == 0 || ((s32 (*)(void *, float, float, float, float))func_0008EC24)(it->tex, it->u, f1C, it->v, f20) != 0) {
                return 0;
            }
            Vec3_663F8 sc;
            Vec3_663F8 tr2;
            sceGumPushMatrix();
            tr2.x = it->w;
            tr2.y = sy;
            tr2.z = sz;
            sc = tr2;
            sceGumScale(&sc);
            sceGumDrawArray(4, vtype, vcount, 0, verts);
            sceGumPopMatrix();
            if (i + 1 < count) {
                tr2.x = it->w;
                tr2.y = 0.0f;
                tr2.z = 0.0f;
                sceGumTranslate(&tr2);
            }
        }
    }
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000663F8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D67C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7C38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104A88);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F22E8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B18);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104BB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_4D818 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    s32 f18;
    float f1C;
    float f20;
};
extern "C" void func_0004D818(Obj_4D818 *a0, u32 a1, u32 a2, u32 a3, u32 a4, float f12) {
    u32 x = a1 + ((a3 * 2 + 0x3F) >> 6);
    u32 y = a2 + ((a4 * 2 + 0x3F) >> 6);
    a0->f0C = (float)x * f12;
    a0->f10 = (float)y * f12;
    a0->f14 = 1.0f;
    a0->f18 = 0;
    float inv = 1.0f / (float)(y + 2);
    a0->f1C = inv;
    a0->f20 = 1.0f - (inv + inv);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000648F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066800);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Entry_66D20 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj_66D20 {
    s32 f00;
    u32 count;
    Entry_66D20 *entries;
    u8 pad0C[0x0C];
    float f18;
    float Measure(float arg1, float arg2, float arg3, float arg4);
};
float Obj_66D20::Measure(float arg1, float arg2, float arg3, float arg4) {
    if (arg2 > 0.0f && arg3 < 0.0f) {
        float d = (arg2 < -arg3) ? arg2 : -arg3;
        arg1 -= d;
        arg3 -= d;
        f18 = d;
    }
    u32 i;
    float cur = arg3;
    for (i = 0; i < count; i++) {
        Entry_66D20 *e = &entries[i];
        if (e->p == 0) {
            continue;
        }
        s32 n = e->p->f18;
        float w = (float)(n - 2) * arg4;
        float next;
        if (cur < -w) {
            next = w + cur;
            arg3 += w;
            e->f04 = 0.0f;
        } else if (arg1 - arg2 < cur) {
            next = w + cur;
            e->f04 = 0.0f;
        } else {
            float inv = 1.0f / (float)n;
            float span = 1.0f - (inv + inv);
            float u0;
            float u1;
            e->f04 = w;
            if (cur < 0.0f) {
                next = w + cur;
                arg3 -= cur;
                e->f04 = next;
                u0 = span * (-cur / w);
            } else {
                next = w + cur;
                u0 = 0.0f;
            }
            if (arg1 < next) {
                float d = (arg1 + arg2 < next) ? arg2 : (next - arg1);
                float over = (next - arg1) + d;
                e->f04 -= over;
                u1 = 1.0f - (span * over) / w;
            } else {
                u1 = 1.0f;
            }
            e->f08 = u0 + inv;
            e->f0C = (u1 - inv) - (u0 + inv);
        }
        cur = next;
    }
    return arg3;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066D20);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D8F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DA80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DFFC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
struct Sub150_4E188 {
    u8 data[0x24];
    Sub150_4E188(s32 v) { ((void (*)(void *, s32))func_0004D3C4)(this, v); }
};
struct Obj150_4E188 {
    s32 &f0;
    s32 f4;
    Sub150_4E188 m08;
    Sub150_4E188 m2C;
    Vec_4E188 m50;
    Obj150_4E188(s32 &a1) : f0(a1), f4(0), m08(0), m2C(1), m50() {}
};
extern "C" void func_0004E188(void *a0, void *a1) {
    new (a0) Obj150_4E188(*(s32 *)a1);
}
extern "C" void func_0004E1D8(void *a0, void *a1) {
    new (a0) Obj150_4E188(*(s32 *)a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E188);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E1D8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub40_65154_150 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x08];
    u32 f20;
    u32 f24;
};
struct Sub_65154_150 {
    u8 pad0[0x40];
    Sub40_65154_150 s40;
    u8 pad68[0x88];
    vec4 fF0;
};
struct SubPtr_65154_150 {
    Sub_65154_150 *f00;
};
struct Obj_65154_150 {
    SubPtr_65154_150 *f00;
    float f04;
    u8 f08[0x24];
    u8 f2C[1];
};
extern "C" void func_000663F8(void *, void *, s32, s32, void *);
extern "C" s32 func_00065154(void *a0, void *a1, u32 a2, u32 a3) {
    struct V3 { float x, y, z; };
    V3 pos;
    s32 w;
    s32 h;
    void *tex;
    pos.x = ((const vec4 *)a1)->x + ((Obj_65154_150 *)a0)->f04;
    pos.y = ((const vec4 *)a1)->y + ((Obj_65154_150 *)a0)->f00->f00->s40.f14 * 4.0f;
    pos.z = ((const vec4 *)a1)->z;
    if (a2 == a3) {
        sceGuColor(a3);
        tex = D_00104BB4;
        w = 0x1E3;
        h = 4;
    } else {
        sceGuColor(0xFFFFFFFF);
        if (D_0010FA70 == NULL || (tex = func_0006416C((VtxPool_6416C *)D_0010FA70, a2, a3, &w, &h)) == NULL) {
            return 0;
        }
    }
    sceGumPushMatrix();
    func_000663F8(((Obj_65154_150 *)a0)->f08, &pos, w, h, tex);
    sceGumPopMatrix();
    return 1;
}

extern "C" s32 func_00067054(void *a0, void *a1, u32 a2) {
    struct V3 { float x, y, z; };
    V3 pos;
    Sub_65154_150 *sub = ((Obj_65154_150 *)a0)->f00->f00;
    Sub40_65154_150 *s40 = &sub->s40;
    vec4 *fF0 = &sub->fF0;
    float scale = s40->f14;
    pos.x = ((const vec4 *)a1)->x + ((Obj_65154_150 *)a0)->f04 + fF0->x - ((float)s40->f20 * (1.0f / 64.0f)) * scale;
    pos.y = ((const vec4 *)a1)->y + fF0->y + ((float)s40->f24 * (1.0f / 64.0f) + 4.0f) * scale;
    pos.z = ((const vec4 *)a1)->z + fF0->z;
    sceGuColor(a2);
    sceGumPushMatrix();
    func_000663F8(((Obj_65154_150 *)a0)->f2C, &pos, 0x1E3, 4, D_00104BB4);
    sceGumPopMatrix();
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065154);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067054);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E228);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E344);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Font_4E470_150 {
    void SetClip(s32, s32, s32, s32, float);
};
struct ClipHost_4E470_150 { void Method(s32 a, s32 b); };
void ClipHost_4E470_150::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_4E470_150 *)(((s32 **)this) + 2))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_4E470_150 *)(((s32 **)this) + 11))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E470);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_4E50C_150 {
    u8 pad[0x24];
    s32 Create(void *, s32, s32, s32, s32, s32, s32);
};
struct Txt_4E50C_150 {
    u8 pad[0x40];
    u8 style40[0xA4];
};
struct Line_4E50C_150 {
    Txt_4E50C_150 *txt;
};
struct SurfHost_4E50C_150 {
    Line_4E50C_150 *ptr0;
    s32 f04_150;
    Obj_4E50C_150 f08;
    Obj_4E50C_150 f2C;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
s32 SurfHost_4E50C_150::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_4E50C_150 *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f08.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = (s32) info->sema24;
        return f2C.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_0004D604(&this->f2C);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E50C);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B554);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Cfg_672F0 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct Obj_672F0 {
    s32 f00;
    float x;
    u8 f08[0x0C];
    float f14;
    u8 pad18[0x14];
    u8 f2C[0x14];
    s32 Setup(Cfg_672F0 *cfg, u32 width, float ofs);
};
s32 Obj_672F0::Setup(Cfg_672F0 *cfg, u32 width, float ofs) {
    float f14v = cfg->f14;
    float w = (float)width * f14v;
    switch (cfg->align) {
    case 1:
        if ((!cfg->b3C && !cfg->b3D) || !(0.0f <= ofs)) {
            x = -ofs;
        } else {
            x = 0.0f;
        }
        break;
    case 0:
        x = (w - f14) * 0.5f - ofs;
        if (cfg->b3C || cfg->b3D) {
            if (x < 0.0f) {
                x = 0.0f;
            } else if (w < x + f14) {
                x = w - f14;
            }
        }
        break;
    case 2:
        x = w - f14;
        if ((!cfg->b3C && !cfg->b3D) || 0.0f < ofs) {
            x -= ofs;
        }
        break;
    }
    if (!cfg->b3C && !cfg->b3D) {
        if (cfg->bA0 != 0) {
            float d = (float)cfg->f20 * 0.015625f * f14v;
            ((Obj_66D20 *)f2C)->Measure(w + (d + d), d, x, f14v);
        }
        x = ((Obj_66D20 *)f08)->Measure(w, 0.0f, x, f14v);
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E5E0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_4E830_150 {
    s32 *sema;
    SemaLock_4E830_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4E830_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_4E830_150 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_4E830_150 {
    ListNode_4E830_150 *prev;
    ListNode_4E830_150 *next;
    ItemData_4E830_150 *val;
};

struct ListIt_4E830_150 {
    ListNode_4E830_150 *node;
    ListIt_4E830_150() {}
    ListIt_4E830_150(ListNode_4E830_150 *n) : node(n) {}
    ListIt_4E830_150(const ListIt_4E830_150 &o) : node(o.node) {}
    ListIt_4E830_150 operator++(int) { ListIt_4E830_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_4E830_150 &o) const { return node != o.node; }
    ItemData_4E830_150 *operator*() const { return node->val; }
};

struct List_4E830_150 {
    ListNode_4E830_150 *head;
    ListIt_4E830_150 begin() { return ListIt_4E830_150(head->next); }
    ListIt_4E830_150 end() { return ListIt_4E830_150(head); }
};

struct Owner_4E830_150 {
    u8 pad[0x17C];
    List_4E830_150 list;
    u8 pad17C[0x190 - 0x180];
    s32 sema;
};

struct Sub0_4E830_150 {
    u8 pad[0x20];
    s32 f2C;
};

struct Entry_4E830_150 {
    s32 id;
    float x;
    float w;
};

struct Obj_4E830_150 {
    Sub0_4E830_150 *sub;
    u8 pad04[0x14 - 0x04];
    float f10;
    u8 pad14[0x50 - 0x18];
    u8 arr44[0x10];
    s32 Init(Owner_4E830_150 *owner);
};

struct TextLine100;
struct S_000672A0;
struct V_06E0;
struct E_06E0;
extern "C" void func_000672A0(S_000672A0 *);
extern "C" bool func_0006824C(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000506E0(V_06E0 *, E_06E0 *);

s32 Obj_4E830_150::Init(Owner_4E830_150 *owner) {
    SemaLock_4E830_150 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_4E830_150 it;
    it = owner->list.begin();
    func_000672A0((S_000672A0 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_4E830_150 e;
        if (func_0006824C((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000506E0((V_06E0 *)arr44, (E_06E0 *)&e);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E830);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec3_65898_150 {
    float x, y, z;
};
struct Pos3_65898_150 {
    float x, y, z;
};
struct Entry_65898_150 {
    s32 key;
    float x;
    float sx;
};
struct Vec_65898_150 {
    Entry_65898_150 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Sub_65898_150 {
    u8 pad0[0x54];
    float f54;
};
struct Owner_65898_150 {
    Sub_65898_150 *sub;
};
struct Obj_65898_150 {
    Owner_65898_150 *owner;
    float x;
    s32 pad8[3];
    Vec3_65898_150 scale;
    u8 pad20[0x30];
    Vec_65898_150 vec;
    void Render(s32 key, const Pos3_65898_150 *pos, s32 prim, s32 count, void *verts);
};
static inline void copy_vec3_65898_150(Vec3_65898_150 *dst, const Vec3_65898_150 *src) {
    *dst = *src;
}
void Obj_65898_150::Render(s32 key, const Pos3_65898_150 *pos, s32 prim, s32 count, void *verts) {
    Vec3_65898_150 scale;
    copy_vec3_65898_150(&scale, &this->scale);
    scale.y -= owner->sub->f54 * 4.0f;
    Vec3_65898_150 trans;
    trans.y = pos->y;
    trans.z = pos->z;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_65898_150 *e = &vec.data[i];
        if (e->key == key) {
            trans.x = (this->x + pos->x) + e->x;
            scale.x = e->sx;
            sceGumPushMatrix();
            sceGumTranslate(&trans);
            sceGumScale(&scale);
            sceGumDrawArray(prim, 0x1E0, count, 0, verts);
            sceGumPopMatrix();
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec4_677C0 {
    float x, y, z, w;
};
struct Obj_677C0 {
    s32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Vec4_677C0 c;
};
extern "C" void func_000677C0(Obj_677C0 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_677C0 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

extern "C" void func_0006780C(Obj_677C0 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_677C0 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006780C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E9AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct SubObj_4EB9C_150 {
    u8 pad00[0x08];
    u8 f08[0x24];
    u8 f2C[0x24];
    u8 f50[0x10];
    ~SubObj_4EB9C_150() {
        ((void (*)(void *)) func_000505AC)(f50);
        ((void (*)(void *)) func_0004D5E8)(f2C);
        ((void (*)(void *)) func_0004D5E8)(f08);
    }
};
struct ElemDtor_4EB9C_150 {
    u8 pad00[0x08];
    SubObj_4EB9C_150 *f08;
    SubObj_4EB9C_150 *f0C;
    u8 pad10[0x0C];
    void *f1C;
    ~ElemDtor_4EB9C_150();
};
ElemDtor_4EB9C_150::~ElemDtor_4EB9C_150() {
    if (this->f1C != 0) {
        sce_paf_private_free(this->f1C);
    }
    delete this->f08;
    delete this->f0C;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EC48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000679B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Cfg_65F6C_150 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x28 - 0x18];
    float f28[5];
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 align;
    u8 pad44[0xD0 - 0x44];
    s32 fD0;
};
struct VecU16_65F6C_150 {
    u16 *data;
    u32 count;
};
struct Owner_65F6C_150 {
    u8 pad[0x34];
    VecU16_65F6C_150 f34;
    u8 pad3C[4];
    Cfg_65F6C_150 cfg;
    u8 pad114[0x14C - 0x114];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Pos_65F6C_150 {
    s32 x;
    s32 y;
};
struct Vec_65F6C_150 {
    Pos_65F6C_150 *data;
    u32 count;
};
struct Glyph_65F6C_150 {
    s16 f0;
    s16 f2;
};
struct Obj_65F6C_150 {
    Owner_65F6C_150 *owner;
    u8 pad04[0x10 - 0x04];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_65F6C_150 arr28;
    s32 f38;
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
struct WStr_512A8;
struct TextFont100;
extern "C" {
s32 func_000512A8(void *a0, WStr_512A8 *str, u32 start, u32 end, TextFont100 *a4, const float *a5);
extern s32 D_000E1F58[];
}
s32 Obj_65F6C_150::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_65F6C_150 *owner = this->owner;
    Cfg_65F6C_150 *cfg = &owner->cfg;
    s32 total = f38;
    s32 orig = total;
    s32 ofs = (s32)((owner->f14C / cfg->f14) * 64.0f);
    if (cfg->b3C || cfg->b3D) {
        arg1 <<= 6;
        switch (owner->cfg.align) {
        case 0:
            ofs += (total - arg1) / 2;
            break;
        case 2:
            ofs += total - arg1;
            break;
        }
        if (arg1 < total - ofs) {
            total = arg1 + ofs;
        }
        if (ofs > 0) {
            total -= ofs;
            f24 = -ofs;
        } else {
            f24 = 0;
        }
        if (total < 0) {
            total = 0;
        }
    } else {
        f24 = 0;
    }

    u32 i = 1;
    while (i < arr28.count) {
        if (f24 + arr28.data[i].x >= 0) {
            break;
        }
        i++;
    }
    *outStart = f1C + i - 1;

    i = arr28.count;
    while (i-- > 1) {
        if (f24 + arr28.data[i - 1].x <= total) {
            break;
        }
    }

    if (!cfg->b3C && cfg->b3D && cfg->align == 1 && orig - ofs >= arg1) {
        s32 ew = ((s32 (*)(s32, const void *, s32, s32, Cfg_65F6C_150 *, s32))func_000512A8)(0, D_000E1F58, 0, D_000E1F58[1], cfg, 0);
        while (i != 0) {
            if (f24 + arr28.data[i].x + ew <= total) {
                break;
            }
            i--;
        }
    }

    *outEnd = f1C + i;
    if (cfg->fD0 != 0) {
        u32 ch = 0;
        if (*outEnd > f1C && ((u16 (*)(void *, u32, s32 *))func_0004D22C)(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (((u16 (*)(void *, u32, s32 *))func_0004D22C)(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            Glyph_65F6C_150 g;
            if (((s32 (*)(Cfg_65F6C_150 *, s32, u32, Glyph_65F6C_150 *, s32))func_000414B0)(cfg, 0, ch, &g, 0) != 0) {
                total = f24 + arr28.data[i].x + g.f2;
            }
        }
    }
    return (total + 0x3F) >> 6;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065F6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Glyph_68030 {
    s32 x;
    s16 l;
    s16 r;
};
struct Sub_68030 {
    u8 pad00[0x38];
    u32 f38;
    u8 pad3C[0x24];
    s32 f60;
};
struct Obj_68030 {
    Sub_68030 *sub;
    u8 pad04[0x0C];
    u32 f10;
    u32 f14;
    s32 f18;
    Glyph_68030 *arr;
    u32 f20;
    s32 FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast);
};
s32 Obj_68030::FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast) {
    s32 pad = 0;
    if (mode == 1) {
        pad = sub->f60;
    }
    if (startIdx < f10 || startIdx > f14) {
        return 0;
    }
    u32 idx = startIdx - f10;
    while (idx != 0) {
        if (idx < f20 - 1 && x0 + arr[idx].x + arr[idx].r + pad < 0) {
            break;
        }
        idx--;
    }
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].r + pad >= 0) {
            break;
        }
        idx++;
    }
    *outFirst = f10 + idx;
    x0 -= w;
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].l - pad > 0) {
            break;
        }
        idx++;
    }
    *outLast = f10 + idx;
    s32 ret = 0;
    if (*outFirst < *outLast || sub->f38 == *outLast) {
        ret = 1;
    }
    return ret;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068030);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004ECF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F158);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F414);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[4] < x;
    if (x < t[5]) t[5] += y;
    if (x < t[4]) t[4] += y;
    ((void (*)(void *, s32)) func_00050290)(t, 0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F574);
#endif

s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_00050290(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Owner_6824C {
    u8 pad0[0x54];
    float scale;
};
struct Entry_6824C {
    s32 x;
    s32 y;
};
extern "C" bool func_0006824C(TextLine100 *t, u32 a1, u32 a2, float *outX, float *outW) {
    u32 start = *(u32 *)((u8 *)t + 0x28);
    if (start < a2) {
        u32 end = *(u32 *)((u8 *)t + 0x2C);
        if (a1 < end) {
            float s = (*(Owner_6824C **)t)->scale;
            if (a1 < start) {
                a1 = start;
            }
            if (a2 > end) {
                a2 = end;
            }
            u32 base = *(u32 *)((u8 *)t + 0x10);
            Entry_6824C *entries = *(Entry_6824C **)((u8 *)t + 0x1C);
            s32 off = *(s32 *)((u8 *)t + 0x18);
            s32 x0 = off + entries[a1 - base].x;
            s32 x1 = off + entries[a2 - base].x;
            float fx0 = (float)x0 * 0.015625f * s;
            float fx1 = (float)x1 * 0.015625f * s;
            *outX = fx0;
            *outW = fx1 - fx0;
            return true;
        }
    }
    return false;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006824C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F630);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub8_4F6EC_150 {
    s32 f00;
    float f04;
};
struct WStr_4F6EC_150 {
    u16 *ptr;
    u16 operator[](u32 i) const { return *(u16 *)((u8 *)ptr + (i << 1)); }
};
struct Sub_4F6EC_150 {
    u8 pad00[0x34];
    WStr_4F6EC_150 str34;
    u8 pad38[0x08];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x10];
    u8 f68[4];
};
struct Obj_4F6EC_150 {
    Sub_4F6EC_150 *sub;
    s32 state;
    Sub8_4F6EC_150 *f08;
    u8 pad0C[0x0C];
    s32 f18;
    s32 *arr1C;
    u8 pad20[0x08];
    u32 f28;
    u32 f2C;
    s32 GetOffset(u32 idx, float *out);
};
extern "C" s32 func_00068010(void *, void *, u16, u16);
s32 Obj_4F6EC_150::GetOffset(u32 idx, float *out) {
    if (f08 == 0 || state < 3) {
        return 0;
    }
    if (idx < f28 || idx > f2C + 1) {
        return 0;
    }
    s32 pos = f18 + arr1C[(idx - f28) * 2];
    if (idx > f28) {
        u32 prev = idx - 1;
        u16 c0 = sub->str34[prev];
        u16 c1 = sub->str34[idx];
        s32 k = func_00068010(&sub->f40[0], &sub->f68[0], c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08->f04;
    return 1;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F6EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Sub0_66598 { u8 pad[0x54]; float f54; };
struct Sub8_66598 { u8 pad[0x4]; float f04; };
struct Pair_66598 { s32 x; s32 y; };
struct Obj_66598 {
    Sub0_66598 *f00;
    s32 f04;
    Sub8_66598 *f08;
    s32 f0C;
    u32 f10;
    s32 f14;
    s32 f18;
    Pair_66598 *f1C;
    u32 f20;
};
extern "C" s32 func_00066598(void *a0, void *out, float x) {
    if (((Obj_66598 *)a0)->f04 >= 3 && ((Obj_66598 *)a0)->f20 != 0 &&
        ((Obj_66598 *)a0)->f08 != NULL && ((Obj_66598 *)a0)->f00->f54 > 0.0f) {
        s32 target = (s32)(((x - ((Obj_66598 *)a0)->f08->f04) / ((Obj_66598 *)a0)->f00->f54) * 64.0f) - ((Obj_66598 *)a0)->f18;
        Pair_66598 *p = ((Obj_66598 *)a0)->f1C;
        s32 best = (target >= p->x) ? (target - p->x) : (p->x - target);
        u32 i;
        for (i = 1; i < ((Obj_66598 *)a0)->f20; i++) {
            s32 v = ((Obj_66598 *)a0)->f1C[i].x;
            s32 d = (target >= v) ? (target - v) : (v - target);
            if (d >= best) {
                break;
            }
            best = d;
        }
        *(u32 *)out = ((Obj_66598 *)a0)->f10 + i - 1;
        return 1;
    }
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066598);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0004E1D8(void *, void *);
extern "C" void func_0004E470(void *, s32, s32);
extern "C" void func_0004E50C(void *, s32, s32, s32, s32);
extern "C" void func_0004E830(void *, void *);
extern "C" s32 func_00065F6C(void *, u32, u32 *, u32 *);
extern "C" void func_00069358(void *, const void *);
struct SubCacheA_68500 {
    u8 data[0x24];
    SubCacheA_68500() {}
    SubCacheA_68500(const SubCacheA_68500 &o) { ((void (*)(void *, const void *))func_0004D4D0)(this, &o); }
};
struct SubCacheB_68500 {
    u8 data[0x10];
    SubCacheB_68500() {}
    SubCacheB_68500(const SubCacheB_68500 &o) { ((void (*)(void *, const void *))func_00069358)(this, &o); }
};
struct CacheObj_68500_150 {
    s32 f00;
    float f04;
    SubCacheA_68500 f08;
    SubCacheA_68500 f2C;
    SubCacheB_68500 f50;
    CacheObj_68500_150(void *p) { func_0004E1D8(this, p); }
    CacheObj_68500_150(const CacheObj_68500_150 &o) : f00(o.f00), f04(o.f04), f08(o.f08), f2C(o.f2C), f50(o.f50) {}
};
struct Owner_68500_150 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x14C - 0x60];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Obj_68500_150 {
    Owner_68500_150 *owner;
    s32 state;
    CacheObj_68500_150 *f08;
    CacheObj_68500_150 *f0C;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 GetRange(u32 a, u32 *b, u32 *c) { return func_00065F6C(this, a, b, c); }
    void SetFlag(u32 arg1, bool flag);
};
void Obj_68500_150::SetFlag(u32 arg1, bool flag) {
    s32 res = GetRange(arg1, (u32 *)&f28, (u32 *)&f2C);
    s32 f5C = owner->f5C + 4;
    if (flag) {
        sceKernelWaitSema(owner->sema, 1, 0);
        if (state < 4 && f0C == 0) {
            if (f08 != 0 && state >= 2) {
                f0C = new CacheObj_68500_150(*f08);
            } else {
                f0C = new CacheObj_68500_150(this);
            }
        }
        sceKernelSignalSema(owner->sema, 1);
        if (f0C != 0) {
            func_0004E470(f0C, res, f5C);
            if (state < 2) {
                func_0004E50C(f0C, res, f5C, f28, f2C);
            }
            if (state < 3) {
                ((Obj_672F0 *)f0C)->Setup((Cfg_672F0 *)owner->f40, arg1, owner->f14C);
            }
            if (state < 4) {
                func_0004E830(f0C, owner);
            }
        }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F7FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F8EC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_4FAC4_150 {
    s32 *sema;
    SemaLock_4FAC4_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_4FAC4_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_4FAC4_150 {
    u8 pad[0x190];
    s32 sema;
};

struct Param_4FAC4_150 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

struct Obj_4FAC4_150 {
    Owner_4FAC4_150 *owner;
    s32 state;
    void *f08;
    void *f0C;
    u8 pad10[0x30 - 0x10];
    vec4 color30;
    float f40;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4_150 *arg3);
};

extern vec4 operator*(const vec4 &, const vec4 &);
extern vec4 &operator*=(vec4 &, float);
extern "C" s32 func_00065154(void *, void *, u32, u32);
extern "C" s32 func_00067054(void *, void *, u32);

s32 Obj_4FAC4_150::DrawBox(void *arg1, const vec4 *arg2, Param_4FAC4_150 *arg3) {
    SemaLock_4FAC4_150 lock(&owner->sema);
    vec4 c1, c2, base;
    base = (*arg2) * color30;
    c1 = base * arg3->color50;
    c1.w *= f40;
    c2 = base * arg3->color60;
    c2.w *= f40;
    if (c1.w < 0.03f && c2.w < 0.03f) {
        return 1;
    }
    s32 ok = 0;
    if (f08 != 0) {
        u32 col1 = (u32)(s32)(c1.x * 255.0f);
        col1 |= (u32)(s32)(c1.y * 255.0f) << 8;
        col1 |= (u32)(s32)(c1.z * 255.0f) << 16;
        col1 |= (u32)(s32)(c1.w * 255.0f) << 24;
        u32 col2 = (u32)(s32)(c2.x * 255.0f);
        col2 |= (u32)(s32)(c2.y * 255.0f) << 8;
        col2 |= (u32)(s32)(c2.z * 255.0f) << 16;
        col2 |= (u32)(s32)(c2.w * 255.0f) << 24;
        ok = func_00065154(f08, arg1, col1, col2);
    }
    if (ok == 0) {
        ((void (*)(void *, s32)) func_00050290)(this, 1);
    }
    s32 ret = 0;
    if (f0C != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}

struct Sub30_4FD48_150 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_4FD48_150 {
    u8 pad[0x30];
    Sub30_4FD48_150 *f30;
    u8 pad34[0x190 - 0x34];
    s32 sema;
};

struct Param_4FD48_150 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

struct Obj_4FD48_150 {
    Owner_4FD48_150 *owner;
    u8 pad04[0x08 - 0x04];
    void *f08;
    u8 pad0C[0x3C - 0x0C];
    float f3C;
    float f40;
    s32 DrawText(void *arg1, Param_4FD48_150 *arg2, float alpha);
};

s32 Obj_4FD48_150::DrawText(void *arg1, Param_4FD48_150 *arg2, float alpha) {
    SemaLock_4FAC4_150 lock(&owner->sema);
    if (f08 == 0) {
        return 0;
    }
    vec4 c = arg2->color;
    float a = f40 * alpha * f3C * (arg2->f5C + arg2->f6C) * 0.5f;
    c *= a;
    if (c.w < 0.03f) {
        return 1;
    }
    u16 fmt = owner->f30->fmt;
    if (fmt == 3 || fmt == 9) {
        c *= c.w;
    }
    u32 col = (u32)(s32)(c.x * 255.0f);
    col |= (u32)(s32)(c.y * 255.0f) << 8;
    col |= (u32)(s32)(c.z * 255.0f) << 16;
    col |= (u32)(s32)(c.w * 255.0f) << 24;
    return func_00067054(f08, arg1, col);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FAC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FD48);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FF24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00065898(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 282
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0->unk8 == 0) || (arg0->unk44 == 0)) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_0004E9AC(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct TextStyle150 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

struct TextRender150 {
    u8 pad0[0x40];
    float alpha40;
    void RenderPass1(s32 a1, const TextStyle150 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle150 *style, float alpha);
};

extern "C" {
extern u8 D_00104B1C[];
extern u8 D_00104B7C[];
}

void TextRender150::RenderPass1(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col80;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_0004FF24)(this, a1, rgba, 0, 4, 4, (s32)D_00104B1C);
}

void TextRender150::RenderPass2(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col90;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_0004FF24)(this, a1, rgba, 1, 1, 2, (s32)D_00104B7C);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FFCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050088);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_68D38_150 {
    s32 f00;
    s32 f04;
    SubObj_4EB9C_150 *f08;
    SubObj_4EB9C_150 *f0C;
};
extern "C" void func_00068D38(Obj_68D38_150 *a0) {
    if (a0->f0C != 0) {
        if (a0->f08 != a0->f0C) {
            delete a0->f08;
        }
        a0->f08 = a0->f0C;
        a0->f0C = 0;
    }
    a0->f04 = 5;
}

extern "C" void func_00068DB4(Obj_68D38_150 *a0, s32 a1) {
    SubObj_4EB9C_150 **slot = (a1 == 0) ? &a0->f08 : &a0->f0C;
    delete *slot;
    *slot = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068D38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068DB4);
#endif
#endif

#if FW_VERSION == 282
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050168);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000501E4);
#endif

#if FW_VERSION >= 150
s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00067078(void) {
    void *s = D_0010FA70;
    if (__builtin_expect(s != 0, 0)) {
        func_00064100((FreeArr_64094 *)s);
        ::operator delete(s);
    }
    D_0010FA70 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067078);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        ((struct PafSlot8 *) D_0010FA70)->unk8 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000502B0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000AC40((s32 *)&D_000E1F50, 0);
        func_0000AC40((s32 *)&D_000E1F54, 0);
        D_000E1F58[1] = 0;
        D_000E1F58[0] = (s32)&D_000E6034;
        func_000340C4((s32)D_000E1F58, (s32)D_000D7D38);
    }
    if (priority == 0xFFFF && initialize_p == 0)
        ((void (*)(void *))func_0000A8F8)(D_000E1F58);
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F54 && --D_000E1F54->rc <= 0) delete D_000E1F54;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_000E1F50 && --D_000E1F50->rc <= 0) delete D_000E1F50;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000502B0);
#endif

#if FW_VERSION >= 150
void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}

void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050420);

void func_0005045C(void **arg0) {
    void *temp_s0;
    struct Unk_func_0005045C_var_a0 *var_a0;
    struct Unk_func_0005045C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free(var_a0);
}

void func_000504B4(struct Unk_func_000504B4_0 *arg0) {
    struct PafDListNodeM { M2C_UNK *next; M2C_UNK *prev; };
    struct PafDListNodeM *temp_v0;
    struct PafDListNodeM *var_v1;
    void *temp_s0;
    struct Unk_func_000504B4_var_v0 *var_v0;

    var_v1 = (struct PafDListNodeM *) arg0->unk0;
    var_v0 = (struct Unk_func_000504B4_var_v0 *) var_v1->prev;
    if (var_v0 != (void *) var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = (struct PafDListNodeM *) arg0->unk0;
            var_v0 = (struct Unk_func_000504B4_var_v0 *) temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->prev = (M2C_UNK *) var_v1;
    arg0->unk4 = 0;
    temp_v0 = (struct PafDListNodeM *) arg0->unk0;
    temp_v0->next = (M2C_UNK *) temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050510);
#endif

#if FW_VERSION >= 150
void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000505AC(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505AC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000672A0(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000672A0);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0006762C(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000506E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00067380(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00067390(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067390);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Pair8_691E4 { u32 a, b; };
extern "C" void func_00050844(V_00050844 *, s32);

extern "C" void func_000691E4(V_00050844 *arr, s32 newSize) {
    if (newSize < arr->n) {
        s32 cap = arr->cap;
        while (arr->n > newSize) {
            arr->n--;
            if (arr->n < cap - 20) {
                cap -= 10;
            }
        }
        if (arr->cap != cap) {
            func_00050844(arr, cap);
        }
    } else if (newSize > arr->n) {
        s32 cap = arr->cap;
        while (cap < newSize) {
            cap += 10;
        }
        if (arr->cap != cap) {
            func_00050844(arr, cap);
        }
        Pair8_691E4 def;
        s32 i;
        for (i = arr->n; i < newSize; i++) {
            Pair8_691E4 *p = &((Pair8_691E4 *)arr->d)[i];
            if (p != NULL) {
                *p = def;
            }
        }
        arr->n = newSize;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000691E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Pair_6751C_150 { void *a; void *b; };
struct Vec_6751C_150 { Pair_6751C_150 *d; int n; int cap; };
extern "C" void func_0006751C(V_751C *a, E_751C *x) {
    if (a->cap < a->n + 1) func_00050844((V_00050844 *) a, a->cap + 10);
    Pair_6751C_150 *p = &((Vec_6751C_150 *) a)->d[a->n];
    if (p) *p = *(Pair_6751C_150 *) x;
    a->n++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006751C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Vec_67590::CopyFrom(const Vec_67590 *o) {
    this->data = (Elem_67590 *) sce_paf_private_malloc(o->cap * sizeof(Elem_67590));
    this->size = o->size;
    this->cap = o->cap;
    for (s32 i = 0; i < this->size; i++) {
        Elem_67590 *p = &this->data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069358);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006762C(V_06E0 *a, int n) {
    typedef E_06E0 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006762C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050764);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00050844(V_00050844 *a, int n) {
    typedef Pair_6751C_150 T;
    if (a->d == 0) {
        ((Vec_6751C_150 *) a)->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &((Vec_6751C_150 *) a)->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        ((Vec_6751C_150 *) a)->d[i].~T();
    }
    {
        T *old = ((Vec_6751C_150 *) a)->d;
        sce_paf_private_free2(old);
    }
    ((Vec_6751C_150 *) a)->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050844);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void S_677D0::Push(s32 a1) {
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}

void S_677D0::Erase(void *a1_) {
    s32 a1 = (s32) a1_;
    char t[16];
    func_000A4810(this, a1, 0x1000, 0);
    vt = (char *)&D_000D7E70;
    func_00050EC8(f8, t);
    func_00050EC8(f14, t);
    f20 = 0;
    f24 = sceKernelCreateSema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000A46F8(f28, sp_, D_000D7E5C);
    f30 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000509A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00050A30(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    ((s32(*)(s32,s32,s32))sceKernelWaitSema)(*(s32 *)(p + 0x24), 1, 0);
    func_000A49CC(p);
    sceKernelSignalSema(*sem, 1);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006970C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A84);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
struct JobNode_50B3C_150 {
    JobNode_50B3C_150 *next;
    JobNode_50B3C_150 *prev;
    void *item;
};
struct JobList_50B3C_150 {
    JobNode_50B3C_150 *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { ((void (*)(JobList_50B3C_150 *))func_00050F04)(this); }
};
struct JobItem_50B3C_150 {
    u8 pad00[0x18C];
    u8 unk18C;
};
struct JobQueue_50B3C_150 {
    u8 pad0[0x8];
    JobList_50B3C_150 queue;
    u8 pad10[0x4];
    JobList_50B3C_150 doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    u8 unk31;
    void Process();
};
extern "C" void func_0004A7D4(void *);
void JobQueue_50B3C_150::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (stop == 0) {
        while (stop == 0 && queue.empty()) {
            func_000A476C((void *)&cond);
        }
        if (stop != 0) {
            break;
        }
        item = queue.back();
        queue.pop_back();
        current = item;
        unk31 = 0;
        sceKernelSignalSema(sema, 1);
        if (item != NULL) {
            func_0004A7D4(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (unk31 == 0 || ((JobItem_50B3C_150 *)item)->unk18C != 0) {
                func_00050F60((H_00050F60 *)&doneList, (s32 *)&item);
            } else {
                func_00064AB4((Obj_64AB4 *)item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050B3C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050C88);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00050D54(void *pp, void *v) {
    SemaLk50C88 lock(&((Obj50C88 *) pp)->sema);
    ((void (*)(void *, void **)) func_00050FE0)(&((Obj50C88 *) pp)->list, &v);
    ((void (*)(void *, void **)) func_00050FE0)(((Obj50C88 *) pp)->f14, &v);
    if (((Obj50C88 *) pp)->f20 == v) {
        *(bool *) &((Obj50C88 *) pp)->f28[9] = true;
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050D54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Item_50DE8_150 {
    virtual ~Item_50DE8_150();
    u8 pad[0x188];
    u8 f18C;
};
struct Node_50DE8_150 {
    Node_50DE8_150 *prev;
    Node_50DE8_150 *next;
    Item_50DE8_150 *val;
};
struct ListIter_50DE8_150 {
    Node_50DE8_150 *node;
    ListIter_50DE8_150() {}
    ListIter_50DE8_150(Node_50DE8_150 *n) : node(n) {}
    ~ListIter_50DE8_150() {}
    ListIter_50DE8_150 operator++(int) { ListIter_50DE8_150 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_50DE8_150 &o) const { return node != o.node; }
    Item_50DE8_150 *operator*() const { return node->val; }
};
struct List_50DE8_150 {
    Node_50DE8_150 *head;
    ListIter_50DE8_150 begin() { return ListIter_50DE8_150(head->next); }
    ListIter_50DE8_150 end() { return ListIter_50DE8_150(head); }
};
struct Mgr_50DE8_150 {
    u8 pad0[0x14];
    List_50DE8_150 list;
    u8 pad18[0x20 - 0x18];
    Item_50DE8_150 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_00062660(void *);
void Mgr_50DE8_150::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_50DE8_150 it = list.begin();
    while (it != list.end()) {
        Item_50DE8_150 *item = *it;
        if (cur != item) {
            if (item->f18C != 0) {
                delete item;
            } else {
                func_00062660(item);
            }
            it = ((ListIter_50DE8_150 (*)(List_50DE8_150 *, ListIter_50DE8_150))func_0005106C)(&list, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050DE8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void H_00050EC8::Fn_00050EC8(void *unused) {
    this->b = 0;
    this->a = (N_00050EC8 *) sce_paf_private_malloc2(0xC);
    this->a->a = this->a;
    this->a->b = this->a;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050EC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00050F04(JobList_50B3C *t) {
    if (t->count != 0) {
        JobNode_50B3C *node = t->head->prev;
        JobNode_50B3C *prev = node->prev;
        prev->next = node->next;
        node->next->prev = prev;
        sce_paf_private_free2(node);
        t->count--;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00050F60(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F60);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void IntList_50FE0::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(IntList_50FE0 *, PafListIter<int>))func_0005106C)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050FE0);
#endif

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
class Class_000D7E70 : public paf::Thread {
public:
    u8 unk8[0xC];
    u8 unk14[0xC];
    s32 unk20;
    s32 unk24;
    u8 unk28[0x10];
    virtual ~Class_000D7E70();
};
Class_000D7E70::~Class_000D7E70() {
    func_000A4750((struct PafCond *)this->unk28);
    sceKernelDeleteSema(this->unk24);
    func_00051184(this->unk14);
    func_00051184(this->unk8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000510D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051128);
#endif
#endif

#if FW_VERSION == 282
class Class_000D7E70 : public paf::Thread {
public:
    u8 unk8[0xC];
    u8 unk14[0xC];
    s32 unk20;
    s32 unk24;
    u8 unk28[0x10];
    virtual ~Class_000D7E70();
};

Class_000D7E70::~Class_000D7E70() {
    ((paf::Cond *)this->unk28)->paf::Cond::~Cond();
    sceKernelDeleteSema(this->unk24);
    func_00051184((s32)this->unk14);
    func_00051184((s32)this->unk8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void H_00051184::Fn_00051184() {
    N_00051184 *h = this->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = this->a;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051184);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D08);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D40);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7DC0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E50);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E1C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 TextFont100::GetKern(const float *kern, u16 c1, u16 c2) {
    float scale = this->scale;
    if (kern != NULL && scale > 0.0f) {
        bool b1 = (c1 < 0x100) || ((u16)(c1 - 0x400) < 0x100);
        bool b2 = (c2 < 0x100) || ((u16)(c2 - 0x400) < 0x100);
        float val;
        if (b1) {
            val = b2 ? kern[0] : kern[1];
        } else {
            val = b2 ? kern[2] : kern[3];
        }
        if (val != 0.0f) {
            return (s32)((val / scale) * 64.0f);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000511DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000512A8(void *a0, WStr_512A8 *str, u32 start, u32 end, TextFont100 *a4, const float *a5) {
    s32 total = 0;
    u16 cur = *(u16 *)(str->ptr + (start << 1));
    u32 i = start;
    while (i < end) {
        u32 next_i = i + 1;
        u16 next = *(u16 *)(str->ptr + (next_i << 1));
        s32 w;
        if (func_000414B0(a4, (s32)a0, cur, 0, &w) != 0) {
            total += w;
            if (i < end - 1) {
                total += ((TextFont100 *)a4)->GetKern((const float *)a5, cur, next);
            }
        }
        cur = next;
        i = next_i;
    }
    return total;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000512A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E3A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000681A8(void *a0, RCPtr_681A8 *surfPtr_, s32 x, s32 y, const u16 *str, u32 len, Font_681A8 *font, void *kernCtx) {
    RCPtr_681A8 &surfPtr = *surfPtr_;
    Glyph_681A8 g;
    DrawCtx_681A8 dc;
    void *buf = (void *)surfPtr->Lock();
    if (buf != 0) {
        dc.buf = buf;
        paf::Surface *s = surfPtr.p;
        s32 sw = s->width;
        s32 sh = s->height;
        s32 ss = *(s32 *)((u8 *)s + 0x44);
        dc.f00 = 0;
        dc.w = sw;
        dc.h = sh;
        dc.stride = ss;
        s32 asc = font->ascender;
        if (len != 0) {
            s32 cy = y + asc;
            u32 n = len;
            for (; n != 0; n--, str++) {
                if (func_000413B4(font, a0, *str, &g) != 0) {
                    if (g.w != 0) {
                        s32 gx = x + (g.left << 6);
                        s32 gy = cy - (g.top << 6);
                        dc.y = gy;
                        dc.x = gx;
                        if (gx > ((s32)dc.w << 6)) goto skip_blit;
                        if ((gx + (g.w << 6)) < 0) goto skip_blit;
                        func_00041604(font, a0, *str, &dc);
                    skip_blit:;
                    }
                    x += g.advance;
                    if (n > 1) {
                        x += ((TextFont100 *)font)->GetKern((const float *)kernCtx, str[0], str[1]);
                    }
                }
            }
        }
        surfPtr->Unlock();
    }
    return x;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000513B8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00051570(float x) {
    x *= 0.001f;
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = 1.0f / x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051570);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
float func_000515B0(void) {
    return D_000E1210;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
float func_000515C8(void) {
    return D_000E121C;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051794(O_51794 *p, s32 mode) {
    if (mode == p->mode) {
        return p->c;
    }
    if (mode == 4) {
        return 0.0f;
    }
    return func_000517FC((char *) p, p->b * p->a, mode);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051794);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);

extern "C" void func_000517D8(void *o, s32 f);

extern "C" float func_00051A70(void *, float, float);
extern "C" float func_00051AA8(void *, float, float);
extern "C" float func_00051AE8(void *, float, float);
extern "C" float func_00051B20(void *, float, float);
extern "C" float func_00051B94(char *, float, float);

extern "C" float func_00051A70(void *, float x, float);

extern "C" float func_00051AA8(void *, float x, float);

extern "C" float func_00051AE8(void *, float x, float);

extern "C" float func_00051B20(void *, float x, float);

extern "C" float func_00051B94(char *t, float a, float b);
#endif

#if FW_VERSION == 151
extern "C" extern const u32 D_000F0768[1] = {0x3F800000};

extern "C" void func_000517D8(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_00051894((Timer_51894 *)o, (*(const float*)D_000F0768));
}
#endif

#if FW_VERSION == 150
extern "C" extern const u32 D_000F24E8[1] = {0x3F800000};

extern "C" void func_000517D8(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_00051894((Timer_51894 *)o, (*(const float*)D_000F24E8));
}
#endif

#if FW_VERSION == 152
extern "C" extern const u32 D_000F2528[1] = {0x3F800000};

extern "C" void func_000517D8(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_00051894((Timer_51894 *)o, (*(const float*)D_000F2528));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517D8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EFC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6068);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4480);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2550);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0790);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2510);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F00);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
extern "C" float func_000517FC(char *p, float u, s32 sel) {
    switch (sel) {
    case 1:
        return func_00051AA8(p, u, ((float *) p)[1]);
    default:
    case 0:
        return func_00051A70(p, u, ((float *) p)[1]);
    case 2:
        return func_00051AE8(p, u, ((float *) p)[1]);
    case 3:
        return func_00051B20(p, u, ((float *) p)[1]);
    case 4:
        return func_00051B94(p, u, ((float *) p)[1]);
    }
}
extern const u32 k_vthdr_517FC[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_00051894(Timer_51894 *timer, float dt) {
    dt *= D_000E121C;
    if (timer->state == 2) {
        s32 mode = timer->flags & 0xFF00;
        if (mode != 0) switch (mode) {
        case 0x100:
        case 0x400:
            timer->state = 1;
            timer->cur = 0.0f;
            break;
        case 0xC00:
            timer->cur = timer->duration;
            timer->state = 1;
            break;
        }
    }
    if ((timer->flags & 0xFF00) == 0xC00) {
        timer->cur -= D_000E1218 * dt;
    } else {
        timer->cur += D_000E1218 * dt;
    }
    switch (timer->state) {
    case 0:
        if (timer->cur >= timer->delay) {
            timer->state = 1;
            timer->cur = 0.0f;
        }
        break;
    case 1: {
        float v = func_000517FC((char *) timer, timer->cur * timer->invDur, timer->flags & 0xFF);
        timer->val = v;
        u32 mode = timer->flags & 0xFF00;
        if (mode != 0xC00 && v >= D_000D7EDC) {
            timer->state = 2;
            timer->val = D_000D7EDC;
            if (mode == 0x400) {
                timer->flags = (timer->flags & 0xFFFF00FF) | 0xC00;
            }
        } else if (mode == 0xC00 && timer->val <= 0.0f) {
            timer->flags = (timer->flags & 0xFFFF00FF) | 0x400;
            timer->state = 2;
            timer->val = 0.0f;
        }
        break;
    }
    case 2:
        timer->cur = timer->duration;
        break;
    }
    return timer->val;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051894);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051A70(void *, float x, float) {
    if (x >= D_000D7EE0) return D_000D7EE0;
    if (x <= 0.0f) return 0.0f;
    return x;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051A70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051AA8(void *, float x, float) {
    if (x >= D_000D7EE4) return D_000D7EE4;
    if (x <= 0.0f) return 0.0f;
    return sce_paf_private_sqrtf(x);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051AE8(void *, float x, float) {
    if (x >= D_000D7EE8) return D_000D7EE8;
    if (x <= 0.0f) return 0.0f;
    return x * x;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051B20(void *, float x, float) {
    if (x >= D_000D7EEC) return D_000D7EEC;
    if (x <= 0.0f) return 0.0f;
    return (sce_paf_private_sinf((x - D_000D7EF0) * D_000D7EF4) + D_000D7EEC) * D_000D7EF0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_00051B94(char *t, float a, float b) {
    s32 n = (s32)func_000515C8();
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = func_00051BF8(t, x, b);
    return x;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B94);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051BF8);

Class_000D7F58::~Class_000D7F58() {
}

void func_00051C58(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1220 != arg1) {
        var_v0 = func_0003FFAC(arg0, arg1);
    }
    return var_v0;
}

s32 func_00051C8C(void) {
    return D_000E1220;
}

s32 paf::PhWidget::WidgetType() {
    return D_000E1220;
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F58);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D60E8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4500);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F80);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetD2Ev);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000524CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13DestroyWidgetEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13SetAppearanceEPNS_8PhAppearE);

paf::PhWidget *paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (paf::PhWidget *) (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11RemoveChildEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11RemoveChildEPKS0_);

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_00040A0C((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget9FindChildEPKci);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00052A78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13UpdateDestroyEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069C78);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00052F88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11UpdateStateEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8DrawThisEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006BE50);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053224);
#endif

#if FW_VERSION >= 201
void paf::PhWidget::PauseAnim(bool recurse) {
    this->PauseTimerAll();
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->PauseAnim(true);
        }
    }
}

void paf::PhWidget::StartAnim(bool recurse) {
    this->StartTimerAll();
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000534E0);

void paf::PhWidget::SetPos_ontimer(vec4 const &pos, paf::PhWidget *rel) {
    if (rel != 0) {
        *(vec4 *) ((u8 *) this + 0x220) = rel->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), pos);
    } else {
        *(vec4 *) ((u8 *) this + 0x220) = pos;
    }
    func_00054270((s32) this, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6GetPosEPS0_RK4vec4);

void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    this->scale = cxxp1;
    func_00054270((s32) this, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    *(vec4 *) &unk320 = size;
    if (appear != 0) {
        appear->SetSize(size);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000539F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053B60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006A948);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053FF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054270);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054334);

s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    u8 temp_a2;

    func_00043008();
    temp_a2 = (u8) cxxp1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (this->unk1D4 == 0) {

        } else {
            func_00054964((struct Unk_func_0005D398_0 *) this, 0, temp_a2);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 250
int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget18HandleFocusInEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11SetDispatchEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget12ReleaseFocusEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054964);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000549FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054A94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054BCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054C28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054CC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054D58);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054DA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054E40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8ShowFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8HideFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);

int paf::PhWidget::SetInterval(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0x100, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetTimeout(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetStyle(int id, bool v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, float v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, vec4 const& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, int v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, float v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, vec4 const& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, bool& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, float& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, vec4& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, bool& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, int& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, float& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, vec4& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetTexture(tex, id);
        func_00052F88(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& tex, int id) const {
    int r = -1;
    paf::PhAppear *p = appear;

    if (p != 0) {
        r = p->GetTexture(tex, id);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_DB230BE1);

s32 scePaf_C2E4423A(Class_000D8898 *arg0) {
    s32 var_v0;
    struct Unk_vt_scePaf_C2E4423A_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk7C(temp_v1);
    }
    return var_v0;
}

void paf::PhWidget::UpdateCameras() {
    s32 temp_v0;

    temp_v0 = this->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000671E0(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005597C);

s32 func_00055A8C(Class_000D8898 *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055A94);

s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_00055AF4(struct Unk_func_00055AF4_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}

void func_00055B10(struct Unk_func_00055B10_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
    operator delete((void *) (arg0));
}

void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055B4C);

void func_00055B6C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055B88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055BA4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055BC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055CC0);

void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0) {
    (*arg0)->unk18();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055D50);

void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0) {
    (*arg0)->unk28();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055DE0);

void func_00055DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E90);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055ED0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055F10);

void func_00055F50(void) {
}

s32 func_00055F58(void) {
    return -1;
}

s32 func_00055F60(void) {
    return -1;
}

s32 func_00055F68(void) {
    return -1;
}

s32 func_00055F70(void) {
    return -1;
}

s32 func_00055F78(void) {
    return 0;
}

s32 func_00055F80(void) {
    return 0;
}

s32 func_00055F88(void) {
    return 1;
}

void func_00055F90(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != (s32) cxxp1) {
        var_v0 = ((s32) this->PhWidget::IsInherit(cxxp1));
    }
    return var_v0;
}

s32 func_00055FC4(void) {
    return D_000E1224;
}

const char *paf::PhButton::WidgetType() {
    return (const char *) D_000E1224;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButtonC1EPNS_8PhWidgetEPNS_8PhAppearE);

Class_000D8188::~Class_000D8188() {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    this->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000564BC);

s32 func_000564E8(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00056514(void) {
    return D_000E1228;
}

s32 func_00056520(void) {
    return D_000E1228;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005652C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000565C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056654);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000566A8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006D418);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8000);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D80D8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8168);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8174);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8188);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8258);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8264);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006D5D4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhCamera16SetVirtualScreenEfff);

void func_00056D1C(struct PafCameraLayout *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = arg0->unk330;
    *arg2 = arg0->unk334;
    *arg3 = arg0->unk338;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056D38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056EE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056FC8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057048);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000570B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000571F4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057324);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057360);

void func_000573C8(struct Unk_func_000573C8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000573D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057418);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057484);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057510);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005758C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057618);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000576B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057818);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000578B0);

s32 func_00057978(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 paf::PhClock::WidgetType() {
    return D_000E122C;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E704);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClockC1EPNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E884);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E92C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E9D4);
#endif

#if FW_VERSION == 282
const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_000E122C;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001051B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_16033F84);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F4B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F568);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00071604);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000716D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007175C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000718A8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001051FC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4970);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A00);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_0010522C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A08);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105230);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A10);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D65A8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D49C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock15SetShadowRenderEPNS_9PhSRenderE);

void func_00070054(struct PafClockLayout *arg0) {
    struct PafFocusVt **temp_v0;

    temp_v0 = arg0->unk3C8;
    if (temp_v0 != NULL) {
        (*temp_v0)->SetFocus(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007009C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000701D8);

void func_00070260(paf::PhWidget *arg0) {
    func_0007028C((s32) arg0);
    arg0->PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007028C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072318);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000706DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000568CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000705F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000706E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000708DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000709CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000709EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070A18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070A44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AD4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070BAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070C04);

s32 func_00070C30(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_0010EF10;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000579BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057B5C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057C30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057D80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007101C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057738);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057780);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057DDC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005816C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000581C0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058228);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058280);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000582CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058318);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005854C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058D14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058FCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList6CreateEif);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList10SetItemNumEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059350);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059600);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005976C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059AB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000590D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000594C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000596F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059E1C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059FCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A200);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A2DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A55C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A5EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059B44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059C44);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A650);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A750);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A8BC);

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073454);

void func_00073494(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A984);
#endif

#if FW_VERSION == 282
void func_0005A9E8(struct Unk_func_0005A9E8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A9F8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AA38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AA8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AB20);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AB94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ABD4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AC54);

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10);
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C((V_ABD4 *) arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_0005AD50_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94((V_AA8C *) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AD94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AE7C);

s32 func_0005AF6C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_000E1230;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AFB0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B034);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B0B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B154);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B1F0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8450);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8520);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073CE8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D852C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B294);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr8GetValueEPhi);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074654);

void func_00074754(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->octets[i] = arg0->spins[i]->value;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BB18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BBEC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BC9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BCDC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0005BCDC(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->spins[i]->SetSelected(arg0->octets[i]);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8548);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8550);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8554);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8558);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D855C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8560);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8564);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D856C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000747C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BDA4);
#endif

#if FW_VERSION >= 201
s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BF80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C1A8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C234);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C260);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074BF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074CF0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C28C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C2E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C33C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C368);

void func_0005C394(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20005, arg1);
}

void func_0005C3C0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20006, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0005C3EC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 0) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C3EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0005C460(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 1) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C460);
#endif

#if FW_VERSION >= 201
void func_0005C4D4(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    if ((arg1->unk8 >> 8) & 0x80) {

    } else if (func_0005BF80((s32) arg2, 2) != -1) {
        arg2->paf::PhHandler::DoCallBack(0x80006, arg1);
        arg2->paf::PhHandler::DoCallBack(0x80001, arg1);
    }
}

void func_0005C55C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    if (func_0005BF80((s32) arg2, 1) != -1) {
        arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
        arg2->paf::PhHandler::DoCallBack(0x80002, arg1);
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007502C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D686C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6950);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4C84);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4D68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_0010EF18;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075140);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075180);

Class_00105610::~Class_00105610() {
    func_0005AB94((s32) ((u8 *) this + 0x678));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007527C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000756E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075778);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075880);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075988);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075A8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075B94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075C8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075E44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CA88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076094);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105610);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6A58);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4E70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);

void func_0007610C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076548);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076214);

void func_0007838C(s32 arg0, s32 arg1, s32 arg2) {
    func_00068EE0(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 201
s32 func_0005C5F4(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C638);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000763DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 201
Class_000D8678::~Class_000D8678() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CFC8);
#endif

#if FW_VERSION == 282
void func_0005C7C8(struct Unk_func_0005C7C8_0 *arg0) {
    func_0007499C(arg0->unk1E8);
}

s32 func_0005C7E4(struct Unk_func_0005C7E4_0 *arg0) {
    return arg0->unk1E8->unk20->unk148;
}

void func_0005C7F4(struct Unk_func_0005C7F4_0 *arg0) {
    func_0004A6D8(arg0->unk1E8->unk20);
}

void paf::PhLabelText::ReleaseSurface() {
    func_0004BF08(((struct Unk_Unk_scePaf_6E1B5B50_0_1E8 *) this->appear)->unk20);
}

void func_0005C834(struct Unk_func_0005C834_0 *arg0) {
    func_0004BE40(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C854);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    ((paf::PhSText *) ((struct Unk_Unk_scePaf_6E1B5B50_0_1E8 *) this->appear)->unk20)->SetColumnOffset(cxxp1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_0005C894(struct Unk_func_0005C894_0 *arg0) {
    func_0004C754(arg0->unk1E8->unk20);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    ((struct Unk_Unk_scePaf_7116224C_0_1E8 *) this->appear)->unk20->unk194 = arg1;
}

void func_0005C8C4(struct Unk_func_0005C8C4_0 *arg0, s32 arg1, s32 arg2) {
    func_0004A76C(arg0->unk1E8->unk20, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 201
s32 func_0005C8E8(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) arg0->PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C914(void) {
    return D_000E1238;
}

s32 func_0005C920(void) {
    return D_000E1238;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007656C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078828);

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(struct PafWidgetLayout *arg0) {
    return arg0->appear->stext->unk144;
}

void func_000767EC(struct PafWidgetLayout *arg0) {
    func_0004A6D8((s32) arg0->appear->stext);
}

void paf::PhLabelText::ReleaseSurface() {
    func_0004BF08((s32) ((struct PafWidgetAppear *) ((s32) this->appear))->stext);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D2D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007682C);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    ((paf::PhSText *) (s32) ((struct PafWidgetAppear *) ((s32) this->appear))->stext)->SetColumnOffset(cxxp1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_00078940(struct PafWidgetLayout *arg0, s32 arg1) {
    func_00065238((s32) arg0->appear->stext, arg1);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    s32 arg1 = (s32) cxxp1;
#if FW_VERSION <= 152
    ((struct PafWidgetAppear *) ((s32) this->appear))->stext->unk190 = arg1;
#else
    ((struct PafWidgetAppear *) ((s32) this->appear))->stext->unk194 = arg1;
#endif
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D368);

void func_0007686C(struct PafWidgetLayout *arg0, s32 arg1) {
    func_0008B798((struct PafTextAppear *) arg0->appear, arg1);
}

s32 func_00076888(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) arg0->PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000768B4(void) {
    return D_0010EF24;
}

s32 func_000768C0(void) {
    return D_0010EF24;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8580);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8590);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8660);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001057D8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D874C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D504C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5068);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5084);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D50A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6CA4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D50BC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8754);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8794);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87B4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87D4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87F4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C92C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CBB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D0Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D2AC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList22HandleFocusSwitchEventEPNS_7PhEventE);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) ((Unk_func_0005D398_0*) arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DEAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DF68);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList11RemoveChildEPKNS_8PhWidgetE);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D3E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D560);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000776C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8DrawThisEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D5BC);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D81C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079AB0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8B4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D980);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRf);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077A00);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D9E4);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E4EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E7C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EA94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F03C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AA1C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA6C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DD40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E014);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E2E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E5BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EC2C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12SetShowStateEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12GetShowStateEi);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AF38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F20C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F2A4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F498);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList10SetItemNumEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060190);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F800);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList18PushBackLabelImageEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList19PushBackLabelShadowEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PopBackLabelEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000600A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList6RedrawEv);
#endif

#if FW_VERSION == 282
void paf::PhList::Redraw() {
    s32 temp_a1;
    s32 var_s0;

    var_s0 = this->unk348;
    if (this->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            this->vfuncCC(temp_a1);
        } while (this->unk34C >= var_s0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BAB8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060EB0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060508);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000607D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061240);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BE88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007C004);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006089C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000609D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060BA0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060D24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079EC8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060FD4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000610A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061AD4);
#endif

#if FW_VERSION == 282
void func_000610F4(struct Unk_func_000610F4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061104);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061168);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006129C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000612F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0007C7D8(struct PafArrayHeader *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->cap;
    temp_v0 = arg0->count - 1;
    arg0->count = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00040A80((struct V_0A0C *) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061D18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061E08);
#endif

#if FW_VERSION == 282
void func_00061368(struct Unk_func_00061368_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00040A80((struct V_0A0C *) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000613AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006149C);
#endif

#if FW_VERSION >= 201
s32 func_0006152C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00061558(void) {
    return D_000E123C;
}

s32 func_00061564(void) {
    return D_000E123C;
}

void scePaf_6DD28F44(void) {
    func_00074B60();
}
#endif

#if FW_VERSION >= 150
static inline paf::PhAppear *mkApp_6158C(paf::PhMicon *m, paf::PhAppear *appear) {
    if (appear == 0) {
        s32 temp_v0 = (s32) operator new((unsigned int) 0x70);
        func_00074BEC(temp_v0, m);
        appear = (paf::PhAppear *) temp_v0;
    }
    return appear;
}
#endif

#if FW_VERSION >= 201
paf::PhMicon::PhMicon(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_6158C(this, appear)) {
    flags = 0x100;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A33C);

Class_000D8990::~Class_000D8990() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_00074E7C((s32)this->appear);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_00074E84((s32)this->appear);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_00074E8C((s32)this->appear);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_00074E94((s32)this->appear);
}

void paf::PhMicon::SetBGColor(vec4 const &c) {
    func_00074E9C(this->appear, c);
}

void paf::PhMicon::GetBGColor() const {
    func_00074EA4(((s32) this->appear));
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    func_00074ED8(((s32) this->appear));
}

void paf::PhMicon::Play() {
    func_00074EE0(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::Stop() {
    func_00074EE8(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::SetChannels(int n) {
    func_00074EF0(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetChannels() const {
    func_00074EF8(((s32) this->appear));
}

void paf::PhMicon::SetRepeat(int n) {
    func_00074F00(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetRepeat() const {
    func_00074F08(((s32) this->appear));
}

void paf::PhMicon::SetVolume(float v) {
    func_00074F10(*(void **) ((u8 *) this + 0x1E8), v);
}

void paf::PhMicon::GetVolume() const {
    func_00074F18(((s32) this->appear));
}

void paf::PhMicon::SetLoop(float a, float b) {
    func_00074F24(*(void **) ((u8 *) this + 0x1E8), a, b);
}

void paf::PhMicon::GetLoop() const {
    func_00074F2C(((s32) this->appear));
}

void paf::PhMicon::Enable(int id, bool on) {
    func_00074F34(*(void **) ((u8 *) this + 0x1E8), id, on);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    func_00074F3C(((s32) this->appear));
}

void paf::PhMicon::GetWidth() const {
    func_00074F44(((s32) this->appear));
}

void paf::PhMicon::GetHeight() const {
    func_00074F4C(((s32) this->appear));
}

void paf::PhMicon::GetTime() const {
    func_00074F54(((s32) this->appear));
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006381C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006393C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf10PhMenuList9IsInheritEPKc);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf10PhMenuList13GetWidgetTypeEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061978);

void func_00061A98(M2C_UNK **arg0) {
    *arg0 = &D_000D8A68;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 201
s32 func_00061AC0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_00076888(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 func_00061AC0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_0005C8E8(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
s32 func_00061AEC(void) {
    return D_000E1240;
}
#endif

#if FW_VERSION >= 201
const char *paf::PhMenuList::WidgetType() {
    return (const char *) D_000E1240;
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8970);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E48);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E50);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8978);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8980);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8990);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F38);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A68);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3360);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061B04);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC1EPNS_8PhWidgetEPNS_8PhAppearE);

Class_000D8BF8::~Class_000D8BF8() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList18HandleKeycodeEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList11UpdateStateEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEif);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiif);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiiRK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList10SetTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_D44604DD);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList15SetSize_ontimerERK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList6CreateEiiii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList10UpdateItemEi);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061F7C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AD30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062134);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062364);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D664);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D970);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062488);

s32 func_00062764(Class_000D8BF8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x33) {
        var_v0 = func_0005D8B4(arg0, arg1, temp_a4);
    } else {
        arg0->unk6C8 = (s8) temp_a4;
        func_00063A1C(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000627A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062840);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000628D8);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062914);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062968);
#endif

#if FW_VERSION == 282
void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_00062968_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005DD40(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk70(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000629B4);
#endif

#if FW_VERSION == 282
void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_vt_func_000629B4_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005E014(arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk74(temp_v0, arg2);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000629FC);
#endif

#if FW_VERSION == 282
void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_000629FC_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005E2E8(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk78(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A90);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DCAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DD7C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DE30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062AD8);

s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1) {
    s32 var_v0;

    if ((arg1 & 0xFFFF) != 8) {
        var_v0 = func_0005F20C(arg0, arg1);
    } else {
        var_v0 = arg0->unk700;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062C8C);

s32 paf::PhMenuList::SetItemNum(int cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::PhList *) (arg0))->paf::PhList::SetItemNum((int) (arg1)));
    if (temp_v0 >= 0) {
        ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100000C);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E298);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8ShowItemEii);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E6D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063D34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E844);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000632C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000636C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063750);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063850);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063994);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EA14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EC3C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065D4C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EE64);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063A1C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063C64);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063E8C);

void func_00063FE4(void) {
    func_0005D9E4();
}
#endif

#if FW_VERSION >= 201
s32 func_00064000(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E126C != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_0006402C(void) {
    return D_000E126C;
}

const char *paf::PhNumSpin::WidgetType() {
    return (const char *) D_000E126C;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064044);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006420C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000642C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006437C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8BE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8BF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105D50);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006443C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007CAD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064B74);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064BBC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064CF0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064E20);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064F08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000651A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);

int paf::PhNumSpin::SetDigitMaxTbl(int const *tbl) {
    int r = -1;
    u32 i;

    if (*((u8 *) this + 0x332) != 0) {
        if (tbl != 0) {
            PafArray<u8> *digits = (PafArray<u8> *) ((u8 *) this + 0x6C4);

            for (i = 0; i < (u32) digits->count; i++) {
                (*(PafArray<u8> *) ((u8 *) this + 0x6C4))[i] = *tbl++;
            }
            r = 0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin15SetVisibleDigitEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin15SetShadowRenderEPNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065908);
#endif
