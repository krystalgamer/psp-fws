/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");

#if FW_VERSION == 100
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_00035DEC", func_00035E08);

INCLUDE_ASM("nonmatchings/video_plugin_00035DEC", func_00035EE0);

#endif
