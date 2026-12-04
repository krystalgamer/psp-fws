/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C26C);

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C314);

Class_0005F628::Class_0005F628() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
}

Class_0005F628::~Class_0005F628() {
}

extern "C" void func_0003C404(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    _ZN14Class_0005F628C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    M2C_FIELD(arg0, s32 **, 0) = &D_0005F638;
    M2C_FIELD(arg0, s32 *, 4) = 4;
    M2C_FIELD(arg0, s32 *, 0x20) = arg6;
}

extern "C" void func_0003C49C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    _ZN14Class_0005F628C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg5;
    M2C_FIELD(arg0, s32 **, 0) = &D_0005F638;
    M2C_FIELD(arg0, s32 *, 4) = 4;
    M2C_FIELD(arg0, s32 *, 0x20) = arg6;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C534);

INCLUDE_ASM("nonmatchings/music_plugin_0003C26C", func_0003C5A8);

Class_0005F638::~Class_0005F638() {
}

Class_0005F658::Class_0005F658() {
    this->unk84 = 0;
    this->unk80 = 1;
}
#endif
