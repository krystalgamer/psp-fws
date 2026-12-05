/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 g22598(s32, s32 *) __asm__("func_00022598");
extern "C" s32 g2461C(s32 *) __asm__("func_0002461C");
extern "C" void g22B40(s32) __asm__("func_00022B40");
extern "C" s32 func_0002439C(s32 arg0, s32 arg1, s32 arg2) {
    s32 st[5];
    u32 c = arg1 & 0xFF;
    s32 r = g22598(arg0, &st[4]);
    if (r == 0) {
        u8 *base = (u8 *)st[4];
        *(s16 *)&st[2] = 0;
        u32 h = *(u16 *)(base + 0x16);
        st[3] = c;
        u32 idx = ((h & 0xFF) << 8) | (h >> 8);
        st[0] = (s32)(base + idx * 24 + 0x370);
        st[1] = arg2;
        r = g2461C(st);
        g22B40(arg0);
    }
    return r;
}
#endif
