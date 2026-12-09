/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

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
