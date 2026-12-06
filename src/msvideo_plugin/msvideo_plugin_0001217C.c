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
s32 func_0001217C(s32 arg0) {
    return 0;
}

s32 func_00012184(void *arg0, s32 *arg1) {
    void **temp_a0;

    if (arg1 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void ***, (0x7AC + LAYOUT_103_P56));
        *arg1 = M2C_FIELD(*temp_a0, s32 (**)(void **), 8)(temp_a0);
    }
    return 0;
}

s32 func_000121C4(s32 arg0) {
    return 0;
}

s32 func_000121CC(s32 arg0) {
    return 0;
}
#endif
