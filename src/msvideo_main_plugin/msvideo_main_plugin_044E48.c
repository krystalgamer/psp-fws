/* lang: c++ */
/* linkonce: last */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msvideo_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00044E48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00044E84);

Class_000B3008::~Class_000B3008() {
    D_0017D440 = 0;
}

#if FW_VERSION == 300 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00044F58);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E14);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E30);
#endif

#if FW_VERSION >= 301 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045A94);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4190);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B41AC);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E14_v303);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E30_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E14_v302);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E30_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E14_v301);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2E30_v301);
#endif

s32 func_00044FC8(void) {
    return 0;
}

void func_00044FD0(void) {
}

s32 func_00044FD8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00044FE0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045054);

#if FW_VERSION >= 330 && FW_VERSION < 352
void func_00046780(void) {
    func_0002B68C(0);
    func_0002B634(0);
}
#endif

#if FW_VERSION == 352
void func_00045154(void) {
    func_0002B68C(0);
    func_0002B634(0);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045178);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000451E0);

void func_00045248(void) {
    func_00045444();
}

void func_00045264(void) {
    func_000454A0();
}

void func_00045280(void) {
    func_00045444();
}

void func_0004529C(void) {
    func_000454A0();
}

void func_000452B8(void) {
    func_00045444();
}

void func_000452D4(void) {
    func_000454A0();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000452F0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045360);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045444);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000454A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045574);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000455EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045654);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B30B8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B30B8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B30B8D0Ev);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045820);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3008);

__asm__(".globl _ZTV14Class_000B3008\n_ZTV14Class_000B3008 = D_000B3008 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3088);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2F0C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B2F20);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000465C0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000458A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000458E0);

void func_00045974(struct Unk_func_00045974_0 *arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = D_0017D448 - 1;
    D_0017D448 = temp_v0;
    if (temp_v0 == 0) {
        temp_a0 = arg0->unk4;
        if (temp_a0 != 0) {
            temp_v0_2 = arg0->unkC;
            if (temp_v0_2 == 0) {

            } else {
                ((paf::View *) (temp_a0))->paf::View::PageClose((void*) (temp_v0_2));
            }
        }
    }
}

void func_000459C8(struct Unk_func_000459C8_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk14;
    if (temp_v1 != 0) {
        D_0017D444 = (D_0017D444 == 0) ? temp_v1 : D_0017D444;
    }
    func_000053E0((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000459FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045A48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045A88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045B48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045DF4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045E24);

#if FW_VERSION < 350
Class_000B31B8::~Class_000B31B8() {
}
#else
Class_000B31B8_b2::~Class_000B31B8_b2() {
}
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B30B8);

__asm__(".globl _ZTV14Class_000B30B8\n_ZTV14Class_000B30B8 = D_000B30B8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3140);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B301C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3038);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3060);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3090);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3150);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3158);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3164);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3170);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00045EDC);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B30DC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B30F0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B310C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004602C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004624C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004627C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000462E0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046454);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046494);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046654);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046694);

Class_000B31D0::~Class_000B31D0() {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004675C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046814);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046850);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046890);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046970);

void func_000469E8(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000469F0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046A8C);

void func_00046B08(struct Unk_func_00046B08_0 *arg0) {
    vsh::OptionMenu::Close((paf::View*) (arg0->unk4), (char const*) (arg0->unk8), (char const*) (0));
}

void func_00046B2C(void) {
    vsh::OptionMenu::Show();
}

void func_00046B48(void) {
    vsh::OptionMenu::Hide();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046B64);

void func_00046BF0(struct Unk_func_00046BF0_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046BF8);

void func_00046C18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00046C34(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_00046C50(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046C6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046CB0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046CF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046D2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046D6C);

void func_00046D90(struct Unk_vt_func_00046D90_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00046DB4(struct Unk_vt_func_00046DB4_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00046DD8(struct Unk_vt_func_00046DD8_arg0 **arg0) {
    (*arg0)->unk18();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046DFC);

void func_00046E20(struct Unk_vt_func_00046E20_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00046E44(struct Unk_vt_func_00046E44_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00046E68(struct Unk_vt_func_00046E68_arg0 **arg0) {
    (*arg0)->unk28();
}

void func_00046E8C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00046EA8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00046EC4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_00046EE0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046EFC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046F3C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046F7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00046FBC);

s32 func_00046FFC(void) {
    return -1;
}

s32 func_00047004(void) {
    return -1;
}

s32 func_0004700C(void) {
    return -1;
}

s32 func_00047014(void) {
    return 0;
}

s32 func_0004701C(void) {
    return 0;
}

s32 func_00047024(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004702C);

Class_000B3350::~Class_000B3350() {
}

Class_000B32B8::~Class_000B32B8() {
    this->unk8 = &D_000B0F88;
}

void func_00047218(void) {
}

s32 func_00047220(void) {
    return -1;
}

void func_00047228(void) {
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047230);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047290);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3368D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3368D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3368D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000473E8);

s32 func_000474C8(void) {
    return func_0002B7B8() != 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000481A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048304);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000474E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047540);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000475C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047640);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047C20);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00047D64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B4748D2Ev);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B4748_2D2Ev);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B33D0D2Ev);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B4748D1Ev);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B4748_2D1Ev);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B33D0D1Ev);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B4748D0Ev);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B4748_2D0Ev);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B33D0D0Ev);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048684);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048C74);
#endif

void func_0004871C(struct Unk_func_0004871C_0 *arg0, struct Unk_func_0004871C_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048740);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048CF8);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B31B8);

#if FW_VERSION >= 350
__asm__(".globl _ZTV17Class_000B31B8_b2\n_ZTV17Class_000B31B8_b2 = D_000B31B8 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B31B8\n_ZTV14Class_000B31B8 = D_000B31B8 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B31D0);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000B31D0\n_ZTV14Class_000B31D0 = D_000B31D0 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B31D0\n_ZTV14Class_000B31D0 = D_000B31D0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3220);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B32B8);

__asm__(".globl _ZTV14Class_000B32B8\n_ZTV14Class_000B32B8 = D_000B32B8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3350);

__asm__(".globl _ZTV14Class_000B3350\n_ZTV14Class_000B3350 = D_000B3350 - 8\n");

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3368);

__asm__(".globl _ZTV14Class_000B3368\n_ZTV14Class_000B3368 = D_000B3368 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048858);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048DD8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00048F78);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049194);

#if FW_VERSION >= 350
void func_000491D8(struct Unk_func_000491D8_0 *arg0) {
    func_0000E634((u8 *)arg0 + 0xA4, 0);
    func_0000E634((u8 *)arg0 + 0x4C8, 0);
    arg0->unk4D0 = 0;
    arg0->unk4C4 = 0;
    arg0->unk4C0 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004921C);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3420);

__asm__(".globl _ZTV14Class_000B4748\n_ZTV14Class_000B4748 = D_000B3420 - 8\n");
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049284);

