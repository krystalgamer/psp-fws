/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 InputDevice_PspPad_DisableAnalog(void);

extern "C" s32 InputDevice_PspPad_DisableAnalog(void) {
    s32 r = sceCtrlSetSamplingMode(0);
    if (r >= 0) D_0010F200 = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_DisableAnalog);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
extern "C" void hI3(void (*)(void)) __asm__("InputDevice_PspHprm_SetDigitalHandler");
extern "C" s32 func_0003483C(void);

extern "C" s32 func_0003483C(void) {
    D_000E1664 = 0;
    D_000E1668 = 0;
    for (u32 i = 0; i < 6; i++) D_000E166C[i] = 0;
    D_000E1684 = 0;
    hI3(((void(*)(void))func_00034834));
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

#if FW_VERSION == 100
struct Ss_34EA4;
extern "C" const u16 *sce_paf_private_wcschr(const u16 *, s32);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
extern "C" Ss_34EA4 *func_00034EA4(Ss_34EA4 *t, u16 *s, u32 n);
extern "C" Ss_34EA4 *func_00034F70(Ss_34EA4 *t, u32 n, u16 c);

struct FmtWAlloc_34EA4 {
    ~FmtWAlloc_34EA4() {}
};

struct FmtWStr_34EA4 {
    u16 *data;
    s32 len;
    FmtWStr_34EA4(const FmtWAlloc_34EA4 & = FmtWAlloc_34EA4()) : data((u16 *) &D_000E6034), len(0) {}
    FmtWStr_34EA4(const FmtWStr_34EA4 &o) : data(o.data), len(o.len) {}
    ~FmtWStr_34EA4() {}
};

extern "C" FmtWStr_34EA4 _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_(
    const u16 *fmt,
    const u16 *a1, const u16 *a2, const u16 *a3,
    const u16 *a4, const u16 *a5, const u16 *a6,
    const u16 *a7, const u16 *a8, const u16 *a9)
{
    FmtWStr_34EA4 out;
    const u16 *args[9] = { a1, a2, a3, a4, a5, a6, a7, a8, a9 };
    for (;;) {
        const u16 *p = sce_paf_private_wcschr(fmt, '%');
        if (p == 0) {
            func_00034EA4((Ss_34EA4 *) &out, (u16 *) fmt, sce_paf_private_wcslen(fmt));
            return out;
        }
        func_00034EA4((Ss_34EA4 *) &out, (u16 *) fmt, p - fmt);
        u16 ch = p[1];
        if (ch == '%') {
            func_00034F70((Ss_34EA4 *) &out, 1, '%');
        } else if (ch >= '1' && ch <= '9') {
            const u16 *s = args[ch - '1'];
            func_00034EA4((Ss_34EA4 *) &out, (u16 *) s, sce_paf_private_wcslen(s));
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
        fmt = p + 2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_);
#endif

void paf::SetFormatStringCallback(wchar_t const *(*arg0)(wchar_t)) {
    D_000E1688 = (s32) arg0;
}

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
        func_00035168((s32) arg0, temp_v0 + 0xA);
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

#if FW_VERSION == 100
extern "C" s32 func_00035168(s32 a_, s32 n) {
    Vec_35168 *a = (Vec_35168 *) a_;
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
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEif);
#else
#if FW_VERSION == 100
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

s32 func_000550F4(s32 self, s32 style, s32 v) {
    PhSPrimStyleFields *s = (PhSPrimStyleFields *)self;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000550F4);
#endif

extern "C" int func_000551B8_s92(int *p, int s, bool v) __asm__("func_000551B8");

extern "C" int func_000551B8_s92(int *p, int s, bool v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0xD) { *(char *)(p + 3) = v; return 0; }
    return -1;
}

extern "C" int func_00055204_s92(int *p, int s, float v) __asm__("func_00055204");

extern "C" int func_00055204_s92(int *p, int s, float v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0x14) { *(float *)(p + 4) = v; return 0; }
    return -1;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7064);
#endif

#if FW_VERSION == 100
s32 paf::PhSPrim::SetStyle(int style, vec4 const& v) {
    PhSPrimStyleFields *s = (PhSPrimStyleFields *)this;
    if (style < 13) {
        return s->render->SetStyle(style, v);
    }
    switch (style) {
    case 16:
        s->f20 = v;
        s->flags |= 0x10000;
        break;
    case 18:
        s->f30 = v;
        s->flags |= 0x40000;
        break;
    case 19:
        s->f40 = v;
        break;
    case 21: {
        float x = v.x;
        float y = v.y;
        s->f54 = y;
        s->f50 = x;
        break;
    }
    case 22: {
        float x = v.x;
        float y = v.y;
        s->f5C = y;
        s->f58 = x;
        break;
    }
    case 23:
        *(vec4 *)&s->f50 = v;
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEiRK4vec4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRf);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiR4vec4);
#else
extern "C" s32 x5537Cx(char *o, s32 k, s32 *out) __asm__("func_0005537C");

extern "C" s32 x5537Cx(char *o, s32 k, s32 *out) {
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

extern "C" int func_000553F0_s92(int *p, int s, bool *v) __asm__("func_000553F0");

extern "C" int func_000553F0_s92(int *p, int s, bool *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0xD) { *v = *(bool *)(p + 3); return 0; }
    return -1;
}

extern "C" int func_00055438_s92(int *p, int s, float *v) __asm__("func_00055438");

extern "C" int func_00055438_s92(int *p, int s, float *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0x14) { *v = *(float *)(p + 4); return 0; }
    return -1;
}

#if FW_VERSION == 100
s32 func_00055480(s32 self, s32 style, s32 out) {
    const PhSPrimStyleFields *s = (const PhSPrimStyleFields *)self;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055480);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005558C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000556C4(char *self, void **o, float *v);

extern "C" s32 func_000556C4(char *self, void **o, float *v) {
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

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D130);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf9PhSRender12SetupTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEERK4vec4);
#else
extern const u32 D_00104350[1] = {0x3F800000};

extern "C" int func_0003D330(int a, void **p) {
    ((void(*)(int))func_0005558C)(a);
    void *o = *p;
    if (o && !((int(*)(void *,float,float,float,float))func_0008EC24)(o, 0.0f, 0.0f, (*(const float*)D_00104350), (*(const float*)D_00104350))) {
        ((void(*)(int))sceGuEnable)(9);
        return 1;
    }
    sceGuDisable(9);
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D330);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC2ERNS_9PhSRenderE);
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC1ERNS_9PhSRenderE);
#elif FW_VERSION == 100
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

