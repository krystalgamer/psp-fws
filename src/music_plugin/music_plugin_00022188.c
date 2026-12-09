/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_0005D33C[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);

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
