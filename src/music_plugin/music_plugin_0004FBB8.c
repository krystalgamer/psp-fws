/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_0004FBB8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FBC0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FC44);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FCC8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FD3C);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FD94);

s32 func_0004FED0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C) == 1;
}

Class_00060B30::Class_00060B30() {
}

Class_00060B30::~Class_00060B30() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FF48);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FFF8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_00050060);
#endif
