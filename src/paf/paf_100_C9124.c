/* cflags: -O2 -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000C9124(void *arg0) {
    s32 temp_v0;

    func_000C9CE4(arg0);
    temp_v0 = ((struct PafPngCtx *) arg0)->unkDB4;
    if (temp_v0 != 0) {
        ((struct PafPngCtx *) arg0)->free_fn(arg0, temp_v0);
        ((struct PafPngCtx *) arg0)->unkDB4 = 0;
        ((struct PafPngCtx *) arg0)->unkDB8 = 0;
    }
    if ((void *) D_001A7EE0 == arg0) {
        D_001A7EE0 = NULL;
    }
    return 0;
}

s32 func_00124CD8(void) {
    return 0;
}
#endif
