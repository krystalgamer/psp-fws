/* cflags: -Os -freorder-blocks */
/* cflags[100,103,150,152]: -Os -freorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct A38660 { u8 p[0x18]; s32 w18; u8 q[4]; s32 w20; };
struct B38660 { u8 p[0x10]; s32 w10; u8 q[8]; s32 w1C; s32 w20; };
extern "C" s32 func_000386E8(void *);
extern "C" s32 sceVideocodecOpen(void *, s32);

extern "C" s32 func_00038660(A38660 *a, B38660 *b) {
    s32 r = func_000386E8(a);
    if (r != 0) return r;
    if (sceVideocodecOpen(a, b->w10) != 0) return 0xF0000001;
    s32 t = a->w18;
    if (t < 0) return 0xF0000000;
    s32 u = a->w20;
    if (u < 0) return 0xF0000000;
    b->w1C = t + 0x40;
    b->w20 = a->w20 + 0x40;
    return 0;
}
#endif
