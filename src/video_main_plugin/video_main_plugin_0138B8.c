/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "video_main_plugin_decls.h"

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000138B8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00013990);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D2Ev);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D1Ev);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", _ZN14Class_00052CC0D0Ev);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00013B08);

#if FW_VERSION >= 300
void func_00013DF0(s32 arg0) {
    ((Class_00052BC0 *) (arg0 - 0x3C))->Class_00052BC0::~Class_00052BC0();
}
#else
void func_00013DF0(s32 arg0) {
    ((Class_00052CC0 *) (arg0 - 0x3C))->Class_00052CC0::~Class_00052CC0();
}
#endif

#if FW_VERSION >= 300
void func_00013E0C(s32 arg0) {
    _ZN14Class_00052BC0D0Ev(arg0 - 0x3C);
}
#else
void func_00013E0C(s32 arg0) {
    _ZN14Class_00052CC0D0Ev(arg0 - 0x3C);
}
#endif

s32 func_00013E28(void) {
    return D_00057270;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00013E34);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000144C0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00014E8C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000151CC);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00014554);
#else
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015520);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001562C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001576C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015824);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00014BF8);
#else
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015A74);
#endif

s32 func_00015C78(s32 arg0) {
    func_00025068(arg0 + 0xCC, 0x10000000);
    return 0;
}

s32 func_00015C9C(struct Unk_func_00015C9C_0 *arg0) {
    s32 temp_s1;

    temp_s1 = (u8 *)arg0 + 0x8C;
    func_000250D0(temp_s1);
    if (arg0->unk78C != 0) {
        func_00025068((u8 *)arg0 + 0xCC, 0x20100000);
        func_000250EC(temp_s1);
        func_00024FE0((u8 *)arg0 + 0xD4, 1, 0x11, -1);
    } else {
        func_000250EC(temp_s1);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015D18);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015EA4);

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00014F90);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00014FF0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015050);

s32 func_00015ED8(struct Unk_func_00015ED8_0 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_s3;

    temp_s3 = &arg0->pad0[0x8C];
    func_000250D0((s32) temp_s3);
    arg0->unk778 = arg1;
    arg0->unk77C = arg2;
    func_00025068(&arg0->pad0[0xCC], 0x20040000);
    return func_000250EC((s32) temp_s3);
}
#else
s32 func_00015ED8(struct Unk_func_00015ED8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_s3;

    temp_s3 = (u8 *)arg0 + 0x8C;
    func_000250D0(temp_s3);
    arg0->unk778 = arg1;
    arg0->unk77C = arg2;
    func_00025068((u8 *)arg0 + 0xCC, 0x20040000);
    func_000250EC(temp_s3);
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015F44);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015FC4);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016154);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001623C);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015450);
#else
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000162D0);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001645C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016508);

s32 func_00016590(void) {
    return 0;
}

#if FW_VERSION < 300
s32 func_00016598(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000165A0);

s32 func_00016788(struct Unk_func_00016788_0 *arg0, s32 arg1) {
    arg0->unkDC = arg1;
    return 0;
}

s32 func_00016794(struct Unk_func_00016794_0 *arg0, s32 arg1) {
    arg0->unkE0 = arg1;
    return 0;
}

s32 func_000167A0(struct Unk_func_000167A0_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
    return 0;
}

s32 func_000167AC(struct Unk_func_000167AC_0 *arg0, s32 arg1) {
    arg0->unk794 = arg1;
    func_00025068((u8 *)arg0 + 0xCC, 0x20010000);
    return 0;
}

s32 func_000167D4(struct Unk_func_000167D4_0 *arg0, s32 arg1) {
    arg0->unk798 = arg1;
    func_00025068((u8 *)arg0 + 0xCC, 0x20020000);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000167FC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016920);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016AD0);

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015D48);
#else
s32 func_00016BE4(struct Unk_func_00016BE4_0 *arg0, s32 arg1) {
    arg0->unk84 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 func_00016BF0(struct Unk_func_00016BF0_0 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0xD2C + LAYOUT_310_P32)) = arg1;
    return 0;
}
#else
s32 func_00016BF0(struct Unk_func_00016BF0_0 *arg0, s32 arg1) {
    arg0->unkD20 = arg1;
    return 0;
}
#endif

