/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C37C", func_0004C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0004C37C", func_0004C4C8);

s32 func_0004C774(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void func_0004C77C(s32 *arg0) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C7B4(s32 *arg0) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C7EC(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = arg1;
    arg0[11] = arg2;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C824(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = arg1;
    arg0[11] = arg2;
    arg0[12] = -1;
    arg0[13] = -1;
}
#endif
