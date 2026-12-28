/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#define PAF_OWN_func_0002AA78
#include "paf_decls.h"

void func_0002CFF4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_0002CF30(arg0, arg1);
    if (temp_v0 != 0) {
        func_0002D1D8(arg0, temp_v0);
    }
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_00030400);
#endif

#if FW_VERSION < 200
struct It_0002AA78 { void *n; It_0002AA78(void *p) : n(p) {} It_0002AA78(const It_0002AA78 &o) : n(o.n) {} };
struct Pr_0002AA78 { It_0002AA78 first; bool second; Pr_0002AA78(const It_0002AA78 &a, const bool &b) : first(a), second(b) {} Pr_0002AA78(const Pr_0002AA78 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0002AB6C(void *, void *, bool *);
extern "C" Pr_0002AA78 func_0002AA78(void *t, void *k);

extern "C" Pr_0002AA78 func_0002AA78(void *t, void *k) {
    bool b;
    It_0002AA78 it(func_0002AB6C(t, k, &b));
    return Pr_0002AA78(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002AA78);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D02C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D1D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002AB6C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PSJSNativeObj {
    u8 pad0[0x1C];
    s32 (*fn)(const PSJSContext &, s32, s32, s32, s32, PSJSValue &);
    s32 Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);
};

Class_00170380::Class_00170380(PSJSContext const &c, s32 v, u8 f) : PSJSObject(c), unk1C(v), unk20(f) {
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D40C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001702B4);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001702B8);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D478);

s32 func_0002D524(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001702B8;
}

s32 func_0002D538(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001702B8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002D56C(void) {
    return &D_001702B8;
}

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D578);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D5E0);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D620);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D660);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002D810);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DB58);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DBA8);

INCLUDE_ASM("nonmatchings/paf_02CFF4", _ZN10PSJSObjectC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_02CFF4", func_0002DC70);

s32 func_0002DCE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001703B0;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_001703B0;
}

M2C_UNK *func_0002DD08(void) {
    return &D_001703B0;
}

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_0017032C);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170338);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00165BF4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170344);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_00170380);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001703B0);

INCLUDE_RODATA("nonmatchings/paf_02CFF4", D_001703C0);
#endif
