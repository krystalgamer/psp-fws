/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_000E90A0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E90CC(void) {
    return D_001A47D4;
}

s32 func_000E90D8(void) {
    return D_001A47D4;
}

void scePaf_6DD28F44(void) {
    func_000FF044();
}

void func_000E9100(struct Unk_func_000E9100_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_000FF148(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_0019A7B8;
    arg0->unk14 = 0x100;
}

void _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_000FF148(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_0019A7B8;
    arg0->unk14 = 0x100;
}

extern "C" void hWD2_0008E3F8(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0008E3F8(char *p);

void func_0008E3F8(char *p) {
    *(void **)p = ((char*)&D_0019A7B8);
    hWD2_0008E3F8(p);
}
#endif
