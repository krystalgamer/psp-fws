/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D58C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D67C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

Class_0005E088::Class_0005E088(void *arg1) {
    M2C_FIELD(this, s32 *, 4) = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(M2C_FIELD(this, s32 *, 4));
}

void func_0002D98C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E088;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

void func_0002D9A4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &D_0005E088;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D9D0);

s32 func_0002DA7C(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

s32 func_0002DAEC(s32 *arg0, const char *arg1) {
    arg0[0] = (s32) &D_0005E098;
    arg0[1] = sceKernelCreateSema(arg1, 0x100, 1, 1, 0);
    return *(volatile s32 *) &arg0[1];
}

s32 func_0002DB38(s32 *arg0, const char *arg1) {
    arg0[0] = (s32) &D_0005E098;
    arg0[1] = sceKernelCreateSema(arg1, 0x100, 1, 1, 0);
    return *(volatile s32 *) &arg0[1];
}

void func_0002DB84(s32 *arg0, s32 *arg1) {
    arg0[1] = arg1[1];
    (void) *(volatile s32 *) &arg0[1];
    arg0[0] = (s32) &D_0005E098;
}

void func_0002DBA0(s32 *arg0, s32 *arg1) {
    arg0[1] = arg1[1];
    (void) *(volatile s32 *) &arg0[1];
    arg0[0] = (s32) &D_0005E098;
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(M2C_FIELD(this, s32 *, 4));
}

s32 func_0002DC48(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002DCD4);
#endif
