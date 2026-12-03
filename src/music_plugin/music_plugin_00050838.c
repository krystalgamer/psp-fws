/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060BC0::~Class_00060BC0() {
}

void func_0005090C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

s32 func_00050914(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0xC, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_00050964(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x14;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0xC, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00050838", func_000509B4);
__asm__(".globl func_00050C30\nfunc_00050C30 = _ZThn4_N14Class_00060BC0D1Ev\n");
__asm__(".globl func_00050C4C\nfunc_00050C4C = _ZThn4_N14Class_00060BC0D0Ev\n");
#endif
