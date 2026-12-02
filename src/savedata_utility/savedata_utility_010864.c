/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void func_00017678(s32 arg) {
    if (D_00025B34 != 0) {
        D_00025B34(arg);
    }
}

void func_00010898(void *arg0) {
    sce_paf_private_memset((s32) &D_00025B2C, 0, 0x10);
    sce_paf_private_memcpy(&D_00025B2C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000108E8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025348);

__asm__(".globl _ZTV14Class_00025348\n_ZTV14Class_00025348 = D_00025348 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC80);

__asm__(".globl _ZTV14Class_0001FC80\n_ZTV14Class_0001FC80 = D_0001FC80 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FC98);

__asm__(".globl _ZTV14Class_0001FC98\n_ZTV14Class_0001FC98 = D_0001FC98 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FCF0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD00);

__asm__(".globl _ZTV14Class_0001FD00\n_ZTV14Class_0001FD00 = D_0001FD00 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010A8C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010B1C);

void func_00010B90(void) {
    sceIoUnassign(&D_00025370);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025370);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FD24);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010BB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002537C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025390);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00010D44);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000179AC);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00017CCC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FDB8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00017D48);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000253C8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00017DD0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002540C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001137C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011438);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000114A8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000116A8);

u32 func_00011964(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018498);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000186CC);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011CA4);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011DB0);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018924);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011F2C);

s32 func_000189DC(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

#if FW_VERSION == 100
s32 func_00011FF4(const char *path, u32 size) {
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
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00011FF4);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012048);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018A08);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018A6C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018AF4);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018B60);

s32 func_00018BF4(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_0001233C(void) {
    return 0x1330;
}

void func_00012344(s32 arg0, s32 arg1) {
    func_00017DD0(arg0, (s32) &D_0001FDAC, arg1);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025458);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025464);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002546C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012368);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012444);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000125A0);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000127D8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012950);

s32 func_00012C64(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00012C98(void *arg0, s32 *arg1, s32 *arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012CD0);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012D4C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012E54);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FEF0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FEFC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF18);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF24);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF48);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF58);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF68);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FF88);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FFA0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FFA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0001FFC8);

s32 func_00012F58(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_NEW_", a, b);
}

s32 func_00012F88(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OLD_", a, b);
}

s32 func_00012FB8(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00012FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013098);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000130FC);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000131C8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013388);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018E3C);

s32 func_00013480(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00025498, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018EE8);

#if FW_VERSION == 100
s32 func_00018F68(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00025498, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018F68);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00018FC4);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00019048);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013714);

s32 func_00013898(s32 arg0) {
    return (-(func_00018E3C(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025498);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000254A4);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000138D0);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000254C4);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002005C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013970);

#if FW_VERSION == 100
s32 func_00013A48(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_0001FEF0, D_00025458, arg0, D_000254A4);
    return func_000189DC(path) == 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013A48);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013A90);

s32 func_00013B3C(s32 arg0) {
    return __builtin_allegrex_max(func_000179AC(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013B70);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00013F5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000254E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000254EC);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00019DE0);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014188);

void func_000143EC(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_00014410(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_0001A2FC(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_0001A30C(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_0001A320(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014468);

void func_0001A59C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000145FC(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_00018C48(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00017678(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00017678((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001A618);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014710);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001486C);

s32 func_0001492C(void *arg0) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != NULL) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014940);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014C34);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00014E0C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015064);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001523C);

void func_00015374(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_000205BC), s8 *, 6) = arg1;
}

#if FW_VERSION == 100
s32 func_0001538C(void) {
    s32 i;

    for (i = 0; i < D_000205C0; i++) {
        if (M2C_FIELD(((i * 8) + D_000205BC), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001538C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025530);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001B948);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000154EC);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_0001BA70);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015654);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015758);

Class_000202C8::Class_000202C8(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025560);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002556C);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025580);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025598);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000255A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000255C8);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000255DC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_000255FC);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025604);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025614);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025624);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025634);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025640);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025654);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025668);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025678);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025684);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_00025690);

INCLUDE_RODATA("nonmatchings/savedata_utility_010864", D_0002569C);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015A90);

void func_00015B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00015B44(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_000100F4((s32) (arg0 + 0x20));
}

#if FW_VERSION == 100
s32 func_00015B7C(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015B7C);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015BC8);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015CD4);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015D98);

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_00015EDC);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_00015F90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000160CC((s32) arg0, arg1);
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00016058(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((SuMem_00000464 *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~SuMem_00000464();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000160CC((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_010864", func_000160CC);

Class_000202C8_2::~Class_000202C8_2() {
    func_00010078((s32) ((u8 *) this + 0x20));
}
#endif
