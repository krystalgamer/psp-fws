/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0003EB38(void *arg0) {
    ((void (*)(void *))_ZN14Class_0005F800C2Ev)(arg0);
    M2C_FIELD(arg0, s32 **, 0) = &D_0005F7C8;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

Class_0005F7C8::Class_0005F7C8() : unk2C(0), unk30(0) {
}

Class_0005F7C8::~Class_0005F7C8() {
}

s32 Class_0005F7C8::Load() {
    register s32 r __asm__("$3") = Class_0005F800::Load(); /* stand-in */
    if (r >= 0) {
        unk2C = GetU8(0x34C);
        unk30 = GetU8(0x34D);
        unk34 = GetU8(0x36D);
        r = 0;
    }
    return r;
}

void Class_0005F800::GetTitle(char *buf, s32 len) {
    GetString(0x20, buf, len);
}

void Class_0005F800::GetDescription(char *buf, s32 len) {
    GetString(0x120, buf, len);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}
#endif
