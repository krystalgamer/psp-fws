/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019AD38::~Class_0019AD38() {
}

s32 func_000EE138(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4810 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EE164(void) {
    return D_001A4810;
}

const char *paf::PhProgress::WidgetType() {
    return (const char *) D_001A4810;
}

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AC58);

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AD28);

INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AD38);


INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AE0C);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0EE100", D_00193218);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EE100", D_0019AE18);
#endif

#if FW_VERSION < 200
extern "C" void func_000A7158(void *, void *);
struct App_EE17C {
    u8 pad[0xB80];
    App_EE17C(void *w) { func_000A7158(this, w); }
};
struct W_EE17C {
    void *vt;
    u8 pad[0x10];
    u32 f14;
    u8 pad2[0x318];
    s32 f330;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    float f344;
};
static inline paf::PhAppear *mkApp_EE17C(W_EE17C *self, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_EE17C(self);
    }
    return appear;
}
Class_0019AE48::Class_0019AE48(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_EE17C((W_EE17C *) this, appear)),
      f330(0), f334(100.0f), f338(0), f33C(0), f340(0), f344(250.0f) {
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE17C);

INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE258);
#endif

#if FW_VERSION > 100 && FW_VERSION < 200
extern "C" void PhWidget_D2(void *);
extern "C" void func_00092408(void **o) {
    *o = &D_0019AE48;
    PhWidget_D2(o);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0EE100", func_00092408);
#endif
