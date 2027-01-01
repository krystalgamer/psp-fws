/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags: -Os -freorder-blocks */
/* cflags[100,150,151,152]: -Os -freorder-blocks */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct Appear_78254 {
    u8 pad0[0x1C];
    s32 stext;
    s32 Method(s32 a, s32 b);
};

s32 Appear_78254::Method(s32 a, s32 b) {
    s32 w = stext;
    s32 r = -1;
    if (w != 0 && b == 0)
        r = func_0004A5A4(w);
    return r;
}
#endif
