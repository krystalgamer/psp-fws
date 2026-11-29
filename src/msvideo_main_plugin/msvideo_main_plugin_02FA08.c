/* lang: c++ */
#include "common.h"
#include "msvideo_main_plugin_decls.h"

void func_0002FA08(struct Unk_func_0002FA08_0 *arg0) {
    func_0002FF54(arg0->unk494);
}

void func_0002FA24(struct Unk_func_0002FA24_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

void func_0002FA30(struct Unk_func_0002FA30_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

void func_0002FA3C(void) {
}

void func_0002FA44(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FA4C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FAAC);

s32 func_0002FB28(struct Unk_func_0002FB28_0 *arg0) {
    return arg0->unk4;
}

s32 func_0002FB30(struct Unk_func_0002FB30_0 *arg0) {
    return 0x11 - arg0->unk4;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FB40);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FBE4);

s32 func_0002FC80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_0002FC8C(s32 *arg0) {
    return *arg0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FC94);

s32 func_0002FCF0(void) {
    return 3;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FCF8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FEF8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FF54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0002FFB0);

void func_0003004C(void) {
    func_0002FFB0(1, 0xFFFF);
}

void func_0003006C(void) {
    func_0002FFB0(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003008C);

s32 func_000300B8(void) {
    return D_000B5C0C;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000300C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030100);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030144);

s32 func_00030170(void) {
    return D_000B5C10;
}

s32 func_0003017C(s32 arg0) {
    return arg0 + 0x338;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030184);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000301EC);

Class_000B2078::~Class_000B2078() {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000302DC);

s32 func_00030308(void) {
    return D_000B5C18;
}

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1EB8);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1EC8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1FA0);
#else
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1D10);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1DE8);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2078);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000B2078\n_ZTV14Class_000B2078 = D_000B2078 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B2078\n_ZTV14Class_000B2078 = D_000B2078 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B214C);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B1FA0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030314);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000303D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", _ZN14Class_000B2040D2Ev);

#if FW_VERSION < 350
void _ZN14Class_000B2040D1Ev(s32 **arg0) {
    *arg0 = &D_000B2040;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#endif

#if FW_VERSION == 350
void _ZN14Class_000B2040D1Ev(s32 **arg0) {
    *arg0 = &D_000B2188_v350;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#endif

#if FW_VERSION == 351
void _ZN14Class_000B2040D1Ev(s32 **arg0) {
    *arg0 = &D_000B2188_v351;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#endif

#if FW_VERSION == 352
void _ZN14Class_000B2040D1Ev(s32 **arg0) {
    *arg0 = &D_000B2188;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#endif

#if FW_VERSION < 350
void _ZN14Class_000B2040D0Ev(s32 **arg0) {
    *arg0 = &D_000B2040;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 350
void _ZN14Class_000B2040D0Ev(s32 **arg0) {
    *arg0 = &D_000B2188_v350;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 351
void _ZN14Class_000B2040D0Ev(s32 **arg0) {
    *arg0 = &D_000B2188_v351;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 352
void _ZN14Class_000B2040D0Ev(s32 **arg0) {
    *arg0 = &D_000B2188;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::KillTimerCB(0x0100000A);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003058C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030648);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003075C);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000307F0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000308DC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030908);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030A64);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000324DC);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000321E8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030B9C);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030BB8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030BF8);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032298);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030C3C);

void func_00030C8C(void) {
    func_00030C3C(1, 0xFFFF);
}

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032760);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000327D8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030CAC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030D24);
#endif

#if FW_VERSION >= 310
Class_000B2C30::~Class_000B2C30() {
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030E24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030F2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030FA4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00030FE8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000311A4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031204);

void func_00031280(void) {
    func_00031204(1, 0xFFFF);
}

void func_000312A0(void) {
    func_00031204(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000312C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003131C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2174);

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2188_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2188_v350);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2040);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B3568);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
__asm__(".globl _ZTV14Class_000B2C30\n_ZTV14Class_000B2C30 = D_000B3568 - 8\n");
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
__asm__(".globl _ZTV14Class_000B2C30\n_ZTV14Class_000B2C30 = D_000B3568 - 8\n");
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2188);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2260);

__asm__(".globl _ZTV14Class_000B2C30\n_ZTV14Class_000B2C30 = D_000B2260 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031384);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031648);

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", _ZN14Class_000B2390C2Ev);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031804);
#endif

#if FW_VERSION == 352
void func_00031804(struct Unk_func_00031804_0 *arg0) {
    arg0->unk0 = &D_000B2390;
    func_0007484C((u8 *)arg0 + 8);
    func_0007484C((u8 *)arg0 + 0x1C);
    arg0->unk580 = 0;
    arg0->unk584 = 0;
    func_0003E3C0((s32) ((u8 *)arg0 + 0x598));
    arg0->unk6D0 = 0;
    arg0->unk6D4 = 0;
    arg0->unk588 = sce_paf_private_malloc(4);
    arg0->unk590 = 0;
    arg0->unk58C = 0;
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", _ZN14Class_000B2390C1Ev);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003186C);
#endif

#if FW_VERSION == 352
void func_0003186C(struct Unk_func_0003186C_0 *arg0) {
    arg0->unk0 = &D_000B2390;
    func_0007484C((u8 *)arg0 + 8);
    func_0007484C((u8 *)arg0 + 0x1C);
    arg0->unk580 = 0;
    arg0->unk584 = 0;
    func_0003E3C0((s32) ((u8 *)arg0 + 0x598));
    arg0->unk6D0 = 0;
    arg0->unk6D4 = 0;
    arg0->unk588 = sce_paf_private_malloc(4);
    arg0->unk590 = 0;
    arg0->unk58C = 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000318D4);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", _ZN14Class_000B2390D2Ev);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031944);
#endif

#if FW_VERSION < 310
void _ZN14Class_000B2390D1Ev(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7D8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000B2390;
    if (temp_v1 != 0) {
        sce_paf_private_free(temp_v1);
        M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
    }
    sce_paf_private_free(M2C_FIELD(arg0, s32 *, 0x690));
    func_00035350((s32) arg0);
    func_00033E94((s32) arg0);
    func_0003E5C8((s32) (arg0 + 0x6A0));
    func_00074998(arg0 + 0x1C);
    func_00074998(arg0 + 8);
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", _ZN14Class_000B2390D1Ev);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000319B4);
#endif

#if FW_VERSION < 310
void _ZN14Class_000B2390D0Ev(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x7D8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000B2390;
    if (temp_v1 != 0) {
        sce_paf_private_free(temp_v1);
        M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
    }
    sce_paf_private_free(M2C_FIELD(arg0, s32 *, 0x690));
    func_00035350((s32) arg0);
    func_00033E94((s32) arg0);
    func_0003E5C8((s32) (arg0 + 0x6A0));
    func_00074998(arg0 + 0x1C);
    func_00074998(arg0 + 8);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void _ZN14Class_000B2390D0Ev(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x6D0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000B2390;
    if (temp_v1 != 0) {
        sce_paf_private_free(temp_v1);
        M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    }
    sce_paf_private_free(M2C_FIELD(arg0, s32 *, 0x588));
    func_00033E94((s32) arg0);
    func_0003E5C8((s32) (arg0 + 0x598));
    func_00074998(arg0 + 0x1C);
    func_00074998(arg0 + 8);
    operator delete((void *) ((s32) arg0));
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031A2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031AAC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031B5C);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033900);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033960);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031E68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031EC8);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031EF4);
#endif

