/* cflags: -Os */
/* cflags[100,103,150]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 152
s32 func_00042410(struct Unk_func_00042410_0 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0x500A;
        if (((arg1 >= (u32) arg0->unkC) | (arg2 >= 3U)) == 0) {
            var_v1 = -(func_0005CFDC(arg0->unk10, (s32) arg1, (s32) arg2, arg3) != 0) & 0x5001;
        }
    }
    return var_v1;
}
#endif
