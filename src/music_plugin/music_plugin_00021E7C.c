/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00021E7C);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00021F3C);

extern u8 D_000620D0[][2];

s32 func_00022028(u8 arg0) {
    return (D_000620D0[arg0][0] == 0xFF) << 1;
}

s32 func_00022050(u8 arg0) {
    return D_000620A8[arg0].unk0;
}

MusicPair_000620A8 func_0002206C(u8 arg0) {
    return D_000620A8[arg0];
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022094);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000220F8);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022188);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022280);

s32 func_000222D4(s32 arg0) {
    if (M2C_FIELD(&D_000620D4, s32 *, 0) == 0) {
        M2C_FIELD(&D_000620D4, s32 *, 0) = 1;
        M2C_FIELD(&D_000620D4, s32 *, 4) = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022308);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D408);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022368);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000223DC);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022480);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D458);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00021E7C", D_0005D564);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022B40);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022C84);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022DF8);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022EC0);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022F24);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023030);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_0002310C);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000231CC);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023290);

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_00023430(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        arg1[0] = p[68];
        arg1[1] = p[69];
        arg1[2] = p[70];
        arg1[3] = p[71];
    }
    return func_000248FC(r);
}

extern "C" s32 func_000234A4(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        arg1[0] = p[72];
        arg1[1] = p[73];
        arg1[2] = p[74];
        arg1[3] = p[75];
    }
    return func_000248FC(r);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023430);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000234A4);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023518);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_0002363C);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000236D4);

extern "C" s32 func_000249E4(void *, s32);

extern "C" s32 func_00023778(s32 arg0, s8 *arg1) {
    s32 r = 0x9278;
    s32 i = 0;
    char *p = (char *)&D_000620E0;
    do {
        char *cur = p;
        p += 0x138;
        if (func_000249E4(cur, arg0) == 0) {
            *arg1 = i;
            r = 0;
        }
        i++;
    } while ((i < 9) & (r != 0));
    return r;
}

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
    s32 i = 8;
    do {
        i--;
        __asm__ volatile("");
    } while (i >= 0);
    return 0;
}

const char *func_00023864(void) {
    return "msstor0:";
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023870);

s32 func_00023A1C(s32 arg0) {
    return arg0 & 0x7F;
}

s32 func_00023A24(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023A2C);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023B40);

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023C30);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023CA4);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023D18);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023DE4);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023E58);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023ED0);

struct S27Stat {
    s32 mode;
    s32 attr;
    long long size;
    u8 rest[0x50];
};
extern "C" s32 sceIoChstat(const char *, S27Stat *, s32);

extern "C" s32 func_00023F48(const char *arg0, s32 arg1, long long arg2) {
    S27Stat st;
    st.size = arg2;
    return func_00023870(sceIoChstat(arg0, &st, 4));
}

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00023FC8);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00024044);

s32 func_000240C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000240CC);
#endif
