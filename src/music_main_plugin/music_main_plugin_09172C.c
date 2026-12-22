/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_main_plugin_decls.h"

#if FW_VERSION >= 282
void func_0009172C(void) {
}
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00091734);
#endif

#if FW_VERSION >= 282
void func_00091734(void) {
}
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00080DE8);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00080F54);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_0009173C);
#else
Class_000A2948::Class_000A2948() : unk4(0), unk8(0) {
}
#endif

#if FW_VERSION >= 282
Class_00097B88::Class_00097B88() : unk4(0), unk8(0) {
}
#else
Class_000A2948::Class_000A2948(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#endif

#if FW_VERSION >= 282
Class_00097B88::Class_00097B88(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#else
Class_000A2948::~Class_000A2948() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081140);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081394);

Class_00097B40::Class_00097B40() : unk10(-1), unk14(0), unk18(0) {
}

Class_00097B40::Class_00097B40(s32 arg1, s32 arg2) {
    ((MusicMainObj *)this)->unk10.s = -1;
    ((MusicMainObj *)this)->unk14 = arg1;
    ((MusicMainObj *)this)->unk18.s = arg2;
}

Class_00097B40::~Class_00097B40() {
}

s32 func_000815BC(s32 arg0) {
    return arg0 + 4;
}

s32 func_000815C4(void *arg0) {
    return ((MusicMainObj *)arg0)->unk10.s;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_000815CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_000816A4);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081788);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081A20);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081A78);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00082A30);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097B50D2Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097B50D1Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097B50D0Ev);

s32 func_00081BCC(void *arg0) {
    return (u32) (((MusicMainObj *)arg0)->unk10.s - 1) < 2U;
}

s32 func_00081BDC(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_00081BE4(s32 arg0) {
    return arg0 + 0x24;
}

s32 func_00081BEC(s32 arg0) {
    return arg0 + 4;
}

s32 func_00081BF4(s32 arg0) {
    return arg0 + 0x14;
}

s32 func_00081BFC(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_00081C04(s32 arg0) {
    return arg0 + 0x10;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081C0C);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00081ED0);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_000820BC);

Class_00097B88::Class_00097B88() : unk4(0), unk8(0), unkC(0) {
}

Class_00097B88::Class_00097B88(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}
#endif

Class_00097B88::~Class_00097B88() {
}

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A27F0);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A2868);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A28D8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A28F8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A2920);

#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097AA8);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B10);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B20);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A2948);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B40);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B50);


INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00082304);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B88);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097B98);

#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097BB8);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097C60);


INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097C88);

INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097C98);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_000828C4);

Class_00097B98::Class_00097B98() {
    ((MusicMainObj *)this)->unk04.s = 0;
    ((MusicMainObj *)this)->unk08.s = 0;
    ((MusicMainObj *)this)->unk0C.s = 0;
}

Class_00097B98::Class_00097B98(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}

Class_00097B98::~Class_00097B98() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00082A3C);
#endif

#if FW_VERSION == 260
Class_000A2930::Class_000A2930() : unk4(-1) {
    func_00088648((s32) ((u8 *) this + 8));

}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_000A2930D2Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_000A2930D1Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_000A2930D0Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00082EB4);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00082F04);

Class_00097BB8::Class_00097BB8(s32 arg1, s32 arg2, s32 arg3) : unk4(0xFF), unk8(-1) {
    func_00088648((s32) ((u8 *) this + 0xC));
    ((MusicMainObj *)this)->unk14 = arg1;
    ((MusicMainObj *)this)->unk18.s = arg2;
    ((MusicMainObj *)this)->unk1C = arg3;

}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097BB8D2Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097BB8D1Ev);

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", _ZN14Class_00097BB8D0Ev);

s32 func_000830C8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000830D0(s32 arg0) {
    return arg0 + 8;
}

s32 func_000830D8(s32 arg0) {
    return arg0 + 0xC;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_000830E0);
#endif

#if FW_VERSION == 260
void func_000833EC(void *arg0) {
    ((MusicMainObj *)arg0)->unk00.s = 0;
    ((MusicMainObj *)arg0)->unk04.s = 0;
    ((MusicMainObj *)arg0)->unk08.s = 0;
}

void func_000833FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)arg0)->unk00.s = arg1;
    ((MusicMainObj *)arg0)->unk04.s = arg2;
    ((MusicMainObj *)arg0)->unk08.s = arg3;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_0009171C);

void func_0008341C(void) {

}

void func_00083424(void) {

}

INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_0008342C);

Class_00097BD0::Class_00097BD0() : unk4(0), unk8(0) {
}

Class_00097BD0::Class_00097BD0(s32 arg1, s32 arg2) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
}

Class_00097BD0::~Class_00097BD0() {
}
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A2930);

#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097BB8);

#endif

#if FW_VERSION != 271
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00091958);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_00097BD0);

#endif

#if FW_VERSION != 271
Class_000A2968::Class_000A2968() : unk4(0), unk8(0), unkC(0) {
}

Class_000A2968::Class_000A2968(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}

Class_000A2968::~Class_000A2968() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_09172C", D_000A2948);

#endif

#if FW_VERSION != 271
INCLUDE_ASM("nonmatchings/music_main_plugin_09172C", func_00091BF4);
#endif
