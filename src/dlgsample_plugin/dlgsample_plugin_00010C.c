/* lang: c++ */
/* cflags[100,102]: -Os */
#include "common.h"
#include "dlgsample_plugin_decls.h"

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dlgsample_plugin_00010C", module_start);
#else
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000002A0(*arg1);
    return 0;
}
#endif

s32 module_stop(void) {
    func_0000034C();
    return 0;
}

void func_0000015C(void) {
    _ZN3paf4View9PageCloseEPKc(D_0000053C, &D_000004CC);
    D_00000540 = 0;
}

void func_0000018C(void) {
    void *sp0;
    _ZN3paf4View8PageOpenEPKcii(D_0000053C, &D_000004CC, 0, 0);
    _ZN3paf4View12PageActivateEPKc(D_0000053C, &D_000004CC);
    _ZN3vsh25ShowButtonNavigation_BackEb(1);
    _ZN3vsh30SetButtonNavigationString_BackEPKw(&sp0, _ZN3vsh14GetString_BackE6Locale(-1));
    func_000002C4(&sp0);
}

void func_00000200(void) {
    _ZN3paf4View9PageCloseEPKc(D_0000053C, &D_000004CC);
    D_00000540 = 0;
}

