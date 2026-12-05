/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern s32 D_001A53FC;
extern const char D_00199138[0x18] __asm__("D_00199138") = "phi_manager";

extern "C" void func_000C315C(void) {
    s32 temp_v0;

    temp_v0 = _Znwj(0x330);
    _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE(temp_v0, 0, 0);
    D_001A53FC = temp_v0;
    func_0000202C(temp_v0 + 4, D_00199138);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C315C", func_000C315C);

#endif