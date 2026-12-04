/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000257B4);

s32 func_00025864(s32 arg0) {
    char buf[0x80];
    func_00024F5C(buf, arg0);
    return func_000257B4(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_0002588C);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000258F0);

s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00025B28);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00025CC8);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00025E0C);

s32 func_00025E80(void) {
    vshMSAudioDeauth();
    vshMSAudioEnd();
    D_00062BE8 = 0;
    return 0;
}

s32 func_00025EB0(void) {
    return D_00062BE8;
}

s32 func_00025EBC(s32 arg0) {
    s32 var_v0;

    var_v0 = vshMSAudioGetICVInfo();
    if (var_v0 != 0) {
        var_v0 = 0x96A7;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00025EE0);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026084);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000263EC);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_0002647C);

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000265D8);

void func_00026698(void) {
    vshMSAudioEndTrack();
}

void func_000266B4(s32 arg0) {
    func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D7F4);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000266EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D858);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000268E4);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026998);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026A6C);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026B20);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026CC4);

void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
    func_00020774(&st, D_000617F0);
    *arg0 = st.pattern;
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026E68);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00026F98);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_0002703C);

void func_0002711C(s32 arg0) {
    M2C_VFIELD(&D_000616BC, s32, 4) = arg0;
    M2C_VFIELD(&D_000616BC, s32, 0) = 0x961B;
}

void func_00027134(s32 arg0) {
    D_000616BC = arg0;
}

s32 func_00027140(void) {
    return D_000616BC;
}

void func_0002714C(s32 arg0, s32 arg1) {
    func_0002439C(arg0, 0x52, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_0002716C);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000273D4);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00027554);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00027650);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000276F4);

void func_000277EC(s32 arg0, s32 arg1, s32 arg2) {
    u16 x = D_0005D968[(u8)arg2].a;
    u16 y = D_0005D968[(u8)arg2].b;
    *(u16 *)arg0 = x;
    *(u16 *)arg1 = y;
}

u8 func_00027814(u8 arg0) {
    return D_0005D9A0[arg0];
}

s32 func_0002782C(s32 arg0, s32 arg1) {
    return func_00024BE0(D_0005D968[arg1].b * arg0, func_00024D50(arg1)) / 1000;
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000278A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9B4);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00027924);

s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C(arg0, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00027BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005DA20);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00027F5C);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028108);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_000257B4", D_0005DA70);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000282CC);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028434);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028484);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000285F8);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028654);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028814);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_000288E4);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028A78);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028B78);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028BEC);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028D8C);

INCLUDE_ASM("nonmatchings/music_plugin_000257B4", func_00028F18);
#endif
