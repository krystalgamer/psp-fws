/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0004FD94", func_0004FD94);

s32 func_0004FED0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C) == 1;
}

Class_00060B30::Class_00060B30() {
}

Class_00060B30::~Class_00060B30() {
}

extern s32 D_00060B50;
extern "C" void func_0004F6EC(char *);
void f_4FF48(char *arg0) __asm__("func_0004FF48");

void f_4FF48(char *arg0) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F6EC(arg0 + 8);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004FFA0(char *arg0);

void func_0004FFA0(char *arg0) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F6EC(arg0 + 8);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004F7FC(char *, s32);
extern "C" void func_0004FFF8(char *arg0, s32 arg1);

void func_0004FFF8(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F7FC(arg0 + 8, arg1);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}

extern "C" void func_0004F7FC(char *, s32);
extern "C" void func_00050060(char *arg0, s32 arg1);

void func_00050060(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    _ZN14Class_00060D58C2Ev((s32 **)(arg0 + 4));
    func_0004F7FC(arg0 + 8, arg1);
    *(char **)arg0 = (char *)&D_00060B50;
    *(char **)(arg0 + 4) = (char *)&D_00060B50 + 0x30;
    *(char **)(arg0 + 8) = (char *)&D_00060B50 + 0x48;
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
}
#endif
