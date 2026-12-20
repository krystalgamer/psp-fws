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
void func_0002154C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0002701C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((u8 *) (u8 *) this + 8);
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((u8 *) arg0 + 8);
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

extern u8 D_00064AE0[];
extern u8 D_00064AF0[];
extern u8 D_00064B00[];
extern u8 D_00064B10[];

Class_00064B30::Class_00064B30()
    : Class_00064400((s32)D_00064AF0, (s32)D_00064AE0),
      m44((const char *)D_00064B00),
      m88((const char *)D_00064B10) {
    m6C = -1;
    m5C = 0;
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
    ((void (*)(s32, s32))func_00022190)((s32)this, 0x800);
}


#endif
