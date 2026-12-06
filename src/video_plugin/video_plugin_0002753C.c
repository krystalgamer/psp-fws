/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_0002753C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002714C(arg0 - 0x38, arg1, arg2, arg3);
}

Class_00043A98::~Class_00043A98() {
    (((Class_000440B8 *) ((u8 *) (u8 *) this + 8)))->Class_000440B8::~Class_000440B8();
}

void func_0002759C(M2C_UNK **arg0) {
    *arg0 = &D_00043A98;
    (((Class_000440B8 *) ((u8 *) arg0 + 8)))->Class_000440B8::~Class_000440B8();
    _ZN14Class_00044158D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002753C", func_000275D8);

INCLUDE_ASM("nonmatchings/video_plugin_0002753C", func_00027714);
#endif
