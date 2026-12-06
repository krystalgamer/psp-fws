/* cflags: -Os */
/* cflags[100]: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_0002BB0C(void *);
extern "C" s32 func_000389A4(s32 *o) {
    s32 r = 4;
    if (o) {
        if (o[1]) func_00041C08((void *)o[1]);
        func_0002BB0C(o);
        func_00041C08(o);
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_0389A4", func_000389A4);
#endif
#endif
