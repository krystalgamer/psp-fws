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
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00024A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00024B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048C70);

__asm__(".globl _ZTV14Class_00048C70\n_ZTV14Class_00048C70 = D_00048C70 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064BB8);

__asm__(".globl _ZTV14Class_00064BB8\n_ZTV14Class_00064BB8 = D_00064BB8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064CE0);

__asm__(".globl _ZTV14Class_00064CE0\n_ZTV14Class_00064CE0 = D_00064CE0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00024F04);

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_000250DC);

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

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00025244);

void func_00025478(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x38))->Class_00064D88::~Class_00064D88();
}

void func_00025494(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x38);
}

void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D88);

__asm__(".globl _ZTV14Class_00064D88\n_ZTV14Class_00064D88 = D_00064D88 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_0002554C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_000257D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00025874);
#endif
