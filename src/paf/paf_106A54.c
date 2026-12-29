/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
struct Appear_106A54 {
    u8 pad0[0x1C];
    void *stext;
    void SetSize(s32 a1);
};
void Appear_106A54::SetSize(s32 a1) {
    void *o = stext;
    if (__builtin_expect(o != 0, 0))
        ((void (*)(void *, s32, s32))func_000CE9D0)(o, 0x12, a1);
}
#else
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106A54);
#endif

void func_00106A8C(struct Unk_func_00106A8C_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32))func_000CFB7C)(temp_v0);
    }
}

#if FW_VERSION == 100
float func_00106ABC(s32 p_) { char *p = (char *) p_; char *q = *(char **)(p + 0x1C); if (q == 0) return 0.0f; return *(float *)(q + 0x14C); }
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_00106ABC(s32 p) { char *q = *(char **)(p + 0x1C); if (q == 0) return 0.0f; return *(float *)(q + 0x150); }
#else
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106ABC);
#endif

void func_00106AD4(struct Unk_func_00106AD4_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhSText *) (temp_v0))->paf::PhSText::SetColumnOffset((float) (farg0));
    }
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106A54", func_001047C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106B04);
#endif

s32 func_00106B1C(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafTextAppear *) arg0)->stext;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = (s32) temp_v1->unk38;
    }
    return var_v0;
}

s32 func_00106B34(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafTextAppear *) arg0)->stext;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk144;
    }
    return var_v0;
}

s32 func_00106B4C(s32 arg0) {
    s32 var_v0;
    struct PafSTextObj *temp_v1;

    temp_v1 = ((struct PafTextAppear *) arg0)->stext;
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
