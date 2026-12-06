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
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024670);

void func_000246F0(void) {

}

#if FW_VERSION == 100
extern "C" void func_0002439C(s32, s32);
extern "C" void func_00025F58(s32);
extern "C" s32 func_000246F8(s32 *a0);
s32 func_000246F8(s32 *a0) {
    s32 b[4];
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    func_0002439C((s32)(a0 + 5), (s32)b);
    func_00025F58(a0[1]);
    a0[1] = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000246F8);
#endif

void func_00024758(void) {

}

void func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}

void func_0001D368(s32 arg0, s32 arg1) {
    func_0002499C(arg1, arg0);
}

Class_00064420::~Class_00064420() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000247F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_000248A0);

#if FW_VERSION == 100
struct Pair8 {
    s32 a;
    u16 b;
};
extern "C" void func_0005BBD8(s32, Pair8 *);

s32 func_00024940(s32 self, s32 a, s32 v) {
    u16 t = v;
    ((CMutex *)self)->Lock();
    Pair8 p = { a, t };
    func_0005BBD8(self + 8, &p);
    ((CMutex *)self)->Unlock();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024940);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_0002499C);

extern "C" void func_00025FF0(void);

extern "C" void func_00024A58(s32 *arg0) {
    ((void (*)(s32 *))(*(s32 **) arg0)[0])(arg0);
    func_00025FF0();
}

void func_00024A84(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643C8);

__asm__(".globl _ZTV14Class_000643C8\n_ZTV14Class_000643C8 = D_000643C8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643D8);

__asm__(".globl _ZTV14Class_000643D8\n_ZTV14Class_000643D8 = D_000643D8 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_00064400);

__asm__(".globl _ZTV14Class_00064400\n_ZTV14Class_00064400 = D_00064400 - 8\n");

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024670", D_00064420);

__asm__(".globl _ZTV14Class_00064420\n_ZTV14Class_00064420 = D_00064420 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024A8C);

#if FW_VERSION == 100
extern "C" void func_000260B8(s32);
extern "C" s32 func_00024B68_v100(s32 *a0) __asm__("func_00024B68");
s32 func_00024B68_v100(s32 *a0) {
    s32 r = 0;
    if (a0[1] != 0) {
        func_000260B8(a0[1]);
        a0[1] = 0;
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024670", func_00024B68);
#endif

s32 func_0001D790(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_00026140(o);
        r = 1;
    }
    return r;
}

s32 func_0001D7C8(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_000261A4(o);
        r = 1;
    }
    return r;
}

s32 func_0001D800(void *arg0) {
    func_000263E8(M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 func_0001D820(void) {
    return 0;
}

s32 func_00024C48(s32 arg0, s32 arg1) {
    func_00026384(arg1);
    return 0;
}

void func_00024E58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644C0;
    func_00025134((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_00024E98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644C0;
    func_00025134((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_000644C0C2Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644C0;
    func_00025184((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void _ZN14Class_000644C0C1Ev(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000644C0;
    func_00025184((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#endif
