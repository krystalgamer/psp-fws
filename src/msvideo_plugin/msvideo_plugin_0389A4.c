/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_0389A4", func_000389A4);

s32 func_00038A08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 s[4];
    s32 r = 6;
    if (arg1 != 0) {
        func_00043D74(arg0, arg2, &s[0], &s[1]);
        func_00043E10(s[0], s[1], arg1, &s[2], arg3, &s[3]);
        r = 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0389A4", func_00038A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0389A4", func_0002BD00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0389A4", func_0002BF44);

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

s32 func_0002C18C(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003A404((s32) arg0);
        }
    }
    return var_v1;
}
#endif
