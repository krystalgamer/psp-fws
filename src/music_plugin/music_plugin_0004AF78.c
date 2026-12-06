/* cflags: -O2 -freorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
const char *func_0004AF78(s32 arg0) {
    u32 t = func_0004B098(arg0 & 0xFFFF);
    const char *r;
    if (__builtin_expect((u8) (t - 3) < 2U, 1)) {
        r = "APIC";
    } else if (__builtin_expect(t == 2, 1)) {
        r = "PIC";
    } else {
        r = 0;
    }
    return r;
}
#endif
