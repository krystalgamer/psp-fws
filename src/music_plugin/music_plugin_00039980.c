/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 >= 0) {
        *arg1 = arg0;
        *arg2 = 0;
        return;
    }
    *arg1 = -arg0;
    *arg2 = 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000399A4);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00039A18);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00039DD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F4FC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003A8FC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003A9E8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AA4C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AAB0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AB14);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AB78);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ABD8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ACE8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AD54);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ADC0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AE4C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AEB0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AF1C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B014);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B104);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B1B0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F600D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F600D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F600D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B498);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F588);

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B588);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BC8C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BD78);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BDF4);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BE60);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BECC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BF38);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003BFA4);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C010);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C128);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C194);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C200);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C26C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C314);

Class_0005F628::Class_0005F628() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
}

Class_0005F628::~Class_0005F628() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C404);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C49C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C534);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C5A8);

Class_0005F638::~Class_0005F638() {
}

Class_0005F658::Class_0005F658() {
    this->unk84 = 0;
    this->unk80 = 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F658D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F658D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F658D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F600);

__asm__(".globl _ZTV14Class_0005F600\n_ZTV14Class_0005F600 = D_0005F600 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F628);

__asm__(".globl _ZTV14Class_0005F628\n_ZTV14Class_0005F628 = D_0005F628 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F638);

__asm__(".globl _ZTV14Class_0005F638\n_ZTV14Class_0005F638 = D_0005F638 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F644);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003C814);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D094);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D164);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D234);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D2C8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D3B0);

Class_0005F6E8::Class_0005F6E8() {
    this->unk80 = 0;
    this->unk58 = 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F6E8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F6E8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F6E8D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F658);

__asm__(".globl _ZTV14Class_0005F658\n_ZTV14Class_0005F658 = D_0005F658 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D5A8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D960);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003D9AC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003DA10);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003DB2C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003DBC0);

void func_0003DD94(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003DDC0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003DE7C);

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F758D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F6E8);

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E0A0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E450);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E49C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E500);

s32 func_0003E61C(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E628);

void func_0003E844(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003E890);

Class_0005F7B8::Class_0005F7B8() : unk4(-1), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
}

Class_0005F7B8::~Class_0005F7B8() {
    Clear();
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003EA34);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003EAF4);

extern "C" void func_0003EB38(void *arg0) {
    ((void (*)(void *))_ZN14Class_0005F800C2Ev)(arg0);
    M2C_FIELD(arg0, s32 **, 0) = &D_0005F7C8;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}

Class_0005F7C8::Class_0005F7C8() {
    M2C_FIELD(this, s32 *, 0x2C) = 0;
    M2C_FIELD(this, s32 *, 0x30) = 0;
}

Class_0005F7C8::~Class_0005F7C8() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003EC30);

void func_0003EC98(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(void **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x28)(arg0, 0x120, arg1, arg2);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003EE08);

void func_0003EEB4(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003EF04);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F098);

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F1E8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F230);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F278);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F2D0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F328);

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    M2C_FIELD(this, s32 *, 4) = temp_v0;

}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F440);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F4A4);

Class_0005F860::Class_0005F860() : unk4(0) {
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F860D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F860D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F860D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041CBC);

s32 func_0003F6A0(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 != 0) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

extern "C" s32 func_0003F6D4(s32 arg0) {
    s32 r = -1;
    s32 p = M2C_VFIELD(arg0, s32, 4);
    if (p != 0) {
        r = ((s32 (*)(s32))func_00040624)(p);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F708);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F77C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F7C0);

extern "C" s32 func_00040770(s32, s32, s32, s32, s32 *);

extern "C" s32 func_0003F804(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0x100A;
    s32 temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 != 0) {
        s32 sp0 = -1;
        func_00040770(temp_v0, arg1, arg2, arg3, &sp0);
        ret = sp0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F840);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F884);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F8C8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F90C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F950);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F994);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003F9D8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F880D0Ev);

void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60(arg0 + 8);
}

void func_00040624(s32 arg0) {
    func_0004CFC8(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040804);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F758);

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F7B8);

__asm__(".globl _ZTV14Class_0005F7B8\n_ZTV14Class_0005F7B8 = D_0005F7B8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F7C8);

__asm__(".globl _ZTV14Class_0005F7C8\n_ZTV14Class_0005F7C8 = D_0005F7C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F800);

__asm__(".globl _ZTV14Class_0005F800\n_ZTV14Class_0005F800 = D_0005F800 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F860);

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041260);

void func_00041384(s32 arg0) {
    ((Class_0005F880 *) (arg0 - 4))->Class_0005F880::~Class_0005F880();
}

void func_000413A0(s32 arg0) {
    _ZN14Class_0005F880D0Ev(arg0 - 4);
}

void func_000413BC(s32 arg0, s32 arg1) {
    func_00040804(arg0 - 4, arg1);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0004178C);

s32 func_00041800(s32 arg0) {
    s32 temp_s0_2;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    if (arg0 & 0x300) {
        var_s2 = 1;
    }
    temp_s0_2 = func_0004178C();
    temp_s0 = temp_s0_2 * func_00041634(arg0);
    return ((u32) (temp_s0 / func_000416E0(arg0)) >> 3) + var_s2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041A1C);

void func_00041A60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A6C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041A88);

void func_00041AE4(s32 *arg0) {
    func_00041634(*arg0);
}

void func_00041B00(s32 *arg0) {
    func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F880);

__asm__(".globl _ZTV14Class_0005F880\n_ZTV14Class_0005F880 = D_0005F880 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 4) << 8) | M2C_FIELD(arg0, u8 *, 5);
}

s32 func_00041C18(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 6) << 8) | M2C_FIELD(arg0, u8 *, 7);
}

s32 func_00041C2C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 8) << 8) | M2C_FIELD(arg0, u8 *, 9);
}

void func_00041C40(s32 arg0) {
    func_0001E000(arg0 + 0xA);
}

void func_00041C5C(s32 arg0) {
    func_0001E000(arg0 + 0xE);
}

void func_00041C78(s32 arg0) {
    func_0001E0C8(arg0 + 0x12);
}

void func_00041C94(s32 arg0) {
    func_0001E0C8(arg0 + 0x14);
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8(arg0 + 0x16);
}

void func_00041CCC(s32 arg0) {
    func_0001E0C8(arg0 + 0x18);
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00041CE8);

u8 func_00041D4C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 26);
}
#endif
