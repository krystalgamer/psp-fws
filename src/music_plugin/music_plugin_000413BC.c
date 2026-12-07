/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

#endif
