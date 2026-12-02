/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_00013D04(s32 arg) {
    if (D_00022F14 != NULL) {
        D_00022F14(arg);
    }
}

void func_00011A84(void *arg0) {
    sce_paf_private_memset((s32) &D_00022F0C, 0, 0x10);
    sce_paf_private_memcpy(&D_00022F0C, arg0, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011AD4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227B8);

__asm__(".globl _ZTV14Class_000227B8\n_ZTV14Class_000227B8 = D_000227B8 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000212C0);

__asm__(".globl _ZTV14Class_000212C0\n_ZTV14Class_000212C0 = D_000212C0 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022738);

__asm__(".globl _ZTV14Class_00022738\n_ZTV14Class_00022738 = D_00022738 - 8\n");

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021330);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021340);

__asm__(".globl _ZTV14Class_00021340\n_ZTV14Class_00021340 = D_00021340 - 8\n");

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011C78);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D08);

void func_00011D7C(void) {
    sceIoUnassign(&D_000227E0);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021364);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011D9C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000227EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022800);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00011F30);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014038);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014358);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000213F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022838);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001445C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002287C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012568);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012624);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012694);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012894);

u32 func_00012B50(u16 mode) {
    if (mode & 0x10) {
        return (mode & 0xE00) | 0x100;
    }
    return mode & 0xE00;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B24);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D58);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012E90);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00012F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014FB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013118);

s32 func_00015068(const char *path) {
    u8 stat[0x58];
    s32 ret;

    ret = sceIoGetstat(path, stat);
    if (ret < 0) {
        return ret;
    }
    return 1;
}

#if FW_VERSION == 100
s32 func_000131E0(const char *path, u32 size) {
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
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000131E0);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013234);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015094);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000150F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015180);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000151EC);

s32 func_00015280(const char *s, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (s[i] == 0) {
            return i + 1;
        }
    }
    return -1;
}

s32 func_00013528(void) {
    return 0x1330;
}

void func_00013530(s32 arg0, s32 arg1) {
    func_0001445C(arg0, (s32) &D_000213EC, arg1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013554);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013630);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000228DC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001378C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000139C4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013B3C);

s32 func_00013E50(SuPair120 *p) {
    s32 ret = 1;
    if (p->unk11C != p->unk120 || p->unk124 != p->unk128) {
        ret = 0;
    }
    return ret;
}

s32 func_00013E84(void *arg0, s32 *arg1, s32 *arg2) {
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

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013EBC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021530);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002153C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021558);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021564);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021588);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021598);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000215E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021608);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014040);

s32 func_00014144(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_NEW_", a, b);
}

s32 func_00014174(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OLD_", a, b);
}

s32 func_000141A4(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000141D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014284);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000142E8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000143B4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014574);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000154C8);

s32 func_0001466C(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(&D_00022908, 3, 0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        sceIoClose(temp_v0);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015574);

#if FW_VERSION == 100
s32 func_000155F4(void) {
    s32 out;
    s32 ret;

    ret = sceIoDevctl((const char *) &D_00022908, 0x2125802, 0, 0, &out, 4);
    if (ret != 0) {
        return ret;
    }
    return out == 0x11 || out == 0x41;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000155F4);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015650);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000156D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014900);

s32 func_00014A84(s32 arg0) {
    return (-(func_000154C8(arg0) == 1) & 0x7FF7CFEC) - 0x7FF7CFEC;
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022908);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022914);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014ABC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00021688);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002169C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014B5C);

#if FW_VERSION == 100
s32 func_00014C34(s32 arg0) {
    char path[0xE0];

    sce_paf_private_sprintf(path, D_00021530, &D_000228C8, arg0, D_00022914);
    return func_00015068(path) == 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C34);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_0001646C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015374);

void func_000155D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = (*arg0 & ~(3 << arg1)) | (arg2 << arg1);
}

void func_000155FC(s32 *arg0, s32 arg1) {
    *arg0 &= ~(3 << arg1);
}

void func_00016988(u8 *flags, u8 bits) {
    *flags |= bits;
}

s32 func_00016998(s8 *flags, u8 bits) {
    return (*flags & bits) != 0;
}

void func_000169AC(u8 *flags, u8 bits) {
    *flags &= ~bits;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015654);

void func_00016C28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s16 *, 0xFA) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0xFFF;
}

void func_000157E8(void *arg0) {
    s32 temp_v1;

    if (arg0 != NULL) {
        func_0001C2A0(M2C_FIELD(arg0, s32 *, 8));
        temp_v1 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_v1 != 0) {
            func_00013D04(temp_v1);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        func_00013D04((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016CA4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000158FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015A58);

s32 func_00015B18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = -0x1000;
    if (arg0 != 0) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0x100);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015B2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015E20);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00015FF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016250);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016428);

void func_00016560(s32 arg0, s8 arg1) {
    M2C_FIELD(((arg0 * 8) + D_00021CB8), s8 *, 6) = arg1;
}

#if FW_VERSION == 100
s32 func_00016578(void) {
    s32 i;

    for (i = 0; i < D_00021CBC; i++) {
        if (M2C_FIELD(((i * 8) + D_00021CB8), u8 *, 6) == 0) {
            return i;
        }
    }
    return 0x80084007;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016578);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229A0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00017FD4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000166D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000180FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016840);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016944);

#if FW_VERSION == 100
Class_00022B58::Class_00022B58(s32 n) : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    unk20.ReserveAtLeast(n);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00018BAC);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016C0C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229D0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229DC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_000229F0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A08);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A18);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A6C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A74);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022A94);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AA4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AC4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AD8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AE8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022AF4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022B00);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013D04", D_00022B0C);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00018C8C);

void func_00018D20(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_00016D30(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00013680(arg0 + 0x20);
}

#if FW_VERSION == 100
s32 func_00018D78(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)((void *) arg0);
    (**M2C_FIELD(arg0, void (***)(s32), 0x14))(arg1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00018D78);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00018DC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00018ED0);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_00016F84);

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000170C8);

VStrArray::VStrArray(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

void func_0001717C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000190E0((s32) arg0, arg1);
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

void func_0001906C(struct Unk_func_0001906C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_00011150 *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_00011150();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000190E0((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013D04", func_000190E0);

Class_00022B58_2::~Class_00022B58_2() {
    func_00013604((s32) ((u8 *) this + 0x20));
}
#endif
