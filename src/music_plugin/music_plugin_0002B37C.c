/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_0005DE80[16] = "/";
extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_0005DE80, 1, 1);
    }
    return r;
}
#endif
