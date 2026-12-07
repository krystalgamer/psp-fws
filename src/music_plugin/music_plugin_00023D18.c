/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" s32 func_00023D18(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 r;
    s64 l;
    if (arg1 == 0 || arg1[1] == 0 || arg0 < 0 || arg2 == 0) {
        sce_paf_private_printf("rwt:%p rwt->buff->:%p handle:%d n_bytes_read(ptr):%p\r\n", arg1, arg1[1], arg0, arg2);
    }
    l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 14, 0);
    r = (s32)l;
    if (l >= 0) {
        s32 t = sceIoRead(arg0, (void *)arg1[1], 0x4000);
        *arg2 = t;
        r = __builtin_allegrex_min(t, 0);
    }
    return func_00023870(r);
}
#endif
