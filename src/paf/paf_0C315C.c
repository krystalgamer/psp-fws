/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern s32 D_001A53FC;
extern const char D_00199138[0x18] = "phi_manager";

extern "C" void func_000C315C(void) {
    s32 temp_v0;

    temp_v0 = (s32)::operator new(0x330);
    new ((void *)temp_v0) paf::PhWidget((paf::PhWidget *)0, (paf::PhAppear *)0);
    D_001A53FC = temp_v0;
    func_0000202C(temp_v0 + 4, D_00199138);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C315C", func_000C315C);

#endif