/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00012CD0(void *o, char *buf, s32 size) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_012CD0", func_00012CD0);
#endif
#endif
