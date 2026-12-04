/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern const char k_00048630[0x20] __asm__("D_00048630") = "Thread ID = %x : \n";
extern "C" s32 alias1D0D4(const char *, s32) __asm__("func_0001D0D4");

extern "C" void func_0001DA14(s32 arg0) {
    alias1D0D4(k_00048630, *(s32 *)(arg0 + 4));
}

s32 func_000250D4(s32 arg0) {
    return func_000257A0(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_000250F0(s32 arg0) {
    return func_00025940(M2C_FIELD(arg0, s32 *, 4));
}

void func_0002510C(M2C_UNK **arg0) {
    *arg0 = &D_000644E8;
    func_0002558C((s32) ((u8 *) arg0 + 4));
}

s32 func_00025134(s32 arg0) {
    (*(void **)(arg0)) = &D_000644E8;
    return func_0002558C(arg0 + 4);
}

void func_0002515C(M2C_UNK **arg0) {
    *arg0 = &D_000644E8;
    func_0002564C((s32) ((u8 *) arg0 + 4));
}

s32 func_00025184(s32 arg0) {
    (*(void **)(arg0)) = &D_000644E8;
    return func_0002564C(arg0 + 4);
}

s32 _ZN14Class_000644E8D2Ev(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644E8;
    return func_00025708(M2C_FIELD(arg0, s32 *, 4));
}

s32 _ZN14Class_000644E8D1Ev(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644E8;
    return func_00025708(M2C_FIELD(arg0, s32 *, 4));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_000644E8D0Ev);

void func_0001DB9C(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000644C0);

__asm__(".globl _ZTV14Class_000644C0\n_ZTV14Class_000644C0 = D_000644C0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000644E8);

s32 func_0001DBA4(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag((s32) "OsWrapFlg", 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_0001DBF4(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_000252D4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_000252FC(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

s32 func_00025324(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, (u32) arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002534C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001DD20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001DDA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001DE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000254FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002558C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002564C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000257A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001E23C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001E38C);

s32 func_0001E408(void) {
    return -9;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025A64);

void func_0001E48C(void) {
    func_00025A64(1, 0xFFFF);
}

void func_0001E4AC(void) {
    func_00025A64(0, 0xFFFF);
}

s32 func_00025B20(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_00025CC4_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = MutexParam*]", (s32) &D_000645F8, 0x7E, (s32) &D_00064630);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025BF4);

s32 func_00025CC4(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

void func_00025D0C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00064670;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Class_00064670::~Class_00064670() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064670);

__asm__(".globl _ZTV14Class_00064670\n_ZTV14Class_00064670 = D_00064670 - 8\n");

s32 func_00025DEC(s32 arg0, void **arg1) {
    static const char str1[] = "int osw_task_entry(unsigned int, void*)";
    static const char str2[] = "size == 4";
    void *temp_v1;

    if (arg0 != 4) {
        func_000267E4((s32) str1, (s32) &D_000646AC, 0x45, (s32) str2);
    }
    temp_v1 = *arg1;
    M2C_FIELD(temp_v1, M2C_UNK (**)(s32), 0x24)(M2C_FIELD(temp_v1, s32 *, 0));
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025E50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000646AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_0006471C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025FF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000260B8);

extern s32 D_0006471C[];
extern "C" s32 sceKernelSuspendThread(s32);

extern "C" s32 func_00026140(s32 arg0) {
    s32 x;
    s32 obj = func_00025D5C(arg0, (s32) &x);
    s32 r;
    if (obj != 0) {
        s32 t = sceKernelSuspendThread(*(s32 *) (obj + 0x34));
        r = -5;
        if (t == 0) {
            r = 0;
        }
    } else {
        func_000267E4((s32) "OSW_ER osw_task_suspend(long unsigned int)", (s32) &D_000646AC, 0xD5, (s32) D_0006471C);
        r = 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000261A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001EBDC);

s32 func_0001EC68(void) { sceKernelDelayThread(1); return 0; }

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000262EC);

s32 func_00026384(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}

M2C_UNK *func_000263B0(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004965C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000263E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001EE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000264EC);

void func_0001EF04(void) {
    func_000264EC(1, 0xFFFF);
}

void func_0001EF24(void) {
    func_000264EC(0, 0xFFFF);
}

s32 func_000265A8(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002674C_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", (s32) &D_000648AC, 0x7E, (s32) &D_000648E4);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000265F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_000648E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002667C);

s32 func_0002674C(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00064930::Class_00064930() : unk4(0), unk8(0) {
}

Class_00064930::~Class_00064930() {
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064930);

__asm__(".globl _ZTV14Class_00064930\n_ZTV14Class_00064930 = D_00064930 - 8\n");

extern "C" void func_000262EC(s32 *);
extern "C" void func_0005C07C(const char *, s32 *, s32, s32, s32, s32, s32);

extern "C" s32 func_000267E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 x;
    func_0004216C();
    func_000262EC(&x);
    func_0005C07C("ASSERT FAIL:%s file:%s func:%s line:%d msg:%s\n", func_000263B0(x), arg1, arg0, arg2, arg3, 0);
    for (;;) {
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001F1E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001F328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064AA0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064AA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064AA0D0Ev);

void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00026E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002701C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00027090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002715C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FB50);

s32 func_0001FC0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = arg0 + (PAF_BASE_SIZE + 0x20);
    func_000250D4(temp_s4);
    temp_s0 = func_00020B70(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_v0, 0, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xB4)));
            temp_a0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_a0, 1, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xC4)));
        }
    }
    func_000250F0(temp_s4);
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FCD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FD6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FE14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FEC4);

