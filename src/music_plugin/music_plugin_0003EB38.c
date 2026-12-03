/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EC30);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EE08);

void func_0003EEB4(void **arg0, s32 arg1) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, void (**)(void **, s32, s32, s32), 0x2C)(arg0, arg1, 1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003EF04);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F098);

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F1E8);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F230);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F278);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F2D0);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F328);

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    M2C_FIELD(this, s32 *, 4) = temp_v0;

}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F440);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F4A4);

Class_0005F860::Class_0005F860() : unk4(0) {
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F860D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F860D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F860D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041CBC);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F708);

extern "C" s32 func_0003F77C(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, s32, long *))vt[2])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F7C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, s32, long *))vt[3])(obj, arg1, arg2, &sp0);
        ret = sp0;
    }
    return ret;
}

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

extern "C" s32 func_0003F840(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[4])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F884(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[5])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F8C8(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[6])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F90C(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[7])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F950(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[8])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

extern "C" s32 func_0003F994(s32 arg0, s32 arg1) {
    s32 ret = 0x100A;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);
    if (obj != 0) {
        s32 *vt = M2C_FIELD(obj, s32 **, 0);
        long sp0 = -1;
        ((s32 (*)(s32, s32, long *))vt[9])(obj, arg1, &sp0);
        ret = sp0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003F9D8);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", _ZN14Class_0005F880D0Ev);

void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60(arg0 + 8);
}

void func_00040624(s32 arg0) {
    func_0004CFC8(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040804);

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F758);

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F7B8);

__asm__(".globl _ZTV14Class_0005F7B8\n_ZTV14Class_0005F7B8 = D_0005F7B8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F7C8);

__asm__(".globl _ZTV14Class_0005F7C8\n_ZTV14Class_0005F7C8 = D_0005F7C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F800);

__asm__(".globl _ZTV14Class_0005F800\n_ZTV14Class_0005F800 = D_0005F800 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F860);

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041260);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000414F0);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_0004178C);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041A1C);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041A88);

void func_00041AE4(s32 *arg0) {
    func_00041634(*arg0);
}

void func_00041B00(s32 *arg0) {
    func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003EB38", D_0005F880);

__asm__(".globl _ZTV14Class_0005F880\n_ZTV14Class_0005F880 = D_0005F880 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041B78);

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

INCLUDE_ASM("nonmatchings/music_plugin_0003EB38", func_00041CE8);

u8 func_00041D4C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 26);
}
#endif
