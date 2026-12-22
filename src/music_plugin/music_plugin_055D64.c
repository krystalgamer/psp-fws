/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058AB8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058B68);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058C18);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058CDC);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058DA0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A5D0);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A680);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A730);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A7F4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A8B8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00059F78);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A028);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A0D8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A19C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D2Ev);
#endif

#if FW_VERSION == 100
Class_000610E0::Class_000610E0()
    : unk8004(-1), unk8008(0), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), unk8030(-1) {}

Class_000610E0::Class_000610E0(const VStr &s)
    : unk8004(-1), unk8008(-1), name(s), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), unk8030(-1) {
    func_00056160((s32)this);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00055FF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D1Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005608C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", _ZN16Class_000610E0_2D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005620C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005629C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562D0);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562E8);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000562F8);

s32 func_00056308(s32 arg0) {
    return arg0 + 0x2000C;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00058FF4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_000590E4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00059568);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005AB0C);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005ABFC);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005B080);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A4B4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005A5A4);

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005AA20);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((u8 *) this + 8);

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(void *arg0) {
    ((RawVec3 *)arg0)->data = 0;
    ((RawVec3 *)arg0)->count = 0;
    ((RawVec3 *)arg0)->capacity = 0;
}

void func_00056BAC(void *arg0) {
    ((RawVec3 *)arg0)->data = 0;
    ((RawVec3 *)arg0)->count = 0;
    ((RawVec3 *)arg0)->capacity = 0;
}

void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)arg0)->unk00.s = arg1;
    ((MusicMainObj *)arg0)->unk04.s = arg2;
    ((MusicMainObj *)arg0)->unk08.s = arg3;
}

void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)arg0)->unk00.s = arg1;
    ((MusicMainObj *)arg0)->unk04.s = arg2;
    ((MusicMainObj *)arg0)->unk08.s = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056BEC);

Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
}

Class_00061108::~Class_00061108() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00060FB8);



INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061028);
#endif

#if FW_VERSION == 150


INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065A90);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065AB0);
#endif

#if FW_VERSION == 152


INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065428);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065448);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610E0);
#endif

#if FW_VERSION == 152
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610F0);


INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00056E08);

Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}

Class_00061128::~Class_00061128() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061108);


INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005710C);

Class_00061148::Class_00061148() {
    ((MusicMainObj *)this)->unk04.s = 0;
    ((MusicMainObj *)this)->unk08.s = 0;
    ((MusicMainObj *)this)->unk0C.s = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}

Class_00061148::~Class_00061148() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061128);


INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_0005757C);

Class_00061158::Class_00061158() {
    ((MusicMainObj *)this)->unk04.s = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    ((MusicMainObj *)this)->unk04.s = arg1;
}

Class_00061158::~Class_00061158() {
}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00057A14);

Class_00061168::Class_00061168() {
}

Class_00061168::~Class_00061168() {
}

Class_00061188::Class_00061188() {
    ((MusicMainObj *)this)->unk04.s = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    ((MusicMainObj *)this)->unk04.s = arg1;
}

Class_00061188::~Class_00061188() {
}

INCLUDE_ASM("nonmatchings/music_plugin_055D64", func_00057C04);

void func_00057D04(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

void func_00057D44(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_0004FFF8(void *);

extern "C" void func_00057D84(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_00057DC4(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

Class_00061198::~Class_00061198() {
}
#endif
