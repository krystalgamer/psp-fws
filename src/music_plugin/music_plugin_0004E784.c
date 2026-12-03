/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004F36C(s32, s32);

extern "C" s32 func_0004E784(s32 arg0) {
    if (D_00063134 != 0) {
        func_0004F36C(D_00063134, arg0);
    }
}
#endif
