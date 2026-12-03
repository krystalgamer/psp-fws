/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CD5C);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CD9C);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CDDC);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CE58);

Class_00060948::~Class_00060948() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CF60);

s32 func_0004CFC8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x405C));
    M2C_FIELD(arg0, s32 *, 0x405C) = -1;
    return temp_v0;
}

u32 func_0004CFF8(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x405C) >> 0x1F;
}

s32 func_0004D008(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4060);
}

s32 func_0004D010(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4048);
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D020);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D1E4);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D2A0);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D408);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D570);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D6E0);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", _ZN14Class_00060968D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", _ZN14Class_00060968D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", _ZN14Class_00060968D0Ev);

void func_0004DA5C(s32 arg0) {
    func_0004CF60(arg0 + 0x14);
}

void func_0004DA78(s32 arg0) {
    func_0004CFC8(arg0 + 0x14);
}
#endif
