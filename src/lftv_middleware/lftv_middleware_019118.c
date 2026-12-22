/* lang: c++ */
/* cflags: -O0 */
#include "common.h"
#include "lftv_middleware_decls.h"

#if FW_VERSION < 303
void func_00019118(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc04();
}
#else
void func_00019118(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc08();
}
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034614);
#endif

void func_0001915C(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc0C();
}

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000191A0);
#endif

void func_000191EC(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc14();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc10();
#endif
}

#if FW_VERSION >= 303
void func_00019230(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc18();
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019274);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000192C0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001930C);

void func_00019368(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc28();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc20();
#endif
}

void func_000193AC(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc2C();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc24();
#endif
}

void func_000193F0(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc30();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc28();
#endif
}

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019434);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019490);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034950);

s32 func_00019528(void) {
#if FW_VERSION >= 303
    return ((LftvMwIf *)D_0005BC40)->vfunc40();
#else
    return ((LftvMwIf *)D_0005BC40)->vfunc38();
#endif
}

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001956C);

void func_00034A2C(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc40();
}
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000194DC);

s32 func_00019528(void) {
#if FW_VERSION >= 303
    return ((LftvMwIf *)D_0005BC40)->vfunc40();
#else
    return ((LftvMwIf *)D_0005BC40)->vfunc38();
#endif
}

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001956C);

void func_000195B8(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc48();
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000195FC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001967C);

void func_000196D0(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc54();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc4C();
#endif
}

#if FW_VERSION < 303
void func_00034B88(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc50();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019648);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034BCC);
#endif

#if FW_VERSION != 282
void func_00019714(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc58();
}
#endif

void func_00019758(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc5C();
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019724);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", M_lfxRegisterRendererCallback);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", sceVshLftvMw_70B40FD8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000197F0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019834);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034D84);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000199EC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034DF4);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001979C);
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000197F0);
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_000197F0(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc64();
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 303
void func_00019834(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc68();
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001992C);
#endif

#if FW_VERSION == 250
s32 func_00034D84(void) {
    return ((LftvMwIf *)D_0005BC40)->vfunc6C();
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", M_lfxRegisterRendererCallback);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", sceVshLftvMw_70B40FD8);
#endif

#if FW_VERSION == 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019920);
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019964);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019AA0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000199EC);
#endif

#if FW_VERSION == 250
void func_000199EC(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc80();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc70();
#endif
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019B28);
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_00019920(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc74();
}
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019A74);
#endif

#if FW_VERSION == 250
void func_00019A74(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc88();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc78();
#endif
}
#endif

#if FW_VERSION == 303
void func_00019964(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc78();
}
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_000199A8(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc7C();
}
#endif

#if FW_VERSION < 282
void func_00034ED8(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc80();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034EC0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019A30);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034F60);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034F8C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019AB8);
#endif

#if FW_VERSION == 303
void func_000199EC(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc80();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc70();
#endif
}
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_00019A30(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc84();
}
#endif

#if FW_VERSION == 250
void func_00034F60(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc88();
}
#endif

#if FW_VERSION == 303
void func_00019A74(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc88();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc78();
#endif
}
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_00019AB8(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc8C();
}
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00034FE8);
#else
void func_00019AFC(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc90();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019B40);
#else
void func_00019B40(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc94();
}
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000350A0);
#else
void func_00019B84(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc98();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019BC8);
#else
void func_00019BC8(void) {
    ((LftvMwIf *)D_0005BC40)->vfunc9C();
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019CC0);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019C0C);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000351B4);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019C80);
#endif

#if FW_VERSION == 303
void func_00019C80(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncA4();
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019CC4);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019D38);
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_00019D38(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncAC();
}
#endif

#if FW_VERSION < 282
void func_000352A8(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncB0();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_000352A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035290);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019D7C);
#endif

#if FW_VERSION < 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019DF0);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019E3C);
#endif

#if FW_VERSION != 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019E88);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0003536C);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019ECC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019F10);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019F5C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019FA8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019FF4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035524);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A08C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A0D8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A11C);
#endif

#if FW_VERSION == 303
void func_00019E88(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncBC();
}
#endif

#if FW_VERSION >= 303
void func_00019ECC(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncC0();
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019F10);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019F5C);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019FA8);
#endif

#if FW_VERSION == 250
void func_00019FA8(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncCC();
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00019FF4);
#endif

#if FW_VERSION == 250
void func_00019FF4(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncD0();
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A040);
#endif

#if FW_VERSION == 250
void func_0001A040(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncD4();
}
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A08C);
#endif

#if FW_VERSION == 250
void func_0001A08C(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncD8();
}
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A0D8);
#endif

