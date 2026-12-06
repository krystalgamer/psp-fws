/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00011C00(s32 arg0) {
    return 0;
}

s32 func_00011C08(s32 arg0) {
    return 0;
}

s32 func_00011C10(s32 arg0) {
    return 0;
}

s32 func_00011C18(s32 arg0) {
    return 0;
}
#endif
