/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0002701C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((u8 *) (u8 *) this + 8);
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((u8 *) arg0 + 8);
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_000215E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_000216C0);


#endif