#if FW_VERSION == 250 || FW_VERSION == 303
void func_0001A0D8(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncDC();
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 303
void func_0001A11C(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncE0();
}

void func_0001A160(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncE4();
}
#endif

#if FW_VERSION >= 303
void func_0001A1A4(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncE8();
}

void func_0001A1E8(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncEC();
}

void func_0001A22C(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncF0();
}

void func_0001A270(void) {
    ((LftvMwIf *)D_0005BC40)->vfuncF4();
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A2B4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A300);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A34C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A398);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A490);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0003575C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A288);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A3E4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A438);

#if (FW_VERSION >= 260 && FW_VERSION < 303) || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A4A0);
#else
void func_0001A4A0(void) {
#if FW_VERSION >= 303
    ((LftvMwIf *)D_0005BC40)->vfunc110();
#else
    ((LftvMwIf *)D_0005BC40)->vfunc100();
#endif
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A4E4);

#if FW_VERSION < 271
s32 func_0001A534(void) {
    if (D_0008453C != NULL) {
        ((LftvMwIf *)D_0008453C)->vfunc18();
        if (D_0008453C != NULL) {
            ((LftvMwIf *)D_0008453C)->vfunc04();
        }
        D_0008453C = NULL;
    }
    operator delete((void *) ((s32 **) D_0005BC40));
    return 0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A534);
#endif

#if FW_VERSION >= 303
s32 func_0001A534(void) {
    if (D_0005BC40 != NULL) {
        ((LftvMwIf *)D_0005BC40)->vfunc48();
    }
    if (D_0005BC40 != NULL) {
        ((LftvMwIf *)D_0005BC40)->vfunc04();
    }
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A5BC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A678);

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00017408);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035A94);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035AE8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035B3C);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A734);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A7F8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A8BC);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A980);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A9A4);

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_000546B8);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_000546E0);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_00054700);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_00054704);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_0005470C);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_00054720);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_00054738);
#endif

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_00054758);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001A9C8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AA4C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AA70);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AA94);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00035D18);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AADC);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AB24);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_000547CC);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_000547E4);

INCLUDE_RODATA("nonmatchings/lftv_middleware_019118", D_000547F8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AC24);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001ACB8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001ACDC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AD00);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AD24);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001ADA0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001ADEC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AE70);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AEBC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AEF0);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00036230);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AF64);
#endif

#if FW_VERSION == 282
s32 func_0001AFAC(s32 arg0) {
    if (D_0008453C != NULL) {
        ((LftvMwIf *)D_0008453C)->vfunc1C();
    }
    return 0;
}
#endif

#if FW_VERSION < 282 || FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001AFAC);
#endif

#if FW_VERSION == 303
s32 func_0001AFAC(s32 arg0) {
    if (D_0005BC48 != NULL) {
        ((LftvMwIf *)D_0005BC48)->vfunc1C();
    }
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B008);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B0B0);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B274);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B2E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B050);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B0BC);
#endif

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B178);
#else
s32 func_0001B178(s32 arg0) {
    s32 sp4;

    if (D_0005BC48 != NULL) {
        sp4 = ((LftvMwIf *)D_0005BC48)->vfunc14();
    } else {
        sp4 = 1;
    }
    return sp4;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B1E4);
#endif

#if FW_VERSION == 303
s32 func_0001B1E4(s32 arg0) {
    s32 sp4;

    if (D_0005BC48 != NULL) {
        sp4 = ((LftvMwIf *)D_0005BC48)->vfunc18();
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_0001B250(s32 arg0) {
    s32 sp4;

    if (D_0005BC48 != NULL) {
        sp4 = ((LftvMwIf *)D_0005BC48)->vfunc10();
    } else {
        sp4 = 1;
    }
    return sp4;
}
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B2BC);

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B434);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B338);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B388);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B3DC);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00036814);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B420);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B45C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B49C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B4C0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B538);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B55C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B580);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B630);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B654);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B678);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B69C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B6C0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B6E4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B720);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B744);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B780);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B7A4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B7E0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B808);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B830);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B854);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B878);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B8A0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B8C8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B8F0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B918);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B940);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B968);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B98C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B9B0);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B9D4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001B9F8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BA1C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BA40);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BA64);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BA8C);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BAB4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BADC);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BB04);

#if FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00036F08);
#else
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BB30);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BB74);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001BB98);

void func_0001C218(void) {
    func_0001BB98(1, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C248);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C2A4);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C2E4);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_00037768);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C304);
#endif

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C344);

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C374);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C3C8);

INCLUDE_ASM("nonmatchings/lftv_middleware_019118", func_0001C41C);
#endif