#if FW_VERSION >= 330
void func_00031EF4(struct Unk_vt_func_00031EF4_arg0 **arg0) {
    (*arg0)->unk90();
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void func_00031EF4(struct Unk_vt_func_00031EF4_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x8C)();
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
void func_00031EF4(struct Unk_vt_func_00031EF4_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0xA0)();
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031F18);

#if FW_VERSION < 310
s32 func_00033448(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = 1;
    if (arg1 != 0) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x48);
        if (var_v0 == 0) {
            sce_paf_private_wcsncpy(arg1, arg0 + 0x578);
            M2C_FIELD(((arg2 * 2) + arg1), s16 *, -2) = 0;
            var_v0 = M2C_FIELD(arg0, s32 *, 0x48);
        }
    }
    return var_v0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031F4C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00031F98);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032018);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003210C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032178);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033CDC);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000337AC);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032244);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032314);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034328);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000339A0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034054);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034450);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033A98);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033E14);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033E94);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000324C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003260C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032A08);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032A98);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032B38);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032C1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032D00);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032EA0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032F1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00032F7C);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034C6C);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000345F0);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033224);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033B70);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000352D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000353E8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00033F54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034114);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034164);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000344A8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034760);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034A30);

void func_00034E80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *sp0;
    func_00034A30(arg0, arg1, arg2, arg3, arg4, &sp0);
}

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036814);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000362EC);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00034E9C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000351F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035350);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036754);
#endif

s32 func_00035394(void) {
    return 0;
}

s32 func_0003539C(void) {
    return 2;
}

s32 func_000353A4(void) {
    return 0;
}

s32 func_000353AC(void) {
    return 0;
}

s32 func_000353B4(void) {
    return 0;
}

s32 func_000353BC(void) {
    return 0;
}

#if FW_VERSION < 310
s32 func_000353C4(Class_000B2390 *arg0) {
    return 0;
}
#else
s32 func_000353C4(Class_000B2390 *arg0) {
    return arg0->unk55C;
}
#endif

#if FW_VERSION < 310
s32 func_000368C4(void) {
    return 0;
}
#endif

s32 func_000353CC(Class_000B2390 *arg0) {
    return arg0->unk560;
}

#if FW_VERSION < 310
s32 func_000368D4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x564);
}
#endif

s32 func_000353D4(void) {
    return 0;
}

s32 func_000353DC(void) {
    return 0;
}

s32 func_000353E4(void) {
    return 0;
}

#if FW_VERSION < 350
s32 func_000353EC(void) {
    return 7;
}
#else
s32 func_000353EC(void) {
    return 8;
}
#endif

s32 func_000353F4(void) {
    return 0;
}

#if FW_VERSION >= 330 && FW_VERSION < 352
void func_00037134(void) {

}
#endif

#if FW_VERSION == 352
void func_000353FC(void) {
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035404);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035494);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035524);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003559C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035614);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035694);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B233C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2348);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2358);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2360);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2364);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2368);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B236C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2370);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2374);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2378);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B237C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2380);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2384);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2390);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2428);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2430);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2438);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2440);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2454);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B5108);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2458);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B245C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2460);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2464);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000373EC);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036BB4);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000356B4);
#endif

s32 func_000357F4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000357FC);

void func_00035878(void) {
    func_000357FC(1, 0xFFFF);
}

void func_00035898(void) {
    func_000357FC(0, 0xFFFF);
}

void func_000358B8(M2C_UNK **arg0) {
    *arg0 = &D_000B24C0;
}

void func_000358C8(s32 **arg0) {
    *arg0 = &D_000B24C0;
    operator delete((void *) ((s32) arg0));
}

#if FW_VERSION >= 330 && FW_VERSION < 352
s32 func_00037628(void) {
    return 1;
}
#endif

#if FW_VERSION == 352
s32 func_000358F0(void) {
    return 1;
}
#endif

#if FW_VERSION < 350
Class_000B24E0::Class_000B24E0() {
}
#else
void func_000358F8(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B24E0;
}

void func_00035928(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B24E0;
}
#endif

#if FW_VERSION < 350
Class_000B24E0::~Class_000B24E0() {
}
#else
void func_00035958(M2C_UNK **arg0) {
    *arg0 = &D_000B24E0;
    func_000318D4((s32) arg0);
}

void func_00035980(M2C_UNK **arg0) {
    *arg0 = &D_000B24E0;
    func_000318D4((s32) arg0);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000359A8);
#endif

#if FW_VERSION == 352
void func_000359A8(M2C_UNK **arg0) {
    *arg0 = &D_000B24E0;
    func_000318D4((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

void func_000359E0(void) {
    func_00031A2C();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000359FC);

s32 func_00035A58(void) {
    return 0;
}

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000373B8);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036F48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036FA8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035A60);
#endif

void func_00035A8C(struct Unk_func_00035A8C_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035A94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035B24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035BB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035C2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035CA4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035D24);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B24A0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B24C0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B24E0);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_000B24E0\n_ZTV14Class_000B24E0 = D_000B24E0 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035D44);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035E44);