struct Vec4_557A4 {
    float x, y, z, w;
    inline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct PhSPrim_557A4 {
    void *vt;
    s32 f04;
    void *render;
    bool f0C;
    u8 pad0D[3];
    float f10;
    u8 pad14[0xC];
    Vec4_557A4 f20;
    Vec4_557A4 f30;
    Vec4_557A4 f40;
    Vec4_557A4 f50;
    s32 f60;
    SurfPtr_557A4 f64;
    s32 f68;
    u8 pad6C[0x44];
    s32 fB0;
};

extern "C" void func_000557A4(void *a0, void *r) {
    PhSPrim_557A4 *self = (PhSPrim_557A4 *)a0;
    self->f04 = -1;
    self->render = r;
    self->vt = &D_000D7548;
    self->f0C = true;
    self->f10 = 1.0f;
    self->f20.set(0.0f, 0.0f, 0.0f, 1.0f);
    self->f30.set(1.0f, 1.0f, 1.0f, 1.0f);
    self->f40.set(1.0f, 1.0f, 1.0f, 1.0f);
    self->f50.set(0.0f, 0.0f, 1.0f, 1.0f);
    func_0000A7CC((s32 *)&self->f64, 0);
    self->f68 = 0;
    self->fB0 = 0;
    {
        SurfPtr_557A4 tmp(0);
        func_0003D5A4((struct Unk_func_0003D5A4_0 *)self, (s32 *)&tmp, 0);
    }
}

extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *a0, void *r) {
    PhSPrim_557A4 *self = (PhSPrim_557A4 *)a0;
    self->f04 = -1;
    self->render = r;
    self->vt = &D_000D7548;
    self->f0C = true;
    self->f10 = 1.0f;
    self->f20.set(0.0f, 0.0f, 0.0f, 1.0f);
    self->f30.set(1.0f, 1.0f, 1.0f, 1.0f);
    self->f40.set(1.0f, 1.0f, 1.0f, 1.0f);
    self->f50.set(0.0f, 0.0f, 1.0f, 1.0f);
    func_0000A7CC((s32 *)&self->f64, 0);
    self->f68 = 0;
    self->fB0 = 0;
    {
        SurfPtr_557A4 tmp(0);
        func_0003D5A4((struct Unk_func_0003D5A4_0 *)self, (s32 *)&tmp, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000557A4);
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC1ERNS_9PhSRenderE);
#endif

void func_0003D5A4(struct Unk_func_0003D5A4_0 *arg0, s32 *arg1, s32 arg2) {
    func_0000AC60((u8 *)arg0 + 0x64, *arg1);
    arg0->unk60 = arg2;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim11SetupMatrixEPKNS_8PhWidgetE);
#elif FW_VERSION == 100
extern "C" void sceGumLoadMatrix(void *);
extern "C" void sceGumTranslate(void *);
extern "C" void sceGumScale(void *);
extern "C" void sceGumStoreMatrix(void *);
extern "C" s32 func_000559E8(char *self, char *parent) {
    if ((*(u32 *) (self + 4) & 0x205C000) == 0 && (*(u32 *) (parent + 0x204) & 7) == 0) {
        sceGumLoadMatrix(self + 0x70);
        return 0;
    }
    vec4 t = *(vec4 *) (self + 0x20);
    vec4 s;
    s = *(vec4 *) (self + 0x30);
    s32 *res = *(s32 **) (self + 0x64);
    s32 fl;
    if (res != 0) {
        fl = *(s32 *) (self + 0x60);
        s32 hi = fl >> 16;
        if (hi & 0x10) s.x = (float) res[6];
        if (hi & 0x20) s.y = (float) res[7];
    } else {
        fl = *(s32 *) (self + 0x60);
    }
    s32 m = *(s32 *) (self + 0xB0);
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
    sceGumStoreMatrix(self + 0x70);
    *(u32 *) (self + 4) &= 0xFDFA3FFF;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000559E8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4);

#if FW_VERSION == 100
extern "C" {
vec4 func_000A4B28(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumStoreMatrix(void *);
void sceGuSpriteMode(s32, s32, s32, s32);
void sceGuDrawSprite(s32, s32, s32, s32, s32, s32, s32);
}

struct Tex_SP {
    u8 pad[0x18];
    s32 w18;
    s32 h1C;
};

struct SPrim_SP {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(const paf::PhWidget *);
    u32 flags04;
    void *render08;
    u8 b0C;
    u8 pad0D[3];
    float alpha10;
    u8 pad14[0x1C];
    vec4 size30;
    vec4 col40;
    vec4 uv50;
    u8 pad60[4];
    Tex_SP *tex64;
};

extern "C" s32 _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(SPrim_SP *self, const paf::PhWidget *w, s32 scrW, s32 scrH, const vec4 &inCol) {
    if (!self->b0C) {
        return 1;
    }
    vec4 col = func_000A4B28((void *)&inCol, &self->col40);
    col.w *= self->alpha10;
    if (col.w < 0.03f) {
        return 1;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    func_000F6390(abgr);
    if (((s32 (*)(void *, void *))func_0003D330)(self->render08, &self->tex64) == 0) {
        return -1;
    }
    sceGumPushMatrix();
    self->v2C(w);
    float mat[16];
    sceGumStoreMatrix(mat);
    vec4 pt(-0.5f, 0.5f, 0.0f, 1.0f);
    vec4 out;
    ((void (*)(vec4 *, const void *, const vec4 *))func_0008B328)(&out, mat, &pt);
    pt = out;
    float tw = (float)self->tex64->w18;
    float th = (float)self->tex64->h1C;
    s32 u0 = (s32)(tw * self->uv50.x);
    s32 v0 = (s32)(th * self->uv50.y);
    sceGuSpriteMode((s32)(tw * self->uv50.z), (s32)(th * self->uv50.w), (s32)self->size30.x, (s32)self->size30.y);
    sceGuDrawSprite((s32)pt.x + scrW / 2, (s32)(-pt.y) + scrH / 2, (s32)pt.z, u0, v0, 0, 0);
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4);
#endif

#if FW_VERSION == 100
struct R0003DD14 { float a, b, c, d[3], pad[2]; };
struct O0003DD14 { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DD14 r[3][8]; };
struct Kf { float v; };
extern "C" const Kf D_0010437C = {1.0f};
extern "C" void func_0003DD14(O0003DD14 *o, void *r);

extern "C" void func_0003DD14(O0003DD14 *o, void *r) {
    func_000557A4(o, r);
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
        o->r[2][i].c = D_0010437C.v;
        o->r[1][i].c = D_0010437C.v;
        o->r[0][i].c = D_0010437C.v;
    }
    func_0003E468(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DD14);
#endif

#if FW_VERSION == 100
struct R0003DDCC { float a, b, c, d[3], pad[2]; };
struct O0003DDCC { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DDCC r[3][8]; };
extern "C" const Kf D_00104380 = {1.0f};
extern "C" void func_0003DDCC(O0003DDCC *o, void *r);

extern "C" void func_0003DDCC(O0003DDCC *o, void *r) {
    func_000557A4(o, r);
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
        o->r[2][i].c = D_00104380.v;
        o->r[1][i].c = D_00104380.v;
        o->r[0][i].c = D_00104380.v;
    }
    func_0003E468(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DDCC);
#endif

#if FW_VERSION == 100
struct Obj3DE84 {
    s32 unk0;
    u32 flags;
    u8 pad8[0x60];
    s32 unk68;
};

extern "C" s32 func_0003DE84(s32 self_, s32 id, s32 val) {
    Obj3DE84 *self = (Obj3DE84 *) self_;
    s32 r;
    if (id == 0x19) {
        self->unk68 = val;
        func_0003E468(self);
        self->flags |= 0x02000000;
        r = 0;
    } else {
        r = ((s32 (*)(Obj3DE84 *, s32, s32)) func_000550F4)(self, id, val);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DE84);
#endif

#if FW_VERSION == 100
extern "C" int g_0003DEDC(int *, int, int *) __asm__("func_0005537C");
extern "C" int func_0003DEDC_s92(int *p, int a, int *b) __asm__("func_0003DEDC");

extern "C" int func_0003DEDC_s92(int *p, int a, int *b) {
    if (a == 0x19) { *b = p[0x68 / 4]; return 0; }
    return g_0003DEDC(p, a, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DEDC);
#endif

#if FW_VERSION == 100
extern "C" {
void sceKernelDcacheWritebackAll(void);
vec4 _ZdvRK4vec4f(const vec4 &, float);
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
};

struct Ctx_3DF18 {
    u8 pad00[0x204];
    u32 flags204;
};

extern "C" s32 func_0003DF18(Prim_3DF18 *self, Ctx_3DF18 *ctx) {
    if ((self->flags04 & 0x0205C000) == 0 && (ctx->flags204 & 7) == 0) {
        sceGumLoadMatrix(&self->mat70);
        return 0;
    }
    vec4 sz = self->size30;
    if (self->tex64 != 0) {
        s32 f = self->h62;
        if (f & 0x10) {
            sz.x = (float)self->tex64->w18;
        }
        if (f & 0x20) {
            sz.y = (float)self->tex64->h1C;
        }
    }
    if (self->rotB0 != 0 && self->rotB0 != 2) {
        float t = sz.x;
        sz.x = sz.y;
        sz.y = t;
    }
    vec4 half = _ZdvRK4vec4f(sz, 2.0f);
    vec4 border;
    border.x = 0.0f;
    border.y = 0.0f;
    border.z = 0.0f;
    border.w = 1.0f;
    if (self->tex64 != 0) {
        if (self->flags68 & 1) {
            border.x = (float)(self->tex64->w18 / 3);
            if (half.x < border.x) {
                border.x = half.x;
            }
        }
        if (self->flags68 & 2) {
            border.y = (float)(self->tex64->h1C / 3);
            if (half.y < border.y) {
                border.y = half.y;
            }
        }
    }
    self->v[0].x = self->v[1].x = self->v[8].x = self->v[9].x = self->v[16].x = self->v[17].x = -half.x;
    self->v[2].x = self->v[3].x = self->v[10].x = self->v[11].x = self->v[18].x = self->v[19].x = border.x - half.x;
    self->v[4].x = self->v[5].x = self->v[12].x = self->v[13].x = self->v[20].x = self->v[21].x = half.x - border.x;
    self->v[6].x = self->v[7].x = self->v[14].x = self->v[15].x = self->v[22].x = self->v[23].x = half.x;

    self->v[0].y = self->v[2].y = self->v[4].y = self->v[6].y = half.y;
    self->v[1].y = self->v[3].y = self->v[5].y = self->v[7].y =
    self->v[8].y = self->v[10].y = self->v[12].y = self->v[14].y = half.y - border.y;
    self->v[9].y = self->v[11].y = self->v[13].y = self->v[15].y =
    self->v[16].y = self->v[18].y = self->v[20].y = self->v[22].y = border.y - half.y;
    self->v[17].y = self->v[19].y = self->v[21].y = self->v[23].y = -half.y;

    sceKernelDcacheWritebackAll();

    vec4 pos = self->pos20;
    u32 w60 = self->w60;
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
    sceGumStoreMatrix(&self->mat70);
    self->flags04 &= ~0x0205C000;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DF18);
#endif

#if FW_VERSION == 100
extern "C" {
vec4 func_000A4B28(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
}

struct Tex_3E294 {
    u8 pad0[8];
    u16 mode;
};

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
    Tex_3E294 *tex;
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
};

extern "C" s32 func_0003E294(void *self_, void *arg1, void *arg2) {
    Obj_3E294 *self = (Obj_3E294 *) self_;
    if (self->visible == 0) {
        return 1;
    }
    vec4 col = func_000A4B28(arg2, &self->col);
    col.w = col.w * self->alpha;
    if (col.w < 0.03f) {
        return 1;
    }
    u16 mode = self->tex->mode;
    if (mode == 3 || mode == 9) {
        func_000A4D30(&col, col.w);
    }
    u32 rgba = (s32) (col.x * 255.0f);
    rgba |= (s32) (col.y * 255.0f) << 8;
    rgba |= (s32) (col.z * 255.0f) << 16;
    rgba |= (s32) (col.w * 255.0f) << 24;
    func_000F6390(rgba);
    func_000556C4((char *) self->tex, self->f64, self->f50);
    sceGumPushMatrix();
    self->v2C(arg1);
    sceGumDrawArray(4, 0x1E3, 8, 0, self->vtx0);
    sceGumDrawArray(4, 0x1E3, 8, 0, self->vtx1);
    sceGumDrawArray(4, 0x1E3, 8, 0, self->vtx2);
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E294);
#endif

#if FW_VERSION == 100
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

extern "C" void func_0003E468(void *arg0) {
    Obj3E468 *self = (Obj3E468 *) arg0;
    u32 flags = self->flags;
    if (flags & 1) {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) i / 3.0f;
            self->grid[0][i * 2].u =
            self->grid[0][i * 2 + 1].u =
            self->grid[1][i * 2].u =
            self->grid[1][i * 2 + 1].u =
            self->grid[2][i * 2].u =
            self->grid[2][i * 2 + 1].u = u;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) (i / 2);
            self->grid[0][i * 2].u =
            self->grid[0][i * 2 + 1].u =
            self->grid[1][i * 2].u =
            self->grid[1][i * 2 + 1].u =
            self->grid[2][i * 2].u =
            self->grid[2][i * 2 + 1].u = u;
        }
    }
    if (flags & 2) {
        for (s32 i = 0; i < 4; i++) {
            self->grid[0][i * 2].v = 0.0f;
            self->grid[0][i * 2 + 1].v = self->grid[1][i * 2].v = 1.0f / 3.0f;
            self->grid[1][i * 2 + 1].v = self->grid[2][i * 2].v = 2.0f / 3.0f;
            self->grid[2][i * 2 + 1].v = 1.0f;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            self->grid[0][i * 2].v = self->grid[0][i * 2 + 1].v = self->grid[1][i * 2].v = 0.0f;
            self->grid[1][i * 2 + 1].v = self->grid[2][i * 2].v = self->grid[2][i * 2 + 1].v = 1.0f;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E468);
#endif

#if FW_VERSION == 100
struct O_3E584 { const void *vt; u32 a; u32 b; u32 c; u32 d; };
extern "C" void x3E584x(u32 a, u32 b) __asm__("func_0003E584");

extern "C" void x3E584x(u32 a, u32 b) {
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E69C);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E77C);
#endif

#if FW_VERSION == 100
void func_0003E7F0(s32 arg0, s32 arg1, s32 arg2) {
    func_000551B8(arg0, arg1, arg2 & 0xFF);
}
#else
void func_0003E7F0(s32 arg0, s32 arg1, s32 arg2) {
    _ZN3paf7PhSPrim8SetStyleEib(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION == 100
void func_0003E80C(void*arg0, s32 arg1, float arg2) {
    func_00055204((s32) arg0, arg1);
}
#else
void func_0003E80C(void*arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}
#endif

void func_0003E828(void* arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION == 100
void func_0003E844(void*arg0, s32 arg1, bool*arg2) {
    func_000553F0((s32) arg0, arg1);
}
#else
void func_0003E844(void*arg0, s32 arg1, bool*arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E860(void*arg0, s32 arg1, float*arg2) {
    func_00055438((s32) arg0, arg1);
}
#else
void func_0003E860(void*arg0, s32 arg1, float*arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E87C(void *arg0, s32 arg1, void *arg2) {
    func_00055480((s32) arg0, arg1, (s32) arg2);
}
#else
void func_0003E87C(void *arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

Class_000D7588::~Class_000D7588() {
}

#if FW_VERSION == 100
extern "C" void func_0003EA60(void);
extern "C" int sceDisplaySetMode(int, int, int);

void func_0003E8D0(void **p) {
    *p = &D_000D75B0;
    void *q = operator new(0x7C);
    func_000A80E4(q, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000AC60((s32)&D_000E17B4, (s32)q);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    ((void(*)(void *))func_0003EA60)(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E8D0);
#endif

#if FW_VERSION == 100
extern "C" int sceDisplaySetMode(int, int, int);
extern "C" void e__0003E954(void *) __asm__("func_0003EA60");
extern "C" void func_0003E954(char **t);

extern "C" void func_0003E954(char **t) {
    *t = ((char*)&D_000D75B0);
    void *p = (void *)(::operator new((unsigned int)(0x7C)));
    func_000A80E4(p, 0x1E0, 0x110, 3, 2, 0x64, 0);
    func_0000AC60(((char*)&D_000E17B4), p);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    e__0003E954(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E954);
#endif

#if FW_VERSION == 100
extern "C" void g2_0003E9D8(void *) __asm__("func_0003EA60");
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003E9D8(int *r, int *a);

extern "C" void func_0003E9D8(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    func_0000AC60(&D_000E17B4, x);
    g2_0003E9D8(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E9D8);
#endif

#if FW_VERSION == 100
extern "C" void g2_0003EA1C(void *) __asm__("func_0003EA60");
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003EA1C(int *r, int *a);

extern "C" void func_0003EA1C(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    func_0000AC60(&D_000E17B4, x);
    g2_0003EA1C(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EA1C);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7548);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7588);
#endif

#if FW_VERSION == 100
extern s32 D_000E1784;
extern const char D_000D7598[];

extern "C" void func_0003EA60(void) {
    s32 temp_v0;

    temp_v0 = _Znwj(0x330);
    _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE(temp_v0, 0, 0);
    D_000E1784 = temp_v0;
    func_00002464(temp_v0 + 4, D_000D7598);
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
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB54);
#endif

#if FW_VERSION == 100
void paf::PhApplication::StartDispList() {
    sceGuStart(0, (void *) D_0010F2E8, D_0010F2EC);
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication13StartDispListEv);
#else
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

#if FW_VERSION == 100
void g1_0003EC3C(void *, int) __asm__("func_0000AC60");

extern "C" int func_0003EC3C(int *a) {
    int v = *a;
    if (__builtin_expect(*(int *)&D_000E17B0 != v, 0)) {
        g1_0003EC3C(&D_000E17B0, v);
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

#if FW_VERSION == 100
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
};

struct It_3ECA4 {
    Target_3ECA4 **p;
    It_3ECA4(Target_3ECA4 **p_) : p(p_) {}
    ~It_3ECA4() {}
    It_3ECA4 operator++(int) {
        It_3ECA4 tmp = *this;
        p++;
        return tmp;
    }
    bool operator==(const It_3ECA4 &o) const { return p == o.p; }
};

struct Vec_3ECA4 {
    Target_3ECA4 **data;
    u32 count;
    It_3ECA4 begin() { return It_3ECA4(data); }
    It_3ECA4 end() { return It_3ECA4(data + count); }
};

struct SceneVec_3F07C;
extern "C" {
extern SceneVec_3F07C D_000E1774;
extern s32 D_000E1788;
}

extern "C" s32 func_0003ECA4(void *ev_v) {
    Ev_3ECA4 *ev = (Ev_3ECA4 *) ev_v;
    if (ev == NULL) {
        return -1;
    }
    s32 ret = -1;
    if (((ev->flags >> 20) & 1) && D_000E1788 != 0) {
        ret = ((Target_3ECA4 *)D_000E1784)->v10(ev);
    } else if ((ev->flags >> 21) & 1) {
        for (It_3ECA4 it = ((Vec_3ECA4 *)&D_000E1774)->begin(); !(it == ((Vec_3ECA4 *)&D_000E1774)->end()); it++) {
            Ev_3ECA4 copy(*ev);
            (*it.p)->v14(&copy);
            ret++;
        }
    } else {
        Target_3ECA4 *t = (Target_3ECA4 *)ev->target;
        if (t != NULL) {
            ret = t->v14(ev);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ECA4);
#endif

#if FW_VERSION == 100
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
};
extern "C" s32 func_0003EDF4(void *ev_v) {
    Ev_3EDF4 *ev = (Ev_3EDF4 *) ev_v;
    if (ev == 0) return -1;
    if (!func_00048C48(D_000E1790, ev)) return -1;
    if ((ev->unk04 & 0xFFFF) == 0x11) {
        Ev_3EDF4 tmp(*ev);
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058298);
#endif

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005839C);
#endif

#if FW_VERSION == 100
struct Iter_57268 {
    void **p;
    Iter_57268() {}
    Iter_57268(void **q) : p(q) {}
    Iter_57268(const Iter_57268 &o) : p(o.p) {}
    ~Iter_57268() {}
    Iter_57268 operator++(int) { Iter_57268 t(*this); p++; return t; }
    bool operator==(const Iter_57268 &o) const { return p == o.p; }
    void *operator*() const { return *p; }
};
struct Vec_57268 {
    void **data;
    s32 size;
    Iter_57268 begin() { return Iter_57268(data); }
    Iter_57268 end() { return Iter_57268(data + size); }
};

struct SceneVec_3F07C;
struct T_0003F458;
struct S_0003F944;
struct RInsVec_3F998;
struct RInsIt_3F998;
extern T_0003F458 D_000E1764;
extern "C" {
extern SceneVec_3F07C D_000E1774;
void func_0003F944(S_0003F944 *);
void func_0003F998(RInsVec_3F998 *, const RInsIt_3F998 &, RInsIt_3F998, RInsIt_3F998);
void func_00053194(void *);
}

extern "C" void func_00057268(s32) {
    ((void (*)(Vec_57268 *))func_0003F944)((Vec_57268 *)&D_000E1774);
    ((void (*)(Vec_57268 *, Iter_57268, Iter_57268, Iter_57268))func_0003F998)(
        (Vec_57268 *)&D_000E1774,
        ((Vec_57268 *)&D_000E1774)->begin(),
        ((Vec_57268 *)&D_000E1764)->begin(),
        ((Vec_57268 *)&D_000E1764)->end());
    for (Iter_57268 it = ((Vec_57268 *)&D_000E1774)->begin(); !(it == ((Vec_57268 *)&D_000E1774)->end()); it++) {
        func_00053194(*it);
    }
    for (Iter_57268 it = ((Vec_57268 *)&D_000E1774)->begin(); !(it == ((Vec_57268 *)&D_000E1774)->end()); it++) {
        func_000F865C(2);
        func_000F7A30();
        func_00066E74((Unk_vt_func_00066E74_arg0 **)(*it));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EFF4);
#endif

#if FW_VERSION == 100
extern "C" {
void _ZN3paf13PhApplication13StartDispListEv(void);
void _ZN3paf13PhApplication14FinishDispListEv(void);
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

struct Scene_3F07C {
    u8 pad0[0x330];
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
    inline Scene_3F07C *operator*() const { return *p; }
};

static inline SceneIter_3F07C operator-(const SceneIter_3F07C &a, s32 n) { return SceneIter_3F07C(a.p - n); }
static inline bool operator!=(const SceneIter_3F07C &a, const SceneIter_3F07C &b) { return a.p != b.p; }
static inline bool operator==(const SceneIter_3F07C &a, const SceneIter_3F07C &b) { return a.p == b.p; }

struct SceneVec_3F07C {
    Scene_3F07C **data;
    s32 size;
    inline SceneIter_3F07C begin() { return SceneIter_3F07C(data); }
    inline SceneIter_3F07C end() { return SceneIter_3F07C(data + size); }
};
extern "C" SceneVec_3F07C D_000E1774;

extern "C" void func_0003F07C(s32) {
    if (D_0010F2E8 == 0) {
        return;
    }
    if (D_0010ED2C & 0x1000) {
        return;
    }
    if (D_0010ED2C & 0x10) {
        ((void (*)(void))sceGuInit)();
        func_000F7738(D_0010F2F8, 6, 6, 12, 4);
        if ((D_0010ED2C & 2) != 0) {
            _ZN3paf13PhApplication13StartDispListEv();
            sceGuDrawBuffer(3, 0, 0);
            _ZN3paf13PhApplication14FinishDispListEv();
        }
        D_0010ED2C &= ~0x10;
    }
    _ZN3paf13PhApplication13StartDispListEv();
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
    _ZN3paf13PhApplication14FinishDispListEv();
    if (D_000E17B4 != 0) {
        ((Hook_3F07C *)D_000E17B4)->v14();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F07C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056B48);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058744_v150);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F38C);
#endif

#if FW_VERSION == 100
struct O3F408 { void **vt; };
extern "C" void func_0003F408(void);

extern "C" void func_0003F408(void) {
    O3F408 *o;
    sceDisplayWaitVblankStart();
    o = (O3F408 *) D_000E17B4;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F408);
#endif

#if FW_VERSION == 100
struct T_0003F458 { int *a; int n; };
extern T_0003F458 D_000E1764;
extern "C" int func_0003F458(int i);

extern "C" int func_0003F458(int i) {
    if (i < D_000E1764.n) return *(int *)((char *)D_000E1764.a + (i << 2));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F458);
#endif

s32 func_0003F488(void) {
    return D_000E1768;
}

#if FW_VERSION == 100
template<class T> struct Iter3F494 {
    T *p;
    Iter3F494() {}
    Iter3F494(T *x) : p(x) {}
    Iter3F494(const Iter3F494 &o) : p(o.p) {}
    ~Iter3F494() {}
    Iter3F494 &operator+=(s32 n) { p += n; return *this; }
    Iter3F494 operator+(s32 n) const { Iter3F494 t(*this); return t += n; }
};
struct V_FB5C;
struct It_FB5C;
extern "C" It_FB5C func_0003FB5C(V_FB5C *, const It_FB5C &, const It_FB5C &);
struct Vec3F494 {
    int *data;
    s32 size;
    Iter3F494<int> begin() { return Iter3F494<int>(data); }
    Iter3F494<int> erase(Iter3F494<int> pos) {
        return ((Iter3F494<int> (*)(Vec3F494 *, Iter3F494<int>, Iter3F494<int>))func_0003FB5C)(this, pos, pos + 1);
    }
};
extern "C" s32 func_0003F494(s32 a0);
extern "C" s32 func_0003F494(s32 a0) {
    Vec3F494 *v = (Vec3F494 *)&D_000E1764;
    if (a0 >= v->size) return 0;
    Iter3F494<int> it = v->begin() + a0;
    v->erase(it);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F494);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F504);

#if FW_VERSION == 100
extern "C" void func_0003F58C(int a);

extern "C" void func_0003F58C(int a) {
    func_0003FC48(&D_000E1764, &a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F58C);
#endif

#if FW_VERSION == 100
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
};

extern "C" VecIter_3FCBC func_0003FCBC(Vec_3FCBC *self, VecIter_3FCBC pos, void *const &val);

extern "C" s32 func_0003F5B4(s32 val, s32 idx) {
    void *ret[4];
    void *pos[4];
    void *beg[4];
    void *cpy[4];
    s32 v = val;
    if (idx < 0 || idx > D_000E1764.n + 1) return 0;
    int *p = D_000E1764.a + idx;
    cpy[0] = p;
    pos[0] = p;
    beg[0] = D_000E1764.a;
    ((void (*)(void *, T_0003F458 *, void *, s32 *)) func_0003FCBC)(ret, &D_000E1764, pos, &v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F5B4);
#endif

s32 func_0003F624(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E1788;
    D_000E1788 = arg0;
    return temp_v0;
}

#if FW_VERSION == 100
extern "C" s32 func_0003F634(s32 a, u8 f) {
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
extern "C" void func_00048AB8(void *, s32);

extern "C" void func_0003F784(int init, int prio) {
    if (prio == 0xFFFF && init == 1) {
        Alloc_3F784 a;
        ((void (*)(void *, const Alloc_3F784 *))func_0003FEF8)(&D_000E1764, &a);
        ((void (*)(void *, const Alloc_3F784 *))func_0003FEF8)(&D_000E1774, &a);
        func_00048AB8(&D_000E1790, 0x10);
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
struct V_FB5C { void **d; int n; int cap; };
struct It_FB5C { void **p; It_FB5C(void **q) : p(q) {} It_FB5C(const It_FB5C &o) : p(o.p) {}
    int operator-(const It_FB5C &o) const { return p - o.p; }
    It_FB5C operator+(int n) const { return It_FB5C(p + n); } };
extern "C" void gr_FB5C(V_FB5C *, int) __asm__("func_0003FDCC");
extern "C" It_FB5C func_0003FB5C(V_FB5C *a, const It_FB5C &first, const It_FB5C &last);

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
        gr_FB5C(a, a->cap - 10);
    }
    return It_FB5C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FB5C);
#endif

#if FW_VERSION == 100
struct E_FC48 { void *a; };
struct V_FC48 { E_FC48 *d; int n; int cap; };
extern "C" void gr_FC48(V_FC48 *, int) __asm__("func_0003FDCC");
extern "C" void fp_FC48(V_FC48 *v, E_FC48 *x) __asm__("func_0003FC48");

extern "C" void fp_FC48(V_FC48 *v, E_FC48 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_FC48(v, v->cap + 10);
    E_FC48 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FC48);
#endif

#if FW_VERSION == 100
struct V_0003FDCC;
extern "C" void func_0003FDCC(V_0003FDCC *a, int n);

extern "C" VecIter_3FCBC func_0003FCBC(Vec_3FCBC *self, VecIter_3FCBC pos, void *const &val) {
    s32 idx;
    if (self->size == 0) {
        idx = 0;
    } else {
        VecIter_3FCBC b = self->begin();
        VecIter_3FCBC tmp;
        idx = pos - b;
    }
    if (self->cap < self->size + 1) {
        func_0003FDCC((V_0003FDCC *) self, self->cap + 10);
    }
    if (self->size > 0) {
        void **p = self->data + self->size;
        if (p != 0) *p = self->data[self->size - 1];
        for (s32 i = self->size - 1; i > idx; i--) self->data[i] = self->data[i - 1];
        self->data[idx] = val;
    } else {
        void **p = self->data;
        if (p != 0) *p = val;
    }
    self->size++;
    return VecIter_3FCBC(self->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FCBC);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
struct PafObj {
    void (**vt)(PafObj *);
    char pad[28];
};

struct PafObjVec {
    PafObj *data;
    s32 cnt;
};

s32 func_0003FE8C(s32 arg0) {
    PafObjVec *v = (PafObjVec *)arg0;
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

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF48);
#endif

#if FW_VERSION == 100
Class_000D75C0::~Class_000D75C0() {
    func_0003FE8C((s32) ((u8 *) (u8 *) this + 4));
}
#else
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

#if FW_VERSION == 100
extern char D_000D75E8[];
extern "C" void g_0003FFF0(int *, int) __asm__("func_00042BAC");
extern "C" void func_0003FFF0(int *r) { int t[2]; g_0003FFF0(r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; ((void(*)(int *,void *))func_000408D0)(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FFF0);
#endif

#if FW_VERSION == 100
extern char D_000D75E8[];
extern "C" void g_0004003C(int *, int) __asm__("func_00042BAC");
extern "C" void func_0004003C(int *r);
extern "C" void func_0004003C(int *r) { int t[2]; g_0004003C(r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; ((void(*)(int *,void *))func_000408D0)(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004003C);
#endif

#if FW_VERSION == 100
extern "C" void j1_40088(void *) __asm__("func_000408E0");
extern "C" void j2_40088(void *) __asm__("func_00042D04");
extern "C" void func_00040088(char *t);

extern "C" void func_00040088(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_40088(t + 0x1B4);
    j2_40088(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040088);
#endif

#if FW_VERSION == 100
extern "C" void j1_400E8(void *) __asm__("func_000408E0");
extern "C" void j2_400E8(void *) __asm__("func_00042D04");
extern "C" void func_000400E8(char *t);

extern "C" void func_000400E8(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_400E8(t + 0x1B4);
    j2_400E8(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000400E8);
#endif

#if FW_VERSION == 100
extern "C" void j1_40148(void *) __asm__("func_000408E0");
extern "C" void j2_40148(void *) __asm__("func_00042D04");
extern "C" void func_00040148(char *t);

extern "C" void func_00040148(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_40148(t + 0x1B4);
    j2_40148(t);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040148);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C8);
#endif

#if FW_VERSION == 100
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
};
struct Kf4_4028C { float v[4]; };
extern "C" const Kf4_4028C D_00104480;
extern "C" s32 func_0004028C(s32 a0) {
    O_4028C *self = (O_4028C *) a0;
    if (self->f1C8 != 0) {
        ((void (*)(void *, float)) func_00051894)(self->f1C8, D_00104480.v[0]);
        if (self->f1C8->IsDone()) {
            self->f1C4 = 0;
            delete self->f1C8;
            self->f1C8 = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004028C);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
extern "C" void _ZN3paf7PhEventC1Ejjjiiii(void *, u32, u32, u32, s32, s32, s32, s32);
struct FocusObj_403DC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 v5(void *);
};
struct PhEvent_403DC {
    void *vt;
    u32 id;
    u8 pad[0x18];
    PhEvent_403DC(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g) {
        _ZN3paf7PhEventC1Ejjjiiii(this, a, b, c, d, e, f, g);
    }
    ~PhEvent_403DC() { vt = &D_000D1940; }
};
struct It_403DC {
    void **p;
    It_403DC() {}
    It_403DC(void **p_) : p(p_) {}
    It_403DC(const It_403DC &o) : p(o.p) {}
    ~It_403DC() {}
    It_403DC operator++(int) { It_403DC t(*this); p++; return t; }
    bool operator!=(const It_403DC &o) const { return p != o.p; }
    bool operator==(const It_403DC &o) const { return p == o.p; }
    void *operator*() const { return *p; }
};
struct Vec_403DC {
    void **data;
    s32 size;
    s32 cap;
    It_403DC begin() { return It_403DC(data); }
    It_403DC end() { return It_403DC(data + size); }
};
struct Disp_403DC {
    u8 pad[0x1B0];
    FocusObj_403DC *focus;
    Vec_403DC list;
};
extern "C" s32 func_000403DC(void *self_, void *w_) {
    Disp_403DC *self = (Disp_403DC *)self_;
    FocusObj_403DC *w = (FocusObj_403DC *)w_;
    if (w == 0) {
        return 0;
    }
    if (self->focus == w) {
        return 1;
    }
    It_403DC it = self->list.begin();
    for (; it != self->list.end(); it++) {
        if (*it == w) {
            break;
        }
    }
    if (it == self->list.end()) {
        return 0;
    }
    PhEvent_403DC ev(0x102, 0x100000, 0, 0, 0, 0, 0);
    if (self->focus != 0) {
        self->focus->v5(&ev);
    }
    ev.id = 0x110101;
    self->focus = w;
    w->v5(&ev);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000403DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040514);

#if FW_VERSION == 100
extern "C" s32 func_00058918(s32 *self, s32 idx) {
    if (idx < self[0x1B8 / 4]) {
        s32 off = idx << 2;
        s32 base = self[0x1B4 / 4];
        return *(s32 *) (base + off);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058918);
#endif

s32 func_00040774(struct Unk_func_00040774_0 *arg0) {
    return arg0->unk1B8;
}

#if FW_VERSION == 100
struct V_0920;
struct It_0920;
extern "C" It_0920 func_00040920(V_0920 *, const It_0920 &, const It_0920 &);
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

#if FW_VERSION == 100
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
};
extern "C" s32 func_00040808(Obj_40808 *self, void *arg1) {
    for (VecIter_40808 it = self->vec.begin(); it != self->vec.end(); it++) {
        if (*it == arg1) {
            if (*it == self->cur) {
                self->cur = 0;
            }
            self->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040808);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
struct S_000408E0 { void *p; s32 n; };

extern "C" void func_000408E0(S_000408E0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000408E0);
#endif

#if FW_VERSION == 100
struct V_0920 { void **d; int n; int cap; };
struct It_0920 { void **p; It_0920(void **q) : p(q) {} It_0920(const It_0920 &o) : p(o.p) {}
    int operator-(const It_0920 &o) const { return p - o.p; }
    It_0920 operator+(int n) const { return It_0920(p + n); } };
extern "C" It_0920 func_00040920(V_0920 *a, const It_0920 &first, const It_0920 &last);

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
        func_00040A80(a, a->cap - 10);
    }
    return It_0920(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040920);
#endif

#if FW_VERSION == 100
struct E_0A0C { void *a; };
struct V_0A0C { E_0A0C *d; int n; int cap; };
extern "C" void fp_0A0C(V_0A0C *v, E_0A0C *x) __asm__("func_00040A0C");

extern "C" void fp_0A0C(V_0A0C *v, E_0A0C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_00040A80(v, v->cap + 10);
    E_0A0C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040A0C);
#endif

#if FW_VERSION == 100
struct V_00040A80 { void **d; int n; int cap; };
extern "C" void gr_00040A80(V_00040A80 *, int) __asm__("func_00040A80");

extern "C" void gr_00040A80(V_00040A80 *a, int n) {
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
    this->unk1C = arg2;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040BE4);
#else
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040CD0);
#else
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

#if FW_VERSION == 100
extern "C" void func_00040D60(int a, void *b);
extern "C" void func_00040D60(int a, void *b) { ((void(*)(void *,int,void *))Heap_Free)(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D60);
#endif

#if FW_VERSION == 100
extern "C" void func_00040D88(void *b);
extern "C" void func_00040D88(void *b) { ((void(*)(void *,int,void *))Heap_Free)(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D88);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75E8);
#endif

#if FW_VERSION == 100
extern "C" void *fopen_(const char *, const char *) __asm__("sce_paf_private_fopen");
extern const char D_001044D8[];

extern "C" s32 func_00040DB0(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) fopen_(path, D_001044D8);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DB0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E24);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E84);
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
    temp_v0_3 = func_0009EA14((s32) &D_000FC534, &sp0);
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E0E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E13C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E18C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000591E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059214);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005924C);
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000411FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041250);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000412A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004132C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000413B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000414B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041604);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E6FC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041728);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004175C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004177C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059784);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004190C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000599A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EBC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059A5C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041B10);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041C8C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041D80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DD0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E00);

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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042054);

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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059DF0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042178);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000421EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040414);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059EEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059F30);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000406C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A080);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A1EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A25C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A440);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0005A5B4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0005A5F4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A24);

void func_00042A7C(void) {
    func_00042A98();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A694);

void *func_0005A71C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042BAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042C58);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042DDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_201_P4))();
}
#endif

#if FW_VERSION == 282
void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x30)(this, e);
        return 1;
    case 0x82:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x2C)(this, e);
        return 1;
    case 0x83:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x28)(this, e);
        return 1;
    }
    return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043008);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004316C);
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
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x1000B, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x2000E, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}

