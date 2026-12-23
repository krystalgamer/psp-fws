/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_0005FCC0 */
extern const u32 D_0005FCB8[2] = { 0, 0 };

s32 func_000477E0(MusicDec477E0 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = arg0->unk804C;
    }
    return var_v1;
}

s32 func_00047858(MusicDec477E0 *arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = arg0->unk8060;
    }
    return var_v0;
}

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *)arg0, 0, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_000478F0(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 + 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_00047928(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 - 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}
#endif
