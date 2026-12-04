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
INCLUDE_ASM("nonmatchings/msvideo_plugin_000242B0", func_000242B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000242B0", func_0002439C);

Class_000643D8::~Class_000643D8() {
    func_000252D4(M2C_FIELD(this, s32 *, 4));
}

void func_0001D0D4(s32 arg0) {

}

Class_00064400::Class_00064400(s32 arg1, s32 arg2) {
    func_000240E8((s32) (((char *)this + 0x14)), 0x10, arg1, arg2);

}
#endif
