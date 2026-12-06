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
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00064D88);

__asm__(".globl _ZTV14Class_00064D88\n_ZTV14Class_00064D88 = D_00064D88 - 8\n");

#if FW_VERSION == 100
extern "C" void png_error(s32, s32);
extern "C" void func_000254CC(s32 a0, s32 a1, s32 a2) {
    s32 *p = *(s32 **)(a0 + 0x414);
    if ((u32)p[2] < (u32)(p[1] + a2)) {
        p[3] = 1;
        png_error(a0, (s32)"Read Error");
    } else {
        sce_paf_private_memcpy(a1, p[0], a2);
        p[0] = p[0] + a2;
        p[1] = p[1] + a2;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000254CC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_0002554C);

#if FW_VERSION == 100
extern "C" void func_000257D8(u16 *a0, u16 *a1);
void func_000257D8(u16 *a0, u16 *a1) {
    u32 i = 0;
    do {
        i += 2;
        *a1++ = a0[0];
        *a1++ = a0[1];
        *a1++ = *a0++;
        *a1++ = *a0++;
    } while (i < 0x800u);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000257D8);
#endif

#if FW_VERSION == 100
extern "C" s32 D_00048EB0;
extern "C" s32 D_0004ED40;
extern "C" void func_00022C60(void *a0);
extern "C" void func_00025828(char *self) {
    func_00022C60(self);
    *(s32 *)self = (s32)&D_00048EB0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025828);
#endif

#if FW_VERSION == 100
extern "C" void func_00025874(char *self) {
    func_00022C60(self);
    *(s32 *)self = (s32)&D_00048EB0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025874);
#endif
#endif
