/* lang: c++ */
/* cflags: -O2 -frename-registers -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "lftv_middleware_decls.h"

s32 func_00023ABC(struct Unk_func_00023ABC_0 *arg0, s32 arg1) {
    s32 var_a2;
    u32 temp_v0;
    u32 temp_v1;

    temp_v1 = arg0->unk4;
    var_a2 = 0;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unk8 + arg1;
        if (temp_v1 >= temp_v0) {
            arg0->unk8 = temp_v0;
            var_a2 = 1;
        }
    }
    return var_a2;
}

s32 func_00023AEC(struct Unk_func_00023AEC_0 *arg0, u32 arg1) {
    s32 var_a2;
    u32 temp_t0;

    var_a2 = 0;
    if (arg0->unk4 != 0) {
        temp_t0 = arg0->unk8;
        if (temp_t0 >= arg1) {
            arg0->unk8 = (u32) (temp_t0 - arg1);
            var_a2 = 1;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023B18);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023B40);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023B84);

s32 func_00023BDC(struct Unk_func_00023BDC_0 *arg0) {
    return arg0->unk14;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000239C0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023A60);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0003FD58);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0003FDE8);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023BE4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023C84);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023D24);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055668D2Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023DB4);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055668D1Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023E44);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055668D0Ev);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023EDC);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023F80);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024094);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000240BC);

#if FW_VERSION >= 282
void func_000240E8(struct Unk_func_000240E8_0 *arg0, s32 arg1) {
    if (arg0->unk30 == 1) {
        arg0->unk2C = arg1;
        arg0->unk30 = 0U;
    }
}
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000240E8);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024108);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024240);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024310);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000243D0);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002421C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00040594);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024440);
#endif

void func_00024540(Class_00055668 *arg0) {
    arg0->unkC = 0;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024324);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024548);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024554);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002458C);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024648);

s32 func_0002465C(s32 arg0, s32 arg1) {
    return arg1 + 8;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024664);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000246C4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000247A4);

#if FW_VERSION < 352
Class_000556B8::~Class_000556B8() {
}
#else
void func_0002482C(M2C_UNK **arg0) {
    *arg0 = &D_000556B8;
    func_00023D24((s32) arg0);
}

void func_00024854(M2C_UNK **arg0) {
    *arg0 = &D_000556B8;
    func_00023D24((s32) arg0);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002487C);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000248B4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024B8C);

s32 func_00024DBC(struct Unk_func_00024DBC_0 *arg0) {
    return arg0->unk4 + 8;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024DC8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024E44);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024EC8);

#if FW_VERSION < 352
Class_000556E8::~Class_000556E8() {
}
#else
void func_00024F4C(M2C_UNK **arg0) {
    *arg0 = &D_000556E8;
    func_00023D24((s32) arg0);
}

void func_00024F74(M2C_UNK **arg0) {
    *arg0 = &D_000556E8;
    func_00023D24((s32) arg0);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024F9C);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00024FD4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000252F0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025524);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000256F0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002573C);

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025788);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055728D2Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025830);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055728D1Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000258D8);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", _ZN14Class_00055728D0Ev);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025988);

void func_00025A2C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg2;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
    }
}

u8 func_00025A4C(struct Unk_func_00025A4C_0 *arg0) {
    return arg0->unkC;
}

void func_00025A54(struct Unk_func_00025A54_0 *arg0) {
    arg0->unkC = 1;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025A60);

u8 func_00025B48(struct Unk_func_00025B48_0 *arg0) {
    return arg0->unkD;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025B50);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025CEC);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025D70);

void func_00025E54(struct Unk_func_00025E54_0 *arg0, s32 arg1) {
    s32 temp_a4;
    u8 temp_a3;

    temp_a3 = arg0->unk14;
    if (temp_a3 == 1) {
        temp_a4 = arg0->unk10;
        if ((temp_a4 + 1) != arg1) {
            if ((temp_a4 != 0xFFFF) & (~temp_a4 != 0)) {
                arg0->unkC = temp_a3;
            } else if (arg1 != 0) {
                arg0->unkC = temp_a3;
            }
        }
    }
    arg0->unk10 = arg1;
    arg0->unk14 = 1U;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025EAC);

s32 func_00025EC0(s32 arg0, s32 arg1) {
    return arg1 + 8;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025EC8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025F44);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00025FCC);

#if FW_VERSION < 352
Class_00055750::~Class_00055750() {
}
#else
void func_00025FFC(M2C_UNK **arg0) {
    *arg0 = &D_00055750;
    func_00025788((s32) arg0);
}

void func_00026024(M2C_UNK **arg0) {
    *arg0 = &D_00055750;
    func_00025788((s32) arg0);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002604C);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026084);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000261CC);

#if FW_VERSION < 352
Class_00055780::~Class_00055780() {
}
#else
void func_000261FC(M2C_UNK **arg0) {
    *arg0 = &D_00055780;
    func_00025788((s32) arg0);
}

void func_00026224(M2C_UNK **arg0) {
    *arg0 = &D_00055780;
    func_00025788((s32) arg0);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002624C);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026284);

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000263B8);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026524);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002656C);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000265B4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002664C);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026680);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000266C0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026700);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026750);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000267E0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055558);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055580);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055590);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00055590\n_ZTV14Class_00055590 = D_00055590 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000555A8);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000555AC);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000555C0);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_000555C0\n_ZTV14Class_000555C0 = D_000555C0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000555D0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000555E0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055600);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055604);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055628);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055640);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055650);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00054FC4);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0005565C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055668);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00055668\n_ZTV14Class_00055668 = D_00055668 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055690);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055694);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055698);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0005569C);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055010);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000556A8);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000556B8);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_000556B8\n_ZTV14Class_000556B8 = D_000556B8 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000556E8);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_000556E8\n_ZTV14Class_000556E8 = D_000556E8 - 8\n");
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055078);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055710);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0005571C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055728);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055750);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00055750\n_ZTV14Class_00055750 = D_00055750 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055780);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00055780\n_ZTV14Class_00055780 = D_00055780 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000557A0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000268B8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026B40);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026D1C);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026D24);
#endif

s32 func_00026B6C(void) {
    return 1;
}

s32 func_00026B74(void) {
    return 1;
}

s32 func_00026B7C(void) {
    return 1;
}

s32 func_00026B84(void) {
    return 1;
}

s32 func_00026B8C(void) {
    return 1;
}

s32 func_00026B94(void) {
    return 1;
}

s32 func_00026B9C(void) {
    return 1;
}

#if FW_VERSION < 311
s32 func_00026BA4(void) {
    return 1;
}

s32 func_00026BAC(void) {
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026BB4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026E7C);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055280);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055290);
#endif

#if FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055938);
#endif

s32 func_00026F40(void) {
    return 1;
}

s32 func_00026F48(void) {
    return 1;
}

s32 func_00026F50(void) {
    return 1;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026B7C_v282);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026BC8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026C14);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026C8C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00042E98);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00042ED8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00042F18);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00042F5C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026F58);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026FA4);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026FF0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00027068);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000270E0);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026DA0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026DB0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026DD8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00026DE8);
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
Class_00055928::~Class_00055928() {
}
#endif

#if FW_VERSION == 352
void func_0002717C(M2C_UNK **arg0) {
    *arg0 = &D_00055928;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002718C);
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
Class_00055928_2::~Class_00055928_2() {
}
#endif

#if FW_VERSION == 352
void func_000271B4(M2C_UNK **arg0) {
    *arg0 = &D_00055928;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000271C4);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000271EC);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000272D8);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000273FC);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00023B4C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000432BC);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00027464);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000274F0);

INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_0002768C);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_000242F0);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00043A88);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_023ABC", func_00027C14);
#endif

#if FW_VERSION < 352
Class_00055948::~Class_00055948() {
}
#else
void func_00027C98(M2C_UNK **arg0) {
    *arg0 = &D_00055948;
}

void func_00027CA8(s32 **arg0) {
    *arg0 = &D_00055948;
    scePaf_6261C0A5(arg0);
}
#endif

#if FW_VERSION < 352
void func_00027CD0(s32 **arg0) {
    *arg0 = &D_00055948;
    operator delete((void *) (arg0));
}
#else
void func_00027CD0(s32 **arg0) {
    *arg0 = &D_00055948;
    scePaf_6261C0A5(arg0);
}
#endif

void func_00027CF8(M2C_UNK **arg0) {
    *arg0 = &D_00055948;
}

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055918);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055928);
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
__asm__(".globl _ZTV16Class_00055928_2\n_ZTV16Class_00055928_2 = D_00055928 - 8\n");

__asm__(".globl _ZTV14Class_00055928\n_ZTV14Class_00055928 = D_00055928 - 8\n");
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055938);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055948);

#if FW_VERSION < 352
__asm__(".globl _ZTV14Class_00055948\n_ZTV14Class_00055948 = D_00055948 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055950);

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0007BFD4);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055964);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0005596C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055974);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055988);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055998);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559A4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559B0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559BC);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00050800);
#endif

#if FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0007C03C);
#endif

#if FW_VERSION < 271 || FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559C0);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559D4);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559DC);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559E4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_000559FC);

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0007C080);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055A04);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055A08);

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055A0C);

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_0007C0C8);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_023ABC", D_00055A1C);
