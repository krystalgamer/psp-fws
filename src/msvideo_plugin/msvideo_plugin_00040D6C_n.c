/* cflags[100]: -O2 -fno-reorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" u32 func_00040D6C(void *owner, const char *name) {
    if (name == NULL) return 0;
    u32 t = func_0005A1D0(owner, name, "M4V?nnnn.MP4");
    if (t >= 10000) t = 0;
    return t;
}
#endif
