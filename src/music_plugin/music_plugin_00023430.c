/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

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

INCLUDE_ASM("nonmatchings/music_plugin_00023430", func_00023518);

#endif