void func_000492F4(void) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049318);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000493F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049468);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049560);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049660);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000496F0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049738);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3420);

__asm__(".globl _ZTV14Class_000B4748\n_ZTV14Class_000B4748 = D_000B3420 - 8\n");
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049780);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004992C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049E3C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B35F0_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B35F0_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN16Class_000B35F0_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004AD00);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004AE20);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B02C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B09C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B1C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B380);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B57C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B6D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B85C);
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3518);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3388);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B338C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3390);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3394);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3398);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B339C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33A0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33A4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33A8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33AC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B351C);

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3520);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33B8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33BC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049864);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4748);

__asm__(".globl _ZTV16Class_000B4748_2\n_ZTV16Class_000B4748_2 = D_000B4748 - 8\n");
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B33D0);

__asm__(".globl _ZTV14Class_000B33D0\n_ZTV14Class_000B33D0 = D_000B33D0 - 8\n");
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000498CC);

void func_0004993C(void) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_000499A4(void) {
    return M2C_FIELD(((void *) paf::Framework::Instance()), s32 *, 0x9C);
}

s32 func_000499C4(void) {
    return func_000499A4() != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000499E4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049AC4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049B34);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004A60C);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049C2C_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049C2C_v310);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049D10);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049960);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000499A8);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000499F0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049A38);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049A80);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049C2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004A11C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004A828);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004AC08);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B418);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B194);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B19C);

void func_0004B804(void *arg0) {
    func_0004DA40();
    func_0000E634(arg0 + 0xEB4, 0);
    func_0000E634(arg0 + 0xEB8, 0);
    func_0000E634(arg0 + 0xEBC, 0);
    M2C_FIELD(arg0, s8 *, 0xEB0) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xEA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xEA0) = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B85C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B9E0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BAD8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BEC0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BF7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C09C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C1C8);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004AFF0);
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
void func_0004B194(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B19C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B2BC);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B348C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4830);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4834);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3490);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3494);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3498);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B349C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B34A0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B34A4);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B34A8);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B34AC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4850);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4854);
#endif

#if FW_VERSION == 300
void func_0004B194(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B19C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B2BC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3524);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3528);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B352C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3530);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3534);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3538);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B353C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3540);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B988);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BB24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BC80);
#else
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B34D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B788);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004B860);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BF34);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BFF0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C624);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C6E4);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C2EC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C810);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CE60);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C818);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C950);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BAFC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004BC24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C1FC);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C25C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C388);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C43C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D2C0);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C5DC);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C1C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C2EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C750);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C818);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C950);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CA14);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CC60);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CDE4);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CED4);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004C7E8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
void func_0004D818(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0xFC0 + LAYOUT_350_M12)) = (s32) (((arg1 ^ 4) != 0) ? 0 : 8);
    M2C_FIELD(arg0, s32 *, (0xFB8 + LAYOUT_350_M12)) = 0;
    M2C_FIELD(arg0, s32 *, (0xFBC + LAYOUT_350_M12)) = 0;
    M2C_FIELD(arg0, s32 *, (0xFC4 + LAYOUT_350_M12)) = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D838);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D9DC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DA90);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CAB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CC30);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004CDAC);
#endif

#if FW_VERSION == 352
void func_0004D194(struct Unk_func_0004D194_0 *arg0, s32 arg1) {
    arg0->unkFB4 = (s32) (((arg1 ^ 4) != 0) ? 0 : 8);
    arg0->unkFAC = 0;
    arg0->unkFB0 = 0;
    arg0->unkFB8 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D1B4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D358);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D40C);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D4AC);
#endif

#if FW_VERSION == 352
void func_0004D4AC(struct Unk_func_0004D4AC_0 *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v0;
    struct Unk_func_0004D4AC_temp_s2 *temp_s2;

    temp_s2 = arg0->unk4;
    temp_v0 = ((s32) ((paf::Surface *) (arg0->unkEA8))->paf::Surface::Lock(0));
    if (sceMpegBaseCscAvc(temp_v0, 0, (s32) arg0->unkEA8->unk3C >> 2, (u8 *)arg0 + 0xF4C) != 0) {
        temp_s2->unk341 = 1;
    }
    func_0004C1C0(temp_v0, arg0->unkEA8->unk3C, arg0->unkE94, arg0->unkE98, arg0->unkE84, arg0->unkE88, arg0->unkE8C, arg0->unkE90);
    temp_a3 = arg0->unkE98;
    if ((u32) temp_a3 < 0x110U) {
        temp_a0 = arg0->unkEA8->unk3C;
        sce_paf_private_memcpy(temp_v0 + (temp_a0 * temp_a3), temp_v0 + (temp_a0 * (temp_a3 - 1)), arg0->unkEAC->unk3C);
        temp_a1 = arg0->unkEA8->unk3C;
        sceKernelDcacheWritebackRange(temp_v0 + (temp_a1 * arg0->unkE98), (u32) temp_a1);
    }
    ((paf::Surface *) (arg0->unkEA8))->paf::Surface::Unlock();
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D5A8);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D70C);
#else
s32 func_0004D70C(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E634(arg0 + (0xEC8 + LAYOUT_350_M12), *arg1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D73C);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
void func_0004D7CC(struct Unk_func_0004D7CC_0 *arg0) {
    s32 var_v0;

    arg0->unkEF4 = arg0->unkF8C;
    var_v0 = 0;
    arg0->unkF04 = arg0->unkF90;
    arg0->unkEFC = arg0->unkF9C;
    arg0->unkF0C = arg0->unkFA0;
    arg0->unkEF8 = arg0->unkF94;
    arg0->unkF00 = arg0->unkFA4;
    arg0->unkF08 = arg0->unkF98;
    arg0->unkF10 = arg0->unkFA8;
    if (arg0->unkEA4 != 0) {
        var_v0 = arg0->unkEA5 != 0;
    }
    func_0004C43C((s32) arg0, var_v0);
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D160);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void func_0004DE44(void *arg0) {
    s32 var_v0;

    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) M2C_FIELD(arg0, s32 *, 0xF98);
    var_v0 = 0;
    M2C_FIELD(arg0, s32 *, 0xF10) = (s32) M2C_FIELD(arg0, s32 *, 0xF9C);
    M2C_FIELD(arg0, s32 *, 0xF08) = (s32) M2C_FIELD(arg0, s32 *, 0xFA8);
    M2C_FIELD(arg0, s32 *, 0xF18) = (s32) M2C_FIELD(arg0, s32 *, 0xFAC);
    M2C_FIELD(arg0, s32 *, 0xF04) = (s32) M2C_FIELD(arg0, s32 *, 0xFA0);
    M2C_FIELD(arg0, s32 *, 0xF0C) = (s32) M2C_FIELD(arg0, s32 *, 0xFB0);
    M2C_FIELD(arg0, s32 *, 0xF14) = (s32) M2C_FIELD(arg0, s32 *, 0xFA4);
    M2C_FIELD(arg0, s32 *, 0xF1C) = (s32) M2C_FIELD(arg0, s32 *, 0xFB4);
    if (M2C_FIELD(arg0, u8 *, 0xEB0) != 0) {
        var_v0 = M2C_FIELD(arg0, u8 *, 0xEB1) != 0;
    }
    func_0004C43C((s32) arg0, var_v0);
}
#endif

