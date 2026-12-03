/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002B790);

INCLUDE_RODATA("nonmatchings/music_plugin_0002B790", D_0005DF38);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C124);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C4D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C564);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C5C8);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C62C);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C690);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C71C);

s32 func_0002C7A8(void) {
    return 0x80070005;
}

s32 func_0002C7B4(void) {
    return 0x80070005;
}

Class_0005DFF8::Class_0005DFF8() : unk4(0), unk8(0) {
}

Class_0005DFF8::~Class_0005DFF8() {
    Close();
}

s32 Class_0005DFF8::Close() {
    return func_0002C894(this);
}
#endif
