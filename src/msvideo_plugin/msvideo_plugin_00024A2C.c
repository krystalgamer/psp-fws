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
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

extern "C" {
extern char D_00064D20[];
extern char D_00064D34[];
extern char D_00064D48[];
extern char D_00064D5C[];
}

Class_00064D88::Class_00064D88()
    : Class_00064400((s32) D_00064D34, (s32) D_00064D20),
      m44(D_00064D48),
      m1E0((char *) m58, 2, 0xC4),
      m200(D_00064D5C) {
    f54 = &f50;
    f4C = 0;
    f50 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m58, 0, 0x188);
    for (s32 i = 0; i < 2; i++) {
        *(void **) ((char *) this + 0xB4 + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
        *(void **) ((char *) this + 0x10C + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
    }
}


#endif
