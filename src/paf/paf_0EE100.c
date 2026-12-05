/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019AD38::~Class_0019AD38() {
}

s32 func_000EE138(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4810 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EE164(void) {
    return D_001A4810;
}

s32 paf::PhProgress::WidgetType() {
    return D_001A4810;
}

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AC58);

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AD28);

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AD38);

__asm__(".globl _ZTV14Class_0019AD38\n_ZTV14Class_0019AD38 = D_0019AD38 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AE0C);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0EE100", D_00193218);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AE18);
#endif

INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE17C);

INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE258);

#if FW_VERSION < 250
#if FW_VERSION == 100
extern char v00092408[] __asm__("D_0019AE48");
extern "C" void hWD2_00092408(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
void func_00092408(char *p) __asm__("func_00092408");
void func_00092408(char *p) {
    *(void **)p = v00092408;
    hWD2_00092408(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE100", func_00092408);
#endif
#endif