int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    void *self = (void *) this;
    void *arg1 = (void *) cxxp1;
    u32 temp_a0;

    _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32) self, 0x20000, (s32) arg1);
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043550);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043A40);

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043CC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043DB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_DDA68BE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler9IsTimerCBEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CF6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000440BC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7678);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D034);

s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        arg0->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

s32 paf::PhHandler::StartTimerAll() {
    void *arg0 = (void *) this;
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D198);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D268);

void func_0005D2EC(void) {
    func_0005D268(1, 0xFFFF);
}

void func_0005D30C(void) {
    func_0005D268(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D32C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044194);

s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        arg0->unk10 = (s32) (temp_v0 | 0x10000);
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044520);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044560);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004459C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044604);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044698);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000447A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044880);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000448F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8F8);

void ***func_0005D9A4(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    temp_a1 = M2C_FIELD(temp_v1, void **, 0);
    *temp_s0 = temp_a1;
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA0C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA48);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000449D0);

void ***func_00044A7C(void ***arg0, struct Unk_func_00044A7C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00044A7C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044B78);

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

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7764);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7768);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D776C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044E40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045088);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045110);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045198);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000451D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004520C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_201_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#endif

#if FW_VERSION == 282
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    struct Unk_vt_func_000452E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045334);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004540C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D0C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000428FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D0E4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045AD0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045D94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E0C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046060);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000463E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004648C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046540);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046578);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F444);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F464);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004662C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004664C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046694);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046888);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000469D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046AC8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046BF0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046D58);

