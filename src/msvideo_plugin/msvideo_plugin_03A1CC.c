/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00013AF0(void *, u32, s32);

extern "C" s32 func_0003A1CC(void *self, u32 off) {
    s32 r;
    if (off == 0xFFFFFFFF) {
        r = func_00013AF0(self, 0x7FFFFFFF, 0);
        r += func_00013AF0(self, 0x7FFFFFFF, 1);
        r += func_00013AF0(self, 1, 1);
    } else if ((s32) off < 0) {
        r = func_00013AF0(self, 0x7FFFFFFF, 0);
        r += func_00013AF0(self, off - 0x7FFFFFFF, 1);
    } else {
        r = func_00013AF0(self, off, 0);
    }
    return (r != 0) ? 2 : 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A1CC", func_0003A288);

extern "C" s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);

s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    u32 s = a0;
    if (~a1 < s) return 0x1018;
    s += a1;
    if (~a2 < s) return 0x1018;
    s += a2;
    if (~a3 < s) return 0x1018;
    s += a3;
    if (~a4 < s) return 0x1018;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A1CC", func_0002D26C);
#endif
