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
void func_0002154C(s32 arg0) {
    func_0002701C(arg0 - PAF_BASE_SIZE);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((u8 *) (u8 *) this + 8);
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((u8 *) arg0 + 8);
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_000215E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_000216C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", _ZN14Class_00064B30D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", _ZN14Class_00064B30D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", _ZN14Class_00064B30D0Ev);

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_00021944(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AA0);

__asm__(".globl _ZTV14Class_00064AA0\n_ZTV14Class_00064AA0 = D_00064AA0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AD8);

__asm__(".globl _ZTV14Class_00064AD8\n_ZTV14Class_00064AD8 = D_00064AD8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0002154C", D_00064B10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_0002194C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021B08);

s32 func_00021B64(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x25)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021BA8);

s32 func_00021BF0(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x2C)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021C34);

s32 func_00021D98(void *arg0) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x3C)) = 0;
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x38)) = 0;
    return 0;
}

s32 func_00021DA8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021E2C);

// symbol: func_00021E98

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00021ED0

s32 MsvQueOwner_18700::Post_00021ED0() {
    CMsg msg;

    mutex.Lock();
    unk64 = 0;
    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    mutex.Unlock();
    return 0;
}

// symbol: func_00021F38

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00021F70);

void func_0002214C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x128, 0);
}

void func_00022174(s32 arg0) {
    func_00022190(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00022190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00022218);

void func_0002228C(s32 arg0) {
    ((Class_00064B30 *) (arg0 - 0x38))->Class_00064B30::~Class_00064B30();
}

void func_000222A8(s32 arg0) {
    _ZN14Class_00064B30D0Ev(arg0 - 0x38);
}

void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00021ADC(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_000222E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0002154C", func_00022388);
#endif