void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C((void *) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6741C662);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E584);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004722C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_09AC6844);

void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047290);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047588);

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED00);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_F1546D14);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6C3BBB68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FA05BF7B);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047F00);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047FD0);

void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048020);

void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00048060_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000480C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004813C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000481B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004824C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000482CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004838C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004844C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048488);

void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004851C);

void func_0004874C(float arg0) {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048754);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048804);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FAC4);

void func_000488EC(float arg0) {
    func_000515A4(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048908);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000489A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000616A4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A24);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048AB8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FD88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048C48);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048E2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048F80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049178);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004922C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000493D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049444);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060518);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060560);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000494B8);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000624CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049554);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000496C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049834);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049898);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000498FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049968);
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A54C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A5A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A65C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A6D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000474A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A76C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004AC28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B354);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B43C);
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B508);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B570);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B5D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B644);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B6BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B744);

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, arg0->unk15C, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BB04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062BC4);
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AB4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BE40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BFE4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C098);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C4D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C594);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C5FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000634EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065238);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065274);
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C958);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065614);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CC50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CD70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CDAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE60);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063DD0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063D0C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CF60);
#endif

#if FW_VERSION >= 150
void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0004D058_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D0C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D140);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D1D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D22C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00064074(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00064084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064094);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064100);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006416C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A240);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066028);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D2AC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D364);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D3D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D4D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066348);

