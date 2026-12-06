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

INCLUDE_ASM("nonmatchings/paf_1687AC", func_001687E0);
#endif
