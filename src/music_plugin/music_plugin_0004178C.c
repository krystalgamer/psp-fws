/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
/* 8-byte alignment of the vtable and its two header words */
extern "C" const u32 D_0005F880_vtbl_hdr[3] = { 0, 0, 0 };

INCLUDE_RODATA("nonmatchings/music_plugin_0004178C", D_0005F880);
#endif

#if FW_VERSION < 201
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

extern "C" s32 func_00041464(s32 arg0, s32 *arg1) {
    s32 v = arg0 & 0xFFFF;
    s32 r = 0;
    if (func_000415B0(v) == 0) {
        *arg1 = 1;
        return r;
    }
    if (func_000415D4(v) == 3 || func_00041604(v) != 3) {
        *arg1 = 2;
        return 0;
    }
    *arg1 = 0;
    return 1;
}

extern "C" s32 func_000414F0(s32 hdr_i, s32 *out) {
    u32 hdr = (u32)hdr_i;
    if (!func_000415C0(hdr)) {
        *out = 1;
        return 0;
    }
    if (func_000415EC(hdr) == 3 || func_0004161C(hdr) != 3) {
        *out = 2;
        return 0;
    }
    u32 br = (hdr & 0xF000) >> 12;
    if (br >= 0xF) {
        *out = 1;
        return 0;
    }
    if (br == 0) {
        *out = 1;
        return 0;
    }
    if ((hdr & 0xC00) > 0x800) {
        *out = 1;
        return 0;
    }
    if ((hdr & 3) == 2) {
        *out = 1;
        return 0;
    }
    *out = 0;
    return 1;
}

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

extern s32 D_0005F8E8[];
extern s32 D_0005F930[];
extern s32 D_0005F978[];

extern "C" s32 func_00041634(s32 arg0) {
    u32 s;
    if (func_0004161C(arg0) != 3) return 0;
    s = (u32)(arg0 & 0xF000) >> 0xC;
    switch (func_000415EC(arg0)) {
    case 1: return D_0005F8E8[s];
    case 2: return D_0005F930[s];
    case 4: return D_0005F978[s];
    }
    return 0;
}

extern const u16 D_0005F928[];
extern const u16 D_0005F970[];
extern const u16 D_0005F9B8[];
extern "C" s32 func_0004161C(u32);
extern "C" s32 func_000415EC(u32);

extern "C" s32 func_000416E0(s32 hdr_i) {
    u32 hdr = (u32)hdr_i;
    if (func_0004161C(hdr) != 3) {
        return 0;
    }
    u32 idx = (hdr & 0xC00) >> 10;
    switch (func_000415EC(hdr)) {
        case 1: return D_0005F928[idx];
        case 2: return D_0005F970[idx];
        case 4: return D_0005F9B8[idx];
        default: return 0;
    }
}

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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00041800(s32 arg0) {
    s32 temp_s0_2;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    if (((u32)arg0 >> 8) & 2) {
        var_s2 = 1;
    }
    temp_s0_2 = func_0004178C(arg0);
    temp_s0 = temp_s0_2 * func_00041634(arg0);
    return ((u32) (temp_s0 / func_000416E0(arg0)) >> 3) + var_s2;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
/* same sample rate in both frame headers */
#endif

#if FW_VERSION < 201
s32 func_00041A1C(u32 hdrA, u32 hdrB) {
    return func_000416E0(hdrA) == func_000416E0(hdrB);
}

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A6C(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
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

s32 func_00041AE4(s32 *arg0) {
    return func_00041634(*arg0);
}

s32 func_00041B00(s32 *arg0) {
    return func_000416E0(*arg0);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0004178C", D_0005F880);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00041B1C(s32 arg0) {
    s32 r = 1;
    if (sce_paf_private_memcmp((void *)arg0, "Xing", 4) != 0) {
        r = sce_paf_private_memcmp((void *)arg0, "Info", 4) == 0;
    }
    return r;
}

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

s32 func_00041C04(VbriHeader *hdr) {
    return (hdr->version[0] << 8) | hdr->version[1];
}

s32 func_00041C18(VbriHeader *hdr) {
    return (hdr->delay[0] << 8) | hdr->delay[1];
}

s32 func_00041C2C(VbriHeader *hdr) {
    return (hdr->quality[0] << 8) | hdr->quality[1];
}

void func_00041C40(VbriHeader *hdr) {
    func_0001E000(hdr->bytes);
}

u32 func_00041C5C(VbriHeader *hdr) {
    return func_0001E000(hdr->frames);
}

s32 func_00041C78(VbriHeader *hdr) {
    return func_0001E0C8(hdr->entries);
}

void func_00041C94(VbriHeader *hdr) {
    func_0001E0C8(hdr->scale);
}

void func_00041CB0(VbriHeader *hdr) {
    func_0001E0C8(hdr->entrySize);
}

s32 func_00041CCC(VbriHeader *hdr) {
    return func_0001E0C8(hdr->framesPerEntry);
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