void func_0004D5E8(void *arg0) {
    func_0004D604(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000648F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066800);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066D20);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D8F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DA80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DFFC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E188);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E1D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065154);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067054);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E228);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E344);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E470);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E50C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B554);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000672F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E5E0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E830);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000677C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006780C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E9AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB48);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EC48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000679B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065F6C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068030);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004ECF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F158);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F414);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F574);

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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006824C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F630);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F6EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066598);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068500);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F7FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F8EC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FAC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FD48);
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FFCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068D38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068DB4);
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

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067078);

void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        M2C_FIELD(D_0010FA70, s32 *, 8) = 0;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000502B0);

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
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000504B4_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050510);
#endif

#if FW_VERSION >= 150
void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000672A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505EC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000506E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00067380(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067390);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000691E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006751C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006762C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050764);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050844);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000695A0_h);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000509A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006970C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A84);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050B3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050C88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050D54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050DE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050EC8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050FE0);

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0005106C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000510D4);
#endif

#if FW_VERSION == 282
void func_000510D4(struct Unk_func_000510D4_0 *arg0) {
    arg0->unk0 = &D_000D7E70;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0*) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_00051184((s32) ((u8 *)arg0 + 0x14));
    func_00051184((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051128);
#endif

#if FW_VERSION == 282
void func_00051128(struct Unk_func_00051128_0 *arg0) {
    arg0->unk0 = &D_000D7E70;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0*) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_00051184((s32) ((u8 *)arg0 + 0x14));
    func_00051184((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 150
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068010);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000511DC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000512A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E3A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000681A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000513B8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051570);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051794);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517D8);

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
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051894);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051A70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AA8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B20);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B94);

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

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F25D0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0810);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2590);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F80);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetD2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000524CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13DestroyWidgetEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00069474(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13SetAppearanceEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
int paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069C78);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00052F88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11UpdateStateEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhWidget::DrawThis() {
    if (*((u8 *) this + 0x1FE) != 0) {
        s32 p = *(s32 *) ((u8 *) this + 0x1E8);

        if (p != 0) {
            M2C_FIELD(*(void **) p, void (**)(s32), 0x8C)(p);
            *(s32 *) ((u8 *) this + 0x204) &= ~4;
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8DrawThisEv);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053194);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006BE50);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053224);
#endif

