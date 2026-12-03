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
#endif
