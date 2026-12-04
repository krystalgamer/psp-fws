/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = -((u32) ((temp_v0 - 3) & 0xFF) < 2U) & 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = ((u32) ((temp_v0 - 3) & 0xFF) >= 2U) ? 0 : 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B244);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9DC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9F8);

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C384);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053BA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053EB8);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053F74);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004DA78);
#endif