#if FW_VERSION < 310
void func_0004D1D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) M2C_FIELD(arg0, s32 *, 0xF98);
    M2C_FIELD(arg0, s32 *, 0xF10) = (s32) M2C_FIELD(arg0, s32 *, 0xF9C);
    M2C_FIELD(arg0, s32 *, 0xF08) = (s32) M2C_FIELD(arg0, s32 *, 0xFA8);
    M2C_FIELD(arg0, s32 *, 0xF18) = (s32) M2C_FIELD(arg0, s32 *, 0xFAC);
    M2C_FIELD(arg0, s32 *, 0xF04) = (s32) M2C_FIELD(arg0, s32 *, 0xFA0);
    M2C_FIELD(arg0, s32 *, 0xF0C) = (s32) M2C_FIELD(arg0, s32 *, 0xFB0);
    M2C_FIELD(arg0, s32 *, 0xF14) = (s32) M2C_FIELD(arg0, s32 *, 0xFA4);
    M2C_FIELD(arg0, s32 *, 0xF1C) = (s32) M2C_FIELD(arg0, s32 *, 0xFB4);
    func_0004C43C((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEB1));
}
#endif

#if FW_VERSION == 352
void func_0004D7CC(struct Unk_func_0004D7CC_0 *arg0) {
    s32 var_v0;

    arg0->unkEF4 = (s32) arg0->unkF8C;
    var_v0 = 0;
    arg0->unkF04 = (s32) arg0->unkF90;
    arg0->unkEFC = (s32) arg0->unkF9C;
    arg0->unkF0C = (s32) arg0->unkFA0;
    arg0->unkEF8 = (s32) arg0->unkF94;
    arg0->unkF00 = (s32) arg0->unkFA4;
    arg0->unkF08 = (s32) arg0->unkF98;
    arg0->unkF10 = (s32) arg0->unkFA8;
    if (arg0->unkEA4 != 0) {
        var_v0 = arg0->unkEA5 != 0;
    }
    func_0004CA14((s32) arg0, var_v0);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D83C);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DF28);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D8B0);
#endif

void func_0004DA40(void) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DA64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DAA4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DB10);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00049960);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000499A8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DB84);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DBCC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3560);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3580);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3570);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3590);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35D8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35DC);
#endif

#if FW_VERSION < 310 || FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35E0);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35C4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35C8);
#endif

#if FW_VERSION < 310 || FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35E4);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B35F0);

#if FW_VERSION >= 350
__asm__(".globl _ZTV16Class_000B35F0_2\n_ZTV16Class_000B35F0_2 = D_000B35F0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3690);
#else
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3670);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DC14);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DD40);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DDD8);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DFC8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E1B8);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D7B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004D9BC);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E8AC);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EE9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F074);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005439C);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E5C4);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F26C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F32C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F784);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FAB8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FC54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FE88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FFEC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050158);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B36D4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B36E0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B36EC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B36FC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B370C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B371C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3730);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B373C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3744);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3754);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3764);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3774);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3784);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3794);

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E6AC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E890);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F974);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FA34);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FE94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F204);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F3A0);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3788);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E890);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EA88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EED0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F204);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F3A0);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F500);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F618);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F788);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F900);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B37A0);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005021C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000505FC);

s32 func_000507F4(s32 arg0) {
    func_00069758(arg0 + 0x38C);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050814);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005092C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050B08);

s32 func_00050B9C(s32 arg0) {
    func_00061094(arg0 + (0x137C + LAYOUT_310_P64 + LAYOUT_350_M2684));
    return 0;
}

s32 func_00050BBC(s32 arg0) {
    func_000610B0(arg0 + (0x137C + LAYOUT_310_P64 + LAYOUT_350_M2684));
    return 0;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
s32 func_00050BDC(struct Unk_func_00050BDC_0 *arg0) {
    arg0->unk9E4 = 1;
    func_0006102C(&arg0->pad0[0x948], 1);
    return 0;
}

s32 func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1) {
    arg0->unkB44 = arg1;
    func_0006408C(&arg0->pad0[0x48]);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050C94);

void func_000547B0(s32 arg0) {
    func_0006356C(arg0 + 0x48);
}

void func_00050CB0(s32 arg0) {
    func_00067884(arg0 + (0x27C + LAYOUT_310_P32 + LAYOUT_350_P20));
}

void func_00050CCC(s32 arg0) {
    func_000678D0(arg0 + (0x27C + LAYOUT_310_P32 + LAYOUT_350_P20));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050CE8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050D18);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050E14);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050E8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050ED4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050F48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051010);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051124);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000513C8);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F9D4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4C5C);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3920);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3948);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FE4C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FF8C);

s32 func_0005004C(void) {
    return 0;
}

s32 func_00050054(void) {
    return 0;
}

s32 func_0005005C(void) {
    return 0;
}

s32 func_00050064(s32 arg0) {
    func_00069758(arg0 + (0x33C + LAYOUT_310_P32));
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050084);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005019C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050378);

s32 func_0005040C(s32 arg0) {
    func_00061094(arg0 + (0x8EC + LAYOUT_310_P32));
    return 0;
}

s32 func_0005042C(s32 arg0) {
    func_000610B0(arg0 + (0x8EC + LAYOUT_310_P32));
    return 0;
}

s32 func_0005044C(void *arg0) {
    M2C_FIELD(arg0, s8 *, (0x990 + LAYOUT_310_P32)) = 1;
    func_0006102C(arg0 + (0x8F4 + LAYOUT_310_P32), 1);
    return 0;
}

s32 func_00050478(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    void *temp_v0;

    temp_v0 = (arg1 * 0xC) + arg0 + (0xAF0 + LAYOUT_310_P32);
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        M2C_FIELD(temp_v0, u32 *, 8) = arg1;
        M2C_FIELD(temp_v0, s32 *, 4) = arg2;
        M2C_FIELD(temp_v0, s32 *, 0xC) = arg3;
    }
    return var_a0;
}

s32 func_000504B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0xAF0 + LAYOUT_310_P32)) = arg1;
    return 0;
}
#endif

#if FW_VERSION == 352
s32 func_00050BDC(struct Unk_func_00050BDC_0 *arg0) {
    arg0->unk9E4 = 1;
    func_0006102C((u8 *)arg0 + 0x948, 1);
    return 0;
}

