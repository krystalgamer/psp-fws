/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C37C", func_0004C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0004C37C", func_0004C4C8);

s32 func_0004C774(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

Class_00060938::Class_00060938() : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(s32 arg1, s32 arg2) : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

#endif
