/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 260
void func_00024250(s32 arg0, s32 arg1) {
    func_000240CC(func_00023864(), arg0, arg1);
}

s32 func_00024290(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_s2;

    temp_v0 = sceIoOpen(func_00023864(), 1, 0);
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        var_s2 = sceIoIoctl(temp_v0, 0x02125803, NULL, 0U, arg0, arg1);
        sceIoClose(temp_v0);
    }
    return var_s2;
}

s32 func_00024318(void) {
    void *sp0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 1;
    temp_v0 = sceIoOpen(func_00023864(), 1, 0);
    if (temp_v0 >= 0) {
        if (sceIoIoctl(temp_v0, 0x02125008, NULL, 0U, &sp0, 4U) == 0) {
            var_s1 = sp0 == 0;
        }
        sceIoClose(temp_v0);
    }
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002439C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002444C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002461C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025BC8);
#endif

#if FW_VERSION < 152
#if FW_VERSION == 100
s32 func_000246F4(u32 arg0) {
    s32 old = D_00062BD8;
    if (arg0 < 2) {
        D_00062BD8 = arg0;
    }
    return old;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000246F4);
#endif
#endif

#if FW_VERSION < 260
s32 func_00024710(void) {
    return func_00024734() == 2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024734);
#endif

#if FW_VERSION == 100
s32 func_00024734(void) {
    if (D_00062BD8 != 1) {
        func_000247A8();
    }
    return D_00062BE0;
}
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002476C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000247A8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024820);

s32 func_0002486C(void) {
    D_00062BDC = 0;
    D_00062BE0 = 0;
    D_00062BE4 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002488C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000248FC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024970);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000249E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024A5C);

void func_00024BA8(s32 arg0) {
    func_00024BE0(arg0, 1);
}

void func_00024BC4(s32 arg0) {
    func_00024BE0(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024BE0);

void func_00024C84(s32 arg0) {
    func_00024CBC(arg0, 1);
}

void func_00024CA0(s32 arg0) {
    func_00024CBC(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024CBC);

s32 func_00024D50(s32 arg0) {
    return arg0 < 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024D58);

void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024DFC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024F0C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024F5C);

s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024FD0);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000250E4);

void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002519C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002525C);

s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025348);

s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025404);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025518);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025720);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000257B4);

s32 func_00025864(s32 arg0) {
    char buf[0x80];
    func_00024F5C(buf, arg0);
    return func_000257B4(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002588C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000258F0);

s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025B28);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025CC8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025E0C);

s32 func_00025E80(void) {
    vshMSAudioDeauth();
    vshMSAudioEnd();
    D_00062BE8 = 0;
    return 0;
}

s32 func_00025EB0(void) {
    return D_00062BE8;
}
#endif

#if FW_VERSION < 201
s32 func_00025EBC(s32 arg0) {
    s32 var_v0;

    var_v0 = vshMSAudioGetICVInfo();
    if (var_v0 != 0) {
        var_v0 = 0x96A7;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025EBC);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025EE0);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026084);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0001DDF0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000263EC);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002647C);

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000265D8);

void func_00026698(void) {
    vshMSAudioEndTrack();
}

void func_000266B4(s32 arg0) {
    func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D7F4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000266EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D858);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000268E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026998);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026B20);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026CC4);

#if FW_VERSION == 100
void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
    func_00020774(&st, D_000617F0);
    *arg0 = st.pattern;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026E30);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026E68);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026F98);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002703C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0001EB38);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002711C);
#endif

#if FW_VERSION == 100
void func_0002711C(s32 arg0) {
    M2C_VFIELD(&D_000616BC, s32, 4) = arg0;
    M2C_VFIELD(&D_000616BC, s32, 0) = 0x961B;
}
#endif

#if FW_VERSION < 260
void func_00027134(s32 arg0) {
    D_000616BC = arg0;
}

s32 func_00027140(void) {
    return D_000616BC;
}

void func_0002714C(s32 arg0, s32 arg1) {
    func_0002439C(arg0, 0x52, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002716C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000273D4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027554);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027650);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000276F4);

#if FW_VERSION == 100
void func_000277EC(s32 arg0, s32 arg1, s32 arg2) {
    u16 x = D_0005D968[(u8)arg2].a;
    u16 y = D_0005D968[(u8)arg2].b;
    *(u16 *)arg0 = x;
    *(u16 *)arg1 = y;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000277EC);
#endif

u8 func_00027814(u8 arg0) {
    return D_0005D9A0[arg0];
}

s32 func_0002782C(s32 arg0, s32 arg1) {
    return func_00024BE0(D_0005D968[arg1].b * arg0, func_00024D50(arg1)) / 1000;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028D78);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000278A4);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9B4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027924);

s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C(arg0, 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA20);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027F5C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028108);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA70);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000282CC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028434);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029924);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028484);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000285F8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028654);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028814);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000288E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028A78);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028B78);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028BEC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028F18);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029000);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029054);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000290B8);
#endif