#if FW_VERSION >= 150
void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BD9C(this);
#else
    ((paf::PhHandler *) this)->PauseTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->PauseAnim(true);
        }
    }
}

void paf::PhWidget::StartAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BDC8(this);
#else
    ((paf::PhHandler *) this)->StartTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000534E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006A348);
#endif

#if FW_VERSION >= 150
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
    struct Unk_scePaf_58BFC2AC_0 *arg0 = (struct Unk_scePaf_58BFC2AC_0 *) this;
    struct Unk_scePaf_58BFC2AC_1 *arg1 = (struct Unk_scePaf_58BFC2AC_1 *) &cxxp1;
    arg0->unk230 = (s32) arg1->unk0;
    arg0->unk234 = (s32) arg1->unk4;
    arg0->unk238 = (s32) arg1->unk8;
    arg0->unk23C = (s32) arg1->unkC;
    func_00054270((s32) arg0, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    s32 p;

    *(vec4 *) ((u8 *) this + 0x320) = size;
    p = *(s32 *) ((u8 *) this + 0x1E8);
    if (p != 0) {
        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x6C)(p, size);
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
    struct Unk_func_0005D398_0 *arg0 = (struct Unk_func_0005D398_0 *) this;
    struct Unk_func_0005D398_1 *arg1 = (struct Unk_func_0005D398_1 *) cxxp1;
    u8 temp_a2;

    func_00043008();
    temp_a2 = arg1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (arg0->unk1D4 == 0) {

        } else {
            func_00054964(arg0, 0, temp_a2);
        }
    }
    return 1;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget18HandleFocusInEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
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
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, bool), 0x2C)(p, id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32), 0x30)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, float cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x34)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, vec4 const& cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x38)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, int, bool), 0x3C)(p, id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, int cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 a3 = (s32) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32), 0x40)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, float cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float a3 = (float) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float), 0x44)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, vec4 const& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x48)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, bool& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    bool * a2 = (bool *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, bool *), 0x4C)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 * a2 = (s32 *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32 *), 0x50)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, float& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    float * a2 = (float *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, float *), 0x54)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, vec4& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    void * a2 = (void *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, void *), 0x58)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, bool& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    bool * a3 = (bool *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, bool *), 0x5C)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, int& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 * a3 = (s32 *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32 *), 0x60)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, float& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float * a3 = (float *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float *), 0x64)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, vec4& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x68)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, paf::SurfaceRCPtr<paf::Surface> const &, int), 0x70)(p, tex, id);
        func_00052F88(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    Class_000D8898 *arg0 = (Class_000D8898 *) this;
    s32 var_v0;
    struct Unk_vt_scePaf_4EA868E6_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk74(temp_v1);
    }
    return var_v0;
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
    struct Unk_scePaf_86B41BA3_0 *arg0 = (struct Unk_scePaf_86B41BA3_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1D0;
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
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButtonC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006CDC0);
#endif