s32 func_00035EC8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035ED0);

void func_00035F4C(void) {
    func_00035ED0(1, 0xFFFF);
}

void func_00035F6C(void) {
    func_00035ED0(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035F8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035FC4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00035FFC);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000375B4);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000360B4);
#else
void func_000360B4(struct Unk_func_00031804_0 *arg0) {
    s32 temp_v0;

    func_00031804(arg0);
    arg0->unk0 = &D_000B25E0;
    temp_v0 = sce_paf_private_malloc(0x1C8);
    arg0->unk6DC = temp_v0;
    arg0->unk6E0 = -1;
}
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037624);
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000360F8);
#else
void func_000360F8(struct Unk_func_000360F8_0 *arg0) {
    arg0->unk0 = &D_000B25E0;
    scePaf_4729E549(arg0->unk6DC);
    func_000318D4((s32) arg0);
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036134);
#else
void func_00036134(struct Unk_func_00036134_0 *arg0) {
    arg0->unk0 = &D_000B25E0;
    scePaf_4729E549(arg0->unk6DC);
    func_000318D4((s32) arg0);
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036170);
#else
void func_00036170(struct Unk_func_00036170_0 *arg0) {
    arg0->unk0 = &D_000B25E0;
    scePaf_4729E549(arg0->unk6DC);
    func_000318D4((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

void func_000361B4(void) {
    func_00031A2C();
}

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000361D0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
s32 func_000361D0(struct Unk_func_000361D0_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u8 *temp_s0;

    arg0->unk30 = arg2;
    temp_s0 = &arg0->pad0[8];
    func_00074A58((s32) temp_s0, arg1);
    func_00034114((s32) arg0, 0x2A);
    temp_v0 = func_00075590(temp_s0, 1, 0);
    arg0->unk6E0 = temp_v0;
    if (temp_v0 >= 0) {
        func_000A7750(arg0->unk6DC, temp_v0, (s32) &func_00035F8C, (s32) &func_00035FC4, (s32) &func_00035FFC);
    }
    return 0;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_000361D0(struct Unk_func_000361D0_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u8 *temp_s0;

    arg0->unk30 = arg2;
    temp_s0 = &arg0->pad0[8];
    func_00074A58((s32) temp_s0, arg1);
    func_00034114((s32) arg0, 0x2A);
    temp_v0 = func_00075590(temp_s0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x7E4) = temp_v0;
    if (temp_v0 >= 0) {
        func_000A7750(M2C_FIELD(arg0, s8 **, 0x7E0), temp_v0, (s32) &func_00035F8C, (s32) &func_00035FC4, (s32) &func_00035FFC);
    }
    return 0;
}
#endif

#if FW_VERSION == 352
s32 func_000361D0(struct Unk_func_000361D0_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_s0;

    arg0->unk30 = arg2;
    temp_s0 = (u8 *)arg0 + 8;
    func_00074A58((s32) temp_s0, arg1);
    func_00034114((s32) arg0, 0x2A);
    temp_v0 = func_00075590(temp_s0, 1, 0);
    arg0->unk6E0 = temp_v0;
    if (temp_v0 >= 0) {
        func_000A7750(arg0->unk6DC, temp_v0, (s32) &func_00035F8C, (s32) &func_00035FC4, (s32) &func_00035FFC);
    }
    return 0;
}
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036254);
#endif

#if FW_VERSION >= 310
s32 func_00036254(struct Unk_func_00036254_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk6E0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_00036254(struct Unk_func_00036254_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7E4);
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
    }
    return 0;
}
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036280);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 352
s32 func_00036280(struct Unk_func_00036280_0 *arg0) {
    s32 temp_v0;

    if (func_000A6894(arg0->unk6DC) == 0) {
        arg0->unk34 = 0;
        arg0->unk38 = 0;
        temp_v0 = func_000365F4(arg0, &arg0->pad4C[4]);
        arg0->unk3C = temp_v0;
        if (arg0->unk79 == 0) {
            arg0->unk40 = temp_v0;
        } else {
            arg0->unk40 = func_00036848(arg0, arg0->unk54, &arg0->pad7A[2]);
        }
        arg0->unk44 = func_000369F4(arg0, &arg0->pad7A[0x4EA]);
        arg0->unk48 = arg0->unk0->unk7C(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_00036280(struct Unk_func_00036280_0 *arg0) {
    s32 temp_v0;

    if (func_000A6894(M2C_FIELD(arg0, s32 *, 0x7E0)) == 0) {
        arg0->unk34 = 0;
        arg0->unk38 = 0;
        temp_v0 = func_000365F4(arg0, &arg0->unk54);
        arg0->unk3C = temp_v0;
        if (arg0->pad7A[3] == 0) {
            arg0->unk40 = temp_v0;
        } else {
            arg0->unk40 = func_00036848(arg0, M2C_FIELD(arg0, s32 *, 0x58), &arg0->pad7A[6]);
        }
        arg0->unk48 = func_00037FD4((s32) arg0, (s32) &arg0->pad7A[0x4FE]);
        arg0->unk44 = func_000369F4(arg0, &arg0->pad7A[0x4EE]);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0->unk0, s32 (**)(struct Unk_func_00036280_0 *), 0x90)(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION == 352
s32 func_00036280(struct Unk_func_00036280_0 *arg0) {
    s32 temp_v0;

    if (func_000A6894(arg0->unk6DC) == 0) {
        arg0->unk34 = 0;
        arg0->unk38 = 0;
        temp_v0 = func_000365F4(arg0, (u8 *)arg0 + 0x50);
        arg0->unk3C = temp_v0;
        if (arg0->unk79 == 0) {
            arg0->unk40 = temp_v0;
        } else {
            arg0->unk40 = func_00036848(arg0, arg0->unk54, (u8 *)arg0 + 0x7C);
        }
        arg0->unk44 = func_000369F4(arg0, (u8 *)arg0 + 0x564);
        arg0->unk48 = arg0->unk0->unk7C(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037898);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2580);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2588);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2598);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036318);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003655C);

s32 func_000365A0(void) {
    return 4;
}

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000365A8);
#endif

#if FW_VERSION >= 310
void func_000365A8(struct Unk_func_000365A8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk6E0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        arg0->unk6E0 = -2;
    }
    func_00032D00(arg0);
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
void func_000365A8(struct Unk_func_000365A8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x7E4);
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        M2C_FIELD(arg0, s32 *, 0x7E4) = -2;
    }
    func_00032D00(arg0);
}
#endif

