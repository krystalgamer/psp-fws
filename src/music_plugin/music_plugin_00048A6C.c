/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048B1C);

Class_0005FDD0::Class_0005FDD0() {
}

Class_0005FDD0::~Class_0005FDD0() {
}

Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(0xFF) {
}

Class_0005FDF0::Class_0005FDF0(s32 arg1) : unk4(arg1), unk8(0xFF) {
}

Class_0005FDF0::~Class_0005FDF0() {
}

s32 func_00048D58(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048D60);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048E5C);

Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(s32 arg1, s32 arg2) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_0005FE00::~Class_0005FE00() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049000);

#endif
