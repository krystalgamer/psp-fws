/* lang: c++ */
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

void func_00041DC4(s32 arg0) {
    func_00041C5C(arg0);
}

void func_00041DE0(s32 arg0) {
    func_00041C78(arg0);
}

void func_00041DFC(s32 arg0) {
    func_00041C94(arg0);
}

void func_00041E18(s32 arg0) {
    func_00041CB0(arg0);
}

void func_00041E34(s32 arg0) {
    func_00041CCC(arg0);
}
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041E50);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00041F0C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D2Ev);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D1Ev);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FA90D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D0Ev);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042204);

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

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000423C8);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042470);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000424F4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042528);
#endif

#if FW_VERSION == 100
void func_00042528(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C58;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C6C);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042594);
#endif

#if FW_VERSION == 100
void func_00042594(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C59;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C70);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042600);
#endif

#if FW_VERSION == 100
void func_00042600(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5A;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C74);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004266C);
#endif

#if FW_VERSION == 100
void func_0004266C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5B;
    D_00061C64 = arg1;
    func_0002DA7C(&D_000630EC, D_00061C78);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION < 260
void func_000426D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5C;
    D_00061C60 = arg1;
    D_00061C64 = arg2;
    func_0002DA7C(&D_000630EC, D_00061C7C);
    func_0002DC98((s32) &D_000630E4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042758);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044EF0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000464EC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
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

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042858);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000429A8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042B60);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042C88);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042D34);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042E88);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004669C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000466B4);
#endif

#if FW_VERSION == 152
s32 func_000466B4(void) {
    return (D_000630D0 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00042F80);

s32 func_00042F9C(void) {
    return (-(D_000630D0 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION < 260
s32 func_00042FC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E6EC);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 152
s32 *func_0004312C(void) {
    return &D_000630FC;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_0004312C(void) {
    return &D_000630FC;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043138);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043470);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004352C);

void func_000435A8(void) {
    func_0004352C(1, 0xFFFF);
}

void func_000435C8(void) {
    func_0004352C(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FA90);

__asm__(".globl _ZTV14Class_0005FA90\n_ZTV14Class_0005FA90 = D_0005FA90 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FAC0);
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_0005FAC0\n_ZTV14Class_0005FAC0 = D_0005FAC0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000435E8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043654);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000436C0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004372C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN16Class_0005FB00_2D2Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FB00D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN16Class_0005FB00_2D1Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FB00D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN16Class_0005FB00_2D0Ev);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FB00D0Ev);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004392C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043B24);

s32 func_00043CB0(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00043CBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 func_00043CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043CCC);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043D48);

s32 func_00043DC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

s32 func_00043DCC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043DD4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043E88);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043EF4);

s32 func_00043F38(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 4;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_v0 != 0) {
        func_0004DA78(temp_v0);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00043F6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000447F8(s32 arg0) {
    ((Class_0005FB00_2 *) (arg0 - 4))->Class_0005FB00_2::~Class_0005FB00_2();
}
#endif

#if FW_VERSION < 150
void func_000447F8(s32 arg0) {
    ((Class_0005FB00 *) (arg0 - 4))->Class_0005FB00::~Class_0005FB00();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00044814(s32 arg0) {
    _ZN16Class_0005FB00_2D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION < 150
void func_00044814(s32 arg0) {
    _ZN14Class_0005FB00D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E708);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E718);

__asm__(".globl _ZTV14Class_0005E718\n_ZTV14Class_0005E718 = D_0005E718 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E738);

__asm__(".globl _ZTV14Class_0005E738\n_ZTV14Class_0005E738 = D_0005E738 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E768);

__asm__(".globl _ZTV14Class_0005E768\n_ZTV14Class_0005E768 = D_0005E768 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E798);

__asm__(".globl _ZTV14Class_0005E798\n_ZTV14Class_0005E798 = D_0005E798 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7C8);

__asm__(".globl _ZTV14Class_0005E7C8\n_ZTV14Class_0005E7C8 = D_0005E7C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005E7F8);

__asm__(".globl _ZTV14Class_0005E7F8\n_ZTV14Class_0005E7F8 = D_0005E7F8 - 8\n");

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

__asm__(".globl _ZTV14Class_000899E8\n_ZTV14Class_000899E8 = D_000899E8 - 8\n");

__asm__(".globl _ZTV14Class_000899E8\n_ZTV14Class_000899E8 = D_000899E8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060540);

__asm__(".globl _ZTV14Class_00060540\n_ZTV14Class_00060540 = D_00060540 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060588);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053A38);
#endif
