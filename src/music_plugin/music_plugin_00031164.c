/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);
INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_0003169C);

extern "C" void *func_00031768(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x6c) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x6c));
    return r;
}

extern "C" void *func_000317CC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x70) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_00031830(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x74));
    return r;
}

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

extern "C" void func_00031E24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 *self __asm__("$18") = arg0;
    _ZN14Class_0005F628C2Ev(arg0);
    self[5] = arg3;
    self[0] = (s32)&D_0005E528;
    self[1] = 1;
    self[4] = arg2;
}

extern "C" void func_00031E7C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 *self __asm__("$18") = arg0;
    _ZN14Class_0005F628C2Ev(arg0);
    self[5] = arg3;
    self[0] = (s32)&D_0005E528;
    self[1] = 1;
    self[4] = arg2;
}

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
