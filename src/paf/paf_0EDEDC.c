/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

s32 func_000EDEDC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A480C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EDF08(void) {
    return D_001A480C;
}

s32 paf::PhPlane::WidgetType() {
    return D_001A480C;
}

INCLUDE_ASM("nonmatchings/paf_0EDEDC", func_000EDF20);

INCLUDE_ASM("nonmatchings/paf_0EDEDC", _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE);

#if FW_VERSION < 200
#if FW_VERSION == 100
extern char v000921EC[] __asm__("D_0019AD38");
extern "C" void hWD2_000921EC(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
void func_000921EC(char *p) __asm__("func_000921EC");
void func_000921EC(char *p) {
    *(void **)p = v000921EC;
    hWD2_000921EC(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EDEDC", func_000921EC);
#endif
#endif
