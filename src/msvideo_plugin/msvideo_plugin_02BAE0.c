/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150]: -Os */
/* cflags[100,103]: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002BAE0(void *arg0, s32 arg1) {
    s32 var_v0;
    void *temp_a0;

    var_v0 = 4;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 4);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, s32 *, 0) = arg1;
            M2C_FIELD(temp_a0, s32 *, 0x14) = 1;
            var_v0 = 0;
        }
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_0002BB0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_000389A4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_00038A08);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_00038A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_0002BD00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02BAE0", func_0002BF44);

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
