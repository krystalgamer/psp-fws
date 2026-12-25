/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_OWN_func_0003F340
#include "paf_decls.h"

#if FW_VERSION == 100
static inline u32 mk4(u8 b0, u8 b1, u8 b2, u8 b3) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

extern "C" char *PAF_Resource_DOMGetNodeData(const u8 *p) {
    u32 o = mk4(p[8], p[9], p[10], p[11]);
    char *r = 0;
    if (o) r = (char *) p + o;
    return r;
}

extern "C" void *func_0003F340(u8 *p);
void *func_0003F340(u8 *p) { return p + 0x20; }

#endif
