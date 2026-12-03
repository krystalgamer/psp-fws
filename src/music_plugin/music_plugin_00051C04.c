/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00051C04(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 36) = arg1;
}

s32 func_00051C0C(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051C58);

u32 func_00051CA4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

u32 func_00051CB4(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x14) >> 0x1F;
}

s32 func_00051CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051CCC);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051DC4);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00051FE4);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000520D8);

Class_00060D20::Class_00060D20() {
}

Class_00060D20::~Class_00060D20() {
}

Class_00060D58::Class_00060D58() {
}

Class_00060D58::~Class_00060D58() {
}

Class_00060D70::Class_00060D70() {
}

Class_00060D70::~Class_00060D70() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

void func_000523F0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052408(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052430);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052538);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052784);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052A40);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", _ZN14Class_00060EB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", _ZN14Class_00060EB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", _ZN14Class_00060EB8D0Ev);

void func_00052EF0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052EF8);

s32 func_00052F7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00052F84(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00052F8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00052F94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00052F9C(void) {
    return 0;
}

s32 func_00052FA4(void) {
    return 0;
}

s32 func_00052FAC(s32 arg0, s32 *arg1) {
    s32 temp_s0;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 != NULL) {
        temp_s0 = *arg1;
        func_00052FF4(temp_s0);
        func_0002DD6C(temp_s0 + 0x140, temp_s0 + 0x148, temp_s0 + 0x150);
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00052FF4);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000532B4);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00053380);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_0005340C);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_0005349C);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000534E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060CE8);

__asm__(".globl _ZTV16Class_00060CE8_2\n_ZTV16Class_00060CE8_2 = D_00060CE8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D20);

__asm__(".globl _ZTV14Class_00060D20\n_ZTV14Class_00060D20 = D_00060D20 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D58);

__asm__(".globl _ZTV14Class_00060D58\n_ZTV14Class_00060D58 = D_00060D58 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D70);

__asm__(".globl _ZTV14Class_00060D70\n_ZTV14Class_00060D70 = D_00060D70 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060D88);

__asm__(".globl _ZTV14Class_00060D88\n_ZTV14Class_00060D88 = D_00060D88 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060E48);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_0005354C);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000538AC);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00053B24);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00053C04);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00053CB8);

extern "C" void func_00054154(void) {
    s32 x;
    __asm__ volatile("" : "=m"(x));
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054160);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_000542D4);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054508);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054600);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054960);

void func_00054B18(s32 arg0) {
    ((Class_00060EB8 *) (arg0 - 4))->Class_00060EB8::~Class_00060EB8();
}

void func_00054B34(s32 arg0) {
    _ZN14Class_00060EB8D0Ev(arg0 - 4);
}

void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

void func_00054B6C(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

void func_00054BB4(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054BFC);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054C50);

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054E44);

INCLUDE_RODATA("nonmatchings/music_plugin_00051C04", D_00060EB8);

__asm__(".globl _ZTV14Class_00060EB8\n_ZTV14Class_00060EB8 = D_00060EB8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00051C04", func_00054E84);
#endif