void func_000365EC(struct Unk_func_000365EC_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000365F4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036848);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037FD4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000369F4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036C50);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00036E7C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037078);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037108);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037180);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000371F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037278);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25B8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25BC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25C0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25C4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25C8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25CC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25D0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25D4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B25E0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2678);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2680);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2688);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2694);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B3960);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2698);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B269C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000372E0);

#if FW_VERSION < 330
s32 func_000373F4(void) {
    vshMgVideoEnd();
    return 0;
}
#else
s32 func_000373F4(void) {
    sceVshBridge_5317A582();
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037414);

void func_00037490(void) {
    func_00037414(1, 0xFFFF);
}

void func_000374B0(void) {
    func_00037414(0, 0xFFFF);
}

#if FW_VERSION < 350
s32 func_000374D0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = sce_paf_private_strlen(&D_000B26E0);
    temp_v0 = sce_paf_private_strtol(arg0 + (temp_s0 + sce_paf_private_strlen(&D_000B26F0)), 0, 0xA);
    return ((u32) (temp_v0 - 0x64) < 0x20U) ? temp_v0 : -1;
}
#else
s32 func_000374D0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = scePaf_C1B0AA0D((s32) &D_000B26E0);
    temp_v0 = sce_paf_private_strtol(arg0 + (temp_s0 + scePaf_C1B0AA0D((s32) &D_000B26F0)), 0, 0xA);
    return ((u32) (temp_v0 - 0x64) < 0x20U) ? temp_v0 : -1;
}
#endif

#if FW_VERSION < 350
s32 func_00037540(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;

    temp_s0 = sce_paf_private_strlen(&D_000B26E0);
    temp_s0_2 = temp_s0 + sce_paf_private_strlen(&D_000B26F4);
    temp_v0 = sce_paf_private_strtol(arg0 + (temp_s0_2 + sce_paf_private_strlen(&D_000B26F0)) + 5, 0, 0xA);
    return ((u32) (temp_v0 - 1) >= 0x3E7U) ? 0 : temp_v0;
}
#else
s32 func_00037540(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;

    temp_s0 = scePaf_C1B0AA0D((s32) &D_000B26E0);
    temp_s0_2 = temp_s0 + scePaf_C1B0AA0D((s32) &D_000B26F4);
    temp_v0 = sce_paf_private_strtol(arg0 + (temp_s0_2 + scePaf_C1B0AA0D((s32) &D_000B26F0)) + 5, 0, 0xA);
    return ((u32) (temp_v0 - 1) >= 0x3E7U) ? 0 : temp_v0;
}
#endif

s32 func_000375BC(s32 arg0, struct Unk_func_000375BC_1 *arg1) {
    func_0000C1D0(arg1, arg0);
    M2C_FIELD((arg1->unk4 + arg1->unk0), s8 *, -1) = 0x4C;
    return 1;
}

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B26BC);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B26C8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B26E0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B26F0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B26F4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037600);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000376DC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037834);

#if FW_VERSION >= 350
void func_00037920(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        scePaf_4729E549(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#else
void func_00037920(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037960);

#if FW_VERSION >= 350
void func_00037A2C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        scePaf_4729E549(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#else
void func_00037A2C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037A6C);

#if FW_VERSION >= 350
void func_00037B38(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        scePaf_4729E549(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#else
void func_00037B38(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037B78);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037DC4);

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037F28);
#else
Class_000B27F8::Class_000B27F8() {
    this->unk4 = -1;
    this->unk8 = 0xB;
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037F48);
#endif

Class_000B27F8::~Class_000B27F8() {
}

s32 func_00037FB0(struct Unk_func_00037FB0_0 *arg0) {
    return arg0->unk4;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00037FB8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038008);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038118);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003840C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038648);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003866C);

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000386B0);
#endif

#if FW_VERSION >= 330
s32 func_000386B0(struct Unk_func_000386B0_0 *arg0) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 1;
    temp_v0 = arg0->unk4;
    if (temp_v0 != -1) {
        if (sceVshBridge_C86E65DC(temp_v0) < 0) {
            var_s2 = 0;
        } else {
            arg0->unk4 = -1;
        }
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 330
s32 func_000386B0(struct Unk_func_000386B0_0 *arg0) {
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 1;
    temp_v0 = arg0->unk4;
    if (temp_v0 != -1) {
        if (vshMgVideoEndMovie(temp_v0) < 0) {
            var_s2 = 0;
        } else {
            arg0->unk4 = -1;
        }
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 350
void func_0003870C(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2758;
}
#else
void func_0003870C(M2C_UNK **arg0) {
    _ZN14Class_000B2390C2Ev((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2758;
}
#endif

#if FW_VERSION >= 350
void func_0003873C(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2758;
}
#else
void func_0003873C(M2C_UNK **arg0) {
    _ZN14Class_000B2390C2Ev((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2758;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003876C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000387C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003881C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003887C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038948);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038984);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000389A0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000389E4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038A90);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2720);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A420);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A1C0);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038AC8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038DA8);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A8AC);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038EA8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00038F90);

s32 func_000391AC(void) {
    return 1;
}

s32 func_000391B4(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000391BC);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ACE4);
#endif

#if FW_VERSION < 310
s32 func_0003A974(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x678) == 1) {
        if (((arg1 == 0x140) & (arg2 == 0xF0)) || ((arg1 == 0x1E0) & (arg2 == 0x110))) {
            var_a4 = 1;
        }
    }
    return var_a4;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000392E0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039360);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000393FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000395E0);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B23C);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003AEB8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039828);
#endif

void func_0003996C(struct Unk_func_0003996C_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039974);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039A04);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039A94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039B0C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039B84);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039C04);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2758);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B27F8);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000B27F8\n_ZTV14Class_000B27F8 = D_000B27F8 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B27F8\n_ZTV14Class_000B27F8 = D_000B27F8 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2808);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2810);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2818);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2820);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2824);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039C24);

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B35C);
#endif

#if FW_VERSION < 350
s32 func_0003B35C(void) {
    return (mcore_6DCEA43E() == 0) ? 0 : 3;
}
#endif

