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
void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

extern "C" {
extern char D_00064C88[];
extern char D_00064C98[];
extern char D_00064CA8[];
extern char D_00064CB8[];
}

Class_00064CE0::Class_00064CE0()
    : Class_00064400((s32) D_00064C98, (s32) D_00064C88),
      m44(D_00064CA8),
      m140((char *) m108, 1, 0x38),
      m160(D_00064CB8) {
    f78 = 0xBBB;
    f104 = &f100;
    f7D = 1;
    f74 = 4;
    f4C = 0;
    f50 = 0;
    f7C = 0;
    f60 = 0;
    f68 = 0;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    f6C = 0;
    f70 = 0;
    f100 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m80, 0, 0x38);
    sce_paf_private_memset(mB8, 0, 0x38);
}
#endif
