/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004178C(u32 arg0) {
    s32 r;
    if (func_0004161C(arg0) != 3) {
        r = 0;
    } else {
        switch (func_000415EC(arg0)) {
        case 2:
            r = 0x240;
            break;
        case 1:
            r = 0x480;
            break;
        case 4:
            r = 0x240;
            break;
        default:
            r = 0;
            break;
        }
    }
    return r;
}

s32 func_00041800(s32 arg0) {
    s32 temp_s0_2;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    if (arg0 & 0x300) {
        var_s2 = 1;
    }
    temp_s0_2 = func_0004178C(arg0);
    temp_s0 = temp_s0_2 * func_00041634(arg0);
    return ((u32) (temp_s0 / func_000416E0(arg0)) >> 3) + var_s2;
}

#if FW_VERSION == 100
extern const u16 D_0005F928[];
extern const u16 D_0005F970[];
extern const u16 D_0005F9B8[];
extern "C" s32 func_000415EC(u32);
extern "C" u32 func_00041880(u32 a0) {
    s32 v = func_000415EC(a0);
    u32 idx = (a0 & 0xC00) >> 10;
    u32 bps = 0;
    u32 rate = 0;
    switch (v) {
    case 1:
        rate = D_0005F928[idx];
        bps = 0x7D00;
        break;
    case 2:
        rate = D_0005F970[idx];
        bps = 0x1F40;
        break;
    case 4:
        rate = D_0005F9B8[idx];
        bps = 0x1F40;
        break;
    }
    return ((bps * 576) / rate) >> 3;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041880);
#endif

#if FW_VERSION == 100
extern const u16 D_0005F928[];
extern const u16 D_0005F970[];
extern const u16 D_0005F9B8[];
extern "C" s32 func_000415EC(u32);
extern "C" u32 func_00041948_h(u32 hdr) {
    s32 ver = func_000415EC(hdr);
    u32 sr_idx = (hdr & 0xC00) >> 10;
    u32 bitrate = 0;
    u32 srate = 0;
    switch (ver) {
    case 1:
        srate = D_0005F928[sr_idx];
        bitrate = 320000;
        break;
    case 2:
        srate = D_0005F970[sr_idx];
        bitrate = 160000;
        break;
    case 4:
        srate = D_0005F9B8[sr_idx];
        bitrate = 160000;
        break;
    }
    return ((bitrate * 576) / srate) / 8 + 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041948_h);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041A1C);

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    ((MusicOpt41A60 *)arg0)->unk04 = 0;
}

void func_00041A6C(MusicFlags *arg0) {
    ((MusicMainObj *)arg0)->unk00 = 0;
    ((MusicOpt41A60 *)arg0)->unk04 = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

extern "C" s32 func_000414F0(s32, s32 *);

extern "C" s32 func_00041A88(u8 *arg0, s32 arg1) {
    s32 sp = 0xFFFF;
    s32 r = 0;
    if (func_000414F0(arg1, &sp) != 0) {
        arg0[4] = 1;
        r = 1;
        *(s32 *)arg0 = arg1;
    }
    return r;
}

void func_00041AE4(s32 *arg0) {
    func_00041634(*arg0);
}

void func_00041B00(s32 *arg0) {
    func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_0004178C", D_0005F880);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041B1C(s32 arg0) {
    s32 r = 1;
    if (sce_paf_private_memcmp((void *)arg0, "Xing", 4) != 0) {
        r = sce_paf_private_memcmp((void *)arg0, "Info", 4) == 0;
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041B1C(s32);

extern "C" s32 func_00041B78(char *arg0, char *arg1) {
    s32 r = 0;
    if (func_00041B1C((s32) arg1) != 0) {
        sce_paf_private_memcpy(arg0, arg1, 0x10);
        arg0[0x10] = 1;
        r = 1;
    }
    return r;
}

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (arg0->unk04 << 8) | arg0->unk05;
}

s32 func_00041C18(MusicFlags *arg0) {
    return (arg0->unk06 << 8) | arg0->unk07;
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (arg0->unk08 << 8) | arg0->unk09;
}

void func_00041C40(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xA));
}

void func_00041C5C(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xE));
}

void func_00041C78(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x12));
}

void func_00041C94(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x14));
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x16));
}

void func_00041CCC(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x18));
}

extern "C" s32 func_00041CE8(char *arg0, char *arg1) {
    s32 r = 0;
    if (func_00041BDC((s32) arg1) != 0) {
        sce_paf_private_memcpy(arg0, arg1, 0x1A);
        arg0[0x1A] = 1;
        r = 1;
    }
    return r;
}

u8 func_00041D4C(MusicFlags *arg0) {
    return arg0->unk1A;
}
#endif
