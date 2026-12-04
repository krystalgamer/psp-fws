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
#endif
