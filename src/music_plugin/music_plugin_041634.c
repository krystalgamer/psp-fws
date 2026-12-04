/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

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
