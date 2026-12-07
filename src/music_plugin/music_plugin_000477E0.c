/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000477E0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28(arg0);
    *arg2 = func_000476D8(arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = M2C_FIELD(arg0, s32 *, 0x804C);
    }
    return var_v1;
}

s32 func_00047858(s32 arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28(arg0);
    *arg2 = func_000476D8(arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = M2C_FIELD(arg0, f32 *, 0x8060);
    }
    return var_v0;
}

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00(arg0, 0, arg1, arg2);
}

void func_000478F0(void *arg0, s32 arg1, s32 arg2) {
    func_00047A00((s32) arg0, M2C_FIELD(arg0, s32 *, 0x8068) + 1, arg1, arg2);
}

void func_00047928(void *arg0, s32 arg1, s32 arg2) {
    func_00047A00((s32) arg0, M2C_FIELD(arg0, s32 *, 0x8068) - 1, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00047960);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00047A00);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00047B98);

INCLUDE_RODATA("nonmatchings/music_plugin_000477E0", D_0005FCC0);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00047C28);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00048124);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_0004839C);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_00048568);

INCLUDE_ASM("nonmatchings/music_plugin_000477E0", func_0004870C);
#endif
