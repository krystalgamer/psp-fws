/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
extern char D_0005D33C[];
extern s32 D_000617F0;
s32 func_00020528(s32, s32);
s32 func_00024D58(void *, s32, const char *, const char *);
}
extern "C" s32 func_00022280(void) {
    s32 r = func_00020528(D_000617F0, -0x1F01);
    if (r != 0) {
        r = func_00024D58(D_0005D33C, 0x1CD, "agf_buf_evt_allclear", "A_BUF08");
    }
    return r;
}
#endif
