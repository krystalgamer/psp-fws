/* cflags[100]: -Os -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern s32 D_001397E8;

extern "C" s32 func_000CFCB0(void *p, u32 n) {
    char *self = (char *) p;
    s32 r = -2;
    if (!(*(u32 *)(self + 0x184) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(self + 0x158);
            if (cur < n) n = cur;
            *(u32 *)(self + 0x158) = cur - n;
            func_000D0D3C((PhText_D0D3C *) self);
            D_001397E8 = 0;
            r = n;
        }
    }
    return r;
}
#endif
