/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055BF0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055C64);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055CD8_h);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055D54);

s32 func_00051C0C(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + 0x2C)) != 0) {
        if (arg0->unk0C != 0) {
            if (arg0->unk10 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051C58);

u32 func_00051CA4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

u32 func_00051CB4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

s32 func_00051CC4(MusicMainObj *arg0) {
    return arg0->unk28;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051CCC);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051DC4);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051FE4);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_000520D8);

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

void func_000523F0(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052430);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052538);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052784);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052A40);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051AA0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051B14);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051B88);
#endif

#if FW_VERSION == 100
Class_00060CE8_2::~Class_00060CE8_2() {
    delete[] this->f0C;
    delete[] this->f10;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", _ZN16Class_00060CE8_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", _ZN16Class_00060CE8_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", _ZN16Class_00060CE8_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055D54);

s32 func_00051C0C(MusicMainObj *arg0) {
    s32 var_a0;

    var_a0 = 0;
    if (func_00058B1C((MusicMainObj *)(((u8 *)arg0) + 0x2C)) != 0) {
        if (arg0->unk0C != 0) {
            var_a0 = arg0->unk10 != 0;
        }
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051C58);

u32 func_00051CA4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

u32 func_00051CB4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

s32 func_00051CC4(MusicMainObj *arg0) {
    return arg0->unk28;
}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051CCC);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051DC4);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051FE4);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_000520D8);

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

void func_000523F0(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052430);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052538);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052784);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00052A40);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D88);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060E48);
#endif
