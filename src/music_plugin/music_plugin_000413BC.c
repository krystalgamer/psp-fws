/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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

#endif

#if FW_VERSION == 100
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

#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 100
extern const u16 D_0005F928[];
extern const u16 D_0005F970[];
extern const u16 D_0005F9B8[];
extern "C" s32 func_0004161C(u32);
extern "C" s32 func_000415EC(u32);

extern "C" M2C_UNK func_000416E0(s32 hdr_i) {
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
#endif