#if FW_VERSION == 352
s32 func_00039D34(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039D3C);

void func_00039DB8(void) {
    func_00039D3C(1, 0xFFFF);
}

void func_00039DD8(void) {
    func_00039D3C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039DF8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039E28);

#if FW_VERSION < 350
Class_000B2870::~Class_000B2870() {
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039E58);
#endif

#if FW_VERSION == 352
void func_00039E58(M2C_UNK **arg0) {
    *arg0 = &D_000B2870;
    func_0003E250((s32) arg0);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039E80);
#endif

#if FW_VERSION == 352
void func_00039E80(M2C_UNK **arg0) {
    *arg0 = &D_000B2870;
    func_0003E250((s32) arg0);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039EA8);
#endif

#if FW_VERSION == 352
void func_00039EA8(M2C_UNK **arg0) {
    *arg0 = &D_000B2870;
    func_0003E250((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B528);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B6B4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B73C);

s32 func_00039EE0(void) {
    return 0;
}
#else
s32 func_00039EE0(void) {
    return 0x10;
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BACC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BBA8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BDAC);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C200);
#endif

#if FW_VERSION < 310
s32 func_0003BDF8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a0;

    var_a0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x678) == 1) {
        var_a0 = (arg1 == 0x140) & (arg2 == 0xF0);
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_0003BDF8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a0;

    var_a0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x6D8) == 1) {
        var_a0 = (arg1 == 0x140) & (arg2 == 0xF0);
    }
    return var_a0;
}
#endif

#if FW_VERSION < 350
s32 func_0003BE28(void) {
    return 3;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BE30);

s32 func_0003BE90(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BE98);
#endif

#if FW_VERSION < 310
s32 func_0003BEC4(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x678);
    var_a0 = 0;
    if (temp_v1 == 1) {
        if ((M2C_FIELD(arg1, s32 *, 0) == temp_v1) && ((u32) M2C_FIELD(arg1, u32 *, 4) < 0x301U) && (M2C_FIELD(arg1, s32 *, 8) == 0x140) && (M2C_FIELD(arg1, s32 *, 0xC) == 0xF0)) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 0x10);
            var_a0 = (temp_v0 == 0x10001) | (temp_v0 == 0x40003);
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
s32 func_0003BEC4(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x6D8);
    var_a0 = 0;
    if (temp_v1 == 1) {
        if ((M2C_FIELD(arg1, s32 *, 0) == temp_v1) && ((u32) M2C_FIELD(arg1, u32 *, 4) < 0x301U) && (M2C_FIELD(arg1, s32 *, 8) == 0x140) && (M2C_FIELD(arg1, s32 *, 0xC) == 0xF0)) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 0x10);
            var_a0 = (temp_v0 == 0x10001) | (temp_v0 == 0x40003);
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION < 350
void func_0003BF40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BF48);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039EE8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00039F78);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A008);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A080);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A0F8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A178);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A198);

s32 func_0003A1D4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A1DC);

void func_0003A258(void) {
    func_0003A1DC(1, 0xFFFF);
}

void func_0003A278(void) {
    func_0003A1DC(0, 0xFFFF);
}

#if FW_VERSION < 350
Class_000B2960::Class_000B2960() {
}
#else
void func_0003A298(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2960;
}

void func_0003A2C8(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2960;
}
#endif

#if FW_VERSION < 350
Class_000B2960::~Class_000B2960() {
}
#else
void func_0003A2F8(M2C_UNK **arg0) {
    *arg0 = &D_000B2960;
    func_000318D4((s32) arg0);
}

void func_0003A320(M2C_UNK **arg0) {
    *arg0 = &D_000B2960;
    func_000318D4((s32) arg0);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A348);
#endif

#if FW_VERSION == 352
void func_0003A348(M2C_UNK **arg0) {
    *arg0 = &D_000B2960;
    func_000318D4((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

void func_0003A380(void) {
    func_00031A2C();
}

s32 func_0003A39C(struct Unk_func_0003A39C_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk30 = arg2;
    func_00074A58((s32) ((u8 *)arg0 + 8), arg1);
    return 0;
}

s32 func_0003A3C0(void) {
    return 0;
}

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C4A0);
#endif

s32 func_0003A3C8(void) {
    return 5;
}

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CC14);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A3D0);
#endif

void func_0003A624(struct Unk_func_0003A624_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CE70);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF88);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C510);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C5F4);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A62C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A744);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003A838);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003AA44);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ADD4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2850);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2870);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_000B2870\n_ZTV14Class_000B2870 = D_000B2870 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2908);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2910);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2918);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2930);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B55F0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2948);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003AFE0);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D370);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DBC4);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2730);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2734);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2738);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B273C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2740);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2744);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF98);
#endif

#if FW_VERSION < 330
s32 func_0003D144(void) {
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D524);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D14C);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B1D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B380);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B5FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B68C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B704);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B77C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B7FC);

#if FW_VERSION >= 330 && FW_VERSION < 352
u8 func_0003E0D8(void) {
    return D_000B9440;
}
#endif

#if FW_VERSION == 352
u8 func_0003B894(void) {
    return D_000B5C88;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B8A0);

#if FW_VERSION < 330
s32 func_0003B8D4(void) {
    vshMgVideoEnd();
    return 0;
}
#else
s32 func_0003B8D4(void) {
    sceVshBridge_5317A582();
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B8F4);

void func_0003B970(void) {
    func_0003B8F4(1, 0xFFFF);
}

void func_0003B990(void) {
    func_0003B8F4(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B9B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003B9FC);

#if FW_VERSION < 350
void func_0003BA48(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
}
#else
void func_0003BA48(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2B30;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003BAB8(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2B30;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003BB28(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2B30;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION < 350
void func_0003D0F4(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003D148(s32 **arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    _ZN14Class_000B27F8D2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BBA0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2960);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_000B2960\n_ZTV14Class_000B2960 = D_000B2960 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B29F8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A00);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A10);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A28);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003BE4C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C2C0);

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A7C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C48);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B30);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B40);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B48);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B58);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B70);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EBE8);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E104);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C3A4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C570);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C5AC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C60C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C66C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C6D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C7CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C808);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C874);

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C8BC);
#endif

