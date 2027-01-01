/* cflags: -Os */
/* cflags[100,103,150,152]: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

extern "C" s32 func_0003E654(void *, s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002E4EC(u8 *a0, s32 a1) {
    s32 r = func_0003E654(a0 + 0x178, a1, 1);
    if (r == 7) return 0x2003;
    if ((u32)(r - 0x1018) < 2 || r == 0x101B) return 8;
    return r;
}
#endif
