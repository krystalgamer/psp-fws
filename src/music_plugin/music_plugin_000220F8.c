/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00026B20(s32, s32 *, s32 *);
extern "C" s32 func_00024D58(const char *, s32, const char *, const char *);
extern const char D_0005D33C[];
extern "C" s32 func_000220F8(s32 arg0) {
    static const char fn[] = "ms_au_wait_buffer";
    s32 x;
    s32 y;
    if (func_00026B20(arg0, &x, &y) == 0) {
        if (func_0002A6A8((void *)(y), (M2C_UNK *)D_0005D33C, 0x169) != 0) {
            func_00024D58(D_0005D33C, 0x16A, fn, "A_BUF04");
        }
    } else {
        func_00024D58(D_0005D33C, 0x16F, fn, "A_BUF05");
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00022188(u8 a0, u8 a1, u8 a2) {
    u32 mask = 0;
    if (a0 == 0) {
        switch (a1) {
            case 0: mask = 0x100; break;
            case 1: mask = 0x200; break;
        }
    } else {
        switch (a1) {
            case 0: mask = 0x400; break;
            case 1: mask = 0x800; break;
            case 2: mask = 0x1000; break;
        }
    }
    if (a2 == 2 || a2 == 3) {
        if (func_00020528(D_000617F0, ~mask) != 0) {
            func_00024D58(D_0005D33C, 0x1AA, "agf_buf_evt_chg", "A_BUF06");
        }
    } else {
        if (func_000204EC(D_000617F0, mask) != 0) {
            func_00024D58(D_0005D33C, 0x1BA, "agf_buf_evt_chg", "A_BUF07");
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" {
extern s32 D_000617F0;
s32 func_00020528(s32, s32);
}
extern "C" s32 func_00022280(void) {
    s32 r = func_00020528(D_000617F0, -0x1F01);
    if (r != 0) {
        r = func_00024D58(D_0005D33C, 0x1CD, "agf_buf_evt_allclear", "A_BUF08");
    }
    return r;
}
#endif
