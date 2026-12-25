/* compiler[100]: 1.5.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

void func_000785E4(struct Unk_func_000785E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004B744(temp_v0);
    }
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0785E4", func_00078614);
#else
float func_00078614(void *arg0) {
    float var_f0;
    struct PafSTextObj *temp_v0;

    temp_v0 = ((struct PafWidgetAppear *) arg0)->stext;
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = temp_v0->unk150;
    }
    return var_f0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0785E4", func_0007862C);
#else
float func_0007862C(void *arg0) {
    float var_f0;
    struct PafSTextObj *temp_v0;

    temp_v0 = ((struct PafWidgetAppear *) arg0)->stext;
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = temp_v0->unk154;
    }
    return var_f0;
}
#endif
