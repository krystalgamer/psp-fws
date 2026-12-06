/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 D_00061800, D_00061804, D_00061808, D_0006180C, D_00061810, D_00061814, D_00061818, D_0006181C, D_00061820;
extern "C" s32 func_000223DC(void) {
    u8 *p = (u8 *)&D_000620E0;
    u8 *e = p + 0xAF8;
    s32 q = (s32)p;
    s32 end = (s32)e;
    do {
        *(u8 *)q = 0;
        *(u8 *)(q + 0x100) = 0;
        *(s32 *)(q + 0x104) = 0;
        *(s32 *)(q + 0x108) = 0;
        q += 0x138;
    } while (q < end);
    *(s32 *)(p + 0x130) = D_00061800;
    *(s32 *)(p + 0x268) = D_00061804;
    *(s32 *)(p + 0x3A0) = D_00061808;
    *(s32 *)(p + 0x4D8) = D_0006180C;
    *(s32 *)(p + 0x610) = D_00061810;
    *(s32 *)(p + 0x748) = D_00061814;
    *(s32 *)(p + 0x880) = D_00061818;
    *(s32 *)(p + 0x9B8) = D_0006181C;
    *(s32 *)(p + 0xAF0) = D_00061820;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0223DC", func_00022480);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D434);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D44C);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D458);

INCLUDE_ASM("nonmatchings/music_plugin_0223DC", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_0223DC", D_0005D564);

INCLUDE_ASM("nonmatchings/music_plugin_0223DC", func_00022B40);

INCLUDE_ASM("nonmatchings/music_plugin_0223DC", func_00022C84);

INCLUDE_ASM("nonmatchings/music_plugin_0223DC", func_00022DF8);
#endif
