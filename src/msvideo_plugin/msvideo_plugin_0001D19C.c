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
extern "C" void func_000246F8(s32);

Class_00064400::~Class_00064400() {
    func_000246F8((s32) this);
    ((Class_000643C8 *) ((s32) ((u8 *) this + 0x14)))->Class_000643C8::~Class_000643C8();
}
#endif
