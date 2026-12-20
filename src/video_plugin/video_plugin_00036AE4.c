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
void func_000362FC_a(s32, s32, s32) __asm__("func_000362FC");

void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    func_000362FC_a(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

extern "C" {
extern const char D_00044FA0[];
extern const char D_00044FB0[];
extern const char D_00044FC0[];
extern const char D_00044FCC[];
}

Class_00044FE8::Class_00044FE8()
    : Class_00043FD0((M2C_UNK)D_00044FB0, (M2C_UNK)D_00044FA0),
      m58(D_00044FCC), m110(D_00044FC0), m124(D_00044FC0) {
    f60 = 3;
    f78 = 1;
    f7C = 0;
    f80 = 0;
    f68 = 0;
    fE0 = 0x7FFFFFFF;
    f6C = 0;
    f74 = 0xF00;
    f70 = 0;
    f64 = 0;
    fC8 = 0;
    f50 = 0;
    fCC = 0;
    f54 = 0;
    fDC = 0;
    f82 = 0;
    f10C = 0;
    f81 = 0;
    fE5 = 0;
    f3C = 0;
    fD4 = 0;
    fF8 = 0;
    f108 = 0;
    fE8 = 0;
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}


#endif
