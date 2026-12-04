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
void func_000362FC_a(s32, s32, s32) __asm__("func_000362FC");

void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    func_000362FC_a(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_00036AE4", func_00036B00);

INCLUDE_ASM("nonmatchings/video_plugin_00036AE4", func_00036C40);


#endif