extern "C" s32 func_0001FF88(s32 arg0) {
    s32 p = arg0 + 0x58;
    func_000250D4(p);
    func_000250F0(p);
    return 0;
}

s32 func_0001FFBC(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x5C));
}

s32 func_0001FFD8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x60));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0001FFF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020064);

s32 func_0002011C(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xA4));
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020A6C);

s32 func_00020AC8_v100(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x48) = arg1;
    b = arg1 + 4;
    func_0001D340(arg0 + 0x38, b, 2);
    return 0;
}

s32 func_00020AF4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    return 0;
}

s32 func_00020B00(s32 arg0, s32 arg1) {
    s32 b;
    *(s32 *)(arg0 + 0x40) = arg1;
    b = arg1 + 0x74;
    func_0001D340(arg0 + 0x38, b, 0);
    return 0;
}

extern "C" s32 func_00020B2C_v100(s32 arg0, s32 arg1) __asm__("func_00020B2C");

s32 func_00020B2C_v100(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x88, 1);
    return 0;
}

s32 func_00020B58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}

s32 func_00020B64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00020E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000213E4);

void func_00021514(s32 arg0) {
    ((Class_00064AA0 *) (arg0 - PAF_BASE_SIZE))->Class_00064AA0::~Class_00064AA0();
}

void func_00021530(s32 arg0) {
    _ZN14Class_00064AA0D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_0002154C(s32 arg0) {
    func_0002701C(arg0 - PAF_BASE_SIZE);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((u8 *) (u8 *) this + 8);
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((u8 *) arg0 + 8);
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000215E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000216C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064B30D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064B30D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064B30D0Ev);

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_00021944(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064AA0);

__asm__(".globl _ZTV14Class_00064AA0\n_ZTV14Class_00064AA0 = D_00064AA0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064AD8);

__asm__(".globl _ZTV14Class_00064AD8\n_ZTV14Class_00064AD8 = D_00064AD8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002194C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021B08);

s32 func_00021B64(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x25)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021BA8);

s32 func_00021BF0(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x2C)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021C34);

s32 func_00021D98(void *arg0) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x3C)) = 0;
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x38)) = 0;
    return 0;
}

s32 func_00021DA8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021E2C);

// symbol: func_00021E98

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00021ED0

s32 MsvQueOwner_18700::Post_00021ED0() {
    CMsg msg;

    mutex.Lock();
    unk64 = 0;
    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    mutex.Unlock();
    return 0;
}

