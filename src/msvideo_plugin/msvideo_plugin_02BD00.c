/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_02BD00", func_0002BD00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BD00", func_0002BF44);

s32 func_0002C154(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0002D26C((s32) arg0);
        }
    }
    return var_v1;
}

s32 func_0002C18C(s32 *arg0, s32 arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003A404((void *) arg0, arg1, arg2);
        }
    }
    return var_v1;
}
#endif
