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
void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

extern "C" {
extern const char D_00048CA0[];
extern const char D_00048CB0[];
extern const char D_00048CC0[];
extern const char D_00064BA0[];
}

Class_00064BB8::Class_00064BB8()
    : Class_00064400((M2C_UNK)D_00048CB0, (M2C_UNK)D_00048CA0),
      m44(D_00048CC0), m108((void *)m68, 4, 0x28), m128(D_00064BA0) {
    f5C = 1;
    f64 = &f60;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f3C = 0;
    f60 = 0;
    for (s32 i = 0; i < 4; i++) {
        m68[i].f10 = 0;
    }
}


#endif
