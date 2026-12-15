/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_00025EE0);

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_00026084);

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000263EC);

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_0002647C);

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

#if FW_VERSION == 100
extern "C" s32 vshMSAudioDecryptTrack(s32, s32, s32, s32, void *, void *, void *);
extern "C" s32 func_000265D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, void *a6, void *a7) {
    u64 b0, b1, b2;
    s32 sz = a3 * a4;
    sce_paf_private_memcpy(&b0, a5, 8);
    sce_paf_private_memcpy(&b1, a6, 8);
    sce_paf_private_memcpy(&b2, a7, 8);
    s32 r = vshMSAudioDecryptTrack(a0, a2, a1, sz, &b1, &b0, &b2);
    if (r == sz) {
        r = 0;
    } else if (r >= 0) {
        r = 0x96A7;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000265D8);
#endif

void func_00026698(void) {
    vshMSAudioEndTrack();
}

void func_000266B4(s32 arg0) {
    func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D7F4);

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000266EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D858);
#endif
