/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Oma47C28 {
    s32 Method_4771C(u32 code);
};
s32 Oma47C28::Method_4771C(u32 code) {
    s32 r = -1;
    if (code == 0x1005) {
        return r;
    }
    if (code < 0x1006) {
        if (code == 0x1003) {
            return 0x14;
        }
        if (code >= 0x1004) {
            return 0x13;
        }
        r = 0;
        if (code != 0x1000) {
            r = -1;
        }
    } else {
        if (code == 0x10FF) {
            return 0xF1;
        }
        if (code >= 0x1100) {
            goto fail;
        }
        r = 5;
        if (code != 0x1007) {
            goto fail;
        }
    }
    return r;
fail:
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004771C", func_00047784);
#endif
