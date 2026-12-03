/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002476C(void) {
    if (D_00062BDC == 0) {
        func_000247A8();
    }
    return D_00062BE4;
}
#endif
