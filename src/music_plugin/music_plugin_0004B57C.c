/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_0004B57C(u8 arg0, u16 arg1, s32 *out) {
    u32 r = func_0004B098(arg1);
    if ((u8) (r - 2) < 2) {
        switch (arg0) {
        case 0:
            *out = 0;
            break;
        case 1:
            *out = 1;
            break;
        default:
            *out = 0xFF;
            break;
        }
        return 1;
    } else if (r == 4) {
        switch (arg0) {
        case 0:
            *out = 0;
            break;
        case 1:
            *out = 1;
            break;
        case 2:
            *out = 2;
            break;
        case 3:
            *out = 3;
            break;
        default:
            *out = 0xFF;
            break;
        }
        return 1;
    }
    *out = 0xFF;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B57C);
#endif

s32 func_0004B640(s32 arg0, s32 *arg1) {
    *arg1 = arg0 & 0xFF;
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B650);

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004B930);

s32 func_0004B9C0(void *arg0) {
    return func_0004AD6C(arg0);
}

s8 func_0004B9DC(void *arg0) {
    __asm__ volatile("");
    return ((s8 (*)(void *))func_0004AD84)(arg0);
}

#if FW_VERSION == 100
s32 func_0004B9F8(s32 arg0) {
    return ((s32 (*)(s32))func_0004AD8C)(arg0);
}
#else
void func_0004B9F8(s32 arg0) {
    func_0004AD8C(arg0);
}
#endif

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
    ((MusicMainObj *)this)->unk14 = 0;
    ((MusicMainObj *)this)->unk18.s = 0;
    ((MusicMainObj *)this)->unk1C = 0;

}

Class_000608F0::Class_000608F0(s32 arg1, s32 arg2, s32 arg3) : unk4(0xFF), unk8(-1) {
    func_00041A6C((u8 *) this + 0xC);
    ((MusicMainObj *)this)->unk14 = arg1;
    ((MusicMainObj *)this)->unk18.s = arg2;
    ((MusicMainObj *)this)->unk1C = arg3;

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

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BD18);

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

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004BF64);

Class_00060900::Class_00060900() {
}

Class_00060900::~Class_00060900() {
}

Class_00060928::Class_00060928() : unk4(0xFF), unk24(-1), unk28(0xFF), unk2C(0), unk30(0), unk34(0) {
}

Class_00060928::Class_00060928(s32 arg1, s32 arg2) : unk4(0xFF), unk24(-1), unk28(0xFF), unk2C(0), unk30(arg1), unk34(arg2) {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C290);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060928D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C328);

void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C4C8);

s32 func_0004C774(void *arg0) {
    return ((MusicMainObj *)arg0)->unk2C;
}

Class_00060938::Class_00060938() : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(s32 arg1, s32 arg2) : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060938D0Ev);

void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004C958);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CA9C);

s32 func_0004CBAC(void *arg0) {
    return ((MusicMainObj *)arg0)->unk24.s;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CBB4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CCBC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD0C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD5C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CD9C);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CDDC);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CE58);

Class_00060948::~Class_00060948() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CF60);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004CFC8);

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

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D020);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D1E4);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D2A0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D408);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D570);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", func_0004D6E0);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0004B57C", _ZN14Class_00060968D0Ev);

void func_0004DA5C(s32 arg0) {
    func_0004CF60(arg0 + 0x14);
}

void func_0004DA78(s32 arg0) {
    func_0004CFC8(arg0 + 0x14);
}
#endif
