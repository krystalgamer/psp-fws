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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EC30);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EE08);

void func_0003EEB4(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EF04);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F098);

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F1E8);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F230);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F278);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F2D0);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F328);

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    M2C_FIELD(this, s32 *, 4) = temp_v0;

}

extern "C" void func_0003F440(u8 *arg0, u8 *arg1) {
    *(void **)arg0 = &D_0005F860;
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(*(s32 *)(arg1 + 4));
    func_000402E0(t, v);
    *(s32 *)(arg0 + 4) = t;
}

extern "C" void func_0003F4A4(u8 *arg0, u8 *arg1) {
    *(void **)arg0 = &D_0005F860;
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(*(s32 *)(arg1 + 4));
    func_000402E0(t, v);
    *(s32 *)(arg0 + 4) = t;
}

Class_0005F860::Class_0005F860() : unk4(0) {
}
#endif
