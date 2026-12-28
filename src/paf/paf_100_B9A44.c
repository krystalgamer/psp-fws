/* compiler[100,150,151,152]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
extern const float D_001316BC;

struct FontStyle_B9A44 {
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    u16 h14;
    u16 h16;
    u16 h18;
    u16 h1A;
    u16 h1C;
    u16 h1E;
    char s20[0x40];
    char s60[0x40];
    u8 padA0[8];
};

struct FontLib_B9A44 {
    u8 pad00[0x38];
    float f38;
    float f3C;
    u8 pad40[4];
    struct FontStyle_B9A44 *ents;
};

s32 func_000B98DC(struct FontLib_B9A44 *, s32 *);
u32 func_000BE4C0(struct FontStyle_B9A44 *);
s32 func_000BE488(float, float);
s32 sce_paf_private_strncmp(const char *, const char *, u32);
#endif

#if FW_VERSION == 100
s32 func_000B9A44(struct FontLib_B9A44 *lib, struct FontStyle_B9A44 *style, s32 *err) {
    float my_fabs(float x) {
        if (x < 0.0f) return -x;
        return x;
    }

    s32 bestIdx = -1;
    float targetH = 0.0f;
    float targetV = 0.0f;

    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
        return 0;
    }
    if (style == 0) {
        *err = 0x80460002;
        return 0;
    }

    s32 count = func_000B98DC(lib, err);
    if (*err != 0) {
        return 0;
    }

    u32 mask = func_000BE4C0(style);
    float bestDiff = D_001316BC;

    if (mask & 1) {
        if (mask & 4) targetH = style->f08 * style->f00;
        else targetH = lib->f38 * style->f00;
    } else {
        mask &= ~4;
    }

    if (mask & 2) {
        if (mask & 8) targetV = style->f08 * style->f00;
        else targetV = lib->f3C * style->f00;
    } else {
        mask &= ~8;
    }

    if (mask == 0) {
        return 0;
    }

    s32 i;
    for (i = 0; i < count; i++) {
        struct FontStyle_B9A44 *ents = lib->ents;
        if (ents == 0) {
            *err = 0x8046000D;
            return 0;
        }
        struct FontStyle_B9A44 *e = &ents[i];
        if ((mask & 0x10) && !func_000BE488(style->f10, e->f10)) continue;
        if ((mask & 0x20) && style->h14 != e->h14) continue;
        if ((mask & 0x40) && style->h16 != e->h16) continue;
        if ((mask & 0x80) && style->h18 != e->h18) continue;
        if ((mask & 0x100) && style->h1A != e->h1A) continue;
        if ((mask & 0x200) && style->h1C != e->h1C) continue;
        if ((mask & 0x400) && style->h1E != e->h1E) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(style->s20, e->s20, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(style->s60, e->s60, 0x40) != 0) continue;

        if (mask & 1) {
            if (func_000BE488(targetH, e->f08 * e->f00)) {
                return i;
            }
            float d = my_fabs(targetH - e->f08 * e->f00);
            if (d < bestDiff) {
                bestDiff = d;
                bestIdx = i;
            }
        }
        if (mask & 2) {
            if (func_000BE488(targetV, e->f0C * e->f04)) {
                return i;
            }
            float d = my_fabs(targetV - e->f0C * e->f04);
            if (d < bestDiff) {
                bestDiff = d;
                bestIdx = i;
            }
        }
    }

    if (mask & 3) {
        return bestIdx;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_100_B9A44", func_000BD90C);
#endif
