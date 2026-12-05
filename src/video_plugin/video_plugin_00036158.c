/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");
#if FW_VERSION == 100
void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}

void func_00036164(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044DF0);

__asm__(".globl _ZTV14Class_00044DF0\n_ZTV14Class_00044DF0 = D_00044DF0 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E08);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E20);

__asm__(".globl _ZTV14Class_00044E20\n_ZTV14Class_00044E20 = D_00044E20 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E58);

__asm__(".globl _ZTV14Class_00044E58\n_ZTV14Class_00044E58 = D_00044E58 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044E90);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EB8);

__asm__(".globl _ZTV14Class_00044EB8\n_ZTV14Class_00044EB8 = D_00044EB8 - 8\n");

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_00036158", D_00044F20);

INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_0003616C);

void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

#if FW_VERSION == 100
extern "C" s32 func_00036328(char *a0) {
    char *p = a0 + 0x44;
    func_0002C600(p);
    register s32 one __asm__("$2") = 1;
    register char *o __asm__("$5") = *(char **)(a0 + 0x40);
    a0[0x5D] = one;
    (*(void (**)(char *))(*(char **)o + 0x18))(o);
    func_0002C61C(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036328);
#endif

s32 func_00036384(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x5D) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000363C8_v100(s32 a0) __asm__("func_000363C8");
s32 func_000363C8_v100(s32 a0) {
    s32 o = a0 + 0x44;
    func_0002C600_a(o);
    *(s32 *)(a0 + 0x64) = 1;
    func_0002C61C_a(o);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000363C8);
#endif

s32 func_00036410(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036454);

s32 func_000365B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return 0;
}

s32 func_000365C8(volatile s32 *arg0) {
    arg0[0x70 / 4] = arg0[0x78 / 4];
    arg0[0x74 / 4] = arg0[0x78 / 4];
    return 0;
}

#if FW_VERSION == 100
extern "C" const s32 D_00044F58[3];
extern "C" s32 func_000365E0(s32 b0, s32 b1) {
    char *a0 = (char *)b0; u32 a1 = b1;
    s32 t[3];
    s32 r = 0;
    t[0] = D_00044F58[0]; t[1] = D_00044F58[1]; t[2] = D_00044F58[2];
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
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000365E0);
#endif

#if FW_VERSION == 100
extern "C" s32 q_35950(void *) __asm__("func_00035950");
extern "C" s32 q_3664C(u8 *) __asm__("func_0003664C");
s32 q_3664C(u8 *a) {
    ((CMutex *)(a + 0x44))->Lock();
    q_35950(*(void **)(a + 0x40));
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
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_0003664C);
#endif

// symbol: func_000366B8

s32 VidQueOwner_14::Post_000366B8() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_000366F0

s32 VidQueOwner_14::Post_000366F0() {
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

// symbol: func_00036758

s32 VidQueOwner_14::Post_00036758() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036790);

void func_0003696C(s32 arg0, s32 arg1) {
    s32 a = arg0 + 0x38;
    *(s32 *)(arg0 + 0x40) = arg1;
    func_0002B9C0(a, arg1 + 0x128, 0);
}

void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

#if FW_VERSION == 100
extern "C" s32 vshVaudioChReserve(s32, s32, s32);
extern "C" s32 v_r(s32, s32) __asm__("func_000369B0");
extern "C" s32 v_r(s32 b0, s32 b1) {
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
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_000369B0);
#endif

#if FW_VERSION == 100
extern "C" s32 q_rel_36A38(void) __asm__("vshVaudioChRelease");
extern "C" s32 q_36A38(u8 *) __asm__("func_00036A38");
s32 q_36A38(u8 *a) {
    s32 r = 0;
    ((CMutex *)(a + 0x44))->Lock();
    if (a[0x5C] != 0) {
        r = q_rel_36A38();
        if (r == 0) { *(volatile u8 *)(a + 0x5C) = 0; }
    }
    ((CMutex *)(a + 0x44))->Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00036158", func_00036A38);
#endif
#endif
