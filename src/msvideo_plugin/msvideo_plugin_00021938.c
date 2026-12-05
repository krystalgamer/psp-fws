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
void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}

void func_00021944(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064994);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064AA0);

__asm__(".globl _ZTV14Class_00064AA0\n_ZTV14Class_00064AA0 = D_00064AA0 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064AD8);

__asm__(".globl _ZTV14Class_00064AD8\n_ZTV14Class_00064AD8 = D_00064AD8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00021938", D_00064B10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_0002194C);

#if FW_VERSION == 100
void func_00021F70_2(s32, s32) __asm__("func_00021F70");
extern "C" void func_00021ADC_d(s32 a0, s32 a1, s32 a2, s32 a3) __asm__("func_00021ADC");
extern "C" void func_00021ADC_d(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (!a2) {
        func_00021F70_2(a0, a3);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021ADC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00021B08(char *a0) {
    char *p = a0 + 0x44;
    func_000250D4(p);
    register s32 one __asm__("$2") = 1;
    register char *o __asm__("$5") = *(char **)(a0 + 0x40);
    a0[0x5D] = one;
    (*(void (**)(char *))(*(char **)o + 0x18))(o);
    func_000250F0(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021B08);
#endif

s32 func_00021B64(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x25)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00021BA8_v100(s32 a0) __asm__("func_00021BA8");
s32 func_00021BA8_v100(s32 a0) {
    ((CMutex *)(a0 + 0x44))->Lock();
    *(s32 *)(a0 + 0x64) = 1;
    ((CMutex *)(a0 + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021BA8);
#endif

s32 func_00021BF0(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x2C)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021C34);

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

#if FW_VERSION == 100
extern "C" const s32 D_00064B1C[3];
extern "C" s32 func_00021DC0(s32 b0, s32 b1) {
    char *a0 = (char *)b0; u32 a1 = b1;
    s32 t[3];
    s32 r = 0;
    t[0] = D_00064B1C[0]; t[1] = D_00064B1C[1]; t[2] = D_00064B1C[2];
    if (a1 < 3) {
        s32 v = (t[a1] << 15) >> 4;
        volatile s32 *w = (volatile s32 *)a0;
        w[0x1C] = v;
        w[0x1D] = w[0x1C];
        w[0x1E] = w[0x1D];
    } else {
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021DC0);
#endif

#if FW_VERSION == 100
extern "C" s32 q_23408(void *) __asm__("func_00023408");
extern "C" s32 q_21E2C(u8 *) __asm__("func_00021E2C");
s32 q_21E2C(u8 *a) {
    ((CMutex *)(a + 0x44))->Lock();
    q_23408(*(void **)(a + 0x40));
    *(s32 *)(a + 0x84) = (s32)(a + 0x80);
    *(s32 *)(a + 0x64) = 2;
    *(s32 *)(a + 0x6C) = -1;
    *(s32 *)(a + 0x80) = 0;
    *(s32 *)(a + 0x7C) = 0;
    *(s32 *)(a + 0x60) = 0;
    ((CMutex *)(a + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021E2C);
#endif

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

INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00021F70);

void func_0002214C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0001D340(a, arg1 + 0x128, 0);
}

void func_00022174(s32 arg0) {
    func_00022190(arg0);
}

#if FW_VERSION == 100
extern "C" s32 vshVaudioChReserve(s32, s32, s32);
extern "C" s32 q_r(s32, s32) __asm__("func_00022190");
extern "C" s32 q_r(s32 b0, s32 b1) {
    char *a0 = (char *)b0;
    s32 r = 0;
    ((CMutex *)(a0 + 0x44))->Lock();
    if (*(u8 *)(a0 + 0x5C) == 0) {
        r = vshVaudioChReserve(b1, 0xBB80, 2);
        if (r == 0) {
            *(u8 *)(a0 + 0x5C) = 1;
        } else {
            r = 1;
        }
    }
    ((CMutex *)(a0 + 0x44))->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00022190);
#endif

#if FW_VERSION == 100
extern "C" s32 q_rel_22218(void) __asm__("vshVaudioChRelease");
extern "C" s32 q_22218(u8 *) __asm__("func_00022218");
s32 q_22218(u8 *a) {
    s32 r = 0;
    ((CMutex *)(a + 0x44))->Lock();
    if (a[0x5C] != 0) {
        r = q_rel_22218();
        if (r == 0) { *(volatile u8 *)(a + 0x5C) = 0; }
    }
    ((CMutex *)(a + 0x44))->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00021938", func_00022218);
#endif
#endif
