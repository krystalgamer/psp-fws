/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002A470(void);
extern "C" s32 func_0002A3E4(void);
extern "C" s32 func_0002A358(void);
extern "C" s32 func_0002A2CC(void);
extern "C" s32 func_0002A4FC(void) {
    s32 r = func_0002A470();
    if (r == 0) {
        r = func_0002A3E4();
        if (r == 0) {
            r = func_0002A358();
            if (r == 0) {
                r = func_0002A2CC();
            }
        }
    }
    if (r != 0) {
        func_0002A56C();
    }
    return r;
}
#endif
