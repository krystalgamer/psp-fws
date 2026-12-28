/* lang: c++ */
/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* cst[100,150,151,152]: unmerged */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_100_PhText", D_001064C8);
#endif

s32 func_00069D18(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1284 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00069D44(void) {
    return D_000E1284;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_000E1284;
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", func_00069D5C);
#endif

#if FW_VERSION < 201
extern "C" void func_00077E5C(void *, s32);
static inline paf::PhAppear *DefaultTextAppear(paf::PhAppear *a, paf::PhText *owner) {
    if (a == 0) {
        void *p = operator new(0x20);
        func_00077E5C(p, (s32) owner);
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION < 201
struct Appear69E74 {
    void **vt;
};
struct Obj69E74 : public paf::PhWidget {
    void *vscroll;
    u8 dirtyMax;
    u8 dirtyVis;

    void Update();
};
extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);

void Obj69E74::Update() {
    UpdateState();
    if (this->vscroll == 0) {
        return;
    }
    if (((s32 (*)(void *)) (*(void ***) this->appear)[0x88 / 4])(this->appear) == 0) {
        return;
    }
    if (this->dirtyMax) {
        u32 n = (u32) func_000784B0((s32) this->appear);
        func_0007EFAC(this->vscroll, (float) n);
        this->dirtyMax = 0;
    }
    if (this->dirtyVis && !this->dirtyMax) {
        u32 n = (u32) func_000784B0((s32) this->appear);
        float vis = func_00078614(this->appear);
        if ((float) n < vis) {
            vis = (float) n;
        }
        func_0007F070(this->vscroll, vis);
        this->dirtyVis = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", func_00069E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_PhText", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhText", D_000D9470);
#endif

#if FW_VERSION == 100
void paf::PhText::SetSize(float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    this->paf::PhWidget::SetSize(v);
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
}
#elif FW_VERSION == 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText7SetSizeEfff);
#endif

#if FW_VERSION < 151
void paf::PhText::SetSize(const vec4 &v) {
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
    this->paf::PhWidget::SetSize(v);
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText7SetSizeERK4vec4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText7SetSizeEfff);

INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText7SetSizeERK4vec4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);
#endif

void func_0006A0D0(struct Unk_func_0006A0D0_0 *arg0, s32 arg1, bool arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), arg2);
}

void func_0006A0F4(struct Unk_func_0006A0F4_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2));
}

void func_0006A118(struct Unk_func_0006A118_0 *arg0, s32 arg1, float farg0) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), (float) (farg0));
}

void func_0006A140(struct Unk_func_0006A140_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0006A168(struct Unk_func_0006A168_0 *arg0) {
    arg0->unk334 = 1;
    scePaf_DB230BE1((paf::PhWidget *) arg0);
}

s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        var_v1 = func_000782CC(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

#if FW_VERSION < 282
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00078408(*(struct Unk_func_00078408_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_0007F134((u8 *)sb, line);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText12SetFirstLineEf);
#endif

void paf::PhText::GetFirstLine() const {
    func_00078438(((s32) this->appear));
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", _ZN3paf6PhText15SetColumnOffsetEf);
#endif

#if FW_VERSION < 201
struct PhText_8189C : public paf::PhWidget {
    void SetColumnOffset();
};

void PhText_8189C::SetColumnOffset() {
    s32 p = (s32) this->appear;
    if (p != 0) {
        ((void(*)(s32))func_00078450)(p);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhText", func_0008189C);
#endif

s32 paf::PhText::GetTextLength() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00078498(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_000784B0(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_000784C8(temp_v0);
    }
    return var_v1;
}

float paf::PhText::GetVisibleLines() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00078614(p);
    }
    return r;
}

float paf::PhText::GetLineHeight() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_0007862C(p);
    }
    return r;
}
