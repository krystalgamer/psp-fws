/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_000297C0(s32);

extern "C" void func_00021820(s32 arg0) {
    if (func_000219FC() == 0) {
        func_000297C0(arg0);
    }
}
#endif
