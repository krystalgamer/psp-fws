/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION != 270
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004953C);

INCLUDE_ASM("nonmatchings/paf_04953C", func_000496E4);

#if FW_VERSION == 100
struct P18D84 { s32 x; s32 y; };
extern "C" s32 func_0004990C(char *arg0, P18D84 *arg1);

extern "C" s32 func_00049800(char *arg0, P18D84 *pos, s32 val) {
    P18D84 o;
    P18D84 sz;

    o.x = 0;
    o.y = 0;
    if (pos->x >= 0 && pos->y >= 0) {
        sz = *(P18D84 *) (arg0 + 8);
        if (pos->x < sz.x && pos->y < sz.y) {
            s32 *e = (s32 *) func_0004990C(arg0, pos);
            e[1] = val;
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_04953C", func_00049800);
#endif

#if FW_VERSION == 100
struct O18CF4 { s32 p; s32 q; s32 w; s32 h; };
extern "C" s32 func_0004987C(O18CF4 *o, s32 idx, s32 val) {
    register s32 r __asm__("$8") = 0; /* stand-in */
    if (idx >= 0 && idx < o->w * o->h) {
        s32 *e = (s32 *) func_000498D8((Unk_func_000498D8_0 *) o, idx);
        e[1] = val;
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004987C);
#endif

s32 func_000498D8(struct Unk_func_000498D8_0 *arg0, s32 arg1) {
    s32 var_a3;

    var_a3 = 0;
    if ((arg1 >= 0) && (arg1 < (arg0->unk8 * arg0->unkC))) {
        var_a3 = arg0->unk0 + (arg1 * 8);
    }
    return var_a3;
}

#if FW_VERSION == 100
extern "C" s32 func_0004990C(char *arg0, P18D84 *arg1) {
    P18D84 o;
    P18D84 sz;
    s32 r = 0;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            sz = *(P18D84 *) (arg0 + 8);
            if (arg1->x < sz.x && arg1->y < sz.y) {
                r = *(s32 *) arg0 + (arg1->y * sz.x + arg1->x) * 8;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04953C", func_0004990C);

#endif
INCLUDE_ASM("nonmatchings/paf_04953C", func_00049978);

INCLUDE_ASM("nonmatchings/paf_04953C", func_00049AA4);
#endif
