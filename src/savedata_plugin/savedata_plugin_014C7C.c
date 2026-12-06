/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
/* the out values are loosely typed: the struct field types steer the store/load scheduling */
enum SuDevCount { SU_DEV_COUNT_0 };
struct SuDevInfo {
    s32 f0;
    SuDevCount f1;
    s32 f2;
    long f3;
    long f4;
};

extern "C" s32 func_00014C7C(long *a, long *b, SuDevCount *c, s32 *d) {
    SuDevInfo st;
    s32 arg[1];
    s32 r;
    sce_paf_private_memset((s32) &st, 0, 0x14);
    arg[0] = (s32) &st;
    r = sceIoDevctl("ms0:", 0x2425818, arg, 4, 0, 0);
    if (r >= 0) {
        *a = st.f4;
        *c = st.f1;
        *b = st.f3;
        *d = st.f0;
        r = 0;
    }
    return r;
}

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_0001646C);
#endif
