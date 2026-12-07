/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
s32 func_0004A9E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049000(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049E98(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_0004A3A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);

s32 func_00040640(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((void *)(arg0 + 8)) == 0) {
        *arg3 = 0x1005;
    } else {
        var_v1 = 1;
        if ((func_0004A9E0(arg0 + 0x40CC, arg1, arg2, arg3) == 0) || (((s32 *)arg2)[2] == 0)) {
            var_v1 = func_00049000(arg0 + 0x4078, arg1, arg2, arg3) != 0;
        }
    }
    return var_v1;
}

s32 func_000406EC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((void *)(arg0 + 8)) == 0) {
        *arg3 = 0x1005;
    } else {
        var_v1 = func_00049E98(arg0 + 0x40DC, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00040770(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((void *)(arg0 + 8)) == 0) {
        *arg4 = 0x1005;
    } else {
        var_v1 = func_0004A3A8(arg0 + 0x40DC, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}
}

#if FW_VERSION == 100
extern "C" s32 func_00040804(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 r;
    if (func_0004CFF8((void *)(arg0 + 8)) == 0) {
        r = 0;
        *arg2 = 0x1005;
    } else {
        s32 v = func_0004D008((void *)(arg0 + 8));
        r = 1;
        if (v >= 0) {
            *arg1 = v;
            *arg2 = 0x1000;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040804);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F758);



INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7B8);


INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7C8);


INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F800);


INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F848);


INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F860);



INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00041260);
#endif
