/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00022C60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00022D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064BB8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064BB8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064BB8D0Ev);

void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}

void func_000230F4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000230FC);

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023408);

s32 func_0002346C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_103_P20)) = arg1;
    return 0;
}

s32 func_00023534(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023560);

void func_0002386C(s32 arg0) {
    ((Class_00064BB8 *) (arg0 - PAF_BASE_SIZE))->Class_00064BB8::~Class_00064BB8();
}

void func_00023888(s32 arg0) {
    _ZN14Class_00064BB8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000238C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000239FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064CE0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064CE0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064CE0D0Ev);

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023CE0);

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000241CC);

s32 func_00024268(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_0002487C);

void func_000249F4(s32 arg0) {
    ((Class_00064CE0 *) (arg0 - PAF_BASE_SIZE))->Class_00064CE0::~Class_00064CE0();
}

void func_00024A10(s32 arg0) {
    _ZN14Class_00064CE0D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048C70);

__asm__(".globl _ZTV14Class_00048C70\n_ZTV14Class_00048C70 = D_00048C70 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064BB8);

__asm__(".globl _ZTV14Class_00064BB8\n_ZTV14Class_00064BB8 = D_00064BB8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064CE0);

__asm__(".globl _ZTV14Class_00064CE0\n_ZTV14Class_00064CE0 = D_00064CE0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00024F04);

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000250DC);

// symbol: func_00025124

s32 MsvQueOwner_18700::Post_00025124() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002515C_v100(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_000250F0(temp_s1);
    return 0;
}

// symbol: func_000251A0

s32 MsvQueOwner_18700::Post_000251A0(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_000251DC

s32 MsvQueOwner_18700::Post_000251DC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00025218(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0001D340((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00025244);

void func_00025478(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x38))->Class_00064D88::~Class_00064D88();
}

void func_00025494(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x38);
}

void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00064D88);

__asm__(".globl _ZTV14Class_00064D88\n_ZTV14Class_00064D88 = D_00064D88 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00022C44", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_0002554C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000257D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00025874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00048EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00048EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", _ZN14Class_00048EB0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000259DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00025AE4);

void func_00025DA4(s32 arg0) {
    ((Class_00048EB0 *) (arg0 - 0x38))->Class_00048EB0::~Class_00048EB0();
}

void func_00025DC0(s32 arg0) {
    _ZN14Class_00048EB0D0Ev(arg0 - (0x38 + LAYOUT_150_P4));
}
#endif
