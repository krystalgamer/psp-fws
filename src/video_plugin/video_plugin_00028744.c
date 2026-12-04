/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");
#if FW_VERSION == 100
void func_00028744(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00027E74(arg0 - 0x38, arg1, arg2, arg3);
}

extern "C" void ctor_43FD0_a(...) __asm__("_ZN14Class_00043FD0C2Eii");
extern "C" void func_0002C6B0_a(...) __asm__("func_0002C6B0");
extern "C" void func_0002C688_a(...) __asm__("func_0002C688");
extern char D_00043B38[], D_00043B48[], D_00043B58[], D_00043B68[], D_00043B98[];
extern "C" void func_00028760(char *p) {
    ctor_43FD0_a(p, D_00043B48, D_00043B38);
    register char *vt __asm__("$2") = D_00043B98;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    func_0002C6B0_a(p + 0x48, D_00043B58);
    func_0002C688_a(p + 0x74, D_00043B68);
    *(char **) (p + 0x74) = (char *) &D_00043A98;
    func_0002BA6C(p + 0x7C);
    *(char **) (p + 0x60) = p + 0x5C;
    *(char **) (p + 0x68) = p + 0x64;
    *(u8 *) (p + 0x50) = 0;
    *(s32 *) (p + 0x54) = 0;
    *(s32 *) (p + 0x5C) = 0;
    *(s32 *) (p + 0x64) = 0;
    *(s32 *) (p + 0x6C) = 0;
    *(s32 *) (p + 0x70) = 0;
    *(s32 *) (p + 0x3C) = 0;
}

extern "C" void func_00028808(char *p) {
    ctor_43FD0_a(p, D_00043B48, D_00043B38);
    register char *vt __asm__("$2") = D_00043B98;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    func_0002C6B0_a(p + 0x48, D_00043B58);
    func_0002C688_a(p + 0x74, D_00043B68);
    *(char **) (p + 0x74) = (char *) &D_00043A98;
    func_0002BA6C(p + 0x7C);
    *(char **) (p + 0x60) = p + 0x5C;
    *(char **) (p + 0x68) = p + 0x64;
    *(u8 *) (p + 0x50) = 0;
    *(s32 *) (p + 0x54) = 0;
    *(s32 *) (p + 0x5C) = 0;
    *(s32 *) (p + 0x64) = 0;
    *(s32 *) (p + 0x6C) = 0;
    *(s32 *) (p + 0x70) = 0;
    *(s32 *) (p + 0x3C) = 0;
}
#endif