#if FW_VERSION >= 150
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
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000564BC);

s32 func_000564E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006D5D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhCamera16SetVirtualScreenEfff);

void func_00056D1C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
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

s32 func_00057978(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105228);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F29EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A00);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_0010522C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A08);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105230);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A10);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00070328(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00071FA8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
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

void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xBC)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007009C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000700F4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A48);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0D70);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000701D8);

void func_00070260(s32 arg0) {
    func_0007028C(arg0);
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007028C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072318);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000706DC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000707B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070818);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070820);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070828);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000568CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000723BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072430);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072494);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007249C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000724A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000724E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000705E0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

s32 func_00070C30(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000579BC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070D2C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057B5C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057C30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057D80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007101C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057738);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0007136C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00072EFC((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057DDC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005816C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000581C0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058228);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058280);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000582CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058318);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005854C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058D14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058FCC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList6CreateEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000721B4);

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList10SetItemNumEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007236C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059350);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072D04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072EFC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059E1C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059FCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A200);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A2DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A55C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A5EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059B44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059C44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007334C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A650);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A750);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073454);

void func_00073494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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
        func_0005AE7C((s32) arg0, temp_v0 - 0xA);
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
        func_0005AD94((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AD94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AE7C);

s32 func_0005AF6C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073CE8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D852C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B294);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074654);

void func_00074754(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BB18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BBEC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BC9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BCDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0005BCDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8548);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D856C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000747C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BDA4);
#endif

#if FW_VERSION >= 150
s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BF80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C1A8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C234);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C260);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074BF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074CF0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C28C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C2E4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C33C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C368);

void func_0005C394(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0005C3EC(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C3EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0005C460(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C460);
#endif

#if FW_VERSION >= 150
void func_0005C4D4(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C55C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2D1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2DF8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0F5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1038);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2CDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2DB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075D84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075E44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CA88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076094);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105610);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6A58);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4E70);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2F08);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1148);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2EC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);

void func_0007610C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076548);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007611C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076214);

