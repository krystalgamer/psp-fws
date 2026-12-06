/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 260
s32 func_00021094(s32 *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 var_v0;

    temp_a1 = ((s32) (arg1 + 7) >> 3) * 8;
    temp_v0 = (s32) operator new[](temp_a1);
    var_v0 = 0x80020190;
    if (temp_v0 != 0) {
        *arg0 = temp_v0;
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_000210E0(s32 arg0) {
    if (arg0 != 0) {
        operator delete[]((void *) (arg0));
    }
    return 0;
}

void func_00021104(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002110C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002126C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022804);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021318);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002134C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000213D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021498);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022A24);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021538);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D174);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D268);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D26C);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D270);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D274);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D27C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000215D0);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021720);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D2A8);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021760);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021820);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002185C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000218CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00019244);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021928);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_000219FC(void) {
    s32 t = ((func_00021A28() ^ 0x961E) != 0);
    return -t & 0x961D;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000219FC);
#endif

#if FW_VERSION == 152
s32 func_000219FC(void) {
    return ((func_00021A28() ^ 0x961E) == 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021A28);

s32 func_00021A64(void) {
    func_00021B50();
    func_00021B00();
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021A8C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00021AD0(void) {
    s32 t;
    func_000223DC();
    t = (func_00021BC8() != 0);
    return -t & 0x8300;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021AD0);
#endif

#if FW_VERSION == 152
s32 func_00021AD0(void) {
    func_000223DC();
    return (func_00021BC8() == 0) ? 0 : 0x8300;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021B00);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D2FC);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021B50);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D354);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021D3C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021E34);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021E7C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00021F3C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023500);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022028);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00022050(u8 arg0) {
    return D_000620A8[arg0].unk0;
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002206C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022094);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000220F8);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022188);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022280);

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

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022308);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D408);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022368);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000223DC);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022480);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D458);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022598);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_021094", D_0005D564);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022B40);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022C84);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022DF8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022EC0);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00022F24);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023030);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002310C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000231CC);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023290);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023430);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000234A4);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023518);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002363C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000236D4);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023778);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023804);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_0002384C);

const char *func_00023864(void) {
    return "msstor0:";
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023870);

s32 func_00023A1C(s32 arg0) {
    return arg0 & 0x7F;
}

s32 func_00023A24(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023A2C);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023B40);

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023C30);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023CA4);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023D18);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023DE4);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023E58);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023ED0);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023F48);
#endif

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00023FC8);

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_00024044);

s32 func_000240C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_021094", func_000240CC);
#endif
