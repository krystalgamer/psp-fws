/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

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

extern "C" char *ed54_def(char *p) __asm__("func_0000ED54");
extern "C" char *ed54_def(char *p) { return p + 0x20; }
#endif