s32 func_00016BFC(struct Unk_func_00016BFC_0 *arg0, s32 arg1) {
    arg0->unk88 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016C08);

s32 func_00016CB4(struct Unk_func_00016CB4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk42C != 0) {
        if (arg0->unk788 < 0) {
            var_v1 = 6;
        } else {
            *arg1 = arg0->unk3E8;
        }
    } else {
        var_v1 = 6;
    }
    return var_v1;
}

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00015E68);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00016CE4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001717C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017208);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000172CC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017368);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017508);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017720);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000177CC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017868);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000178F0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017988);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000170A8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001747C);
#else
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00017E84);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00018220);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000186A0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00018800);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00018CBC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001908C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00019458);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00019860);

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052730);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052A30);

__asm__(".globl _ZTV14Class_00052A30\n_ZTV14Class_00052A30 = D_00052A30 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052B98);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_000512B8);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_000512BC);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_000512C8);
#endif

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000512C8\n_ZTV14Class_000512C8 = D_000512C8 - 8\n");
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
__asm__(".globl _ZTV14Class_000512C8\n_ZTV14Class_000512C8 = D_000512C8 - 8\n");
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052BC0);
#endif

#if FW_VERSION == 271
__asm__(".globl _ZTV14Class_000512C8\n_ZTV14Class_000512C8 = D_00052BC0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052C10);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_00052C10\n_ZTV14Class_00052C10 = D_00052C10 - 8\n");
#else
__asm__(".globl _ZTV14Class_00052C10\n_ZTV14Class_00052C10 = D_00052C10 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052C68);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_00052C68\n_ZTV14Class_00052C68 = D_00052C68 - 8\n");
#else
__asm__(".globl _ZTV14Class_00052C68\n_ZTV14Class_00052C68 = D_00052C68 - 8\n");
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052BC0);
#endif

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_00052BC0\n_ZTV14Class_00052BC0 = D_00052BC0 - 8\n");
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
__asm__(".globl _ZTV14Class_00052BC0\n_ZTV14Class_00052BC0 = D_00052BC0 - 8\n");
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052CC0);

__asm__(".globl _ZTV14Class_00052CC0\n_ZTV14Class_00052CC0 = D_00052CC0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D08);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D14);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D20);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D2C);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D38);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D44);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D50);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D5C);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D64);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052C00);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052C08);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052C10_v271);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00019AC0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00019F8C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001A254);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001A698);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001A878);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001A93C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001AB24);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001AFC0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001B0D4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001B37C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001B4F4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001B634);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001B95C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BAD0);

void func_0001BBFC(s32 arg0) {
    func_00014E8C(arg0 - 0x7C);
}

void func_0001BC18(s32 arg0) {
    func_00014E8C(arg0 - 0x68);
}

void func_0001BC34(s32 arg0) {
    func_000151CC(arg0 - 0x7C);
}

void func_0001BC50(s32 arg0) {
    func_000151CC(arg0 - 0x68);
}

void func_0001BC6C(s32 arg0) {
    func_0001562C(arg0 - 0x68);
}

void func_0001BC88(s32 arg0) {
    func_0001576C(arg0 - 0x7C);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BCA4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BCE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BD24);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BDE8);

void func_0001BEB4(void) {
}

#if FW_VERSION < 300
s32 func_0001BEBC(void) {
    return 0;
}

s32 func_0001BEC4(void) {
    return 0;
}

s32 func_0001BECC(void) {
    return 0;
}

s32 func_0001BED4(void) {
    return 0;
}

s32 func_0001BEDC(void) {
    return 0;
}

