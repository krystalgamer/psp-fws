/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 df2c_impl(s32 **arg0, s32 *arg1, s32 *arg2) __asm__("func_0002DF2C");

s32 df2c_impl(s32 **arg0, s32 *arg1, s32 *arg2) {
    s32 *o = *arg0;
    s32 r = 0x2003;
    if (o[0xCC / 4] != 0) {
        *arg1 = o[0xD4 / 4];
        r = 0;
        *arg2 = o[0xD8 / 4];
    }
    return r;
}
#endif
