/* cflags: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_000657B8;
struct O3FDD8 { s32 f0; s32 f4; s32 f8; s32 fC; };
extern "C" void func_0003FDD8(O3FDD8 *o, s32 b) {
    func_0003F09C((s32)&D_000657B8, (s32)o, b);
    if (o->fC != 0) func_00059450((void *)o->fC, (s32)(o->f0 - 0xC), b);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_0005024C);

extern s32 D_00049280;
extern "C" void func_000503E4(s32, s32, s32, s32);
struct O50330 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; };
extern "C" void func_00050330(O50330 *o, s32 b) {
    func_0003F09C((s32)&D_00049280, (s32)o, b);
    if (o->fC != 0) return;
    if (o->f10 != 0 && o->f14 != 0) func_000503E4(o->f14, 1, o->f10, b);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_000503E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_0004008C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_000505B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_00050678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_0005076C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_00050864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03FDD8", func_00050974);

s32 func_00050AF4(struct Unk_func_00050AF4_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, arg1);
    func_00059450(arg0->pad8, 1, arg1);
    func_00059450(&arg0->pad8[1], 3, arg1);
    func_00059318(arg0->unkC, arg1);
    func_00059318(arg0->unk10, arg1);
    return 0;
}

s32 func_00050B70(struct Unk_func_00050B70_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, arg1);
    func_00059450(arg0->pad8, 1, arg1);
    func_00059450(&arg0->pad8[1], 3, arg1);
    func_00059318(arg0->unkC, arg1);
    func_00059318(arg0->unk10, arg1);
    func_00059318(arg0->unk14, arg1);
    func_00059318(arg0->unk18, arg1);
    func_00059318(arg0->unk1C, arg1);
    func_00059318(arg0->unk20, arg1);
    func_00059318(arg0->unk24, arg1);
    func_00059318(arg0->unk28, arg1);
    return 0;
}

s32 func_00050C34(struct Unk_func_00050C34_0 *arg0, s32 arg1) {
    func_00059318(arg0->unk0, arg1);
    func_00059318(arg0->unk4, arg1);
    func_00059450(arg0->pad8, 1, arg1);
    func_00059450(&arg0->pad8[1], 3, arg1);
    func_00059318(arg0->unkC, arg1);
    func_00059318(arg0->unk10, arg1);
    func_00059318(arg0->unk14, arg1);
    func_00059318(arg0->unk18, arg1);
    func_00059318(arg0->unk1C, arg1);
    func_00059318(arg0->unk20, arg1);
    func_00059318(arg0->unk24, arg1);
    func_00059318(arg0->unk28, arg1);
    func_00059318(arg0->unk2C, arg1);
    func_00059318(arg0->unk30, arg1);
    return 0;
}

extern "C" s32 func_00013F90_1(s32,s32) __asm__("func_00013F90");
extern "C" void func_00059318_v100(s32 arg0, void *arg1) __asm__("func_00059318");

void func_00059318_v100(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {

    } else if (func_00013F90_1(arg0, M2C_FIELD(arg1, s32 *, 0)) != 4) {
        func_00050F1C_a(arg1);
    }
}

extern "C" void func_000408FC(s32 a0, s32 *a1);

void func_000408FC(s32 a0, s32 *a1) {
    if (a1[2] == 0) {
        if (func_00013F98_a(a0, a1[0]) != 4) func_00050F1C_a(a1);
    }
}
#endif
