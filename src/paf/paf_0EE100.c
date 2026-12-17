/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

Class_0019AD38::~Class_0019AD38() {
}

s32 func_000EE138(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4810 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION == 100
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
extern "C" void func_000EE17C(W_EE17C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_EE17C(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->f14 |= 0x100;
    self->vt = &D_0019AE48;
    self->f334 = 100.0f;
    self->f344 = 250.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f330 = 0;
}

extern "C" void func_000EE258(W_EE17C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_EE17C(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->f14 |= 0x100;
    self->vt = &D_0019AE48;
    self->f334 = 100.0f;
    self->f344 = 250.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f330 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE17C);

INCLUDE_ASM("nonmatchings/paf_0EE100", func_000EE258);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" void hWD2_00092408(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_00092408(char *p);
void func_00092408(char *p) {
    *(void **)p = D_0019AE48;
    hWD2_00092408(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE100", func_00092408);
#endif
#endif
