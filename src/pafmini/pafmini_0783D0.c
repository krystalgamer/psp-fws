/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void g_000783D0(int, int, int) __asm__("func_0004A290");
extern "C" void func_000783D0_s92(int *p, int a) __asm__("func_000783D0");
extern "C" void func_000783D0_s92(int *p, int a) {
    int x = p[0x1C / 4];
    if (x) g_000783D0(x, 0x12, a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_000783D0);
#endif

void func_00078408(struct Unk_func_00078408_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004B43C(temp_v0);
    }
}

#if FW_VERSION == 100
struct Q_00078438 { char pad[0x14C]; float v; };
struct P_00078438 { char pad[0x1C]; Q_00078438 *q; };
extern "C" float func_00078438_s92(P_00078438 *t) __asm__("func_00078438");
extern "C" float func_00078438_s92(P_00078438 *t) { float r = 0.0f; if (t->q) r = t->q->v; return r; }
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
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 0x38);
    }
    return var_v0;
}

s32 func_000784B0(s32 arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, (0x144 + LAYOUT_150_P4));
    }
    return var_v0;
}

s32 func_000784C8(s32 arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, (0x158 + LAYOUT_150_P4));
    }
    return var_v0;
}
