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
void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00021ADC(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

#if FW_VERSION == 100
extern char D_00064B60[]; /* TODO type */
extern char D_00064B70[]; /* TODO type */
extern "C" void x__ZN14Class_00064400C2Eii(...) __asm__("_ZN14Class_00064400C2Eii");
extern char D_00048C70[]; /* TODO type */
extern char D_00064B80[]; /* TODO type */
extern "C" void x_func_00025184(...) __asm__("func_00025184");
extern char D_00064B90[]; /* TODO type */
extern "C" void x_func_0002515C(...) __asm__("func_0002515C");
extern "C" void func_000222E0(char *p) {
    x__ZN14Class_00064400C2Eii(p, D_00064B70, D_00064B60);
    register char *vt __asm__("$2") = D_00048C70;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    x_func_00025184(p + 0x48, D_00064B80);
    x_func_0002515C(p + 0x74, D_00064B90);
    *(char **) (p + 0x74) = (char *) &D_00064AD8;
    func_0004188C(p + 0x7C);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_000222E0);
#endif

#if FW_VERSION == 100
extern char D_00064B60[]; /* TODO type */
extern char D_00064B70[]; /* TODO type */
extern "C" void x__ZN14Class_00064400C2Eii(...) __asm__("_ZN14Class_00064400C2Eii");
extern char D_00048C70[]; /* TODO type */
extern char D_00064B80[]; /* TODO type */
extern "C" void x_func_00025184(...) __asm__("func_00025184");
extern char D_00064B90[]; /* TODO type */
extern "C" void x_func_0002515C(...) __asm__("func_0002515C");
extern "C" void func_00022388(char *p) {
    x__ZN14Class_00064400C2Eii(p, D_00064B70, D_00064B60);
    register char *vt __asm__("$2") = D_00048C70;
    *(char **) (p + 0x38) = vt + 0x20;
    *(char **) p = vt;
    x_func_00025184(p + 0x48, D_00064B80);
    x_func_0002515C(p + 0x74, D_00064B90);
    *(char **) (p + 0x74) = (char *) &D_00064AD8;
    func_0004188C(p + 0x7C);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000222C4", func_00022388);
#endif
#endif
