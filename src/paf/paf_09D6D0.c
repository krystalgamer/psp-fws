/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 250
const char * func_0009D6D0(void) {
    return (s8 *) " libpng version 1.2.6 - August 15, 2004 (header)\n";
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D6D0);
#endif

#if FW_VERSION == 282
const char *func_0009D6D0(void) {
    return " libpng version 1.2.10 - April 23, 2006 (header)\n";
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D6DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0009D75C(s32 arg0) {
    func_0006428C(arg0 + 0x434);
}
#endif

#if FW_VERSION == 282
void func_0009D75C(s32 arg0) {
    inflateReset(arg0 + 0x434);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0009D778(void) {
    return 0x27DE;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D778);
#endif

#if FW_VERSION == 282
s32 func_0009D778(void) {
    return 0x27E2;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D780);

s32 func_0009D798(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/paf_09D6D0", png_error);

INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D8A4);

INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D940);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D780_v280);

INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D7DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_000544E4);

INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0005451C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009DA4C);

INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009DAA8);
#endif

#if FW_VERSION >= 150
void func_0009DB04(void *arg0) {
    sce_paf_private_longjmp(arg0, 1);
}

void func_0009DB20(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009DB28);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_09D6D0", func_0009D878);
#endif

#if FW_VERSION == 282
void func_0009DB28(struct Unk_func_0009DB28_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != NULL) {
        arg0->unk408 = arg1;
        arg0->unk400 = arg2;
        arg0->unk404 = arg3;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
s32 func_00054588(void *arg0) {
    return ((struct PafObj408 *) arg0)->unk408;
}
#endif

#if FW_VERSION == 282
s32 func_0009DB44(struct Unk_func_0009DB44_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk408;
    }
    return var_v0;
}
#endif
