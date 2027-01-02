/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
/* cflags: -O2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

void func_0002D1F0(void) {
    func_ptr *p;

    for (p = D_0002E4E4 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_crtend", func_0002D7DC);
#endif
