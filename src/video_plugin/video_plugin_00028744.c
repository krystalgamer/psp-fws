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
void func_00028744(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00027E74(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_00028744", func_00028760);

INCLUDE_ASM("nonmatchings/video_plugin_00028744", func_00028808);
#endif
