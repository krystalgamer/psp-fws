/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 200
extern "C" s32 func_0004A290(s32, s32, s32);
extern "C" void func_000783D0(int *p, int a);
extern "C" void func_000783D0(int *p, int a) {
    int x = p[0x1C / 4];
    if (x) func_0004A290(x, 0x12, a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_000783D0);
#endif

void func_00078408(struct Unk_func_00078408_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32))func_0004B43C)(temp_v0);
    }
}

#if FW_VERSION < 200
struct Q_00078438 {
#if FW_VERSION == 100
    char pad[0x14C];
#else
    char pad[0x150];
#endif
    float v;
};
struct P_00078438 { char pad[0x1C]; Q_00078438 *q; };
extern "C" float func_00078438(s32 t_) { float r = 0.0f; if (((P_00078438 *) t_)->q) r = ((P_00078438 *) t_)->q->v; return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_00078438);
#endif

void func_00078450(struct Unk_func_00078450_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhSText *) (temp_v0))->paf::PhSText::SetColumnOffset((float) (farg0));
    }
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_00078480);
#endif

s32 func_00078498(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafWidgetAppear *) arg0)->stext;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = (s32) temp_v1->unk38;
    }
    return var_v0;
}

s32 func_000784B0(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafWidgetAppear *) arg0)->stext;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk144;
    }
    return var_v0;
}

s32 func_000784C8(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafWidgetAppear *) arg0)->stext;
    var_v0 = 0;
    if (temp_v1 != NULL) {
#if FW_VERSION >= 200
        var_v0 = (s32) temp_v1->unk15C;
#else
        var_v0 = (s32) temp_v1->unk158;
#endif
    }
    return var_v0;
}
