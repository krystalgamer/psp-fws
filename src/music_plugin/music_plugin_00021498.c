/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" double func_0005904C(s32);
extern "C" double func_00058AB0(double, double);
extern "C" s32 func_00059128(double);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021498(s32 *arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 == 0) {
        goto zero;
    }
    ret = 0x8500;
    if (arg1 < 0) {
        goto zero;
    }
    if (__builtin_expect((arg1 & 0xFC000000) == 0, 1)) {
        *arg0 = func_00059128(func_00058AB0(func_0005904C(arg1), 23.219954648526077)) / 10;
        ret = 0;
    }
    return ret;
zero:
    *arg0 = 0;
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021498);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022A24);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D270);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D274);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D27C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000215D0);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021720);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D2A8);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021760);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021820);

extern "C" s32 func_0002185C(s32 arg0) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        if (arg0 == 0) {
            r = 0x9619;
        } else {
            r = func_000263EC(arg0);
        }
    } else {
        r = 0x960E;
    }
    return r;
}

extern "C" s32 func_000218CC(void) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        r = func_000263EC(0);
    } else {
        r = 0x960E;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021928);

s32 func_00021964(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00021970(void) {
    func_00025E0C(0);
}

void func_0002198C(void) {
    func_00025E80();
}

void func_000219A8(void) {
    func_00025EB0();
}

void func_000219C4(s32 arg0) {
    func_000265BC();
}

void func_000219E0(s32 arg0) {
    func_000266D0();
}

s32 func_000219FC(void) {
    return ((func_00021A28() ^ 0x961E) == 0) ? 0 : 0x961D;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021A28);

s32 func_00021A64(void) {
    func_00021B50();
    func_00021B00();
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021A8C);

s32 func_00021AD0(void) {
    func_000223DC();
    return (func_00021BC8() == 0) ? 0 : 0x8300;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021B00);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D2FC);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021B50);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D354);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021D3C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021E34);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021E7C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00021F3C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023500);

s32 func_00022050(u8 arg0) {
    return D_000620A8[arg0].unk0;
}

MusicPair_000620A8 func_0002206C(u8 arg0) {
    return D_000620A8[arg0];
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022094);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000220F8);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022188);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022280);

s32 func_000222D4(s32 arg0) {
    if (D_000620D4.active == 0) {
        D_000620D4.active = 1;
        D_000620D4.val = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4.active = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022308);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D408);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022368);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000223DC);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022480);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D458);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00021498", D_0005D564);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022B40);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022C84);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022DF8);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022EC0);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00022F24);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023030);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_0002310C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000231CC);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023290);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023430);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000234A4);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023518);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_0002363C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_000236D4);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023778);

extern "C" s32 func_00023804(s8 *arg0) {
    s32 r = 0x9272;
    s8 i = 0;
    s8 *p = (s8 *)&D_000620E0;
    do {
        if (*p == 0) {
            *arg0 = i;
            r = 0;
        }
        p += 312;
        i++;
    } while (i < 9 && r != 0);
    return r;
}

extern "C" s32 func_0002384C(void) {
    for (s32 i = 0; i < 9; i++) {}
    return 0;
}

const char *func_00023864(void) {
    return "msstor0:";
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023870);

s32 func_00023A1C(s32 arg0) {
    return arg0 & 0x7F;
}

s32 func_00023A24(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023A2C);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023B40);

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

extern "C" s32 func_00023C30(s32 arg0, s32 *arg1) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 9, 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoRead(arg0, (void *)arg1[1], 0x200), 0);
    }
    return func_00023870(r);
}

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023CA4);

INCLUDE_ASM("nonmatchings/music_plugin_00021498", func_00023D18);
#endif
