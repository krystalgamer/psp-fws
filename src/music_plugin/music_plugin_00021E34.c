/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00021F3C(s32, u8 *);
extern "C" void func_00021E7C(s32, s32);

extern "C" s32 func_00021E34(s32 arg0) {
    u8 sp;
    u8 c = arg0;

    while (func_00021F3C(c, &sp) == 0) {
        func_00021E7C(0, sp);
    }
    return 2;
}
#endif
