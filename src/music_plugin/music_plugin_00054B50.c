/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00054B50(s32 arg0, s32 arg1) {
    func_00053C04(arg0 - 4, arg1);
}

void func_00054B6C(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

void func_00054BB4(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00060EF0;
    arg0[1] = (s32) &D_00060EF0 + 0x34;
    arg0[2] = (s32) &D_00060EF0 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

extern "C" void func_00057D84(char *);
extern "C" char D_00060EF0[];
void f_54BFC(char *arg0) __asm__("func_00054BFC");
void f_54BFC(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = D_00060EF0;
    *(char **)(arg0 + 4) = D_00060EF0 + 0x34;
    *(char **)(arg0 + 8) = D_00060EF0 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00054C50);

Class_00060EF0::~Class_00060EF0() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

void func_00054D84(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00054D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00054E44);

INCLUDE_RODATA("nonmatchings/music_plugin_00054B50", D_00060EB8);

__asm__(".globl _ZTV14Class_00060EB8\n_ZTV14Class_00060EB8 = D_00060EB8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00054B50", func_00054E84);
#endif
