/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_0004FBB8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FBC0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FC44);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FCC8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FD3C);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FD94);

s32 func_0004FED0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C) == 1;
}

Class_00060B30::Class_00060B30() {
}

Class_00060B30::~Class_00060B30() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FF48);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0004FFF8);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_00050060);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", _ZN14Class_00060B50D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", _ZN14Class_00060B50D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", _ZN14Class_00060B50D0Ev);

void func_000501CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void func_000501D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

s32 func_000501DC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005022C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005027C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_000502CC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0005031C);

void func_00050644(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 8))->Class_00060B50::~Class_00060B50();
}

void func_00050660(s32 arg0) {
    ((Class_00060B50 *) (arg0 - 4))->Class_00060B50::~Class_00060B50();
}

void func_0005067C(s32 arg0) {
    _ZN14Class_00060B50D0Ev(arg0 - 8);
}

void func_00050698(s32 arg0) {
    _ZN14Class_00060B50D0Ev(arg0 - 4);
}

void func_000506B4(s32 arg0) {
    func_0005027C(arg0 - 4);
}

void func_000506D0(s32 arg0) {
    func_000502CC(arg0 - 4);
}

void func_000506EC(s32 arg0) {
    func_0005031C(arg0 - 8);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_00050708);

INCLUDE_ASM("nonmatchings/music_plugin_0004FBB8", func_0005075C);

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
