/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern const char D_00137128[];

extern "C" s32 func_001687AC(s32 p) {
    s32 r = 0;
    if (memcmp((void *) p, D_00137128, 4) != 0) r = 0x80615501;
    return r;
}

extern "C" s32 func_001687E0(const char *p) {
    if (memcmp(p + 4, "0012", 4) == 0) {
        return 0;
    }
    if (memcmp(p + 4, "0013", 4) == 0) {
        return 1;
    }
    if (memcmp(p + 4, "0014", 4) == 0) {
        return 2;
    }
    return 0x80615004;
}
#endif
