/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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

extern "C" s32 func_000302B0(s32);
extern "C" s32 func_0004EE64(void *arg0) {
    s32 t = func_000302B0(M2C_FIELD(arg0, s32 *, 0x28));
    register s32 r __asm__("$5");
    if (t == 0 || (r = 4, t != 0x0A1FAFFD) && (r = -1, t == 0x0A1FAFFF)) {
        D_00063134 = (s32)arg0;
        r = 0;
    }
    return r;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004EF10);

s32 func_0004EF64(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

s32 func_0004EF74(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004EF84);

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F050);

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F27C);

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F36C);

INCLUDE_ASM("nonmatchings/music_plugin_0004EE10", func_0004F410);

#endif
