/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F860::~Class_0005F860() {
    if (unk4) {
        delete (Class_0005D078 *) unk4;
        unk4 = 0;
    }
}

extern "C" void func_0003FA6C(s32, s32);
extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    s32 t = (s32)operator new(0x4184);
    func_0003FA6C(t, arg1->unk4);
    arg0->unk4 = t;
    return arg0;
}
#endif
