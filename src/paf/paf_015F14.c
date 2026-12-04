/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void h14DE0(char *, char *) __asm__("func_00014DE0");
extern "C" void hPSJA(char *, char *) __asm__("_ZN9PSJSValueaSERKS_");
void func_00015F14(char *p, char *q) __asm__("func_00015F14");
void func_00015F14(char *p, char *q) {
    h14DE0(p, q);
    *(void **)p = (void *)&D_0016F610;
    *(s32 *)(p + 0x28) = 0;
    hPSJA(p + 0x14, q + 0x100);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F14);
#endif
#else
void func_00015F14(struct Unk_func_00015F14_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    _ZN9PSJSValueaSERKS_((u8 *)arg0 + 0x14, arg1 + 0x108);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void h14DE0(char *, char *) __asm__("func_00014DE0");
extern "C" void hPSJA(char *, char *) __asm__("_ZN9PSJSValueaSERKS_");
void func_00015F64(char *p, char *q) __asm__("func_00015F64");
void func_00015F64(char *p, char *q) {
    h14DE0(p, q);
    *(void **)p = (void *)&D_0016F610;
    *(s32 *)(p + 0x28) = 0;
    hPSJA(p + 0x14, q + 0x100);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F64);
#endif
#else
void func_00015F64(struct Unk_func_00015F64_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    _ZN9PSJSValueaSERKS_((u8 *)arg0 + 0x14, arg1 + 0x108);
}
#endif

s32 func_00015FB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F410;
}

s32 func_00015FC8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F410) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015FFC(void) {
    return &D_0016F410;
}

INCLUDE_ASM("nonmatchings/paf_015F14", func_00016008);

INCLUDE_ASM("nonmatchings/paf_015F14", func_000161B0);

INCLUDE_ASM("nonmatchings/paf_015F14", func_00016360);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_015F14", func_000164D4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015CAC);
#endif

INCLUDE_ASM("nonmatchings/paf_015F14", func_000165A4);

s32 func_000166F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F41C;
}

s32 func_00016704(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F41C) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00016738(void) {
    return &D_0016F41C;
}