s32 func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1) {
    arg0->unkB44 = arg1;
    func_0006408C((u8 *)arg0 + 0x48);
    return 0;
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050C2C);
#endif

#if FW_VERSION == 352
void func_00050C2C(struct Unk_func_00050C2C_0 *arg0, M2C_UNK arg1) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = (u8 *)arg0 + 0xB88;
    func_00061094(temp_s0);
    temp_v0 = arg0->unkB84;
    if (temp_v0 != 0) {
        arg0->unkB84 = (s32) (temp_v0 - 1);
    }
    func_000610B0(temp_s0);
    func_0006388C((u8 *)arg0 + 0x48, arg1);
}
#endif

#if FW_VERSION < 350
void func_00050524(s32 arg0) {
    func_0006356C(arg0 + 0x50);
}

void func_00050540(s32 arg0) {
    func_00067884(arg0 + (0x284 + LAYOUT_310_P32));
}

void func_0005055C(s32 arg0) {
    func_00067884(arg0 + (0x284 + LAYOUT_310_P32));
}

void func_00050578(s32 arg0) {
    func_000678D0(arg0 + (0x284 + LAYOUT_310_P32));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050594);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050660);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050690);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005078C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050804);

s32 func_0005084C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050854);

s32 func_0005086C(void) {
    return 0;
}

s32 func_00050874(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005087C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005094C);

s32 func_000509C0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000509C8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050A90);

s32 func_00050BAC(void) {
    return 0;
}

s32 func_00050BB4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051AC4);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050BBC_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050BBC_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050BBC_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050BBC_v300);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050C5C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050D8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051038);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000511D8);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3800);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3958);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B39A8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B4C90);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3970);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B00);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B50);
#endif

#if FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3A40);

__asm__(".globl _ZTV16Class_000B3A40_2\n_ZTV16Class_000B3A40_2 = D_000B3A40 - 8\n");

__asm__(".globl _ZTV14Class_000B3A40\n_ZTV14Class_000B3A40 = D_000B3A40 - 8\n");
#endif

#if FW_VERSION < 350
s32 func_000513E8(void) {
    return 0;
}

s32 func_000513F0(void) {
    return 0;
}

s32 func_000513F8(void) {
    return 0;
}

s32 func_00051400(void) {
    return 0;
}

s32 func_00051408(void) {
    return 0;
}
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051410);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051478);

void func_000514D8(void *arg0) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, (0xAF0 + LAYOUT_310_P32));
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x10)(temp_a0);
}

void func_00051500(void *arg0) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, (0xAF0 + LAYOUT_310_P32));
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x14)(temp_a0);
}

void func_00051528(void *arg0) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, (0xAF0 + LAYOUT_310_P32));
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 0x18)(temp_a0);
}

void func_00051550(void *arg0, s32 arg1) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, (0xAF0 + LAYOUT_310_P32));
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, s32), 0x1C)(temp_a0, arg1 & 0xFF);
}

void func_00051578(void *arg0) {
    void **temp_a0;

    temp_a0 = M2C_FIELD(arg0, void ***, (0xAF0 + LAYOUT_310_P32));
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **), 8)(temp_a0);
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000515A0);

s32 func_00051628(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x8E4 + LAYOUT_310_P32 + LAYOUT_350_P52));
    if (temp_v0 == 0) {

    } else {
        func_000700A0(temp_v0);
    }
    return 0;
}

s32 func_0005165C(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 != 0) {
        var_v1 = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, (0x8E4 + LAYOUT_310_P32 + LAYOUT_350_P52)), s32 *, (0x450 + LAYOUT_310_M192)) = arg1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 350
void func_00051678(s32 arg0) {
    func_0004D7B8(arg0 - 0x44);
}

void func_00051694(s32 arg0) {
    func_0004D7B8(arg0 - 0x40);
}

void func_000516B0(s32 arg0) {
    func_0004D7B8(arg0 - 0x3C);
}

void func_000516CC(s32 arg0) {
    func_0004D9BC(arg0 - 0x44);
}

void func_000516E8(s32 arg0) {
    func_0004D9BC(arg0 - 0x40);
}

void func_00051704(s32 arg0) {
    func_0004D9BC(arg0 - 0x3C);
}

void func_00051720(s32 arg0, s32 arg1) {
    func_0004E5C4(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005173C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000517B0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000526B0);
#endif

#if FW_VERSION < 350
void func_00051824(s32 arg0) {
    func_0004F204(arg0 - 0x3C);
}

void func_00051840(s32 arg0) {
    func_0004F3A0(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005185C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052724);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052740);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005275C);
#endif

#if FW_VERSION == 303
void func_0005187C_v303(s32 arg0, s32 arg1) {
    func_0004F618(arg0 - 0x3C, arg1);
}

