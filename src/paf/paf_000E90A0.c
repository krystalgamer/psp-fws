/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_000E90A0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47D4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E90CC(void) {
    return D_001A47D4;
}

s32 func_000E90D8(void) {
    return D_001A47D4;
}

void scePaf_6DD28F44(void) {
    func_000FF044();
}

static inline paf::PhAppear *mkApp_E9100(void *self, paf::PhAppear *appear) {
    if (appear == 0) {
        s32 p = (s32) operator new(0x70);
        func_000FF148(p, (s32) self);
        appear = (paf::PhAppear *) p;
    }
    return appear;
}

paf::PhMicon::PhMicon(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_E9100(this, appear)) {
    flags = 0x100;
}

extern "C" void hWD2_0008E3F8(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0008E3F8(char *p);

void func_0008E3F8(char *p) {
    *(void **)p = ((char*)&D_0019A7B8);
    hWD2_0008E3F8(p);
}
#endif
