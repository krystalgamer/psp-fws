/* lang: c++ */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "lftv_middleware_decls.h"

#if FW_VERSION >= 271 && FW_VERSION < 352
void _ZN14Class_00056628D0Ev(s32 **arg0) {
    *arg0 = &D_00056628;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION < 271
void func_00039E3C(s32 **arg0) {
    *arg0 = &D_00056628;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 352
void _ZN14Class_00056628D0Ev(s32 **arg0) {
    *arg0 = &D_00056628;
    scePaf_6261C0A5(arg0);
}
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_039E3C", func_000570DC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_039E3C", func_00035C38);
#endif
