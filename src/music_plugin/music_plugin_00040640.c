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

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040804);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F758);

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7B8);

__asm__(".globl _ZTV14Class_0005F7B8\n_ZTV14Class_0005F7B8 = D_0005F7B8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7C8);

__asm__(".globl _ZTV14Class_0005F7C8\n_ZTV14Class_0005F7C8 = D_0005F7C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F800);

__asm__(".globl _ZTV14Class_0005F800\n_ZTV14Class_0005F800 = D_0005F800 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F860);

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00041260);
#endif
