/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct ListNodeC {
    char pad[0xC];
    ListNodeC *next;
};
extern "C" ListNodeC *func_00013858(ListNodeC *arg0);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00015BAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005CDA0);

__asm__(".globl _ZTV14Class_0005CDA0\n_ZTV14Class_0005CDA0 = D_0005CDA0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00015C1C);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016088);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016310);

extern "C" s32 func_000163DC(s32 arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg1, s32 *, 0xC);
    if (t != 0) {
        arg1 = (s32)func_00013858((ListNodeC *)t);
    }
    return M2C_FIELD(arg1, s32 *, 0x80) == 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016418);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_000164F0);

s32 func_00016580(s32 arg0, s32 *arg1) {
    s32 n, i;
    s32 *p;
    if (arg1 == 0) {
        return -1;
    }
    i = 0;
    for (p = (s32 *)arg1[3]; p != 0 && p != arg1; p = (s32 *)p[3]) {
        i++;
    }
    n = i;
    if (func_000163DC(arg0, arg1) != 0 && n == 3) {
        n = 2;
    }
    return n;
}

extern "C" s32 func_00016CEC_r(s32 *, s32 *) __asm__("func_00016CEC");
extern "C" s32 *func_00016418_p(s32 *) __asm__("func_00016418");

extern "C" s32 func_000165FC(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[10])(r);
    }
    return res;
}

extern "C" s32 func_00016660(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[8])(r);
    }
    return res;
}

extern "C" s32 func_000166C4(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[13])(r);
    }
    return res;
}
#endif
