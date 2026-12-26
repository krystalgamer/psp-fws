/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00029690", func_00029690);

INCLUDE_ASM("nonmatchings/music_plugin_00029690", func_000297C0);

s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (D_00062D54.state == 0) {
        D_00062D54.state = 1;
        var_a4 = 0;
        D_00062D54.cb18 = (void (*)(void))arg2;
        D_00062D54.code = 0x961C;
        D_00062D54.cb10 = (s32 (*)(s32, s32))arg0;
        D_00062D54.cb14 = (s32 (*)(s32, s32))arg1;
        D_00062D54.cur = 0;
    }
    return var_a4;
}

void func_00029C78(void) {
    volatile MusicPendingMsg *p = &D_00062D54;
    p->state = 0;
    p->cb18 = 0;
    p->code = 0;
    p->cur = 0;
    p->cb10 = 0;
    p->cb14 = 0;
}

s32 func_00029C9C(u8 arg0) {
    s32 u = ((arg0 ^ 1) != 0);
    s32 t = ((D_00062D54.state ^ u) != 0);
    return -t & 0x960E;
}

s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}
#endif
