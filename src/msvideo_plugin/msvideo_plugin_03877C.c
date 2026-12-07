/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceMpegBaseCscInit(s32);
extern "C" s32 sceVideocodecGetEDRAM(void *, s32);
extern "C" s32 sceVideocodecInit(void *, s32);
extern "C" s32 q_3877C(s32 *d, s32 *s, s32 *o) __asm__("func_0003877C");

extern "C" s32 q_3877C(s32 *d, s32 *s, s32 *o) {
    s32 r = sceMpegBaseCscInit(s[3]);
    if (r < 0) return 0xF0000002;
    d[7] = 0x4000;
    r = sceVideocodecGetEDRAM(d, s[4]);
    if (r != 0) return r;
    r = sceVideocodecInit(d, s[4]);
    if (r != 0) return 0xF0000001;
    o[2] = 7;
    o[4] = 0;
    return func_00038820((s32)d, (s32)s);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03877C", func_0003877C);
#endif
