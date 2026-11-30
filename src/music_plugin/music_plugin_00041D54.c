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

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044830);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000448EC);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FC48D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044BE4);

s32 func_00044C68(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_00044CA8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044CA8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044DA8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044E60);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044EE4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044F18);
#endif

#if FW_VERSION == 100
void func_00044F18(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C80;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C94);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044F84);
#endif

#if FW_VERSION == 100
void func_00044F84(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C81;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C98);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00044FF0);
#endif

#if FW_VERSION == 100
void func_00044FF0(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C82;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061C9C);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004505C);
#endif

#if FW_VERSION == 100
void func_0004505C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C83;
    D_00061C8C = arg1;
    func_0002DA7C(&D_0006311C, D_00061CA0);
    func_0002DC98((s32) &D_00063114);
}
#endif

#if FW_VERSION < 201
void func_000450C8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C84;
    D_00061C88 = arg1;
    D_00061C8C = arg2;
    func_0002DA7C(&D_0006311C, D_00061CA4);
    func_0002DC98((s32) &D_00063114);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045148);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045250);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000453A0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045574);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000456A8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004576C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000458DC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049240);

s32 func_00049258(void) {
    return (D_00063100 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000459E8);

s32 func_00045A04(void) {
    return (-(D_00063100 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045A2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_0005FB00_2\n_ZTV16Class_0005FB00_2 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_0005FB00\n_ZTV14Class_0005FB00 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
__asm__(".globl _ZTV16Class_0005FB00_2\n_ZTV16Class_0005FB00_2 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 150
__asm__(".globl _ZTV14Class_0005FB00\n_ZTV14Class_0005FB00 = D_0005FB00 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FBF0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045AD0);

void func_00045B84(void) {
    func_00045AD0(1, 0xFFFF);
}

void func_00045BA4(void) {
    func_00045AD0(0, 0xFFFF);
}

Class_0005FC88::Class_0005FC88() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_0005FC88::~Class_0005FC88() {
}
#endif

#if FW_VERSION < 152
s32 *func_00045C34(void) {
    return &D_0006312C;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_00045C34(void) {
    return &D_0006312C;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00045C40);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000460E0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000461E0);

void func_0004625C(void) {
    func_000461E0(1, 0xFFFF);
}

void func_0004627C(void) {
    func_000461E0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FC48);

__asm__(".globl _ZTV14Class_0005FC48\n_ZTV14Class_0005FC48 = D_0005FC48 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FC88);

__asm__(".globl _ZTV14Class_0005FC88\n_ZTV14Class_0005FC88 = D_0005FC88 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004629C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046310);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046384);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000463F8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FCC0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FCC0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FCC0D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046618);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004681C);
#endif

#if FW_VERSION == 152
s32 func_0004681C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0004699C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

s32 func_000469A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000469AC);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046A28);

s32 func_00046AA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 func_00046AAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x50);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046AB4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046B68);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046BD4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046C20);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00046C64);

s32 func_000472B4(void *arg0, s32 arg1) {
    s32 temp_s1;

    func_000475A0(M2C_FIELD(arg0, s32 *, 0x68));
    temp_s1 = func_00047B98(M2C_FIELD(arg0, s32 *, 0x68), arg1);
    func_000475BC(M2C_FIELD(arg0, s32 *, 0x68));
    return temp_s1;
}

void func_00047304(s32 arg0) {
    ((Class_0005FCC0 *) (arg0 - 4))->Class_0005FCC0::~Class_0005FCC0();
}

void func_00047320(s32 arg0) {
    _ZN14Class_0005FCC0D0Ev(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004733C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000473C0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047444);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000474AC);
#endif

#if FW_VERSION == 152
Class_0005FD60::~Class_0005FD60() {
    ((Class_000610E0_2 *) ((s32) ((u8 *) this + 4)))->Class_000610E0_2::~Class_000610E0_2();
}
#endif

#if FW_VERSION < 152
Class_0005FD60::~Class_0005FD60() {
    func_00055FF4((s32) ((u8 *) this + 4));
}
#endif

#if FW_VERSION < 201
void func_000475A0(s32 arg0) {
    func_0005620C(arg0 + 4);
}

void func_000475BC(s32 arg0) {
    func_0005629C(arg0 + 4);
}

void func_000475D8(s32 arg0) {
    func_00056308(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000475F4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000476D8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004771C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047784);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000477E0);
#endif

#if FW_VERSION == 100
s32 func_000477E0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28(arg0);
    *arg2 = func_000476D8(arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = M2C_FIELD(arg0, s32 *, 0x804C);
    }
    return var_v1;
}

s32 func_00047858(s32 arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28(arg0);
    *arg2 = func_000476D8(arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = M2C_FIELD(arg0, f32 *, 0x8060);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047858);
#endif

#if FW_VERSION < 201
void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00(arg0, 0, arg1, arg2);
}
#endif

#if FW_VERSION == 100
void func_000478F0(void *arg0, s32 arg1, s32 arg2) {
    func_00047A00((s32) arg0, M2C_FIELD(arg0, s32 *, 0x8068) + 1, arg1, arg2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000478F0);
#endif

#if FW_VERSION == 100
void func_00047928(void *arg0, s32 arg1, s32 arg2) {
    func_00047A00((s32) arg0, M2C_FIELD(arg0, s32 *, 0x8068) - 1, arg1, arg2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047928);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047960);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047A00);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047B98);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FCC0);