#if FW_VERSION >= 310
s32 func_0003C8BC(struct Unk_func_0003C8BC_0 *arg0) {
    return arg0->unk6DC->unk14;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_0003C8BC(struct Unk_func_0003C8BC_0 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x7E0), s32 *, 0x14);
}
#endif

s32 func_0003C8C8(void) {
    return 6;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003C8D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CB18);

#if FW_VERSION >= 330 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F3D8);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CBCC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CBCC_v350);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CC5C);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CCEC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CCEC_v350);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CD64);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CDDC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CDDC_v350);
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CE5C);

u8 func_0003CEF4(void) {
    return D_000B5C89;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF00);

s32 func_0003CF34(void) {
    sceVshBridge_5317A582();
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF54);

void func_0003CFD0(void) {
    func_0003CF54(1, 0xFFFF);
}

void func_0003CFF0(void) {
    func_0003CF54(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D010);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D058);

void func_0003D0A0(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003D0F4(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003D148(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D1A4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D4E0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2BEC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D5BC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D674);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D6B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D710);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D770);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D7D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DB00);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DC20);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DC5C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DC64);

s32 func_0003DCD0(void) {
    return 7;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DCD8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DE8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DF08);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DF40);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CB94);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CBCC);

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DFD8);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CC5C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CCEC);

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E0E0);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CD64);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CDDC);

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CE5C);

u8 func_0003CEF4(void) {
    return D_000B5C89;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF00);

s32 func_0003CF34(void) {
    sceVshBridge_5317A582();
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003CF54);

void func_0003CFD0(void) {
    func_0003CF54(1, 0xFFFF);
}

void func_0003CFF0(void) {
    func_0003CF54(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D010);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D058);

void func_0003D0A0(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003D0F4(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
}

void func_0003D148(s32 **arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 **, 0) = &D_000B2CE8;
    if (temp_v1 != 0) {
        operator delete[]((void *) (temp_v1));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    _ZN14Class_000B27F8D2Ev(arg0);
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A7C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2A90);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B30);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B40);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B48);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B58);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B70);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D1A4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D4E0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D5BC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D674);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D6B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D710);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D770);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003D7D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DB00);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DC20);

s32 func_0003DC5C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DC64);

s32 func_0003DCD0(void) {
    return 7;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DCD8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DE8C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DF08);

s32 func_0003DF40(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DF48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003DFD8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E068);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E0E0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E158);
#endif

s32 func_0003E1D8(void) {
    return 0;
}

s32 func_0003E1E0(void) {
    return 1;
}

s32 func_0003E1E8(void) {
    return 0;
}

#if FW_VERSION < 350
Class_000B2D20::Class_000B2D20() {
}
#else
void func_0003E1F0(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2D20;
}

void func_0003E220(M2C_UNK **arg0) {
    func_00031804((Unk_func_00031804_0*) arg0);
    *arg0 = &D_000B2D20;
}
#endif

#if FW_VERSION < 350
Class_000B2D20::~Class_000B2D20() {
}
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E250);

void func_0003E278(M2C_UNK **arg0) {
    *arg0 = &D_000B2D20;
    func_000318D4((s32) arg0);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E2A0);
#endif

#if FW_VERSION == 352
void func_0003E2A0(M2C_UNK **arg0) {
    *arg0 = &D_000B2D20;
    func_000318D4((s32) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

void func_0003E2D8(void) {
    func_00031A2C();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E2F4);

s32 func_0003E340(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E348);

#if FW_VERSION >= 310 && FW_VERSION < 352
s32 func_0003EEE8(void) {
    return 0xA;
}
#endif

#if FW_VERSION == 352
s32 func_0003E36C(void) {
    return 0xA;
}
#endif

s32 func_0003E374(void) {
    return 0xA;
}

void func_0003E37C(struct Unk_func_0003E37C_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E384);
#else
void func_0003E384(M2C_UNK **arg0) {
    *arg0 = &D_000B2EB8;
    func_0007484C((u8 *) arg0 + 0x124);
    func_0003EA30((s32) arg0);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E3C0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E3FC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E460);

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E4C4);
#else
void func_0003E4C4(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    *arg0 = &D_000B2EB8;
    func_0007484C((u8 *) arg0 + 0x124);
    func_0003EA30((s32) arg0);
    func_0003F7B0((s32) arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E528);
#else
void func_0003E528(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    *arg0 = &D_000B2EB8;
    func_0007484C((u8 *) arg0 + 0x124);
    func_0003EA30((s32) arg0);
    func_0003F7B0((s32) arg0, arg1, arg2);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E58C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E5C8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E604);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E644);

void func_0003E674(void) {
}

void func_0003E67C(void) {
}

void func_0003E684(s32 arg0) {
    void *sp0;
    M2C_UNK sp4;
    s32 sp8;
    s32 spC;

    func_0003F6D4(arg0, &sp0, (s32) &sp4);
    if (func_0003F680(arg0, (s32) &sp8, (s32) &spC) != 0) {

    } else {
        func_0003E644(arg0, sp8, spC);
    }
}

void func_0003E6DC(struct Unk_func_0003E6DC_0 *arg0, struct Unk_func_0003E6DC_1 *arg1) {
    u16 temp_a0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 temp_v1_5;

    temp_v1 = arg0->unk0;
    if ((u32) (temp_v1 - 1) < 0x270FU) {
        arg1->unk0 = temp_v1;
    }
    temp_v1_2 = arg0->unk2;
    if ((u32) (temp_v1_2 - 1) < 0xCU) {
        arg1->unk2 = temp_v1_2;
    }
    temp_v1_3 = arg0->unk4;
    if ((u32) (temp_v1_3 - 1) < 0x1FU) {
        arg1->unk4 = temp_v1_3;
    }
    temp_v1_4 = arg0->unk6;
    if (temp_v1_4 < 0x18U) {
        arg1->unk6 = temp_v1_4;
    }
    temp_v1_5 = arg0->unk8;
    if (temp_v1_5 < 0x3CU) {
        arg1->unk8 = temp_v1_5;
    }
    temp_a0 = arg0->unkA;
    if (temp_a0 < 0x3CU) {
        arg1->unkA = temp_a0;
    }
    arg1->unkC = 0;
}

void func_0003E750(struct Unk_func_0003E750_0 *arg0, struct Unk_func_0003E750_1 *arg1) {
    arg1->unkC = 0;
    arg1->unk0 = (u16) arg0->unk0;
    arg1->unk2 = (u16) arg0->unk2;
    arg1->unk4 = (u16) arg0->unk4;
    arg1->unk6 = (u16) arg0->unk6;
    arg1->unk8 = (u16) arg0->unk8;
    arg1->unkA = (u16) arg0->unkA;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E788);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E7D8);

