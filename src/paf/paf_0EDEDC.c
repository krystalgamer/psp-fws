/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

s32 func_000EDEDC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A480C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EDF08(void) {
    return D_001A480C;
}

const char *paf::PhPlane::WidgetType() {
    return (const char *) D_001A480C;
}

#if FW_VERSION == 100
extern "C" {
void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
extern void *D_0019BEE8[];
}
struct SRender_EDF20 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_EDF20() {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
    }
};
struct App_EDF20 {
    void *vt;
    void *owner;
    SRender_EDF20 sr;
    u8 sprim[0xC0];
    inline App_EDF20(void *w) : owner(w) {
        vt = D_0019BEE8;
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(sprim, &sr);
    }
};
struct W_EDF20 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
};
extern "C" void func_000EDF20(W_EDF20 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_EDF20(self));
    self->vt = &D_0019AD38;
    self->f14 |= 0x100;
}

extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(W_EDF20 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_EDF20(self));
    self->vt = &D_0019AD38;
    self->f14 |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EDEDC", func_000EDF20);

INCLUDE_ASM("nonmatchings/paf_0EDEDC", _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void hWD2_000921EC(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_000921EC(char *p);
void func_000921EC(char *p) {
    *(void **)p = D_0019AD38;
    hWD2_000921EC(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EDEDC", func_000921EC);
#endif
#endif
