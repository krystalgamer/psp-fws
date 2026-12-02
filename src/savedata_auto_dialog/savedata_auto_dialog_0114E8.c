/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
#if FW_VERSION == 100
void func_00007FCC(s32 arg0) {
    s32 fn = D_00047D2C;

    if (fn != 0) {
        ((void (*)(s32)) fn)(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00007FCC);
#endif

void func_0001151C(s32 arg0) {
    sce_paf_private_memset((M2C_UNK *) &D_00047D24, 0, 0x10);
    sce_paf_private_memcpy((M2C_UNK *) &D_00047D24, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001156C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000201C8);

__asm__(".globl _ZTV14Class_000201C8\n_ZTV14Class_000201C8 = D_000201C8 - 8\n");

__asm__(".globl _ZTV16Class_000201C8_2\n_ZTV16Class_000201C8_2 = D_000201C8 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011710);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000117A0);

void func_00011814(void) {
    sceIoUnassign(&D_0001AD94);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AD94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020234);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011834);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADA0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADB4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000119C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011AB8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00011E08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202BC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000202C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000869C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001ADEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008724);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE30);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012000);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000120BC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001212C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001232C);

u32 func_000125E8(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00008DEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009020);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012928);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012A34);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009278);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012BB0);

s32 func_00009330(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

#if FW_VERSION == 100
s32 func_00012C78(const char *path, u32 size) {
    u8 stat[0x58];

    if (sceIoGetstat(path, stat) < 0) {
        return 0;
    }
    if (M2C_FIELD(stat, s64 *, 8) == size) {
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012C78);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012CCC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000935C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000093C0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00009448);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000094B4);

s32 func_00009548(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00012FC0(void) {
    return 0x1330;
}

void func_00012FC8(s32 arg0, s32 arg1) {
    func_00008724(arg0, (s32) &D_000202BC, arg1);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF10);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00012FEC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000130C8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001345C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000135D4);

s32 func_000138E8(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_0001391C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 var_v0;

    var_v0 = 0x80084002;
    if (arg0 != NULL) {
        if (arg2 != NULL) {
            *arg2 = M2C_FIELD(arg0, s32 *, 0x138);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x134);
        }
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013954);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020400);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002040C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020428);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020434);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020458);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020468);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020478);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020498);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000204B0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000204B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_000204D8);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013C6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013D1C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013D80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00013E4C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001400C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0001409C);

s32 func_00014104(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00020530, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014148);

#if FW_VERSION == 100
s32 func_000141C8(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00020530, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000141C8);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014224);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000142A8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014398);

s32 func_0001451C(s32 arg0) {
    return (-(func_0001409C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020530);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002053C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014554);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020558);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0002056C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000145F4);

#if FW_VERSION == 100
s32 func_000146CC(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, arg0, D_0002053C);
    return func_00009330(path) == 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000146CC);
#endif

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014714);

s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_00020618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000A734);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00014E0C);

void func_00015070(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

#if FW_VERSION == 100
void func_00015094(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015094);
#endif

void func_0000AC50(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0000AC60(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0000AC74(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000150EC);

void func_0000AEF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_00015280(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00019028(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00007FCC(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00007FCC((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000AF6C);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015394);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000154F0);

s32 func_000155B0(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000155C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000158B8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015A90);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015CE8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00015EC0);

void func_00015FF8(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00020A2C), s8 *, 6) = arg1;
}

#if FW_VERSION == 100
s32 func_00016010(void) {
    s32 i;

    for (i = 0; i < D_00020A30; i++) {
        if (M2C_FIELD(((i * 8) + D_00020A2C), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00016010);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0114E8", D_0001AF54);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00016060);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_00016170);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_0000C3C4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000162D8);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0114E8", func_000163DC);
#endif
