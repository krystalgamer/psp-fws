/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags: -Os */
/* cflags[100,150,151,152]: -Os */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct Appear_78294 {
    u8 pad0[0x1C];
    s32 stext;
    s32 Method(s32 a, s32 b);
};

s32 Appear_78294::Method(s32 a, s32 b) {
    s32 r = -1;
    s32 w = stext;
    if (w != 0) {
        if (b == 0) {
            ((void (*)(s32, s32)) func_000481B0)(a, w + 0x34);
            r = 0;
        }
    }
    return r;
}
#endif