s32 func_0003E828(struct Unk_func_0003E828_0 *arg0) {
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_a3;

    temp_a1 = arg0->unk4;
    temp_a2 = arg0->unk6;
    temp_a3 = arg0->unk8;
    return (((temp_a1 & 0xFF) << 8) | (temp_a1 >> 8)) + (((temp_a2 & 0xFF) << 8) | (temp_a2 >> 8)) + (((temp_a3 & 0xFF) << 8) | (temp_a3 >> 8));
}

s32 func_0003E870(struct Unk_func_0003E870_0 *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->unkA;
    return ((temp_v1 & 0xFF) << 8) | (temp_v1 >> 8);
}

s32 func_0003E888(struct Unk_func_0003E888_0 *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->unkC;
    return ((temp_v1 & 0xFF) << 8) | (temp_v1 >> 8);
}

s32 func_0003E8A0(struct Unk_func_0003E8A0_0 *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->unkE;
    return ((temp_v1 & 0xFF) << 8) | (temp_v1 >> 8);
}

s32 func_0003E8B8(struct Unk_func_0003E8B8_0 *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->unk10;
    return ((temp_v1 & 0xFF) << 8) | (temp_v1 >> 8);
}

s32 func_0003E8D0(struct Unk_func_0003E8D0_0 *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->unk12;
    return ((temp_v1 & 0xFF) << 8) | (temp_v1 >> 8);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E8E8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E958);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003E97C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EA30);

void func_0003EA64(struct Unk_func_0003EA64_0 *arg0) {
    s32 temp_v0;

    func_0003EEDC();
    temp_v0 = arg0->unk4C;
    if (temp_v0 > 0) {
        func_0003EBF0(arg0, temp_v0);
        arg0->unk4C = 0;
    }
}

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2BEC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C34);

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C48_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C48_v350);
#endif

#if FW_VERSION < 350 || FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C48);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2CE8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2D00);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2D20);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_000B2D20\n_ZTV14Class_000B2D20 = D_000B2D20 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2DB8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2DD0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2DE4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2DF8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E08);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E18);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E24);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EAA4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EB88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EBCC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EBF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EC44);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EC60);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EC84);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ECC0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ECE4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ED40);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003ED64);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EDC0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EE48);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EEDC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003EF2C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F12C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F330);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F528);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F680);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F6D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F72C);

s32 func_0003F768(struct Unk_func_0003F768_0 *arg0) {
    return arg0->unk120 != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F774);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F7B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F8C0);

s32 func_0003F948(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F950);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E4C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003F98C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003FA08);

void func_0003FA48(s32 arg0, s32 arg1) {
    func_0003F7B0(arg0, arg1, 1);
}

s32 func_0003FA64(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003FA6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0003FC90);

void func_00040238(void) {
    func_0003EC84();
}

void func_00040254(s32 arg0, struct Unk_func_0003E6DC_0 *arg1) {
    void *sp0;
    func_0003E6DC(arg1, (Unk_func_0003E6DC_1*) &sp0);
    func_0004028C(arg0, &sp0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004028C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000402D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004033C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000403B4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004041C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040478);

s32 func_00040528(struct Unk_func_00040528_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = func_000403B4(arg1);
    arg0->unk1C = (s32) (temp_v0 == 1);
    return ((temp_v0 ^ 1) == 0) ? 0 : -1;
}

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E58);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040568);

s32 func_00040604(struct Unk_func_00040604_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_000403B4(arg1);
    arg0->unk18 = temp_v0;
    return (~temp_v0 != 0) ? 0 : -1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040640);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000406D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040714);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000407C4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040808);

s32 func_000408B8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000408C0);

s32 func_00040964(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2E84);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004096C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040A08);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040B34);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040C10);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040C88);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040F54);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00040FD8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000410B8);

void func_000414EC(void) {
    func_00042028();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041508);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000415CC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004166C);

void func_0004175C(struct Unk_func_0004175C_0 *arg0) {
    arg0->unk0 = &D_000B2F00;
    func_000418D0((s32) arg0);
    arg0->unk4 = 0;
}

void func_00041790(struct Unk_func_00041790_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_000B2F00;
    func_000418D0((s32) arg0);
    arg0->unk4 = arg1;
}

void func_000417D0(struct Unk_func_000417D0_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_000B2F00;
    func_000418D0((s32) arg0);
    arg0->unk4 = arg1;
}

void func_00041810(M2C_UNK **arg0) {
    *arg0 = &D_000B2F00;
    func_00041904((s32) arg0);
}

void func_00041838(M2C_UNK **arg0) {
    *arg0 = &D_000B2F00;
    func_00041904((s32) arg0);
}

void func_00041860(s32 **arg0) {
    *arg0 = &D_000B2F00;
    func_00041904((s32) arg0);
    operator delete((void *) ((s32) arg0));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041898);

void func_000418C8(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000418D0);

void func_00041904(s32 arg0) {
    func_00042390();
    func_00041998(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041930);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041998);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000419CC);

void func_00041A10(struct Unk_func_00041A10_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk120;
    if (temp_v0 > 0) {
        sceKernelDeleteThread(temp_v0);
    }
    arg0->unk120 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041A54);

void func_00041CFC(void) {
    func_00075590();
}

void func_00041D18(void) {
    func_00075648();
}

void func_00041D34(void) {
    func_00075428();
}

void func_00041D50(void) {
    func_000754D8();
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041D6C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041D98);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041E68);

s32 func_00041F24(struct Unk_func_00041F24_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 > 0) {
        var_v1 = sceIoClose(arg1);
        if (arg1 == arg0->unk11C) {
            arg0->unk11C = 0;
        }
    }
    return var_v1;
}

void func_00041F78(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00041F80);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042028);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2EB8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2EC0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2EC4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2ECC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042098);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042244);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042390);