// symbol: func_00021F38

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00021F70);

void func_0002214C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x128, 0);
}

void func_00022174(s32 arg0) {
    func_00022190(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022218);

void func_0002228C(s32 arg0) {
    ((Class_00064B30 *) (arg0 - 0x38))->Class_00064B30::~Class_00064B30();
}

void func_000222A8(s32 arg0) {
    _ZN14Class_00064B30D0Ev(arg0 - 0x38);
}

void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00021ADC(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000222E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048C70D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048C70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048C70D0Ev);

void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}

void func_000225A0(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B30);

__asm__(".globl _ZTV14Class_00064B30\n_ZTV14Class_00064B30 = D_00064B30 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000225A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000227AC);

// symbol: func_0002281C

s32 MsvQueOwner_18700::Post_0002281C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022854);

s32 func_0002289C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0x10);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x18)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000228E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022930);

// symbol: func_00022AE8

s32 MsvQueOwner_18700::Post_00022AE8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00022B24

s32 MsvQueOwner_18700::Post_00022B24(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022B60);

void func_00022BBC(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x160, 1);
}

void func_00022BE4(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x44) = arg1;
    func_0001D340(a, arg1 + 0x200, 2);
}

void func_00022C0C(s32 arg0) {
    ((Class_00048C70 *) (arg0 - PAF_BASE_SIZE))->Class_00048C70::~Class_00048C70();
}

void func_00022C28(s32 arg0) {
    _ZN14Class_00048C70D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022C60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00022D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064BB8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064BB8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064BB8D0Ev);

void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}

void func_000230F4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000230FC);

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00023340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00023408);

s32 func_0002346C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_103_P20)) = arg1;
    return 0;
}

s32 func_00023534(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00023560);

void func_0002386C(s32 arg0) {
    ((Class_00064BB8 *) (arg0 - PAF_BASE_SIZE))->Class_00064BB8::~Class_00064BB8();
}

void func_00023888(s32 arg0) {
    _ZN14Class_00064BB8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000238C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000239FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064CE0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064CE0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064CE0D0Ev);

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00023CE0);

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000241CC);

s32 func_00024268(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002487C);

void func_000249F4(s32 arg0) {
    ((Class_00064CE0 *) (arg0 - PAF_BASE_SIZE))->Class_00064CE0::~Class_00064CE0();
}

void func_00024A10(s32 arg0) {
    _ZN14Class_00064CE0D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048C70);

__asm__(".globl _ZTV14Class_00048C70\n_ZTV14Class_00048C70 = D_00048C70 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064BB8);

__asm__(".globl _ZTV14Class_00064BB8\n_ZTV14Class_00064BB8 = D_00064BB8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064CE0);

__asm__(".globl _ZTV14Class_00064CE0\n_ZTV14Class_00064CE0 = D_00064CE0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00024F04);

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000250DC);

// symbol: func_00025124

s32 MsvQueOwner_18700::Post_00025124() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002515C_v100(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_000250F0(temp_s1);
    return 0;
}

// symbol: func_000251A0

s32 MsvQueOwner_18700::Post_000251A0(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_000251DC

s32 MsvQueOwner_18700::Post_000251DC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00025218(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0001D340((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025244);

void func_00025478(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x38))->Class_00064D88::~Class_00064D88();
}

void func_00025494(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x38);
}

void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00064D88);

__asm__(".globl _ZTV14Class_00064D88\n_ZTV14Class_00064D88 = D_00064D88 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0001DA14", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_0002554C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000257D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", _ZN14Class_00048EB0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_000259DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0001DA14", func_00025AE4);

void func_00025DA4(s32 arg0) {
    ((Class_00048EB0 *) (arg0 - 0x38))->Class_00048EB0::~Class_00048EB0();
}

void func_00025DC0(s32 arg0) {
    _ZN14Class_00048EB0D0Ev(arg0 - (0x38 + LAYOUT_150_P4));
}
#endif
