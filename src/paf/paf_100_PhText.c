/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

INCLUDE_RODATA("nonmatchings/paf_100_PhText", D_0012F860);

s32 func_000F1C74(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4820 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F1CA0(void) {
    return D_001A4820;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_001A4820;
}

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1CB8);
#endif

#if FW_VERSION == 100
extern "C" void func_001064E0(void *, s32);
static inline paf::PhAppear *DefaultTextAppear(paf::PhAppear *a, paf::PhText *owner) {
    if (a == 0) {
        void *p = operator new(0x20);
        func_001064E0(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhText::PhText(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultTextAppear(appear, this)) {
    unk330 = 0;
    unk334 = 0;
    unk335 = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
struct AppearF1DD0 {
    void **vt;
};
struct ObjF1DD0 {
    u8 pad0[0x1E8];
    AppearF1DD0 *appear;
    u8 pad1EC[0x144];
    void *vscroll;
    u8 dirtyMax;
    u8 dirtyVis;
};
extern "C" float func_00106C98(void *);
extern "C" void func_00093450(void *, float);
extern "C" void func_00093514(void *, float);

extern "C" void func_000F1DD0(ObjF1DD0 *self) {
    ((paf::PhWidget *)self)->UpdateState();
    if (self->vscroll == 0) {
        return;
    }
    if (((s32 (*)(void *)) self->appear->vt[0x88 / 4])(self->appear) == 0) {
        return;
    }
    if (self->dirtyMax) {
        u32 n = (u32) func_00106B34((s32) self->appear);
        func_00093450(self->vscroll, (float) n);
        self->dirtyMax = 0;
    }
    if (self->dirtyVis && !self->dirtyMax) {
        u32 n = (u32) func_00106B34((s32) self->appear);
        float vis = func_00106C98(self->appear);
        if ((float) n < vis) {
            vis = (float) n;
        }
        func_00093514(self->vscroll, vis);
        self->dirtyVis = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_000F1DD0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B2A8);

INCLUDE_RODATA("nonmatchings/paf_0EF6AC", D_0019B378);
#endif

#if FW_VERSION == 100

void paf::PhText::SetSize(float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    
    v.w = 1.0f;
    ((paf::PhWidget *) this)->SetSize(v);
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeEfff);
#endif

#if FW_VERSION == 100
void paf::PhText::SetSize(const vec4 &v) {
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
    ((paf::PhWidget *) this)->SetSize(v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText7SetSizeERK4vec4);
#endif

#if FW_VERSION == 100
int paf::PhText::SetFontStyle(const PhFontStyle &st) {
    paf::PhTextImpl *p = *(paf::PhTextImpl **) ((u8 *) this + 0x1E8);
    int r = -1;
    if (p != 0) {
        *(bool *) ((u8 *) this + 0x334) = true;
        *(bool *) ((u8 *) this + 0x335) = true;
        r = p->SetFontStyle(st);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);
#endif

void func_000F202C(struct Unk_func_000F202C_0 *arg0, s32 arg1, bool arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), arg2);
}

void func_000F2050(struct Unk_func_000F2050_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2));
}

void func_000F2074(struct Unk_func_000F2074_0 *arg0, s32 arg1, float farg0) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), (float) (farg0));
}

void func_000F209C(struct Unk_func_000F209C_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000F20C4(struct Unk_func_000F20C4_0 *arg0) {
    arg0->unk334 = 1;
    scePaf_DB230BE1((paf::PhWidget *) arg0);
}

s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        var_v1 = func_00106950(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

#if FW_VERSION < 270
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00106A8C(*(struct Unk_func_00106A8C_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_000935D8((u8 *)sb, line);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText12SetFirstLineEf);
#endif

void paf::PhText::GetFirstLine() const {
    struct Unk_scePaf_FA758B05_0 *arg0 = (struct Unk_scePaf_FA758B05_0 *) this;
    func_00106ABC(arg0->unk1E8);
}

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0EF6AC", _ZN3paf6PhText15SetColumnOffsetEf);
#else
#if FW_VERSION == 100
extern "C" void func_00095D40(s32 *self) {
    s32 p = self[0x1E8 / 4];
    if (p != 0) {
        ((void(*)(s32))func_00106AD4)(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EF6AC", func_00095D40);
#endif
#endif

s32 paf::PhText::GetTextLength() const {
    struct Unk_scePaf_DC8B0309_0 *arg0 = (struct Unk_scePaf_DC8B0309_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106B1C(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    struct Unk_scePaf_FA87D725_0 *arg0 = (struct Unk_scePaf_FA87D725_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106B34(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    struct Unk_scePaf_409E25A3_0 *arg0 = (struct Unk_scePaf_409E25A3_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106B4C(temp_v0);
    }
    return var_v1;
}

float paf::PhText::GetVisibleLines() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00106C98(p);
    }
    return r;
}

float paf::PhText::GetLineHeight() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00106CB0(p);
    }
    return r;
}