s32 func_0001BEE4(void) {
    return 0;
}

s32 func_0001BEEC(void) {
    return 0;
}

s32 func_0001BEF4(void) {
    return 0;
}

s32 func_0001BEFC(void) {
    return 0;
}

s32 func_0001BF04(void) {
    return 0;
}

s32 func_0001BF0C(void) {
    return 0;
}

s32 func_0001BF14(void) {
    return 0;
}

s32 func_0001BF1C(void) {
    return 0;
}

s32 func_0001BF24(void) {
    return 0;
}

s32 func_0001BF2C(void) {
    return 0;
}

s32 func_0001BF34(void) {
    return 0;
}

s32 func_0001BF3C(void) {
    return 0;
}

s32 func_0001BF44(void) {
    return 0;
}

s32 func_0001BF4C(void) {
    return 0;
}

s32 func_0001BF54(void) {
    return 0;
}

s32 func_0001BF5C(void) {
    return 0;
}

s32 func_0001BF64(void) {
    return 0;
}

s32 func_0001BF6C(void) {
    return 0;
}

s32 func_0001BF74(void) {
    return 0;
}

s32 func_0001BF7C(void) {
    return 0;
}

s32 func_0001BF84(void) {
    return 0;
}

s32 func_0001BF8C(void) {
    return 0;
}

s32 func_0001BF94(void) {
    return 0;
}

s32 func_0001BF9C(void) {
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_0001BFA4(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001BFAC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C068);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C124);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C1FC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C2D4);

void func_0001C3C0(void) {
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C3C8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C610);

s32 func_0001C690(struct Unk_func_0001C690_0 *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = (u8 *)arg0 + 0x18;
    func_000250D0(temp_s2);
    arg0->unk54 = arg1;
    func_000250EC(temp_s2);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C6E0);

s32 func_0001C7B4(struct Unk_func_0001C7B4_0 *arg0, s32 arg1) {
    if (arg1 != arg0->unk78) {

    } else {
        func_00025068((u8 *)arg0 + 0x28, 4);
    }
    return 0;
}

s32 func_0001C7F0(struct Unk_func_0001C7F0_0 *arg0, s32 arg1) {
    if (arg1 != arg0->unk78) {

    } else {
        func_00025068((u8 *)arg0 + 0x28, 2);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C82C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C8D4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C940);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C978);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CB7C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CC04);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CC88);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CD0C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CD40);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CD74);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CDF4);

#if FW_VERSION >= 350
void func_0001CEB4(void) {

}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C6E4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C798);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C8F4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001C99C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CA4C);

s32 func_0001CABC(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00021F54(arg1);
    var_v1 = 0;
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    if (temp_v0 == 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CAF8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CB54);
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D88);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D8C);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D90);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D94);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D98);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052D9C);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_000514C8);
#else
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052DA8);
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052E68);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052EF8);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F00);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F0C);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F18);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F28);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F34);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052DE0);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052DE8);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052DEC);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052DF4);
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F48);

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CEB4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CEE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001CF9C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D0F8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D1A0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D250);

s32 func_0001D2C0(struct Unk_func_0001D2C0_0 *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00021F54(arg1);
    var_v1 = 0;
    arg0->unk8 = temp_v0;
    if (temp_v0 == 0) {
        var_v1 = arg0->unk4;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D2FC);

void func_0001D358(struct Unk_func_0001D358_0 *arg0) {
    func_00021DA4(arg0->unk8);
}
#endif

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F74);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052F84);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052FB4);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052FDC);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D374);

void func_0001D3A8(struct Unk_func_0001D3A8_0 *arg0) {
    func_0002081C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D3D8);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00053AA0);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00053078);

__asm__(".globl _ZTV14Class_00053078\n_ZTV14Class_00053078 = D_00053078 - 8\n");
#endif

