/* cflags: -O2 -freorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
const char *func_0004AF78(s32 arg0) {
    u32 t = func_0004B098(arg0 & 0xFFFF);
    const char *r;
    if (__builtin_expect((u8) (t - 3) < 2U, 1)) {
        r = "APIC";
    } else if (__builtin_expect(t == 2, 1)) {
        r = "PIC";
    } else {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004AF78);

s32 func_0004AFCC(const u8 *p) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 7) | (p[i] & func_0001DFEC(7));
    }
    return res;
}

s32 func_0004B03C(s32 arg0) {
    return func_0001E000((u8 *)arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064((u8 *)arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(u32 arg0) {
    return (u32) (s8) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B0AC);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B128);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B18C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004AF78);

s32 func_0004AFCC(const u8 *p) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 7) | (p[i] & func_0001DFEC(7));
    }
    return res;
}

s32 func_0004B03C(s32 arg0) {
    return func_0001E000((u8 *)arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064((u8 *)arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(u32 arg0) {
    return (u32) (s8) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B0AC);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B128);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B18C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004AF78);

s32 func_0004AFCC(const u8 *p) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 7) | (p[i] & func_0001DFEC(7));
    }
    return res;
}

s32 func_0004B03C(s32 arg0) {
    return func_0001E000((u8 *)arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064((u8 *)arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(u32 arg0) {
    return (u32) (s8) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B0AC);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B128);

INCLUDE_ASM("nonmatchings/music_plugin_0004AF78", func_0004B18C);
#endif
