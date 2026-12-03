/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = -((u32) ((temp_v0 - 3) & 0xFF) < 2U) & 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
s32 func_0004B204(s32 arg0) {
    s32 var_a0;
    u32 temp_v0;

    temp_v0 = func_0004B098(arg0 & 0xFFFF);
    var_a0 = 6;
    if (temp_v0 != 2) {
        var_a0 = ((u32) ((temp_v0 - 3) & 0xFF) >= 2U) ? 0 : 0xA;
    }
    return var_a0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B244);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B2E0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B370);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B3F8);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B488);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B504);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B57C);

s32 func_0004B640(s32 arg0, s32 *arg1) {
    *arg1 = arg0 & 0xFF;
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B650);

void func_0004B910(void *arg0) {
    M2C_FIELD(arg0, u8 *, 10) = 0;
}

void func_0004B918(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
}

void func_0004B920(void) {

}

void func_0004B928(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B930);

s32 func_0004B9C0(void *arg0) {
    return func_0004AD6C(arg0);
}
#endif

#if FW_VERSION < 260
#if FW_VERSION < 201
s8 func_0004B9DC(void *arg0) {
    __asm__ volatile("");
    return ((s8 (*)(void *))func_0004AD84)(arg0);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9DC);
#endif
#endif

#if FW_VERSION < 201
void func_0004B9F8(s32 arg0) {
    func_0004AD8C(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004B9F8);
#endif

#if FW_VERSION < 201
void func_0004BA14(void *arg0) {
    func_0004B074(func_0004B9DC(arg0));
}

void func_0004BA38(void *arg0) {
    func_0004B080(func_0004B9DC(arg0));
}

void func_0004BA5C(void *arg0) {
    func_0004B08C(func_0004B9DC(arg0));
}

s32 func_0004BA80(void *arg0) {
    return func_0004B098(func_0004B9C0(arg0));
}

s32 func_0004BAA4(void *arg0) {
    return func_0004B0A4(func_0004B9C0(arg0));
}

s32 func_0004BAC8(void *arg0) {
    return func_0004B204(func_0004B9C0(arg0));
}

Class_000608F0::Class_000608F0() : unk4(0xFF), unk8(-1) {
    func_00041A6C((u8 *) this + 0xC);
    M2C_FIELD(this, s32 *, 0x14) = 0;
    M2C_FIELD(this, s32 *, 0x18) = 0;
    M2C_FIELD(this, s32 *, 0x1C) = 0;

}

Class_000608F0::Class_000608F0(s32 arg1, s32 arg2, s32 arg3) : unk4(0xFF), unk8(-1) {
    func_00041A6C((u8 *) this + 0xC);
    M2C_FIELD(this, s32 *, 0x14) = arg1;
    M2C_FIELD(this, s32 *, 0x18) = arg2;
    M2C_FIELD(this, s32 *, 0x1C) = arg3;

}

Class_000608F0::~Class_000608F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 0xC));
}

s32 func_0004BD00(s32 arg0) {
    return arg0 + 4;
}

s32 func_0004BD08(s32 arg0) {
    return arg0 + 8;
}

s32 func_0004BD10(s32 arg0) {
    return arg0 + 0xC;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004BD18);

void func_0004BF34(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF3C(s32 *arg0) {
    *arg0 = 0;
}

void func_0004BF44(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF4C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_0004BF54(void) {

}

void func_0004BF5C(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004BF64);
#endif

#if FW_VERSION < 260
Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}
#endif

#if FW_VERSION < 201
void func_0004C1D0(s32 *arg0) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
}

void func_0004C200(s32 *arg0) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
}

void func_0004C230(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = arg1;
    arg0[13] = arg2;
}

void func_0004C260(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060928;
    arg0[1] = 0xFF;
    arg0[9] = -1;
    arg0[10] = 0xFF;
    arg0[11] = 0;
    arg0[12] = arg1;
    arg0[13] = arg2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C290);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060928D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C328);

void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C384);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053BA0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053EB8);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_00053F74);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C4C8);

s32 func_0004C774(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void func_0004C77C(s32 *arg0) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C7B4(s32 *arg0) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[11] = 0;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C7EC(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = arg1;
    arg0[11] = arg2;
    arg0[12] = -1;
    arg0[13] = -1;
}

void func_0004C824(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = (s32) &D_00060938;
    arg0[1] = 0xFF;
    arg0[7] = -1;
    arg0[8] = 0xFF;
    arg0[9] = 0;
    arg0[10] = arg1;
    arg0[11] = arg2;
    arg0[12] = -1;
    arg0[13] = -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060938D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060938D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060938D0Ev);

void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004C958);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CA9C);

s32 func_0004CBAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CBB4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CCBC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CD0C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CD5C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CD9C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CDDC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CE58);

Class_00060948::~Class_00060948() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CF60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004CFC8);
#endif

#if FW_VERSION == 100
s32 func_0004CFC8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x405C));
    M2C_FIELD(arg0, s32 *, 0x405C) = -1;
    return temp_v0;
}
#endif

#if FW_VERSION < 201
u32 func_0004CFF8(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x405C) >> 0x1F;
}

s32 func_0004D008(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4060);
}

s32 func_0004D010(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4048);
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D020);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D1E4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D2A0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D408);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D570);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004D6E0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060968D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060968D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B204", _ZN14Class_00060968D0Ev);

void func_0004DA5C(s32 arg0) {
    func_0004CF60(arg0 + 0x14);
}

void func_0004DA78(s32 arg0) {
    func_0004CFC8(arg0 + 0x14);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0004B204", func_0004DA78);
#endif
