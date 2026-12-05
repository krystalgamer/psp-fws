/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150]: -Os */
/* cflags[100,103]: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002BAE0(void *arg0, s32 arg1) {
    s32 var_v0;
    void *temp_a0;

    var_v0 = 4;
    if (arg0 != NULL) {
        temp_a0 = M2C_FIELD(arg0, void **, 4);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, s32 *, 0) = arg1;
            M2C_FIELD(temp_a0, s32 *, 0x14) = 1;
            var_v0 = 0;
        }
    }
    return var_v0;
}
#endif