void func_00051898_v303(s32 arg0, s32 arg1) {
    func_0004F788(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000518B4_v303);
#endif

#if FW_VERSION == 302
void func_0005187C_v302(s32 arg0, s32 arg1) {
    func_0004F618(arg0 - 0x3C, arg1);
}

void func_00051898_v302(s32 arg0, s32 arg1) {
    func_0004F788(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000518B4_v302);
#endif

#if FW_VERSION == 301
void func_0005187C_v301(s32 arg0, s32 arg1) {
    func_0004F618(arg0 - 0x3C, arg1);
}

void func_00051898_v301(s32 arg0, s32 arg1) {
    func_0004F788(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000518B4_v301);
#endif

#if FW_VERSION == 300
void func_0005187C_v300(s32 arg0, s32 arg1) {
    func_0004F618(arg0 - 0x3C, arg1);
}

void func_00051898_v300(s32 arg0, s32 arg1) {
    func_0004F788(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000518B4_v300);
#endif

#if FW_VERSION < 350
void func_000518D4(s32 arg0, s32 arg1, s32 arg2) {
    func_0004F9D4(arg0 - 0x3C, arg1, arg2);
}

void func_000518F0(s32 arg0, s32 arg1, s32 arg2) {
    func_0004FE4C(arg0 - 0x3C, arg1, arg2);
}

void func_0005190C(s32 arg0) {
    func_00050064(arg0 - 0x3C);
}

void func_00051928(s32 arg0, s32 arg1) {
    func_00050084(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000527EC);
#endif

#if FW_VERSION == 303
void func_00051944_v303(s32 arg0, s32 arg1) {
    func_0005019C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 302
void func_00051944_v302(s32 arg0, s32 arg1) {
    func_0005019C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 301
void func_00051944_v301(s32 arg0, s32 arg1) {
    func_0005019C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 300
void func_00051944_v300(s32 arg0, s32 arg1) {
    func_0005019C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION < 350
void func_00051960(s32 arg0, s32 arg1) {
    func_00050378(arg0 - 0x3C, arg1);
}

void func_0005197C(s32 arg0) {
    func_0005040C(arg0 - 0x3C);
}

void func_00051998(s32 arg0) {
    func_0005042C(arg0 - 0x3C);
}

void func_000519B4(s32 arg0) {
    func_0005044C(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000519D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000519EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A08);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A40);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A5C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A78);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051AB0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051ACC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051AE8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051B04);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051B20);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051B3C);

void func_00051B8C(s32 arg0) {
    func_000514D8(arg0 - 0x40);
}

void func_00051BA8(s32 arg0) {
    func_00051500(arg0 - 0x40);
}

void func_00051BC4(s32 arg0) {
    func_00051528(arg0 - 0x40);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051BE0);

void func_00051C00(s32 arg0) {
    func_00051578(arg0 - 0x40);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C38);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C64);

void func_00051C8C(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051C9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051CDC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051D24);

s32 func_00051D40(void *arg0) {
    s32 *temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(arg0, s32 **, 0x14);
    var_v0 = 1;
    if (temp_v1 != NULL) {
        var_v0 = *temp_v1;
    }
    return var_v0;
}

s32 func_00051D58(void *arg0, u32 arg1, s32 *arg2) {
    void *temp_a0;

    if (arg2 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_a0 == NULL) {
            *arg2 = 0;
        } else if ((u32) M2C_FIELD(temp_a0, u32 *, 0) >= arg1) {
            *arg2 = M2C_FIELD(((arg1 * 4) + M2C_FIELD(temp_a0, s32 *, 4)), s32 *, -4);
        } else {
            *arg2 = 0;
        }
    }
    return 0;
}

s32 func_00051D9C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_a4;

    var_a4 = 6;
    if (((arg2 == NULL) | (arg3 == NULL)) == 0) {
        *arg2 = 0;
        var_a4 = 0;
        *arg3 = arg1 + M2C_FIELD(arg0, s32 *, 0xC);
    }
    return var_a4;
}

s32 func_00051DCC(void *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 6;
    if (arg1 != NULL) {
        var_v1 = 0;
        *arg1 = M2C_FIELD(arg0, s32 *, 0x10);
    }
    return var_v1;
}

s32 func_00051DE8(void **arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {

    } else {
        var_v0 = M2C_FIELD(*arg0, s32 (**)(), 0x20)();
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051E1C);

void func_00051E6C(s32 arg0) {
    func_000610B0(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051E88);

s32 func_00051FE8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051FF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052024);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052094);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052120);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052128);

s32 func_00052168(void) {
    return 1;
}
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052170);
#endif

#if FW_VERSION >= 301 && FW_VERSION < 350
s32 func_00052170(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0xAD4 + LAYOUT_310_P32));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052178);
#endif

#if FW_VERSION == 300
void func_00052178(s32 arg0) {
    func_00052170(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 350
Class_000B3A40::~Class_000B3A40() {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000521CC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000531B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053258);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DFC8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E1B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053AD0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EE9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F074);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005439C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054448);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000547B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FAB8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FC54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FE88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FFEC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050158);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C3C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C48);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C54);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C64);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C74);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C84);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3C98);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CA8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CB8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CC8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CD8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CEC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3CFC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3D08);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052310);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000523C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004DFC8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004E1B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052C5C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004EE9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004F074);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000535EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053958);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FAB8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FC54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FDB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FE88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0004FFEC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050158);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005021C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000505FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000542BC);

s32 func_00054314(void) {
    return 2;
}

s32 func_0005431C(void) {
    return 2;
}

s32 func_00054324(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000507F4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050814);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005092C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050B08);

void func_00054688(s32 arg0) {
    func_00067394(arg0 + (0x27C + LAYOUT_310_P32));
}

s32 func_00050B9C(s32 arg0) {
    func_00061094(arg0 + (0x137C + LAYOUT_310_P64 + LAYOUT_350_M2684));
    return 0;
}

s32 func_00050BBC(s32 arg0) {
    func_000610B0(arg0 + (0x137C + LAYOUT_310_P64 + LAYOUT_350_M2684));
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050BDC);

s32 func_00054710(void) {
    return 2;
}
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050C08);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1428) = arg1;
    func_0006408C(&arg0->pad0[0x48]);
    func_000566F8(&arg0->pad0[0x350], arg1);
    func_00059A2C(M2C_FIELD(arg0, s32 *, 0x13B4), arg1);
    return 0;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x13F4) = arg1;
    func_00063FF8((struct Unk_func_00063FF8_0 *) &arg0->pad0[0x48], arg1);
    func_000566F8(&arg0->pad0[0x330], arg1);
    func_00059A2C(M2C_FIELD(arg0, s32 *, 0x1374), arg1);
    return 0;
}
#endif

#if FW_VERSION < 350
s32 func_0005476C(void) {
    return 2;
}

s32 func_00054774(void) {
    return 2;
}

s32 func_0005477C(void) {
    return 0;
}

s32 func_00054784(void) {
    return 6;
}

s32 func_0005478C(void) {
    return 0;
}
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
void func_00050C94(s32 arg0) {
    func_00063F50(arg0 + 0x48);
}
#endif

#if FW_VERSION < 350
void func_000547B0(s32 arg0) {
    func_0006356C(arg0 + 0x48);
}

void func_000547CC(s32 arg0) {
    func_00067884(arg0 + (0x27C + LAYOUT_310_P32));
}
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
void func_00050CB0(s32 arg0) {
    func_00067884(arg0 + (0x27C + LAYOUT_310_P32 + LAYOUT_350_P20));
}

void func_00050CCC(s32 arg0) {
    func_000678D0(arg0 + (0x27C + LAYOUT_310_P32 + LAYOUT_350_P20));
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054820);
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050CE8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050D18);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050E14);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050E8C);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054AE8);

s32 func_00054B10(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054B18);
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050ED4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00050F48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051010);
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054CD0);

s32 func_00054CE8(void) {
    return 0;
}

s32 func_00054CF0(void) {
    return 0;
}

s32 func_00054CF8(void) {
    return 2;
}

s32 func_00054D00(void) {
    return 2;
}

s32 func_00054D08(void) {
    return 2;
}
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051124);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000513C8);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_00055EB8(s32 arg0) {
    return (func_00060FA4(arg0 + 0x13CC, 1, 0x11, 0) != 0) ? 0 : 8;
}

void func_00055EEC(s32 arg0) {
    func_0006102C(arg0 + 0x13CC, 1);
}
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000550E4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055180);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B37CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005155C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005176C);

s32 func_000517F4(struct Unk_func_000517F4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk938;
    if (temp_v0 == 0) {

    } else {
        func_000700A0(temp_v0);
    }
    return 0;
}

s32 func_00051828(struct Unk_func_00051828_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 != 0) {
        var_v1 = 0;
        arg0->unk938->unk390 = arg1;
    }
    return var_v1;
}
#endif

void func_00051844(s32 arg0) {
    func_0004DFC8(arg0 - 0x40);
}

