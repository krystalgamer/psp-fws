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

Class_0005F7C8::Class_0005F7C8() {
    M2C_FIELD(this, s32 *, 0x2C) = 0;
    M2C_FIELD(this, s32 *, 0x30) = 0;
}

Class_0005F7C8::~Class_0005F7C8() {
}

extern "C" s32 func_0003EE08(s32 *);
extern "C" s32 func_0003EC30(s32 *arg0) {
    register s32 r __asm__("$3") = func_0003EE08(arg0);
    if (r >= 0) {
        arg0[0xB] = func_00035CCC(arg0, 0x34C);
        arg0[0xC] = func_00035CCC(arg0, 0x34D);
        arg0[0xD] = func_00035CCC(arg0, 0x36D);
        r = 0;
    }
    return r;
}

void func_0003EC98(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x28)(arg0, 0x120, arg1, arg2);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}
#endif
