/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00025518(char *, s32, s32, s32, s32, s32);

extern "C" s32 func_00025720(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    char sp[128];
    s32 var_v1;

    var_v1 = 0x9619;
    if (arg0 != 0) {
        func_00024F5C(sp, arg0);
        var_v1 = func_00025518(sp, arg1, arg2, arg3, arg4, arg5);
    }
    return var_v1;
}
#endif