s32 func_0001D40C(s32 arg0, s32 arg1) {
    func_00020D60(arg0 + (arg1 * 0x60) + 0x18);
    return 0;
}

s32 func_0001D43C(struct Unk_func_0001D43C_0 *arg0, s32 arg1) {
    arg0->unkC = arg1;
    return 0;
}

s32 func_0001D448(struct Unk_func_0001D448_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 6;
    if (arg1 < 3) {
        arg0->unkC = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0001D464(struct Unk_func_0001D464_0 *arg0) {
    return arg0->unk8->unk11C;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D470);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D4F0);

void func_0001D58C(struct Unk_func_0001D58C_0 *arg0) {
    arg0->unk4 = func_00020E4C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x18);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D5CC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D61C);

void func_0001D66C(struct Unk_func_0001D66C_0 *arg0) {
    func_00020EE0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x18);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D69C);

void func_0001D738(struct Unk_func_0001D738_0 *arg0) {
    func_00020EEC((u8 *)arg0 + (arg0->unkC * 0x60) + 0x18);
}

void func_0001D768(struct Unk_func_0001D768_0 *arg0) {
    func_00020988((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001D798(struct Unk_func_0001D798_0 *arg0) {
    func_00020994((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001D7C8(struct Unk_func_0001D7C8_0 *arg0) {
    func_00020838((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001D7F8(struct Unk_func_0001D7F8_0 *arg0) {
    func_00020844((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D828);

void func_0001D8A8(struct Unk_func_0001D8A8_0 *arg0) {
    func_000209C0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001D8D8(struct Unk_func_0001D8D8_0 *arg0) {
    func_000209D0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001D908);

void func_0001D9C4(struct Unk_func_0001D9C4_0 *arg0) {
    func_000209B0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001D9F4(struct Unk_func_0001D9F4_0 *arg0) {
    func_000204A8((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

void func_0001DA24(struct Unk_func_0001DA24_0 *arg0) {
    func_0002044C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DA54);

void func_0001DB00(struct Unk_func_0001DB00_0 *arg0) {
    func_00020AA4((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DB30);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DDE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DE38);

void func_0001DE88(struct Unk_func_0001DE88_0 *arg0) {
    func_000218F4((u8 *)arg0 + (arg0->unkC * 0x60) + 0x30);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DEB8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001DF5C);

void func_0001E040(struct Unk_func_0001E040_0 *arg0) {
    func_000219EC((u8 *)arg0 + (arg0->unkC * 0x60) + 0x38);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E070);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E124);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E248);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E2EC);

void func_0001E3D0(struct Unk_func_0001E3D0_0 *arg0) {
    func_000201A8((u8 *)arg0 + (arg0->unkC * 0x60) + 0x48);
}

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E400);
#else
void func_0001E400(struct Unk_vt_func_0001E400_arg0 **arg0) {
    s32 temp_s1;

    temp_s1 = func_0001F998();
    func_0001E450(arg0, temp_s1, (*arg0)->unk68(arg0));
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E450);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E520);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E590);

void func_0001E668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0001E590(arg0, arg1, arg2 + arg3, arg4);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E688);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E6B0);

void func_0001E6D8(struct Unk_func_0001E6D8_0 *arg0) {
    func_0002025C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x48);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001E708);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001EA2C);

void func_0001EC1C(struct Unk_func_0001EC1C_0 *arg0) {
    func_00020FE8((u8 *)arg0 + (arg0->unkC * 0x60) + 0x18);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001EC4C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001ECE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001EDAC);

void func_0001EE34(struct Unk_func_0001EE34_0 *arg0, s32 arg1) {
    arg0->unk4 = func_0002007C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x50, arg1 - 1);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001EE78);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001EEF4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F028);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F22C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F344);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F490);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F58C);

void func_0001F698(struct Unk_func_0001F698_0 *arg0) {
    func_0002001C((u8 *)arg0 + (arg0->unkC * 0x60) + 0x50);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F6C8);

void func_0001F770(struct Unk_func_0001F770_0 *arg0, s32 arg1) {
    func_000200D4((u8 *)arg0 + (arg0->unkC * 0x60) + 0x50, arg1 - 1);
}

void func_0001F7A4(struct Unk_func_0001F7A4_0 *arg0, s32 arg1) {
    func_00020024((u8 *)arg0 + (arg0->unkC * 0x60) + 0x50, arg1 - 1);
}

void func_0001F7D8(struct Unk_func_0001F7D8_0 *arg0) {
    func_000214D0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

void func_0001F808(struct Unk_func_0001F808_0 *arg0) {
    func_000214D8((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

void func_0001F838(struct Unk_func_0001F838_0 *arg0) {
    func_00021548((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

void func_0001F868(struct Unk_func_0001F868_0 *arg0) {
    func_00021600((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

void func_0001F898(struct Unk_func_0001F898_0 *arg0) {
    func_00021674((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

void func_0001F8C8(struct Unk_func_0001F8C8_0 *arg0) {
    func_00021748((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
}

s32 func_0001F8F8(struct Unk_func_0001F8F8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00021420((u8 *)arg0 + (arg0->unkC * 0x60) + 0x64);
    return temp_v0 + ((u32) ~temp_v0 >> 0x1F);
}

s32 func_0001F934(struct Unk_func_0001F934_0 *arg0) {
    return func_00020E44((u8 *)arg0 + (arg0->unkC * 0x60) + 0x18) + 1;
}

void func_0001F968(struct Unk_func_0001F968_0 *arg0) {
    func_00020BA0((u8 *)arg0 + (arg0->unkC * 0x60) + 0x24);
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001F998);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FA54);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FA74);

#if FW_VERSION >= 300
s32 func_0001FAA8(s32 arg0) {
    return func_000250D0(arg0 + 0x10);
}
#else
s32 func_0001FAA8(s32 arg0) {
    func_000250D0(arg0 + 0x10);
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 func_0001FAC8(s32 arg0) {
    return func_000250EC(arg0 + 0x10);
}
#else
s32 func_0001FAC8(s32 arg0) {
    func_000250EC(arg0 + 0x10);
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FAE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FB38);

Class_00053078::~Class_00053078() {
}

#if FW_VERSION < 300
s32 func_0001FBB8(void) {
    return 0;
}

s32 func_0001FBC0(void) {
    return 1;
}

s32 func_0001FBC8(void) {
    return 0;
}

s32 func_0001FBD0(void) {
    return 1;
}

s32 func_0001FBD8(void) {
    return 1;
}

s32 func_0001FBE0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FBE8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC0C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC24);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC34);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC44);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC54);

s32 func_0001FC6C(void) {
    return 1;
}

s32 func_0001FC74(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FC7C);

s32 func_0001FC98(void) {
    return 1;
}

s32 func_0001FCA0(void) {
    return 1;
}

s32 func_0001FCA8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FCB0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FCD4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FCFC);

s32 func_0001FD24(void) {
    return 1;
}

s32 func_0001FD2C(void) {
    return 1;
}

s32 func_0001FD34(void) {
    return 0;
}

s32 func_0001FD3C(void) {
    return 0;
}

s32 func_0001FD44(void) {
    return 0;
}

s32 func_0001FD4C(struct Unk_func_0001FD4C_0 *arg0) {
    return arg0->unkC;
}
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FD54);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FDD4);

void func_0001FEAC(struct Unk_func_0001FEAC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk8;
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        arg0->unk8 = 0;
    }
    temp_v0_2 = arg0->unkC;
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        arg0->unkC = 0;
    }
}

s32 func_0001FF04(struct Unk_func_0001FF04_0 *arg0, s32 arg1) {
    arg0->unk10 = arg1;
    arg0->unk4 = 0;
    func_0001FF2C();
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0001FF2C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0002001C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020024);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0002007C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000200D4);

s32 func_00020148(s32 arg0, s32 arg1) {
    return (arg0 << 8) | arg1;
}

void func_00020154(s32 *arg0) {
    *arg0 = 0;
}

void func_0002015C(s32 *arg0) {
    *arg0 = 0;
}

s32 func_00020164(s32 *arg0) {
    *arg0 = 0;
    return 0;
}

s32 func_00020170(s32 *arg0, s32 arg1) {
    func_00020164(arg0);
    *arg0 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000201A8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000201C4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0002025C);

void func_00020324(struct Unk_func_00020324_0 *arg0) {
    func_00021868((Unk_func_00021868_0*) ((u8 *)arg0 + 0xC));
    func_00021950((Unk_func_00021950_0*) ((u8 *)arg0 + 0x14));
    func_00021A58((Unk_func_00021A58_0*) ((u8 *)arg0 + 0x1C));
    func_0002015C((s32*) ((u8 *)arg0 + 0x24));
    func_0002015C((s32*) ((u8 *)arg0 + 0x28));
    arg0->unk0 = -1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

s32 func_0002037C(struct Unk_func_0002037C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    func_00021874((u8 *)arg0 + 0xC);
    func_00021964((u8 *)arg0 + 0x14);
    func_00021A6C((u8 *)arg0 + 0x1C);
    func_00020164((s32*) ((u8 *)arg0 + 0x24));
    func_00020164((s32*) ((u8 *)arg0 + 0x28));
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000203D8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020428);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0002044C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000204A8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020644);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000206D0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020750);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_0002081C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020838);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020844);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020850);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020900);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020988);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020994);

