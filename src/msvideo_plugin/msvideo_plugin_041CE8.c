/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00041CE8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x5001;
    if (arg0 != 0) {
        func_0005E278(arg0);
        var_v0 = func_0004EEB4(arg0, arg1);
    }
    return var_v0;
}

s32 func_00041D30(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != 0) {
        var_v1 = func_000504D4(arg0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041D5C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_0003420C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_0002AC48);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00041F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042278);
#endif

#if FW_VERSION < 201
s32 func_00034724(void *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = M2C_FIELD(arg0, s32 *, 0x20);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000422B8(struct Unk_func_000422B8_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_000422D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00042330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_041CE8", func_00034834);
#endif

#if FW_VERSION < 152
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = -(func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) != 0) & 0x5001;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = (func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) == 0) ? 0 : 0x5001;
        }
    }
    return var_v1;
}
#endif
