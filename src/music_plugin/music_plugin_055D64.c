/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058AB8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058B68);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058C18);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058CDC);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058DA0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A5D0);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A680);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A730);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A7F4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A8B8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00059F78);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A028);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A0D8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A19C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D2Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055D64);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055DC8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055E2C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055EC4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN14Class_000610E0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN14Class_000610E0D1Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055FF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D1Ev);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN14Class_000610E0D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005608C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D0Ev);
#endif

#if FW_VERSION == 100
void func_00056128(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E000D5, 0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056198);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005620C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005629C);
#endif

#if FW_VERSION == 100
s32 func_0005629C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x8018));
    M2C_FIELD(arg0, s32 *, 0x8018) = -1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562D0);
#endif

#if FW_VERSION == 100
u32 func_000562D0(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x8018) >> 0x1F;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562E8);
#endif

#if FW_VERSION == 100
s32 func_000562E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x801C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562F8);
#endif

#if FW_VERSION == 100
s32 func_000562F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x8004);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00056308(s32 arg0) {
    return arg0 + 0x2000C;
}
#endif

#if FW_VERSION == 100
s32 func_00056308(s32 arg0) {
    return arg0 + 0x800C;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058FF4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000590E4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00059568);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005AB0C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005ABFC);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005B080);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A4B4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A5A4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005AA20);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056314);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000564A0);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056900);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061028);

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061090);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000569C0);

void func_00056A68(void) {
    func_000569C0(1, 0xFFFF);
}

void func_00056A88(void) {
    func_000569C0(0, 0xFFFF);
}
#endif

#if FW_VERSION < 201
Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((u8 *) this + 8);

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056BEC);

Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_00061108::~Class_00061108() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00060FB8);

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

__asm__(".globl _ZTV14Class_00060FB8\n_ZTV14Class_00060FB8 = D_00060FB8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061028);
#endif

#if FW_VERSION == 150
__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065A90);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065AB0);
#endif

#if FW_VERSION == 152
__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

__asm__(".globl _ZTV14Class_00061028\n_ZTV14Class_00061028 = D_00061028 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065428);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065448);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610E0);
#endif

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_000610E0\n_ZTV14Class_000610E0 = D_000610E0 - 8\n");
#endif

#if FW_VERSION == 152
__asm__(".globl _ZTV16Class_000610E0_2\n_ZTV16Class_000610E0_2 = D_000610E0 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610F0);

__asm__(".globl _ZTV14Class_000610F0\n_ZTV14Class_000610F0 = D_000610F0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056E08);

Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061128::~Class_00061128() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061108);

__asm__(".globl _ZTV14Class_00061108\n_ZTV14Class_00061108 = D_00061108 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005710C);

Class_00061148::Class_00061148() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061148::~Class_00061148() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061128);

__asm__(".globl _ZTV14Class_00061128\n_ZTV14Class_00061128 = D_00061128 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005757C);

Class_00061158::Class_00061158() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061158::~Class_00061158() {
}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00057A14);

Class_00061168::Class_00061168() {
}

Class_00061168::~Class_00061168() {
}

Class_00061188::Class_00061188() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061188::~Class_00061188() {
}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00057C04);

void func_00057D04(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

void func_00057D44(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_0004FFF8(void *);

extern "C" void func_00057D84(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_00057DC4(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

Class_00061198::~Class_00061198() {
}
#endif
