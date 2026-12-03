/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00021964(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00021970(void) {
    func_00025E0C(0);
}

void func_0002198C(void) {
    func_00025E80();
}

void func_000219A8(void) {
    func_00025EB0();
}

void func_000219C4(s32 arg0) {
    func_000265BC();
}

void func_000219E0(s32 arg0) {
    func_000266D0();
}

s32 func_000219FC(void) {
    s32 t = ((func_00021A28() ^ 0x961E) != 0);
    return -t & 0x961D;
}

s32 func_00021A28(void) {
    MusicThreadStatus st[3];
    s32 r = 0x961D;
    if (func_00020300(st, D_000617D0) == 0) {
        r = 0x961E;
    }
    return r;
}

s32 func_00021A64(void) {
    func_00021B50();
    func_00021B00();
    return 0;
}
#endif
