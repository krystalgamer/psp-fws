/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0005C8E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C914(void) {
    return D_000E1238;
}

s32 func_0005C920(void) {
    return D_000E1238;
}

#if FW_VERSION == 100
extern "C" void func_0006075C(void *, void *, s32);

struct SRender_LabelText {
    void *vt;
    s32 f4, f8, fC, f10;
    SRender_LabelText() : vt(&D_000D1930), f4(1), f8(1), fC(0x1110140), f10(0) {}
};
class AppearBase_LabelText {
public:
    void *owner;
    SRender_LabelText sr;
    AppearBase_LabelText(void *w) : owner(w), sr() {}
    virtual void key_anchor();
};
class AppearText_LabelText : public AppearBase_LabelText {
public:
    void *stext;
    u8 f20;
    AppearText_LabelText(void *w) : AppearBase_LabelText(w) {
        void *m = ::operator new(0x190);
        func_0006075C(m, &sr, 0);
        stext = m;
        f20 = 1;
    }
    virtual void key_anchor();
};
class PhWidget_LabelText {
public:
    u8 pad[0x10];
    u32 flags;
    PhWidget_LabelText(void *p, void *a);
    virtual void key_anchor();
};
class PhLabelText_Ctor : public PhWidget_LabelText {
public:
    PhLabelText_Ctor(void *p, void *a);
    virtual void key_anchor();
};
PhLabelText_Ctor::PhLabelText_Ctor(void *p, void *a)
    : PhWidget_LabelText(p, a ? a : new AppearText_LabelText(this)) {
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0007656C);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), s32 *, (0x144 + LAYOUT_150_P4));
}

void func_000767EC(void *arg0, s32 idx, s32 a) {
    func_0004A6D8((struct PafDequeOwner *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C), idx, a);
}

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}

float func_0007682C(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x154);
}

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    ((paf::PhSText *) M2C_FIELD(arg0->unk1E8, s32 *, 0x1C))->SetColumnOffset(cxxp1);
}

float paf::PhLabelText::GetTextWidth() const {
    void *arg0 = (void *) this;
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x130);
}

void func_0007686C(void *arg0, s32 arg1) {
    func_0008B798((struct PafTextAppear *) M2C_FIELD(arg0, void **, 0x1E8), arg1);
}

s32 func_00076888(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000768B4(void) {
    return D_0010EF24;
}

s32 func_000768C0(void) {
    return D_0010EF24;
}

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D8660);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001057D8);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D874C);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058AC);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058C8);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058E4);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_00105900);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_0010591C);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D87F4);
#endif
#endif