void func_00051860(s32 arg0) {
    func_0004DFC8(arg0 - 0x3C);
}

void func_0005187C(s32 arg0) {
    func_0004E1B8(arg0 - 0x40);
}

void func_00051898(s32 arg0) {
    func_0004E1B8(arg0 - 0x3C);
}

void func_000518B4(s32 arg0) {
    func_0004EDB4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000518D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051944);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056080);
#endif

#if FW_VERSION == 352
void func_000519B8(s32 arg0) {
    func_0004F26C(arg0 - 0x3C);
}
#endif

void func_000519D4(s32 arg0) {
    func_0004FAB8(arg0 - 0x3C);
}

void func_000519F0(s32 arg0) {
    func_0004FC54(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A0C);

void func_00051A2C(s32 arg0) {
    func_0004FE88(arg0 - 0x3C);
}

void func_00051A48(s32 arg0) {
    func_0004FFEC(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051A64);

void func_00051A84(s32 arg0) {
    func_0005021C(arg0 - 0x3C);
}

void func_00051AA0(s32 arg0) {
    func_000505FC(arg0 - 0x3C);
}

void func_00051ABC(s32 arg0) {
    func_000507F4(arg0 - 0x3C);
}

void func_00051AD8(s32 arg0) {
    func_00050814(arg0 - 0x3C);
}

void func_00051AF4(s32 arg0) {
    func_0005092C(arg0 - 0x3C);
}

void func_00051B10(s32 arg0) {
    func_00050B08(arg0 - 0x3C);
}

void func_00051B2C(s32 arg0) {
    func_00050B9C(arg0 - 0x3C);
}

void func_00051B48(s32 arg0) {
    func_00050BBC(arg0 - 0x3C);
}

void func_00051B64(s32 arg0) {
    func_00050BDC(arg0 - 0x3C);
}

void func_00051B80(s32 arg0, s32 arg1) {
    func_00050C08(arg0 - 0x3C, arg1);
}

#if FW_VERSION < 352
void func_00051B9C(s32 arg0, s32 arg1) {
    func_00050C94(arg0 - 0x3C);
}
#else
void func_00051B9C(s32 arg0, s32 arg1) {
    func_00050C2C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION < 352
void func_00051BB8(s32 arg0) {
    func_000547B0(arg0 - 0x3C);
}
#else
void func_00051BB8(s32 arg0) {
    func_00050C94(arg0 - 0x3C);
}
#endif

void func_00051BD4(s32 arg0) {
    func_00050CB0(arg0 - 0x3C);
}

void func_00051BF0(s32 arg0) {
    func_00050CCC(arg0 - 0x3C);
}

void func_00051C0C(s32 arg0) {
    func_00050CE8(arg0 - 0x3C);
}

void func_00051C28(s32 arg0) {
    func_00050D18(arg0 - 0x3C);
}

void func_00051C44(s32 arg0) {
    func_00050E14(arg0 - 0x3C);
}

void func_00051C60(s32 arg0) {
    func_00050E8C(arg0 - 0x3C);
}

void func_00051C7C(s32 arg0) {
    func_00050ED4(arg0 - 0x3C);
}

void func_00051C98(s32 arg0) {
    func_00050F48(arg0 - 0x3C);
}

void func_00051CB4(s32 arg0) {
    func_00051010(arg0 - 0x3C);
}

void func_00051CD0(s32 arg0) {
    func_000513C8(arg0 - 0x40);
}

#if FW_VERSION >= 350 && FW_VERSION < 352
void func_00051CEC(s32 arg0) {
    func_00051628(arg0 - 0x3C);
}

void func_00051D08(s32 arg0, s32 arg1) {
    func_0005165C(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051D24);

void func_00051D34(M2C_UNK **arg0) {
    *arg0 = &D_000B39A8;
    operator delete((void *) ((s32) arg0));
}

void func_00051D5C(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051D64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051DA4);

void func_00051DEC(s32 arg0) {
    func_00061094(arg0 + 4);
}

s32 func_00051E08(struct Unk_func_00051E08_0 *arg0) {
    s32 *temp_v1;
    s32 var_v0;

    temp_v1 = arg0->unk14;
    var_v0 = 1;
    if (temp_v1 != NULL) {
        var_v0 = *temp_v1;
    }
    return var_v0;
}

s32 func_00051E20(struct Unk_func_00051E20_0 *arg0, u32 arg1, s32 *arg2) {
    struct Unk_func_00051E20_temp_a0 *temp_a0;

    if (arg2 != NULL) {
        temp_a0 = arg0->unk14;
        if (temp_a0 == NULL) {
            *arg2 = 0;
        } else if ((u32) temp_a0->unk0 >= arg1) {
            *arg2 = M2C_FIELD(((arg1 * 4) + temp_a0->unk4), s32 *, -4);
        } else {
            *arg2 = 0;
        }
    }
    return 0;
}

s32 func_00051E64(struct Unk_func_00051E64_0 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_a4;

    var_a4 = 6;
    if (((arg2 == NULL) | (arg3 == NULL)) == 0) {
        *arg2 = 0;
        var_a4 = 0;
        *arg3 = arg1 + arg0->unkC;
    }
    return var_a4;
}

s32 func_00051E94(struct Unk_func_00051E94_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 6;
    if (arg1 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk10;
    }
    return var_v1;
}

s32 func_00051EB0(struct Unk_vt_func_00051EB0_arg0 **arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {

    } else {
        var_v0 = (*arg0)->unk20();
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051EE4);

void func_00051F34(s32 arg0) {
    func_000610B0(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051F50);

s32 func_000520B0(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000520B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000520EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005215C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000521E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000521F0);

s32 func_00052230(void) {
    return 1;
}

s32 func_00052238(struct Unk_func_00052238_0 *arg0) {
    return arg0->unkB28;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052240);

Class_000B3A40::~Class_000B3A40() {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052294);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000523E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000524D4);

s32 func_00074294(s32 arg0, s32 arg1) {
    return (func_00052C54(arg0 + 4) == 0) ? 0 : 4;
}

s32 func_000525A8(s32 arg0) {
    return (sceMpegAvcDecodeDetailIndex(arg0 + 4) == 0) ? 0 : 4;
}

s32 func_000525D0(s32 arg0) {
    return (sceMpegAvcDecodeDetail2(arg0 + 4) == 0) ? 0 : 4;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000525F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052808);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052890);

void func_00052914(void) {
    func_00052890(1, 0xFFFF);
}

void func_00052934(void) {
    func_00052890(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052954);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000529F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052AF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052B30);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052B7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052C54);

void func_00052CC4(void) {
    sceMpegDelete();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052CE0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052D9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052F88);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AA0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AAC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AB8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AC8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AD8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AE8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AFC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B0C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B1C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B2C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B3C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B50);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B60);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000530C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005316C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000532D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053444);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000539E4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053E1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053EFC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000540C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000542B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005435C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000546CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054744);

