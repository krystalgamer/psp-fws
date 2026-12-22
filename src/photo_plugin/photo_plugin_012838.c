/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00012838(const void *a, const void *b) {
    const s32 *p = (const s32 *) a;
    const s32 *q = (const s32 *) b;
    s32 c = ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)((const char *) p[0], (const char *) q[0]);
    if (c < 0) {
        return 1;
    }
    if (c > 0) {
        return 0;
    }
    if (p[5] < q[5]) return 1;
    if (q[5] < p[5]) return 0;
    if (p[6] < q[6]) return 1;
    if (q[6] < p[6]) return 0;
    if (p[1] < q[1]) return 1;
    if (q[1] < p[1]) return 0;
    if (p[2] < q[2]) return 1;
    if (q[2] < p[2]) return 0;
    if (p[3] < q[3]) return 1;
    if (q[3] < p[3]) return 0;
    if (p[4] < q[4]) return 1;
    if (q[4] < p[4]) return 0;
    u8 fa = ((const u8 *) a)[0x1C];
    if (fa == 0 && ((const u8 *) b)[0x1C] != 0) return 1;
    if (fa != 0 && ((const u8 *) b)[0x1C] == 0) return 0;
    return 0;
}
#endif
