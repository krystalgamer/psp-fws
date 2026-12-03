/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00013EBC(void *o, char *buf, s32 size) {
    char *s;
    s32 n;

    if (o == 0) {
        return 0x8008400D;
    }
    if (size < 0x20) {
        return 0x8008400D;
    }
    s = (char *) o + 0xEC;
    n = sce_paf_private_strlen(s);
    sce_paf_private_memcpy(buf, s, n);
    buf[n] = 0;
    return 0;
}
#endif
