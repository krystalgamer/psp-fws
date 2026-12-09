/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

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
