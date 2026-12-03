/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_0003169C);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031768);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_000317CC);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031830);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031894);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_000319AC);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031ABC);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031C28);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031C94);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031D20);

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031E24);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031E7C);

Class_0005E528_b2::~Class_0005E528_b2() {
}

Class_0005E538_b2::Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) : Class_0005E548(arg1, arg2, arg3) {
    this->unk1C = arg4;
    this->unk20 = arg5;
    this->unk4 = 6;
}

Class_0005E538_b2::~Class_0005E538_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00031164", _ZN14Class_0005E548C2Eiii);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", _ZN14Class_0005E548C1Eiii);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_000322B4);
#endif
