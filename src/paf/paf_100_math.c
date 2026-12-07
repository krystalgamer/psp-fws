/* cflags: -O2 -fno-math-errno */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" const float D_001A1980;

extern "C" float sce_paf_private_sqrtf(float x) {
    if (!(x < 0.0f)) return __builtin_sqrtf(x);
    return D_001A1980;
}

INCLUDE_RODATA("nonmatchings/paf_100_math", D_001A1980);

INCLUDE_ASM("nonmatchings/paf_100_math", func_0010A5A4);

INCLUDE_ASM("nonmatchings/paf_100_math", func_0010A634);

INCLUDE_ASM("nonmatchings/paf_100_math", func_0014DD34);

INCLUDE_ASM("nonmatchings/paf_100_math", func_0014DD80);

INCLUDE_ASM("nonmatchings/paf_100_math", sce_paf_private_floorf);

INCLUDE_ASM("nonmatchings/paf_100_math", func_0014DE90);

INCLUDE_ASM("nonmatchings/paf_100_math", sce_paf_private_powf);

void *func_0010A93C(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}
#endif