s32 func_000423F0(struct Unk_func_00041F24_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = 0;
    temp_v0 = arg0->unk120;
    if (temp_v0 > 0) {
        var_s1 = sceKernelWaitThreadEndCB(temp_v0);
        if (var_s1 != 0x800201A8) {
            temp_v0_2 = arg0->unk11C;
            if (temp_v0_2 > 0) {
                func_00041F24(arg0, temp_v0_2);
                func_000419CC(arg0, 0);
            }
            if (var_s1 == 0x800200D2) {
                var_s1 = arg0->unk144;
            }
        }
    }
    return var_s1;
}

s32 func_00042478(struct Unk_func_00042478_0 *arg0, void *arg1, s32 arg2, s32 arg3, u32 arg4) {
    u32 temp_v0;

    temp_v0 = sceKernelCreateThread(arg1, arg2, arg3, arg4, 0U, NULL);
    arg0->unk120 = temp_v0;
    return __builtin_allegrex_min(temp_v0, 0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000424C8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000424F8);

void func_00042528(M2C_UNK **arg0) {
    *arg0 = &D_000B2F30;
    func_0004276C((Unk_func_0004276C_0*) arg0);
}

void func_00042550(M2C_UNK **arg0) {
    *arg0 = &D_000B2F30;
    func_0004276C((Unk_func_0004276C_0*) arg0);
}

#if FW_VERSION < 352
void func_00042578(s32 **arg0) {
    *arg0 = &D_000B2F30;
    func_0004276C((Unk_func_0004276C_0 *) arg0);
    operator delete((void *) ((s32) arg0));
}
#else
void func_00042578(s32 **arg0) {
    *arg0 = &D_000B2F30;
    func_0004276C((Unk_func_0004276C_0*) arg0);
    operator delete((void *) ((s32) arg0));
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000425B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000425E4);

void func_00042608(struct Unk_func_00042608_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042610);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F00);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042694);

#if FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F30);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2B98);
#endif

s32 func_0004276C(struct Unk_func_0004276C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unkC;
    if (temp_v0 > 0) {
        sceKernelDeleteSema(temp_v0);
        arg0->unkC = 0;
    }
    temp_v0_2 = arg0->unk10;
    if (temp_v0_2 > 0) {
        sceKernelDeleteEventFlag(temp_v0_2);
        arg0->unk10 = 0;
    }
    return 0;
}

s32 func_000427C0(struct Unk_func_000427C0_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk10;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0);
    }
    return var_v1;
}

s32 func_000427F4(struct Unk_func_000427F4_0 *arg0) {
    s32 var_a2;
    u32 temp_a1;
    u32 temp_v0;

    var_a2 = 0;
    if (arg0->unk14 == 0) {
        temp_a1 = arg0->unk24;
        temp_v0 = arg0->unk20;
        var_a2 = temp_v0 - temp_a1;
        if (temp_a1 >= temp_v0) {
            var_a2 = arg0->unk1C - temp_a1;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042824);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042AE0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042B14);

s32 func_00042B50(struct Unk_func_00042B50_0 *arg0, struct Unk_func_00042B50_1 *arg1) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    if (arg0->unk4 == 0) {
        func_000425B0((s32) arg0, 0x8001000C);
        var_v0 = 0x8001000C;
    } else {
        sceKernelWaitSemaCB(arg0->unkC, 1, 0);
        temp_v0 = func_00042B14(arg0);
        arg1->unk8 = temp_v0;
        if (temp_v0 != 0) {
            arg1->unk0 = (s32) arg0->unk20;
        } else {
            var_s2 = -1;
        }
        sceKernelSignalSema(arg0->unkC, 1);
        var_v0 = var_s2;
    }
    return var_v0;
}

s32 func_00042BEC(struct Unk_func_00042BEC_0 *arg0) {
    s32 temp_s1;

    sceKernelWaitSemaCB(arg0->unkC, 1, 0);
    temp_s1 = func_00042B14(arg0);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042C40);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042D8C);

u32 func_00042E18(struct Unk_func_00042E18_0 *arg0, s32 arg1, s32 arg2) {
    u32 temp_a3;
    u32 var_a1;

    temp_a3 = arg0->unk1C;
    var_a1 = arg1 + arg2;
    if (var_a1 >= temp_a3) {
        var_a1 = arg0->unk18 + (arg2 - (temp_a3 - arg1));
    }
    if (var_a1 == temp_a3) {
        var_a1 = arg0->unk18;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042E48);

s32 func_00042E90(struct Unk_func_00042E90_0 *arg0) {
    s32 temp_s1;

    sceKernelWaitSemaCB(arg0->unkC, 1, 0);
    temp_s1 = func_00042E48(arg0);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042EE4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042F68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042F9C);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00042FD0);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043928);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2BD8);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043034);

#if FW_VERSION < 350
void func_000430C8(void *arg0) {
    if (D_000BD250 != 0) {
        ((vsh::FixedAlloc *) (((s32) ((vsh::FixedAlloc *) (arg0))->vsh::FixedAlloc::Instance())))->vsh::FixedAlloc::Unlock((char const*) (&D_000B2B98));
        D_000BD250 = 0;
        D_000BD254 = 0;
        D_000BD258 = 0;
    }
}
#else
void func_000430C8(void *arg0) {
    if (D_000BD250 != 0) {
        ((vsh::FixedAlloc *) (((s32) ((vsh::FixedAlloc *) (arg0))->vsh::FixedAlloc::Instance())))->vsh::FixedAlloc::Unlock((char const*) (&D_000B2F38));
        D_000BD250 = 0;
        D_000BD254 = 0;
        D_000BD258 = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043120);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000431B4);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043B5C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043294);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000432D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004330C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043390);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043DF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043E68);

Class_000B2C30::~Class_000B2C30() {
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043414);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004344C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043590);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000435D8);

void func_000436F4(s32 arg0, s32 arg1) {
    func_000435D8(arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043710);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004375C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000437D4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043808);

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F30);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F38);

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2C30);

__asm__(".globl _ZTV14Class_000B2C30\n_ZTV14Class_000B2C30 = D_000B2C30 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00043C28);

s32 func_00044218(void) {
    return D_000BD268;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00044224);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F64);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F70);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F7C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F88);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2F94);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2FA0);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_02FA08", D_000B2FAC);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_0004425C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_000444D0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_02FA08", func_00044510);