s32 func_000547FC(void) {
    return 0x102;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054804);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000548A4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000549D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054A88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054B30);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054E88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054FC8);

s32 func_00055020(void) {
    return 2;
}

s32 func_00055028(void) {
    return 2;
}

s32 func_00055030(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055038);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055080);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055134);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005529C);

void func_00055394(s32 arg0) {
    func_00067394(arg0 + 0x2B0);
}

s32 func_000553B0(s32 arg0) {
    func_00061094(arg0 + 0x13F4);
    return 0;
}

s32 func_000553D0(s32 arg0) {
    func_000610B0(arg0 + 0x13F4);
    return 0;
}

s32 func_000553F0(struct Unk_func_000553F0_0 *arg0) {
    arg0->unk1440 = 1;
    func_0006102C(&arg0->pad0[0x1404], 1);
    return 0;
}

s32 func_0005541C(void) {
    return 2;
}

s32 func_00055424(struct Unk_func_00055424_0 *arg0, s32 arg1) {
    arg0->unk1460 = arg1;
    func_0006408C(&arg0->pad0[0x48]);
    func_000566F8(&arg0->pad0[0x388], arg1);
    func_00059A2C(arg0->unk13EC, arg1);
    return 0;
}

s32 func_00055478(void) {
    return 2;
}

s32 func_00055480(void) {
    return 2;
}

s32 func_00055488(void) {
    return 0;
}

s32 func_00055490(void) {
    return 6;
}

s32 func_00055498(void) {
    return 0;
}

void func_000554A0(s32 arg0, s32 arg1) {
    func_00063F50(arg0 + 0x48);
}

void func_000554BC(s32 arg0) {
    func_0006356C(arg0 + 0x48);
}

void func_000554D8(s32 arg0) {
    func_00067884(arg0 + 0x2B0);
}

void func_000554F4(s32 arg0) {
    func_00067884(arg0 + 0x2B0);
}

void func_00055510(s32 arg0) {
    func_000678D0(arg0 + 0x2B0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005552C);

s32 func_00055618(struct Unk_func_00055618_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 != NULL) {
        var_v1 = func_000636C4((s32) &arg0->pad0[0x48]);
        if (var_v1 == 6) {
            var_v1 = 0;
            *arg1 = arg0->unk1414;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000562C8);
#endif

#if FW_VERSION >= 301 && FW_VERSION < 350
s32 func_000562C8(struct Unk_func_000562C8_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x13D8 + LAYOUT_310_P52));
}
#endif

#if FW_VERSION == 352
void func_00051CEC(s32 arg0) {
    func_000517F4(arg0 - 0x3C);
}

void func_00051D08(s32 arg0, s32 arg1) {
    func_00051828(arg0 - 0x3C, arg1);
}

Class_000B39A8::~Class_000B39A8() {
}

void func_00051D5C(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051D64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051DA4);

void func_00051DEC(s32 arg0) {
    func_00061094(arg0 + 4);
}

s32 func_00051E08(struct Unk_func_00051E08_0 *arg0) {
    s32 *temp_v1;
    s32 var_v0;

    temp_v1 = arg0->unk14;
    var_v0 = 1;
    if (temp_v1 != NULL) {
        var_v0 = *temp_v1;
    }
    return var_v0;
}

s32 func_00051E20(struct Unk_func_00051E20_0 *arg0, u32 arg1, s32 *arg2) {
    struct Unk_func_00051E20_temp_a0 *temp_a0;

    if (arg2 != NULL) {
        temp_a0 = arg0->unk14;
        if (temp_a0 == NULL) {
            *arg2 = 0;
        } else if ((u32) temp_a0->unk0 >= arg1) {
            *arg2 = M2C_FIELD(((arg1 * 4) + temp_a0->unk4), s32 *, -4);
        } else {
            *arg2 = 0;
        }
    }
    return 0;
}

s32 func_00051E64(struct Unk_func_00051E64_0 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_t0;

    var_t0 = 6;
    if (((arg2 == NULL) | (arg3 == NULL)) == 0) {
        *arg2 = 0;
        var_t0 = 0;
        *arg3 = arg1 + arg0->unkC;
    }
    return var_t0;
}

s32 func_00051E94(struct Unk_func_00051E94_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 6;
    if (arg1 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk10;
    }
    return var_v1;
}

s32 func_00051EB0(struct Unk_vt_func_00051EB0_arg0 **arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {

    } else {
        var_v0 = (*arg0)->unk20();
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051EE4);

void func_00051F34(s32 arg0) {
    func_000610B0(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00051F50);

s32 func_000520B0(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000520B8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000520EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005215C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000521E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000521F0);

s32 func_00052230(void) {
    return 1;
}

s32 func_00052238(struct Unk_func_00052238_0 *arg0) {
    return arg0->unkB28;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052240);

Class_000B3A40::~Class_000B3A40() {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052294);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000523E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000524D4);

s32 func_00052580(s32 arg0) {
    return (func_00052C54(arg0 + 4) == 0) ? 0 : 4;
}

s32 func_000525A8(s32 arg0) {
    return (sceMpegAvcDecodeDetailIndex(arg0 + 4) == 0) ? 0 : 4;
}

s32 func_000525D0(s32 arg0) {
    return (sceMpegAvcDecodeDetail2(arg0 + 4) == 0) ? 0 : 4;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000525F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052808);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3800);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3958);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B39A8);

__asm__(".globl _ZTV14Class_000B39A8\n_ZTV14Class_000B39A8 = D_000B39A8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3A40);

__asm__(".globl _ZTV16Class_000B3A40_2\n_ZTV16Class_000B3A40_2 = D_000B3A40 - 8\n");

__asm__(".globl _ZTV14Class_000B3A40\n_ZTV14Class_000B3A40 = D_000B3A40 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052890);

void func_00052914(void) {
    func_00052890(1, 0xFFFF);
}

void func_00052934(void) {
    func_00052890(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052954);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000529F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052AF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052B30);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052B7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052C54);

void func_00052CC4(void) {
    sceMpegDelete();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052CE0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052D9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00052F88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000530C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005316C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000532D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053444);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000539E4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053E1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00053EFC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000540C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000542B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005435C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000546CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054744);

s32 func_000547FC(void) {
    return 0x102;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054804);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000548A4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000549D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054A88);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AA0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AAC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AB8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AC8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AD8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AE8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3AFC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B0C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B1C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B2C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B3C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B50);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B60);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054B30);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054E88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00054FC8);

s32 func_00055020(void) {
    return 2;
}

s32 func_00055028(void) {
    return 2;
}

s32 func_00055030(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055038);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055080);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055134);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005529C);

void func_00055394(s32 arg0) {
    func_00067394(arg0 + 0x2B0);
}

