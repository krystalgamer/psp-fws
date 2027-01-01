/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: PhWidget functions ahead of pafmini_100_PhWidget (was the end of pafmini_0346A8) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_PHEVENT_ARRAY_PARAMS
#include "pafmini_decls.h"

/* vtable header (offset, typeinfo) preceding D_000D7F58 */
extern const u32 k_vthdr_D7F58[2] = { 0, 0 };

Class_000D7F58::~Class_000D7F58() {
}

void func_00051C58(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1220 != arg1) {
        var_v0 = func_0003FFAC(arg0, arg1);
    }
    return var_v0;
}

s32 func_00051C8C(void) {
    return D_000E1220;
}

s32 paf::PhWidget::WidgetType() {
    return D_000E1220;
}

INCLUDE_RODATA("nonmatchings/pafmini_06A840", D_000D7F58);

INCLUDE_RODATA("nonmatchings/pafmini_06A840", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_06A840", D_000D7F74);

static inline paf::PhAppear *mkApp_6158C(paf::PhMicon *m, paf::PhAppear *appear) {
    if (appear == 0) {
        s32 temp_v0 = (s32) operator new((unsigned int) 0x70);
        func_00074BEC(temp_v0, m);
        appear = (paf::PhAppear *) temp_v0;
    }
    return appear;
}
