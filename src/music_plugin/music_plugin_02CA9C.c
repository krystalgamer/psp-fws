/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002CA9C(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_02CA9C", D_0005DFA0);


INCLUDE_RODATA("nonmatchings/music_plugin_02CA9C", D_0005DFF8);


INCLUDE_ASM("nonmatchings/music_plugin_02CA9C", func_0002CAA4);

void func_0002CB18(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB20(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB28(s32 arg0) {
    func_0002CBBC(arg0);
}

void func_0002CB44(s32 arg0) {
    func_0002CBBC(arg0);
}
#endif