void func_0007838C(s32 arg0, s32 arg1, s32 arg2) {
    func_00068EE0(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 150
s32 func_0005C5F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000763DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000764A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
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
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(arg0->unk1E8->unk20);
}

void func_0005C834(struct Unk_func_0005C834_0 *arg0) {
    func_0004BE40(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C854);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_0005C894(struct Unk_func_0005C894_0 *arg0) {
    func_0004C754(arg0->unk1E8->unk20);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk1E8->unk20->unk194 = arg1;
}

void func_0005C8C4(struct Unk_func_0005C8C4_0 *arg0, s32 arg1, s32 arg2) {
    func_0004A76C(arg0->unk1E8->unk20, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 150
s32 func_0005C8E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007656C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078828);

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), s32 *, (0x144 + LAYOUT_150_P4));
}

void func_000767EC(void *arg0) {
    func_0004A6D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C));
}

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D2D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007682C);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_00078940(void *arg0, s32 arg1) {
    func_00065238(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C), arg1);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    M2C_FIELD(M2C_FIELD(arg0->unk1E8, void **, 0x1C), s32 *, 0x194) = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D368);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0007686C(void *arg0, s32 arg1) {
    func_0008B798(M2C_FIELD(arg0, s32 *, 0x1E8), arg1);
}

s32 func_00076888(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8660);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001057D8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3094);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30CC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30E8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3104);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8754);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8794);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87B4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87D4);
#endif

#if FW_VERSION >= 150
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

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077374);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000774F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D3E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000776C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8DrawThisEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D5BC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D81C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079AB0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8B4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D980);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00077A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, (0x360 + LAYOUT_150_P4));
    }
    return var_a5;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077A00);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D9E4);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E4EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E7C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EA94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F03C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077A78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077D2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077FE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078290);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078544);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12SetShowStateEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12GetShowStateEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AF38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F20C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F2A4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F498);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList10SetItemNumEi);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060190);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_86926BB9);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B4D0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F800);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList18PushBackLabelImageEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList19PushBackLabelShadowEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PopBackLabelEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000600A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList6RedrawEv);
#endif

#if FW_VERSION == 282
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            arg0->unk0->unkD0(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B794);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B9EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BAB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060EB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BC60);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060508);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000607D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061240);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BE88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007C004);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006089C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000609D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060BA0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060D24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079EC8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060FD4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000610A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061AD4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8_v152);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8_v151);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079FE0);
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006129C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000612F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007C764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0007C7D8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00040A80((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0007C7D8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00076214((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
        func_00040A80((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000613AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006149C);
#endif

#if FW_VERSION >= 150
s32 func_0006152C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

void func_0006158C(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_00074BEC(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_000D8990;
    arg0->unk14 = 0x100;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A33C);

Class_000D8990::~Class_000D8990() {
}

void paf::PhMicon::SetMovie(paf::MiconRCPtr<paf::MovieResource> const &) {
    func_00074E7C(((struct Unk_scePaf_95708BC0_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMovie(paf::MiconRCPtr<paf::MovieResource> &) const {
    func_00074E84(((struct Unk_scePaf_DEF9EBE7_0 *) this)->unk1E8);
}

void paf::PhMicon::SetMusic(paf::MiconRCPtr<paf::MusicResource> const &) {
    func_00074E8C(((struct Unk_scePaf_C85155C9_0 *) this)->unk1E8);
}

void paf::PhMicon::GetMusic(paf::MiconRCPtr<paf::MusicResource> &) const {
    func_00074E94(((struct Unk_scePaf_F23F3226_0 *) this)->unk1E8);
}

void paf::PhMicon::SetBGColor(vec4 const &c) {
    func_00074E9C(*(void **) ((u8 *) this + 0x1E8), c);
}

void paf::PhMicon::GetBGColor() const {
    struct Unk_scePaf_86A5AE7D_0 *arg0 = (struct Unk_scePaf_86A5AE7D_0 *) this;
    func_00074EA4(arg0->unk1E8);
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    struct Unk_scePaf_5A8D4BDB_0 *arg0 = (struct Unk_scePaf_5A8D4BDB_0 *) this;
    func_00074ED8(arg0->unk1E8);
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
    struct Unk_scePaf_05073826_0 *arg0 = (struct Unk_scePaf_05073826_0 *) this;
    func_00074EF8(arg0->unk1E8);
}

void paf::PhMicon::SetRepeat(int n) {
    func_00074F00(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetRepeat() const {
    struct Unk_scePaf_224C33F0_0 *arg0 = (struct Unk_scePaf_224C33F0_0 *) this;
    func_00074F08(arg0->unk1E8);
}

void paf::PhMicon::SetVolume(float v) {
    func_00074F10(*(void **) ((u8 *) this + 0x1E8), v);
}

void paf::PhMicon::GetVolume() const {
    struct Unk_scePaf_FA78AF39_0 *arg0 = (struct Unk_scePaf_FA78AF39_0 *) this;
    func_00074F18(arg0->unk1E8);
}

void paf::PhMicon::SetLoop(float a, float b) {
    func_00074F24(*(void **) ((u8 *) this + 0x1E8), a, b);
}

void paf::PhMicon::GetLoop() const {
    struct Unk_scePaf_DE75C2BA_0 *arg0 = (struct Unk_scePaf_DE75C2BA_0 *) this;
    func_00074F2C(arg0->unk1E8);
}

void paf::PhMicon::Enable(int id, bool on) {
    func_00074F34(*(void **) ((u8 *) this + 0x1E8), id, on);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    struct Unk_scePaf_8A51BA1E_0 *arg0 = (struct Unk_scePaf_8A51BA1E_0 *) this;
    func_00074F3C(arg0->unk1E8);
}

void paf::PhMicon::GetWidth() const {
    struct Unk_scePaf_0FFA3ECE_0 *arg0 = (struct Unk_scePaf_0FFA3ECE_0 *) this;
    func_00074F44(arg0->unk1E8);
}

void paf::PhMicon::GetHeight() const {
    struct Unk_scePaf_89582FD0_0 *arg0 = (struct Unk_scePaf_89582FD0_0 *) this;
    func_00074F4C(arg0->unk1E8);
}

void paf::PhMicon::GetTime() const {
    struct Unk_scePaf_84913A3A_0 *arg0 = (struct Unk_scePaf_84913A3A_0 *) this;
    func_00074F54(arg0->unk1E8);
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

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00061AC0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_00076888(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 func_00061AC0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_0005C8E8(arg0, arg1);
    }
    return var_v0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
s32 func_00061AEC(void) {
    return D_000E1240;
}
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8990);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F38);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A68);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3360);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A80);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061B04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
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

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061F7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AD30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062134);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D664);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0007D970(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x32) {
        var_v0 = func_00079AB0(arg0, arg1, temp_a4);
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C8) = (s8) temp_a4;
        func_0007EA14(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000627A0(s32 arg0, s32 arg1, s32 arg2) {
    struct Unk_scePaf_86B41BA3_0 *temp_v0;

    func_00079AB0(arg0, arg1, arg2);
    switch (arg1) {                                 /* irregular */
    case 48:
        temp_v0 = M2C_FIELD(arg0, struct Unk_scePaf_86B41BA3_0 **, 0x700);
        M2C_FIELD(temp_v0, s8 *, 0x1FE) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x1FF) = 0;
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::UpdateCameras();
        break;
    case 14:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_00063994(arg0);
        break;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062840);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000628D8);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062914);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077D2C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x6C)(temp_v0, arg2, arg3);
    }
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077FE0((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32), 0x70)(temp_v0, arg2);
    }
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00078290((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x74)(temp_v0, arg2, arg3);
    }
}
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

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E298);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8ShowItemEii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E6D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063D34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E764);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E844);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000632C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000636C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063750);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063850);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063994);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EA14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EC3C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065D4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105D50);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006443C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007CAD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064B74);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064BBC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064CF0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064E20);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064F08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000651A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D0C8);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065908);
#endif
