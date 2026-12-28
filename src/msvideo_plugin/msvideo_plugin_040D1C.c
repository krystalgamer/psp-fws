/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[100,103,150]: -Os */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern const char D_00049288[] = "nnnMNV01";
#endif

#if FW_VERSION < 152
s32 func_00040D1C(void *owner, const char *name) {
    s32 r = 0;
    if (name != NULL) {
        s32 t = func_0005A1D0(owner, name, D_00049288);
        bool x = t != 0;
        bool y = (u32)(t - 100) >= 900;
        r = t;
        if (x & y) r = 0;
    }
    return r;
}
#endif
