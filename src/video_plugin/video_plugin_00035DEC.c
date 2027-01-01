/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
extern u8 D_00044EF0[];
extern u8 D_00044F00[];
extern u8 D_00044F10[];
extern u8 D_00044F20[];
#endif

#if FW_VERSION == 100
Class_00044F70::Class_00044F70()
    : Class_00043FD0((M2C_UNK)D_00044F00, (M2C_UNK)D_00044EF0),
      m44((const char *)D_00044F10),
      m88((const char *)D_00044F20) {
    m6C = -1;
    m5C = 0;
#if FW_VERSION == 103
    audible_103 = 1;
#elif FW_VERSION >= 150 && FW_VERSION < 201
    m5E_103 = 0;
    m5F_103 = 1;
#endif
    m70 = 0x8000;
    m84 = &m80;
    m74 = 0x8000;
    m64 = 2;
    m78 = 0x8000;
    m5D = 0;
    m3C = 0;
    m60 = 0;
    m80 = 0;
    m7C = 0;
    func_000369B0((s32)this, 0x800);
}
#endif
