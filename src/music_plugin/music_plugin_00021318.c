/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00021318(void) {
    if (!func_000219FC()) {
        func_00027140();
    }
}
#endif