__asm__(".globl _ZTV14Class_0005FCC0\n_ZTV14Class_0005FCC0 = D_0005FCC0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00047C28);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048124);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004BB1C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004BCB8);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004839C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004AB6C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048568);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004870C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000487A8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004882C);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048890);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000488D4);

s32 func_00048918(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048920);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", _ZN14Class_0005FD70C2Ev);

void _ZN14Class_0005FD70C1Ev(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 **, 0) = &D_0005FD70;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
#endif

#if FW_VERSION == 103
void func_0004895C(void *arg0) {
    _ZN14Class_0005CF48C2Ev(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 **, 0) = &D_0005FD70;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004895C);
#endif

#if FW_VERSION < 201
Class_0005FD70::~Class_0005FD70() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004B024);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004C7B4_v150);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004C820);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004C150);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004C1BC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048A20);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048A6C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048B1C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004B25C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004CA40);
#endif

#if FW_VERSION == 152
s32 func_0004C3D4(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
Class_0005FDD0::Class_0005FDD0() {
}

Class_0005FDD0::~Class_0005FDD0() {
}

Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(0xFF) {
}

Class_0005FDF0::Class_0005FDF0(s32 arg1) : unk4(arg1), unk8(0xFF) {
}

Class_0005FDF0::~Class_0005FDF0() {
}

s32 func_00048D58(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048D60);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00048E5C);

Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(s32 arg1, s32 arg2) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_0005FE00::~Class_0005FE00() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049000);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000491E8);

void *func_000492F0(u8 arg0) {
    if (arg0 < 0x7E) {
        return D_0006032C[arg0];
    }
    return &D_0005FE08;
}

Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(s32 arg1, s32 arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}

Class_00060530::~Class_00060530() {
}

s32 func_000493E8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000493F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000493F8);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049504);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004CCA4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000495C4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000497B0);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000498C4);

Class_00060540_2::~Class_00060540_2() {
    func_0004B928((s32) ((u8 *) (u8 *) this + 4));
}

s32 func_000499B4(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x10) - 1) < 2U;
}

s32 func_000499C4(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_000499CC(s32 arg0) {
    return arg0 + 0x24;
}

s32 func_000499D4(s32 arg0) {
    return arg0 + 4;
}

s32 func_000499DC(s32 arg0) {
    return arg0 + 0x14;
}

s32 func_000499E4(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_000499EC(s32 arg0) {
    return arg0 + 0x10;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_000499F4);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049B30);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049C90);

Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060578::~Class_00060578() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004A3A8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004A868);

Class_00060588::Class_00060588() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00060588::Class_00060588(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FD60);

__asm__(".globl _ZTV14Class_0005FD60\n_ZTV14Class_0005FD60 = D_0005FD60 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FD70);

__asm__(".globl _ZTV14Class_0005FD70\n_ZTV14Class_0005FD70 = D_0005FD70 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FDD0);

__asm__(".globl _ZTV14Class_0005FDD0\n_ZTV14Class_0005FDD0 = D_0005FDD0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FDF0);

__asm__(".globl _ZTV14Class_0005FDF0\n_ZTV14Class_0005FDF0 = D_0005FDF0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005FE00);

__asm__(".globl _ZTV14Class_0005FE00\n_ZTV14Class_0005FE00 = D_0005FE00 - 8\n");
#endif

#if FW_VERSION < 260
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_000899E8);

__asm__(".globl _ZTV14Class_000899E8\n_ZTV14Class_000899E8 = D_000899E8 - 8\n");

__asm__(".globl _ZTV14Class_000899E8\n_ZTV14Class_000899E8 = D_000899E8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060530);

__asm__(".globl _ZTV14Class_00060530\n_ZTV14Class_00060530 = D_00060530 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060540);
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV16Class_00060540_2\n_ZTV16Class_00060540_2 = D_00060540 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
__asm__(".globl _ZTV14Class_00060540\n_ZTV14Class_00060540 = D_00060540 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_0006055C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060578);

__asm__(".globl _ZTV14Class_00060578\n_ZTV14Class_00060578 = D_00060578 - 8\n");
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin_00041D54", D_00060588);
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_00060588\n_ZTV14Class_00060588 = D_00060588 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_00053A38);
#endif

#if FW_VERSION < 201
s32 func_0004AD0C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp(arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

s32 func_0004AD44(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "3DI", 3) == 0;
}

s32 func_0004AD6C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 4) + (M2C_FIELD(arg0, u8 *, 3) << 8)) & 0xFFFF;
}

u8 func_0004AD84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 5);
}

void func_0004AD8C(s32 arg0) {
    func_0004AFCC(arg0 + 6);
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004ADA8);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004AF78);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004AFCC);

void func_0004B03C(s32 arg0) {
    func_0001E000(arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064(arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(s8 arg0) {
    return (u32) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004B0AC);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004B128);

INCLUDE_ASM("nonmatchings/music_plugin_00041D54", func_0004B18C);
#endif
