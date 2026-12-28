/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00041D54(void *arg0) {
    func_00041C04(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_00060540::~Class_00060540() {
}
#endif

#if FW_VERSION < 201
void func_00041D70(void *arg0) {
    func_00041C18(arg0);
}

void func_00041D8C(void *arg0) {
    func_00041C2C(arg0);
}

void func_00041DA8(s32 arg0) {
    func_00041C40(arg0);
}

u32 func_00041DC4(s32 arg0) {
    return func_00041C5C(arg0);
}

s32 func_00041DE0(s32 arg0) {
    return func_00041C78(arg0);
}

void func_00041DFC(s32 arg0) {
    func_00041C94(arg0);
}

void func_00041E18(s32 arg0) {
    func_00041CB0(arg0);
}

s32 func_00041E34(s32 arg0) {
    return func_00041CCC(arg0);
}

extern const char D_0005F9C0[];
extern const char D_0005F9DC[];
extern const char D_0005F9F4[];
extern const char D_0005FA18[];
extern const char D_0005FA38[];
extern "C" s32 func_0002DCD4(const char *, s32 *, s32 (*)(s32, void *), s32, void *, s32, s32);

Class_0005FA90::Class_0005FA90(s32 prio)
    : evf((void *)D_0005F9C0), sema(D_0005F9DC), m18(0), m1C(0), m20(-1),
      evf2((void *)D_0005F9F4), sema2(D_0005FA18), m34(0) {
    Class_0005FA90 *self = this;
    func_0002DCD4(D_0005FA38, &thid, (s32 (*)(s32, void *))func_00042288, 4, &self, prio, 0x10000);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041E50);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041F0C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042204);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00042204(MusicMainObj *arg0) {
    s32 r = 0;
    if (arg0->unk14 >= 0 && func_0002DC50((MusicMainObj *)((u8 *)arg0 + 0xC)) != 0) {
        if (func_0002D9C4((MusicMainObj *)((u8 *)arg0 + 4)) != 0 && func_0002DC50((MusicMainObj *)((u8 *)arg0 + 0x2C)) != 0) {
            if (func_0002D9C4((MusicMainObj *)((u8 *)arg0 + 0x24)) != 0) {
                r = 1;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
s32 func_00042288(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_000422C8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000422C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00052D2C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000423C8);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042470);
#endif

#if FW_VERSION == 103
void func_000424F4(s32 arg) {
    if (D_000630DC != NULL) {
        D_000630DC(arg);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000424F4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042528);
#endif

#if FW_VERSION == 103
void func_00042528(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C58;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C6C);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042594);
#endif

#if FW_VERSION == 103
void func_00042594(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C59;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C70);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042600);
#endif

#if FW_VERSION == 103
void func_00042600(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5A;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C74);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004266C);
#endif

#if FW_VERSION == 103
void func_0004266C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5B;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C78);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
void func_000426D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5C;
    D_00061C60 = arg1;
    D_00061C64 = arg2;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C7C);
    func_0002DC98((s32) &D_000630E4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042758);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044EF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045F64);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000585A0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0005336C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053558);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0005369C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000429A8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042B60);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042C88);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042D34);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042E88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004669C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000466B4);
#endif

#if FW_VERSION == 103
s32 func_00042F80(void) {
    return (D_000630D0 == 0) ? 0x961D : 0x961F;
}

s32 func_00042F9C(void) {
    return (-(D_000630D0 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
s32 func_00042FC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E6EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F8E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F928);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F930);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F970);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F978);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA18);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA38);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042FD0);

void func_00043084(void) {
    func_00042FD0(1, 0xFFFF);
}

void func_000430A4(void) {
    func_00042FD0(0, 0xFFFF);
}

Class_0005FAC0::Class_0005FAC0() {
}

Class_0005FAC0::~Class_0005FAC0() {
}

s32 *func_0004312C(void) {
    return (s32 *)&D_000630FC;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043138);

extern "C" s32 func_00043470(void *arg0, MusicPluginVt **arg1) {
    s32 var_v0;
    MusicPluginVt **temp_v0;
    MusicPluginVt **temp_v0_2;
    MusicPluginVt **temp_v0_3;
    MusicPluginVt **temp_v0_4;

    var_v0 = 0xF1;
    if (arg1 != NULL) {
        temp_v0 = func_00052F7C((MusicMainObj *) arg1);
        if (temp_v0 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0)->fn04)(temp_v0);
        }
        temp_v0_2 = func_00052F84((MusicMainObj *) arg1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_2)->fn04)(temp_v0_2);
        }
        temp_v0_3 = func_00052F8C((MusicMainObj *) arg1);
        if (temp_v0_3 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_3)->fn04)(temp_v0_3);
        }
        temp_v0_4 = func_00052F94((MusicMainObj *) arg1);
        if (temp_v0_4 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_4)->fn04)(temp_v0_4);
        }
        ((M2C_UNK (*)(MusicPluginVt **))(*arg1)->fn04)(arg1);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" s32 func_0004352C(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_000630FC) Class_0005FAC0();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        D_000630FC.Class_0005FAC0::~Class_0005FAC0();
    }
}

void func_000435A8(void) {
    func_0004352C(1, 0xFFFF);
}

void func_000435C8(void) {
    func_0004352C(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA90);
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FAC0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000435E8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043654);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000436C0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004372C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E708);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E718);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E738);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E768);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E798);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000899E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F848);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060588);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053A38);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
Class_0005FA90::~Class_0005FA90() {
    func_0002DC5C((volatile s32 *) &sema);
    m18 = 1;
    func_0002DA7C((MusicMainObj *)(&evf), -1);
    func_0002DC98((s32) &sema);
    func_0002DDA8((s32) thid, &evf2, &sema2, &m34);
}
#endif