s32 func_000553B0(s32 arg0) {
    func_00061094(arg0 + 0x13F4);
    return 0;
}

s32 func_000553D0(s32 arg0) {
    func_000610B0(arg0 + 0x13F4);
    return 0;
}

s32 func_000553F0(struct Unk_func_000553F0_0 *arg0) {
    arg0->unk1440 = 1;
    func_0006102C((u8 *)arg0 + 0x1404, 1);
    return 0;
}

s32 func_0005541C(void) {
    return 2;
}

s32 func_00055424(struct Unk_func_00055424_0 *arg0, s32 arg1) {
    arg0->unk1460 = arg1;
    func_0006408C((u8 *)arg0 + 0x48);
    func_000566F8((u8 *)arg0 + 0x388, arg1);
    func_00059A2C(arg0->unk13EC, arg1);
    return 0;
}

s32 func_00055478(void) {
    return 2;
}

s32 func_00055480(void) {
    return 2;
}

s32 func_00055488(void) {
    return 0;
}

s32 func_00055490(void) {
    return 6;
}

s32 func_00055498(void) {
    return 0;
}

void func_000554A0(s32 arg0, s32 arg1) {
    func_0006388C(arg0 + 0x48, arg1);
}

void func_000554BC(s32 arg0) {
    func_00063F50(arg0 + 0x48);
}

void func_000554D8(s32 arg0) {
    func_00067884(arg0 + 0x2B0);
}

void func_000554F4(s32 arg0) {
    func_00067884(arg0 + 0x2B0);
}

void func_00055510(s32 arg0) {
    func_000678D0(arg0 + 0x2B0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005552C);

s32 func_00055618(struct Unk_func_00055618_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (arg1 != NULL) {
        var_v1 = func_000636C4((u8 *)arg0 + 0x48);
        if (var_v1 == 6) {
            var_v1 = 0;
            *arg1 = arg0->unk1414;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055678);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000557AC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000557CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000557F4);

s32 func_0005581C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055824);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000558D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000558FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000559C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000559DC);

s32 func_000559F4(void) {
    return 0;
}

s32 func_000559FC(void) {
    return 0;
}

s32 func_00055A04(void) {
    return 2;
}

s32 func_00055A0C(void) {
    return 2;
}

s32 func_00055A14(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055A1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055CAC);

s32 func_00055DCC(s32 arg0) {
    return (func_00060FA4(arg0 + 0x1404, 1, 0x11, 0) != 0) ? 0 : 8;
}

void func_00055E00(s32 arg0) {
    func_0006102C(arg0 + 0x1404, 1);
}

void func_00055E20(s32 arg0) {
    func_000532D8(arg0 - 0x40);
}

void func_00055E3C(s32 arg0) {
    func_000532D8(arg0 - 0x3C);
}

void func_00055E58(s32 arg0) {
    func_00053444(arg0 - 0x40);
}

void func_00055E74(s32 arg0) {
    func_00053444(arg0 - 0x3C);
}

void func_00055E90(s32 arg0) {
    func_00053E1C(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055EAC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055F20);

void func_00055F94(s32 arg0) {
    func_000542B0(arg0 - 0x3C);
}

void func_00055FB0(s32 arg0) {
    func_00054744(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055FCC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00055FE8);

void func_00056008(s32 arg0) {
    func_000548A4(arg0 - 0x3C);
}

void func_00056024(s32 arg0) {
    func_000549D0(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056040);

void func_00056060(s32 arg0) {
    func_00054B30(arg0 - 0x3C);
}

void func_0005607C(s32 arg0) {
    func_00054E88(arg0 - 0x3C);
}

void func_00056098(s32 arg0) {
    func_00055038(arg0 - 0x3C);
}

void func_000560B4(s32 arg0) {
    func_00055080(arg0 - 0x3C);
}

void func_000560D0(s32 arg0) {
    func_00055134(arg0 - 0x3C);
}

void func_000560EC(s32 arg0) {
    func_0005529C(arg0 - 0x3C);
}

void func_00056108(s32 arg0) {
    func_000553B0(arg0 - 0x3C);
}

void func_00056124(s32 arg0) {
    func_000553D0(arg0 - 0x3C);
}

void func_00056140(s32 arg0) {
    func_000553F0(arg0 - 0x3C);
}

void func_0005615C(s32 arg0, s32 arg1) {
    func_00055424(arg0 - 0x3C, arg1);
}

void func_00056178(s32 arg0, s32 arg1) {
    func_000554A0(arg0 - 0x3C, arg1);
}

void func_00056194(s32 arg0) {
    func_000554BC(arg0 - 0x3C);
}

void func_000561B0(s32 arg0) {
    func_000554F4(arg0 - 0x3C);
}

void func_000561CC(s32 arg0) {
    func_00055510(arg0 - 0x3C);
}

void func_000561E8(s32 arg0, s32 *arg1) {
    func_00055618(arg0 - 0x3C, arg1);
}

void func_00056204(s32 arg0) {
    func_00055678(arg0 - 0x3C);
}

void func_00056220(s32 arg0) {
    func_000557AC(arg0 - 0x3C);
}

void func_0005623C(s32 arg0) {
    func_000557CC(arg0 - 0x3C);
}

void func_00056258(s32 arg0) {
    func_000558D4(arg0 - 0x3C);
}

void func_00056274(s32 arg0) {
    func_000558FC(arg0 - 0x3C);
}

void func_00056290(s32 arg0) {
    func_000559C4(arg0 - 0x3C);
}

void func_000562AC(s32 arg0) {
    func_00055CAC(arg0 - 0x40);
}

s32 func_000562C8(struct Unk_func_000562C8_0 *arg0) {
    return arg0->unk1444;
}
#endif

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000562D0);
#else
void func_000562D0(s32 arg0) {
    func_000562C8(arg0 - 0x3C);
}
#endif

s32 func_000562EC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000562F4);

s32 func_00056310(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056318);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056334);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005640C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D28D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D28D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D28D0Ev);

void func_00056660(void) {
    func_00069D30();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005667C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000566F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056704);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3B98);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_044E48", D_000B3BC8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000567E0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056A8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056B08);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056B18);

void func_00056BD4(s32 arg0) {
    ((Class_000B3D28 *) (arg0 - 0x3C))->Class_000B3D28::~Class_000B3D28();
}

void func_00056BF0(s32 arg0) {
    _ZN14Class_000B3D28D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056C0C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056C68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D80D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D80D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", _ZN14Class_000B3D80D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056D64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056DC0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056E7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056F6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00056F88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00057530);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_0005757C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_00057630);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_044E48", func_000576B4);

void func_000577C0(s32 arg0) {
    ((Class_000B3D80 *) (arg0 - 0x3C))->Class_000B3D80::~Class_000B3D80();
}

void func_000577DC(s32 arg0) {
    _ZN14Class_000B3D80D0Ev(arg0 - 0x3C);
}
