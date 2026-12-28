/* cflags: -Os */
/* cflags[100,103,150,152]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00038A08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 s[4];
    s32 r = 6;
    if (arg1 != 0) {
        func_00043D74(arg0, arg2, &s[0], &s[1]);
        func_00043E10(s[0], s[1], arg1, &s[2], arg3, &s[3]);
        r = 0;
    }
    return r;
}
#endif
