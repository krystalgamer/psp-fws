/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#define F4B03C ((s32 (*)(const u8 *))func_0004B03C)
#define F4B058 ((s32 (*)(const u8 *))func_0004B058)

extern "C" s32 func_0004B244(const u8 *frame, u16 arg1, s32 *arg2) {
    u32 t = func_0004B098(arg1);
    if (t == 2) {
        *arg2 = F4B058(frame + 3);
    } else if (t == 3) {
        *arg2 = F4B03C(frame + 4);
    } else if (t == 4) {
        *arg2 = func_0004AFCC(frame + 4);
    } else {
        return 0;
    }
    return 1;
}
#endif
