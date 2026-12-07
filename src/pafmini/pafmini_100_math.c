/* cflags: -O2 -fno-math-errno */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" const float D_000DF730;

extern "C" float sce_paf_private_sqrtf(float x) {
    if (!(x < 0.0f)) return __builtin_sqrtf(x);
    return D_000DF730;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_math", D_000DF730);

INCLUDE_ASM("nonmatchings/pafmini_100_math", func_000EFAF4);

INCLUDE_ASM("nonmatchings/pafmini_100_math", func_000EFB84);

INCLUDE_ASM("nonmatchings/pafmini_100_math", func_000BF6B0);

INCLUDE_ASM("nonmatchings/pafmini_100_math", func_000BF6FC);

INCLUDE_ASM("nonmatchings/pafmini_100_math", sce_paf_private_floorf);

INCLUDE_ASM("nonmatchings/pafmini_100_math", func_000BF80C);

INCLUDE_ASM("nonmatchings/pafmini_100_math", sce_paf_private_powf);

void *func_000EFE8C(const void *s, s32 c, s32 n) {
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
