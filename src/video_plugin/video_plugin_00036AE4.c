/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00036F5C */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32))func_000362FC)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

extern "C" {
extern const char D_00044FA0[];
extern const char D_00044FB0[];
extern const char D_00044FC0[];
extern const char D_00044FCC[];
#if FW_VERSION >= 150
extern const char D_00049ED4[];
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044FE8::Class_00044FE8()
    : Class_00043FD0((M2C_UNK)D_00044FB0, (M2C_UNK)D_00044FA0),
#if FW_VERSION >= 150
      m58(D_00049ED4),
#else
      m58(D_00044FCC),
#endif
      m110(D_00044FC0), m124(D_00044FC0) {
    f60 = 3;
    f78 = 1;
    f7C = 0;
    f64 = 0;
    f80 = 0;
    f50 = 0;
    f81 = 0;
    f54 = 0;
    f68 = 0;
    f82_103 = 0;
    f6C = 0;
    f82 = 0;
    f70 = 0;
    fC8 = 0;
    fCC = 0;
    fDC = 0;
    f10C = 0;
    fE0 = 0x7FFFFFFF;
    fE4 = 0;
    fE5 = 0;
    fD4 = 0;
    func_0002E758((VideoStateObj *) &m60_103, 1);
    f74 = 0xF00;
    f3C = 0;
    fE8 = 0;
    fF8 = 0;
    f108 = 0;
    sce_paf_private_memset(m88, 0, 8);
    sce_paf_private_memset(m90, 0, 0x38);
}

Class_00044FE8::~Class_00044FE8() {
    f60 = 3;
}
#endif

#if FW_VERSION == 100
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
