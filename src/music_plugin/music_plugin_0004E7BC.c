/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E7BC);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060968);

__asm__(".globl _ZTV14Class_00060968\n_ZTV14Class_00060968 = D_00060968 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EA94);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", _ZN16Class_000609C0_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", _ZN16Class_000609C0_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", _ZN16Class_000609C0_2D0Ev);

void func_0004EE10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

s32 func_0004EE18(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + (0x34 + LAYOUT_150_P12)) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EE64);

s32 func_0004EEC0(void *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(M2C_FIELD(arg0, s32 *, 0x28));
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00063134 = 0;
        var_a0 = 0;
    }
    return var_a0;
}

void func_0004EF00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_152_P12)) = arg1;
}

s32 func_0004EF08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x30 + LAYOUT_152_P12));
}

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EF10);

s32 func_0004EF64(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

s32 func_0004EF74(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EF84);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004F050);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004F27C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004F36C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004F410);

void func_0004F59C(s32 arg0) {
    ((Class_000609C0_2 *) (arg0 - 4))->Class_000609C0_2::~Class_000609C0_2();
}

void func_0004F5B8(s32 arg0) {
    _ZN16Class_000609C0_2D0Ev(arg0 - 4);
}

void func_0004F5D4(s32 arg0) {
    func_0004EE18(arg0 - 4);
}

void func_0004F5F0(s32 arg0, s32 arg1) {
    func_0004EF00(arg0 - 4, arg1);
}
#endif
