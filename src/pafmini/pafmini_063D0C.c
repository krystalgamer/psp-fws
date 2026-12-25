/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct Ss_63D0C { u16 *d; s32 n; };

extern "C" Ss_63D0C *func_00063D0C(Ss_63D0C *t, s32 pos, u32 n) {
    u32 off = pos << 1;
    u32 len = t->n - pos;
    if (len < n) n = len;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n - n + 1) << 1);
    s32 newlen = t->n - n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, (char *)(((pos + n) << 1) + (s32) t->d), (len - n) << 1);
    len -= n;
    buf[pos + len] = 0;
    if (t->d != (u16 *)&D_000E6034) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

#endif
