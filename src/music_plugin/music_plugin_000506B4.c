/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000506B4(s32 arg0) {
    func_0005027C(arg0 - 4);
}

void func_000506D0(s32 arg0) {
    func_000502CC(arg0 - 4);
}

void func_000506EC(s32 arg0) {
    func_0005031C(arg0 - 8);
}

extern s32 D_00060BC0;
extern "C" void func_0004F7FC(char *, s32);
void f_50708(char *arg0, s32 arg1) __asm__("func_00050708");
void f_50708(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    func_0004F7FC(arg0 + 4, arg1);
    *(char **)arg0 = (char *)&D_00060BC0;
    *(char **)(arg0 + 4) = (char *)&D_00060BC0 + 0x28;
    *(s32 *)(arg0 + 0x38) = 0;
}

extern "C" void func_0005075C(char *arg0, s32 arg1) {
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    func_0004F7FC(arg0 + 4, arg1);
    *(char **)arg0 = (char *)&D_00060BC0;
    *(char **)(arg0 + 4) = (char *)&D_00060BC0 + 0x28;
    *(s32 *)(arg0 + 0x38) = 0;
}

extern s32 D_00060BC0;
extern "C" void func_0004F6EC(void *);

extern "C" void func_000507B0(void *arg0) {
    s32 *vt;
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    func_0004F6EC((char *)arg0 + 4);
    vt = &D_00060BC0;
    M2C_FIELD(arg0, s32 **, 0) = vt;
    M2C_FIELD(arg0, s32 **, 4) = vt + 10;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}

extern "C" void func_000507F4(void *arg0) {
    s32 *vt;
    _ZN14Class_00060D70C2Ev((s32 **)arg0);
    func_0004F6EC((char *)arg0 + 4);
    vt = &D_00060BC0;
    M2C_FIELD(arg0, s32 **, 0) = vt;
    M2C_FIELD(arg0, s32 **, 4) = vt + 10;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
#endif