s32 func_000209A0(struct Unk_func_000209A0_0 *arg0) {
    return arg0->unk8->unk1C->unk4;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000209B0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000209C0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000209D0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020AA4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020BA0);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00052FF8);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00053078);

__asm__(".globl _ZTV14Class_00053078\n_ZTV14Class_00053078 = D_00053078 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020BA8);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00053130);

INCLUDE_RODATA("nonmatchings/video_main_plugin_0138B8", D_00053158);
#endif

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020BF8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020C48);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020C90);

void func_00020CD8(struct Unk_func_00020CD8_0 *arg0) {
    func_00020324((Unk_func_00020324_0*) ((u8 *)arg0 + 0xC));
    func_0001FDD4((u8 *)arg0 + 0x38);
    func_000211A8((u8 *)arg0 + 0x4C);
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00020D1C(struct Unk_func_00020D1C_0 *arg0) {
    func_00020324((Unk_func_00020324_0*) ((u8 *)arg0 + 0xC));
    func_0001FDD4((u8 *)arg0 + 0x38);
    func_000211A8((u8 *)arg0 + 0x4C);
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020D60);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020DB4);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020E44);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020E4C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020E60);

s32 func_00020EB0(void *arg0, s32 arg1) {
    return (func_00020EE0(arg0) >= arg1) ? 0 : 6;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020EE0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020EEC);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020F44);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020F9C);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020FBC);

s32 func_00020FDC(struct Unk_func_00020FDC_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00020FE8);

s32 func_0002107C(struct Unk_func_0002107C_0 *arg0, u32 arg1) {
    return (arg1 < (u32) arg0->unk8) ? 0 : 6;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021090);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000210E0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021128);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000211A8);

void func_00021280(struct Unk_func_00021280_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk8;
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        arg0->unk8 = 0;
    }
    temp_v0_2 = arg0->unkC;
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        arg0->unkC = 0;
    }
}

s32 func_000212D8(struct Unk_func_000212D8_0 *arg0, s32 arg1) {
    arg0->unk10 = arg1;
    arg0->unk4 = func_00021D9C(arg1);
    func_00021314(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021314);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021420);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021478);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000214D0);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_000214D8);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021548);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021600);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021674);

INCLUDE_ASM("nonmatchings/video_main_plugin_0138B8", func_00021748);
