/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* lang: c++ */
/* cst[150,151,152]: unmerged */
/* cflags[150,151,152]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: twin of paf_0E4304.c */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#define PAF_PHEVENT_INLINE_DTOR 1

#include "common.h"
#define PAF_OWN_func_0008A928
#define PAFMINI_OWN_D_000D1930
#define PAFMINI_OWN_func_00076214
#define PAFMINI_OWN_func_000767EC
#define PAFMINI_OWN_func_0007686C
#define PAFMINI_OWN_func_0007C7D8
#define PAFMINI_OWN_func_0005A984
#define PAFMINI_OWN_func_0005AB94
#define PAFMINI_OWN_func_0005AC54
#define PAFMINI_OWN_func_0005AE7C
#define PAFMINI_OWN_func_0005D398
#define PAFMINI_OWN_func_0005DA30
#define PAFMINI_OWN_func_00074BEC
#define PAFMINI_OWN_sce_paf_private_free2
#include "pafmini_decls.h"

/* as in paf_decls.h */
/* class layouts: fields moved by 4 bytes from FW 280 on (per-function offsets; classes not identified) */
#define LAYOUT_280_P4 0

struct Unk_func_000E4F0C_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0x141];
    u8 unk331;
    u8 pad332[0x2];
    s8 unk334;
};

struct Unk_func_000E4F0C_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct PafTextAppear280 {
    u8 pad0[0x1C + LAYOUT_280_P4];
    struct PafSTextObj *stext;
};

struct PafPtrArray { void *data; int count; };

struct V_1770;
extern M2C_UNK D_000D1930;
extern "C" void func_00076214(struct V_0008A2D0 *a, int n);
extern "C" void func_000767EC(void *arg0, s32 idx, s32 a);
extern "C" float func_0007682C(struct PafWidgetLayout *arg0);
extern "C" void func_0007C7D8(struct PSJSVec *arg0);
extern "C" s32 func_0005A984(s32);
extern "C" void func_0005AB94(struct PafPtrArray *);
extern "C" void func_0005AE7C(struct V_1770 *, s32);
extern "C" s32 func_0005D398(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1);
extern "C" s32 func_00074BEC(s32, s32);
extern "C" void sce_paf_private_free2(void *);

Class_000D8678::~Class_000D8678() {
}

s32 func_0005C8E8(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) arg0->PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C914(void) {
    return D_000E1238;
}

s32 func_0005C920(void) {
    return D_000E1238;
}

extern "C" void func_0006235C(void *, void *, s32);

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
        void *m = ::operator new(FW_VERSION >= 150 ? 0x1A0 : 0x190);
        func_0006235C(m, &sr, 0);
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

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(struct PafWidgetLayout *arg0) {
    return ((struct PafSTextObj *) arg0->appear->stext)->unk144;
}

void func_000767EC(void *arg0, s32 idx, s32 a) {
    func_0004A6D8((struct PafDequeOwner *)(s32) ((struct PafTextAppear280 *) ((struct PafWidgetLayout *) arg0)->appear)->stext, idx, a);
}

void paf::PhLabelText::ReleaseSurface() {
    func_0004BF08((s32) ((struct PafTextAppear *) ((s32) this->appear))->stext);
}

float func_0007682C(struct PafWidgetLayout *arg0) {
    return ((struct PafSTextObj *) arg0->appear->stext)->unk154;
}

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    ((paf::PhSText *) (s32) ((struct PafTextAppear280 *) ((s32) this->appear))->stext)->SetColumnOffset(cxxp1);
}

float paf::PhLabelText::GetTextWidth() const {
    return ((struct PafSTextObj *) ((struct PafTextAppear *) this->appear)->stext)->unk130;
}

void func_00078940(struct PafWidgetLayout *arg0, s32 arg1) {
    func_00065238((s32) ((struct PafTextAppear280 *) arg0->appear)->stext, arg1);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    ((struct PafSTextObj *) ((struct PafTextAppear *) ((s32) this->appear))->stext)->unk190 = arg1;
}

extern "C" void func_0007686C(char *p);

void func_0007686C(char *p) {
    ((void(*)(void *))func_0008B798)(*(void **)(p + 0x1E8));
}

s32 func_00076888(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) arg0->PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000768B4(void) {
    return D_0010EF24;
}

s32 func_000768C0(void) {
    return D_0010EF24;
}

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_00105610);

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_000F2EC8_150);

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_000D8678);

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_000D8660);

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_001057D8);

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_000D874C);

struct PhSPrimC0 : public paf::PhSPrim {
    u8 pad20[0xC0 - sizeof(paf::PhSPrim)];
};

struct PhSRender_Lst {
    virtual ~PhSRender_Lst();
    s32 f4, f8, fC, f10, f14, f18, f1C;
    PhSRender_Lst() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct PhSPrim_Lst {
    u8 raw[0xC0];
    PhSPrim_Lst(PhSRender_Lst &r);
    int SetStyle(int, int);
    int SetStyle(int, bool);
    int SetStyle(int, float);
};
struct Alloc_Lst { Alloc_Lst() {} ~Alloc_Lst() {} };
struct Vec_Lst { u8 raw[0x10]; Vec_Lst(const Alloc_Lst &a = Alloc_Lst()); };

struct PhList_Ctor : public paf::PhWidget {
    bool f330, f331;
    u8 pad332[2];
    float f334;
    float f338;
    s32 f33C, f340, f344, f348, f34C, f350, f354;
    float f358, f35C, f360;
    s32 f364, f368;
    u8 pad36C[4];
    vec4 f370;
    vec4 f380;
    PhSRender_Lst f390;
    PhSPrim_Lst f3B0;
    PhSPrim_Lst f470;
    PhSPrim_Lst f530;
    PhSPrim_Lst f5F0;
    paf::PhWidget *f6B0;
    s32 f6B4;
    Vec_Lst f6B8;
    virtual ~PhList_Ctor();
    PhList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

PhList_Ctor::PhList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear),
      f330(false), f331(false),
      f334(-1.0f), f338(23.0f), f33C(0), f340(1), f344(1),
      f348(0), f34C(0), f350(0), f354(0),
      f358(0.0f), f35C(0.0f), f360(0.0f), f364(0), f368(0),
      f370(0.5f, 0.5f, 0.5f, 1.0f),
      f380(1.0f, 1.0f, 1.0f, 1.0f),
      f3B0(f390),
      f470(*(PhSRender_Lst *)paf::PhAppear::ShadowRender()),
      f530(f390),
      f5F0(*(PhSRender_Lst *)paf::PhAppear::ShadowRender()),
      f6B0(new paf::PhWidget(this, 0)),
      f6B4(0)
{
    this->unk1FD = 0;
    this->flags |= 0x590;
    UpdateCameras();
    f3B0.SetStyle(0xF, 0x70);
    f3B0.SetStyle(0xD, false);
    f3B0.SetStyle(0x14, 0.0f);
    f470.SetStyle(0xF, 0x70);
    f470.SetStyle(0xD, false);
    f470.SetStyle(0x14, 0.0f);
    f530.SetStyle(0xF, 0x70);
    f530.SetStyle(0x18, 2);
    f530.SetStyle(0xD, false);
    f530.SetStyle(0x14, 0.0f);
    f5F0.SetStyle(0xF, 0x70);
    f5F0.SetStyle(0x18, 2);
    f5F0.SetStyle(0xD, false);
    f5F0.SetStyle(0x14, 0.0f);
}

extern "C" extern M2C_UNK D_000D1930;
struct RefObj_19A6C0 {
    virtual ~RefObj_19A6C0();
    s32 refCount;
};
struct RCPtr_19A6C0 {
    RefObj_19A6C0 *ptr;
    inline ~RCPtr_19A6C0() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_19A6C0 {
    virtual ~SPrimBase_19A6C0() {}
    virtual void key_anchor();
};
struct PhSPrim_19A6C0 : public SPrimBase_19A6C0 {
    u8 pad4[0x60];
    RCPtr_19A6C0 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_19A6C0() {}
    virtual void key_anchor();
};
struct SRender_19A6C0 {
    void *vt;
    u8 pad[0x1C];
    inline ~SRender_19A6C0() { vt = &D_000D1930; }
};
struct PafVec { s32 a, b, c, d; };
struct M_19A6C0_6B8 : public PafVec {
    ~M_19A6C0_6B8() { func_0005A984(this); }
};
class Class_000D8898_Dtor : public paf::PhWidget {
public:
    u8 pad[0x390 - sizeof(paf::PhWidget)];
    SRender_19A6C0 sr;
    PhSPrim_19A6C0 prim0;
    PhSPrim_19A6C0 prim1;
    PhSPrim_19A6C0 prim2;
    PhSPrim_19A6C0 prim3;
    u8 pad6B0[8];
    M_19A6C0_6B8 m6B8;
    virtual ~Class_000D8898_Dtor();
    virtual void key_anchor();
};
Class_000D8898_Dtor::~Class_000D8898_Dtor() {
}

/* emitted by Class_000D8898_Dtor::~Class_000D8898_Dtor() */

/* emitted by Class_000D8898_Dtor::~Class_000D8898_Dtor() */

extern "C" void func_000600A4(void *, s32);
struct PhListView_150 : public paf::PhWidget {
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    float itemStep338;
    s32 itemCount33C;
    s32 unk340;
    s32 visCount344;
    u8 pad348[8];
    s32 topIdx350;
    u8 pad354[0x10];
    s32 unk364;
    s32 unk368;
    s32 HandleKeycode(u8 *ev);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
};
s32 PhListView_150::HandleKeycode(u8 *ev) {
    HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        s32 i;
        switch (k & 0xFF) {
        case 1:
            i = this->topIdx350;
            if (i > 0) {
                func_000600A4(this, i - 1);
            } else {
                this->unk331 = 1;
            }
            break;
        case 2:
            i = this->topIdx350;
            if (i >= this->itemCount33C - this->visCount344) {
                this->unk331 = 1;
            } else {
                func_000600A4(this, i + 1);
            }
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                DoCallBack(0x80003, (paf::PhEvent *) ev);
            }
            break;
        }
    }
    return 0;
}

s32 func_0005D398(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}

extern "C" void func_000600A4(void *, s32);
extern "C" void func_0007BC60(void *, s32, s32);
extern "C" void func_000607D4(void *, s32, float);
extern "C" float func_0007BE88(void *);
extern "C" void func_0007C004(paf::PhList *);
extern "C" void func_00060D24(void *);

struct PhListView : public paf::PhWidget {
    virtual void vfuncC8();
    virtual int vfuncCC(int item);
    virtual void vD0(s32, s32);
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float maxTextW334;
    float itemStep338;
    s32 itemCount33C;
    s32 numVisible;
    s32 pageSize344;
    s32 firstVis;
    s32 lastVis;
    s32 topIdx350;
    s32 pad354;
    float scrollPos;
    u8 pad35C[0x54];
    PhSPrimC0 prim0;
    PhSPrimC0 prim1;
    PhSPrimC0 prim2;
    PhSPrimC0 prim3;
    u8 pad6B0[8];
    PafArray<PhListGroup> groups;
    s32 HandleKeycode(u8 *ev);
    void HandleFocusOut(paf::PhEvent *ev);
    void OnSetFocus(paf::PhEvent *ev, bool flag);
    void UpdateVisible();
    void DrawThis();
    int SetStyleFloat(int id, float v);
};

void PhListView::HandleFocusOut(paf::PhEvent *ev) {
    this->prim0.SetStyle(0x14, 0.0f);
    this->prim1.SetStyle(0x14, 0.0f);
    this->prim2.SetStyle(0x14, 0.0f);
    this->prim3.SetStyle(0x14, 0.0f);
    if (this->unk330 != 0 && this->unk331 == 0) {
        for (u32 i = 0; i < this->groups.size(); i++) {
            for (u32 j = 0; j < this->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) this->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.8f));
            }
        }
    }
    paf::PhHandler::HandleFocusOutEvent(ev);
}

void PhListView::OnSetFocus(paf::PhEvent *ev, bool flag) {
    this->prim0.SetStyle(0x14, 1.0f);
    this->prim1.SetStyle(0x14, 1.0f);
    this->prim2.SetStyle(0x14, 1.0f);
    this->prim3.SetStyle(0x14, 1.0f);
    if (this->unk330 != 0) {
        for (u32 i = 0; i < this->groups.size(); i++) {
            for (u32 j = 0; j < this->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) this->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
        }
    }
    paf::PhWidget::SetFocus(ev, flag);
}

extern "C" void func_0005D560(char *t, s32 ***c);
extern "C" void func_0005D560(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

void PhListView::UpdateVisible() {
    float pos = this->scrollPos;
    s32 first = (s32) pos;
    float frac = pos - (float) first;
    s32 oldFirst = this->firstVis;
    s32 oldLast = this->lastVis;
    s32 n = first + this->numVisible;
    s32 last = n - 1;
    if (frac > 0.0f) {
        last = n;
    } else if (frac < 0.0f) {
        first--;
        frac += 1.0f;
    }
    this->firstVis = first;
    this->lastVis = last;
    if (oldFirst < first) {
        s32 end = first - 1;
        if (oldLast < first) {
            end = oldLast;
        }
        func_0007BC60(this, oldFirst, end);
        func_000607D4(this, oldFirst, 1.0f);
        func_000607D4(this, oldLast, 1.0f);
    } else if (last < oldLast) {
        s32 start = last + 1;
        if (last < oldFirst) {
            start = oldFirst;
        }
        func_0007BC60(this, start, oldLast);
        func_000607D4(this, oldFirst, 1.0f);
        func_000607D4(this, oldLast, 1.0f);
    }
    if (first < oldFirst) {
        s32 end = oldFirst - 1;
        if (last < oldFirst) {
            end = last;
        }
        this->vD0(first, end);
    } else if (oldLast < last) {
        s32 start = oldLast + 1;
        if (oldLast < first) {
            start = first;
        }
        this->vD0(start, last);
    }
    if (frac > 0.0f) {
        func_000607D4(this, first, 1.0f - frac);
        func_000607D4(this, last, frac);
    }
    if (this->maxTextW334 == 0.0f) {
        float w = func_0007BE88(this);
        this->maxTextW334 = w;
        if (w > 0.0f) {
            ((s32 (*)(void *, s32, s32, float))(*(void ***)this)[0x80 / 4])(this, 3, 0x14, 1.0f);
            ((void (*)(void *))func_0007C004)(this);
        }
    }
    paf::PhWidget::UpdateState();
}

void PhListView::DrawThis() {
    vec4 col = this->color;
    col.w *= this->metaAlpha;
    this->prim1.Render(this, col);
    this->prim0.Render(this, col);
    this->prim3.Render(this, col);
    this->prim2.Render(this, col);
    paf::PhWidget::DrawThis();
}

extern "C" void func_0007C004(paf::PhList *);
int PhListView_150::SetStyleInt(int id, int v) {
    switch (id) {
    case 0xE:
        this->unk364 = v;
        this->SetStyle(3, 0xE, (v & ~0xF0) | 0x30);
        this->SetStyle(3, 0x24, v & ~0xFF0);
        ((void (*)(void *))func_0007C004)(this);
        func_00060D24(this);
        return 0;
    case 0x30:
        this->unk334 = 0.0f;
        this->unk368 = v;
        this->vfunc80(3, 0x14, this->unk334);
        return 0;
    default:
        return paf::PhWidget::SetStyle(id, v);
    }
}

extern "C" void func_0007C004(paf::PhList *);
int PhListView_150::SetStyleFloat(int id, float v) {
    if (id != 0x31)
        return paf::PhWidget::SetStyle(id, v);
    int r = 0;
    if (v > 0.0f) {
        this->itemStep338 = v;
        ((void (*)(void *))func_0007C004)(this);
        func_00060D24(this);
    }
    return r;
}

s32 func_00077A00(struct PafWidget360 *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) arg0->PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = arg0->unk360;
    }
    return var_a5;
}

extern "C" s32 func_0005DA30(PhListView_150 *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x31) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = arg0->itemStep338;
    }
    return var_a5;
}

struct PhListGrpWrap_150 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

static inline void setPrimTex_8C600_150(char *prim, void **tex) {
    *(u32 *) (prim + 4) |= 0x8000;
    ((void (*)(void *, void *)) func_0000AC60)(prim + 0x64, *tex);
}

struct PhListStyle_150 : public paf::PhWidget {
    u8 pad330[0x10];
    s32 numVis340;
    u8 pad344[0x6C];
    PhSPrimC0 prim0;
    PhSPrimC0 prim1;
    PhSPrimC0 prim2;
    PhSPrimC0 prim3;
    u8 pad6B0[8];
    PafArray<PhListGroup> groups;
    s32 SetStyleBool(s32 id, s32 a, bool b);
    s32 SetStyleInt(s32 id, s32 a, s32 b);
    s32 SetStyleFloat(s32 id, s32 a, float b);
    s32 SetStyleVec4(s32 id, s32 a, const vec4 &b);
    s32 SetTexture(paf::SurfaceRCPtr<paf::Surface> &tex, s32 id);
};

#define PHL150_GR (this->groups)
#define PHL150_GW (*(PhListGrpWrap_150 *) (&this->groups))

s32 PhListStyle_150::SetStyleBool(s32 id, s32 a, bool b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis340 + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL150_GR.count && k < PHL150_GR[grp].items.count) {
            u8 *w = PHL150_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL150_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL150_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL150_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL150_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL150_GR[i].items.count; j++) {
                u8 *w = PHL150_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = this->prim0.SetStyle(a, b);
        return ret | this->prim2.SetStyle(a, b);
    case 5:
        ret = this->prim1.SetStyle(a, b);
        return ret | this->prim3.SetStyle(a, b);
    case 6: return this->prim0.SetStyle(a, b);
    case 7: return this->prim1.SetStyle(a, b);
    case 8: return this->prim2.SetStyle(a, b);
    case 9: return this->prim3.SetStyle(a, b);
    default: return paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_150::SetStyleInt(s32 id, s32 a, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis340 + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL150_GR.count && k < PHL150_GR[grp].items.count) {
            u8 *w = PHL150_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL150_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL150_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL150_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL150_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL150_GR[i].items.count; j++) {
                u8 *w = PHL150_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = this->prim0.SetStyle(a, b);
        return ret | this->prim2.SetStyle(a, b);
    case 5:
        ret = this->prim1.SetStyle(a, b);
        return ret | this->prim3.SetStyle(a, b);
    case 6: return this->prim0.SetStyle(a, b);
    case 7: return this->prim1.SetStyle(a, b);
    case 8: return this->prim2.SetStyle(a, b);
    case 9: return this->prim3.SetStyle(a, b);
    default: return paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_150::SetStyleFloat(s32 id, s32 a, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis340 + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL150_GR.count && k < PHL150_GR[grp].items.count) {
            u8 *w = PHL150_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL150_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL150_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL150_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL150_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL150_GR[i].items.count; j++) {
                u8 *w = PHL150_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = this->prim0.SetStyle(a, b);
        return ret | this->prim2.SetStyle(a, b);
    case 5:
        ret = this->prim1.SetStyle(a, b);
        return ret | this->prim3.SetStyle(a, b);
    case 6: return this->prim0.SetStyle(a, b);
    case 7: return this->prim1.SetStyle(a, b);
    case 8: return this->prim2.SetStyle(a, b);
    case 9: return this->prim3.SetStyle(a, b);
    default: return paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_150::SetStyleVec4(s32 id, s32 a, const vec4 &b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis340 + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL150_GR.count && k < PHL150_GR[grp].items.count) {
            u8 *w = PHL150_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL150_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL150_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL150_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL150_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL150_GR[i].items.count; j++) {
                u8 *w = PHL150_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = this->prim0.SetStyle(a, b);
        return ret | this->prim2.SetStyle(a, b);
    case 5:
        ret = this->prim1.SetStyle(a, b);
        return ret | this->prim3.SetStyle(a, b);
    case 6: return this->prim0.SetStyle(a, b);
    case 7: return this->prim1.SetStyle(a, b);
    case 8: return this->prim2.SetStyle(a, b);
    case 9: return this->prim3.SetStyle(a, b);
    default: return paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_150::SetTexture(paf::SurfaceRCPtr<paf::Surface> &tex, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis340 + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL150_GR.count && k < PHL150_GR[grp].items.count) {
            u8 *w = PHL150_GR[grp].items[k];
            return (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL150_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL150_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL150_GR[i].items[k];
                ret |= (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL150_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL150_GR[i].items.count; j++) {
                u8 *w = PHL150_GR[i].items[j];
                ret |= (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
            }
        }
        return ret;
    case 4:
        setPrimTex_8C600_150((char *) &this->prim0, (void **) &tex);
        setPrimTex_8C600_150((char *) &this->prim2, (void **) &tex);
        return 0;
    case 5:
        setPrimTex_8C600_150((char *) &this->prim1, (void **) &tex);
        setPrimTex_8C600_150((char *) &this->prim3, (void **) &tex);
        return 0;
    case 6: setPrimTex_8C600_150((char *) &this->prim0, (void **) &tex); return 0;
    case 7: setPrimTex_8C600_150((char *) &this->prim1, (void **) &tex); return 0;
    case 8: setPrimTex_8C600_150((char *) &this->prim2, (void **) &tex); return 0;
    case 9: setPrimTex_8C600_150((char *) &this->prim3, (void **) &tex); return 0;
    default: return paf::PhWidget::SetTexture(tex, id);
    }
}

#undef PHL150_GR
#undef PHL150_GW

struct PhListGrpWrap_8C8F4 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};
struct Lst_8C8F4 : public paf::PhWidget {
    u8 pad330[0x10];
    s32 maxShow;
    u8 pad344[0x6B8 - 0x344];
    PafArray<PhListGroup> groups;
    s32 Method(s32 arg1, s32 id);
};
s32 Lst_8C8F4::Method(s32 arg1, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (maxShow + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < groups.count && k < groups[grp].items.count) {
            u8 *w = groups[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &groups;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < groups[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = groups[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
            return ret;
        }
    }
    if (idx == 3) {
        for (u32 i = 0; i < ((PhListGrpWrap_8C8F4 *)&groups)->size(); i++) {
            for (u32 j = 0; j < (u32) groups[i].items.count; j++) {
                u8 *w = groups[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, s32, s32)) scePaf_DB230BE1)(this, arg1, id);
}

struct Vec4_SS_E4 {
    u32 x, y, z, w;
};

struct Item_SS_E4 {
    void **vtbl;
    s32 v64(s32 a) {
        return ((s32 (*)(Item_SS_E4 *, s32))vtbl[0x64 / 4])(this, a);
    }
};

template<typename T>
struct Vec_SS_E4 {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

#define ROWS_SS (*(Vec_SS_E4<Vec_SS_E4<Item_SS_E4 *> > *)&this->rows)

int paf::PhList::SetShowState(int a1, int a2) {
    s32 ret = 0;
    s32 col = a1 & 0xFFFF;
    u32 row = ((u32)a1 >> 16) % (u32)(this->unk33C + 1);
    Vec4_SS_E4 color;
    if (a2 == 1) {
        color = *(Vec4_SS_E4 *)&this->color370;
    } else if (a2 == 2) {
        color = *(Vec4_SS_E4 *)&this->color380;
    }
    if (col >= 200) {
        s32 idx = col - 200;
        if ((s32)row < (s32)ROWS_SS.size() && idx < (s32)ROWS_SS[row].size()) {
            func_000767EC(ROWS_SS[row][idx], 0, (s32)&color);
            return ROWS_SS[row][idx]->v64(a2);
        }
    } else if (col >= 100) {
        s32 idx = col - 100;
        if ((s32)row < (s32)ROWS_SS.size() && idx < (s32)ROWS_SS[row].size()) {
            for (u32 i = 0; i < ROWS_SS.size(); i++) {
                func_000767EC(ROWS_SS[i][idx], 0, (s32)&color);
                ret |= ROWS_SS[i][idx]->v64(a2);
            }
            return ret;
        }
    }
    if (col == 3) {
        for (u32 i = 0; i < ROWS_SS.size(); i++) {
            for (u32 j = 0; j < ROWS_SS[i].size(); j++) {
                func_000767EC(ROWS_SS[i][j], 0, (s32)&color);
                ret |= ROWS_SS[i][j]->v64(a2);
            }
        }
        return ret;
    }
    this->unk1EC = a2;
    return 0;
}

#undef ROWS_SS

int paf::PhList::GetShowState(int v) {
    int idx = v & 0xFFFF;
    int grp = ((u32) v >> 16) % (u32) (this->unk33C + 1);

    if (idx >= 200 && grp < (s32) this->rows.count) {
        paf::PhListRow &g = this->rows[grp];
        idx -= 200;
        if (idx < (s32) g.count) {
            return g[idx]->unk1EC;
        }
    }
    return this->unk1EC;
}

struct Widget_8CE10 : public paf::PhWidget {
    s32 IsInherit(const char *t) { return ((s32 (*)(Widget_8CE10 *, const char *))(*(void ***)this)[0])(this, t); }
    void Show() { this->unk1FE = 1; this->unk1FF = 1; this->UpdateCameras(); }
    void Hide() { this->unk1FE = 0; this->unk1FF = 0; this->UpdateCameras(); }
};
struct ChildIt_8CE10 {
    void **p;
    ChildIt_8CE10(void **p_) : p(p_) {}
    ~ChildIt_8CE10() {}
    ChildIt_8CE10 operator++(int) { ChildIt_8CE10 t(*this); p++; return t; }
    bool operator!=(const ChildIt_8CE10 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct ChildVec_8CE10 {
    void **data;
    u32 count;
    ChildIt_8CE10 begin() { return ChildIt_8CE10(data); }
    ChildIt_8CE10 end() { return ChildIt_8CE10(data + count); }
};
struct PhList_8CE10 {
    u8 pad0[0x1D8];
    ChildVec_8CE10 children;
    u8 pad1E0[0x150];
    bool inited;
    u8 pad331[0xB];
    s32 totalRows;
    s32 visRows;
    s32 maxVis;
    s32 f348;
    s32 f34C;
    s32 firstRow;
    s32 cols;
    float scrollPos;
    u8 pad35C[0x6B4 - 0x35C];
    Widget_8CE10 *scroll;
    u8 rows[0x10];
    s32 SetGrid(s32 totalRows, s32 visRows, s32 firstRow, s32 cols);
};
extern "C" {
#if FW_VERSION == 150
void func_00079FE0(void *, s32);
#define PHLIST_ROWS_RESIZE func_00079FE0
#else
void func_0007A82C(void *, s32);
#define PHLIST_ROWS_RESIZE func_0007A82C
#endif
void func_0007B794(void *, s32);
void func_0007EFAC(void *, float);
void func_0007F070(void *, float);
void func_00079EC8(paf::PhList *);
}
s32 PhList_8CE10::SetGrid(s32 totalRows, s32 visRows, s32 firstRow, s32 cols) {
    if (this->inited != 0) {
        return -1;
    }
    if (visRows == 0) {
        visRows = totalRows;
    }
    s32 maxVis = visRows;
    if (totalRows < visRows) {
        maxVis = totalRows;
    }
    if (totalRows < 0 || visRows < 0 || firstRow < 0 || (totalRows - maxVis) < firstRow || cols < 1) {
        return -1;
    }
    this->f348 = 0x7FFFFFFF;
    this->totalRows = totalRows;
    this->visRows = visRows;
    this->maxVis = maxVis;
    this->f34C = 0;
    this->firstRow = firstRow;
    this->cols = cols;
    this->inited = true;
    this->scrollPos = (float)firstRow;

    for (ChildIt_8CE10 it = this->children.begin(); it != this->children.end(); it++) {
        Widget_8CE10 *w = (Widget_8CE10 *)(*it);
        if (w->IsInherit((const char *)paf::PhScroll::WidgetType())) {
            this->scroll = (Widget_8CE10 *)(*it);
            func_0007EFAC(this->scroll, (float)(totalRows - 1));
            func_0007F070(this->scroll, (float)(maxVis - 1));
            ((void (*)(void *, float))func_0007F134)(this->scroll, (float)firstRow);
            if (visRows < totalRows) {
                this->scroll->Show();
            } else {
                this->scroll->Hide();
            }
            break;
        }
    }

    PHLIST_ROWS_RESIZE(&this->rows, visRows + 1);
    func_0007B794(this, cols);
    ((void (*)(void *))func_0007C004)(this);
    func_00060D24(this);
    ((void (*)(void *))func_00079EC8)(this);
    return 0;
}

struct Lst_E700C : public paf::PhWidget {
    u8 enabled;
    u8 pad331[0xB];
    s32 itemNum;
    u8 pad340[8];
    s32 firstVis;
    s32 lastVis;
    s32 Method(s32 idx);
};
s32 Lst_E700C::Method(s32 idx) {
    if (enabled == 0) return -1;
    if (idx < 0) return -1;
    if (idx >= itemNum) return -1;
    if (idx >= firstVis && lastVis >= idx) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        DoCallBack(0x80001, &ev);
    }
    return 0;
}

extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);
extern "C" void func_0007C004(paf::PhList *);
extern "C" void func_00079EC8(paf::PhList *);

int paf::PhList::PushBackItem(int count) {
    s32 oldNum = this->unk338;
    s32 idx = this->unk348;
    if (this->unk330 == 0) {
        return -1;
    }
    if (count <= 0) {
        return -1;
    }
    this->unk338 = oldNum + count;
    if (this->scroll != 0) {
        func_0007EFAC(this->scroll, (float)(this->unk338 - 1));
        if (this->unk33C < this->unk338) {
            paf::PhWidget *sc = this->scroll;
            sc->unk1FE = 1;
            sc->unk1FF = 1;
            sc->UpdateCameras();
        }
    }
    if (this->unk33C != this->unk340) {
        if (this->unk338 < this->unk33C) {
            this->unk340 = this->unk338;
            idx = this->unk338 - 1;
        } else {
            this->unk340 = this->unk33C;
        }
        if (this->scroll != 0) {
            func_0007F070(this->scroll, (float)(this->unk340 - 1));
        }
        func_0007C004(this);
    }
    func_00079EC8(this);
    this->vfuncD0(oldNum, idx);
    return 0;
}

extern "C" void func_0006129C(s32 *);
extern "C" void func_000612F0(void *);

int paf::PhList::SetItemNum(int num) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (num <= 0) {
        return -1;
    }
    paf::PhListVec *rows = &this->rows;
    for (u32 i = 0; i < rows->count; i++) {
        for (u32 j = 0; j < this->rows[i].count; j++) {
            this->rows[i][j]->DestroyWidget();
        }
        func_0006129C((s32 *)&this->rows[i]);
    }
    func_000612F0(rows);
    func_00069C78((int)this->unk6B0);
    this->unk330 = 0;
    return this->vfuncC8(num, this->unk33C, this->unk34C, this->unk350);
}

template <typename T>
struct PafArr_E8E64 {
    T *data;
    s32 count;
    s32 cap;
    s32 unkC;
    u32 size() const { return (u32)this->count; }
    T &operator[](u32 i) { return this->data[i]; }
    T &back() { return (this->data + this->count)[-1]; }
};

struct PhListLayout_8D5B8 : public paf::PhWidget {
    u8 unk330;
    u8 pad331[0xB];
    s32 itemNum;
    s32 maxShow;
    s32 showNum;
    s32 unk348;
    s32 unk34C;
    s32 topIdx;
    s32 colNum;
    float scrollPos;
    float scrollStart;
    float scrollTarget;
    u8 pad364[0x478 - 0x364];
    paf::PhSRender *shadowRender0;
    u8 pad47C[0x5F8 - 0x47C];
    paf::PhSRender *shadowRender1;
    u8 pad5FC[0x6B0 - 0x5FC];
    void *unk6B0;
    void *scroll;
    PafArr_E8E64<PafArr_E8E64<paf::PhWidget *> > rows;
    s32 SetColNum(s32 n);
    s32 GetItem(s32 idx);
    s32 SetTopIdxAnim(s32 idx);
    s32 SetShadowRender(paf::PhSRender *sr);
    void PopBackCols(s32 n);
    void UpdateScrollPos();
    void UpdateArrows();
};

extern "C" void func_0007B794(void *, s32);
extern "C" void func_0007B9EC(void *, s32);
extern "C" void func_000679A4(void *, float, s32, float);
extern "C" void func_000610A4(void);
extern "C" void func_0007C7D8(struct PSJSVec *);

s32 PhListLayout_8D5B8::SetColNum(s32 n) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    if (n > this->colNum) {
        func_0007B794(this, n - this->colNum);
    } else if (n < this->colNum) {
        func_0007B9EC(this, this->colNum - n);
    } else {
        return 0;
    }
    this->colNum = n;
    return 0;
}

s32 PhListLayout_8D5B8::GetItem(s32 idx) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || this->itemNum - this->showNum < idx) {
        return -1;
    }
    this->topIdx = idx;
    KillTimerCB(0x100000A);
    this->scrollPos = (float)idx;
    this->UpdateScrollPos();
    this->UpdateArrows();
    if (this->scroll != 0) {
        ((void (*)(int, float))func_0007F134)((int)this->scroll, this->scrollPos);
    }
    return 0;
}

s32 PhListLayout_8D5B8::SetTopIdxAnim(s32 idx) {
    if (this->unk330 == 0) {
        return -1;
    }
    if (idx < 0 || this->itemNum - this->showNum < idx) {
        return -1;
    }
    this->topIdx = idx;
    this->scrollStart = this->scrollPos;
    this->scrollTarget = (float)idx;
    ((void (*)(void *, s32, s32, float, float, void *, s32))scePaf_DDA68BE8)(
        this, 0x100000A, 0, 200.0f, 0.0f, (void *)func_000610A4, 0);
    this->UpdateArrows();
    if (this->scroll != 0) {
        func_000679A4(this->scroll, this->scrollTarget, 0, 200.0f);
    }
    return 0;
}

s32 PhListLayout_8D5B8::SetShadowRender(paf::PhSRender *sr) {
    if (this->unk330 == 0) {
        return -1;
    }
    this->shadowRender0 = sr;
    this->shadowRender1 = sr;
    for (u32 i = 0; i < this->rows.size(); i++) {
        for (u32 j = 0; j < this->rows[i].size(); j++) {
            func_00078940((struct PafWidgetLayout *)this->rows[i][j], (s32)sr);
        }
    }
    return 0;
}

void paf::PhList::Redraw() {
    s32 temp_a1;
    s32 var_s0;

    var_s0 = this->unk344;
    if (this->unk348 < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            this->vfuncCC(temp_a1);
        } while (this->unk348 >= var_s0);
    }
}

extern "C" void func_0007C764(void *, void *);
struct PhList_8F9F8 : public paf::PhWidget {
    u8 pad330[0x34];
    u32 f364;
    u8 pad368[0x18];
    vec4 color380;
    u8 pad390[0x6B0 - 0x390];
    paf::PhWidget *parent6B0;
    s32 pad6B4;
    PafArray<PhListGroup> rows;
    void PushBackLabelText(s32 count);
};
void PhList_8F9F8::PushBackLabelText(s32 count) {
    for (u32 i = 0; i < this->rows.size(); i++) {
        for (s32 j = 0; j < count; j++) {
            paf::PhLabelText *lbl = new paf::PhLabelText(this->parent6B0, 0);
            ((s32 (*)(void *, s32, u32))(*(void ***)lbl)[0x6C / 4])(lbl, 0xE, (this->f364 & ~0xF0) | 0x30);
            ((s32 (*)(void *, s32, s32))(*(void ***)lbl)[0x6C / 4])(lbl, 0xF, 0x70);
            ((s32 (*)(void *, s32, bool))(*(void ***)lbl)[0x68 / 4])(lbl, 0xD, false);
            ((s32 (*)(void *, s32, float))(*(void ***)lbl)[0x70 / 4])(lbl, 0x1B, 7.605f);
            ((s32 (*)(void *, s32, u32))(*(void ***)lbl)[0x6C / 4])(lbl, 0x24, this->f364 & ~0xFF0);
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)lbl)[0x74 / 4])(lbl, 0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)lbl)[0x74 / 4])(lbl, 0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            func_000767EC(lbl, 0, (s32)&this->color380);
            lbl->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            {
                paf::PhWidget *p = lbl;
                ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, this->metaAlpha);
                p->KillTimerCB(0x1000003);
            }
            ((void (*)(void *, s32))(*(void ***)lbl)[0x64 / 4])(lbl, 2);
            func_0007C764(&this->rows[i], &lbl);
        }
    }
}

void PhListLayout_8D5B8::PopBackCols(s32 n) {
    for (u32 i = 0; i < this->rows.size(); i++) {
        for (s32 j = 0; j < n; j++) {
            this->rows[i].back()->DestroyWidget();
            func_0007C7D8((struct PSJSVec *)&this->rows[i]);
        }
    }
    func_00069C78((s32)this->unk6B0);
}

struct PhListRow_8D798 {
    paf::PhWidget **data;
    u32 count;
    u32 cap;
    u32 unkC;
    paf::PhWidget *&operator[](u32 j) { return data[j]; }
};
struct PhListVec_8D798 {
    PhListRow_8D798 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_8D798 &operator[](u32 i) { return data[i]; }
};
struct PhListLayout_8D798 : public paf::PhWidget {
    u8 pad330[8];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad344[0x6B8 - 0x344];
    PhListVec_8D798 rows;
    void Swap1(s32 from, s32 to);
};
void PhListLayout_8D798::Swap1(s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= this->itemNum) {
            continue;
        }
        s32 row = i % (this->maxShow + 1);
        float y = -this->rowH * (float)i;
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < this->rows[row].count; j++) {
            paf::PhWidget *w = this->rows[row][j];
            w->SetPos_ontimer(vec4(0.0f, y, 0.0f, 1.0f), 0);
            paf::PhWidget *w2 = this->rows[row][j];
            ((void (*)(void *, s32, s32))(*(void ***)w2)[0x68 / 4])(w2, 0xD, 1);
        }
        ev.unkC = i;
        DoCallBack(0x80001, &ev);
    }
}

struct PhList_8FEC4 : public paf::PhWidget {
    u8 pad330[0xC];
    s32 itemNum;
    s32 maxShow;
    u8 pad344[0x6B8 - 0x344];
    PafArray<PhListGroup> rows;
    void HideItems(s32 from, s32 to);
};
void PhList_8FEC4::HideItems(s32 from, s32 to) {
    for (s32 i = from; i <= to; i++) {
        if (i < 0 || i >= this->itemNum) {
            continue;
        }
        s32 row = i % (this->maxShow + 1);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        for (u32 j = 0; j < this->rows[row].items.size(); j++) {
            paf::PhLabelText *w = (paf::PhLabelText *)this->rows[row].items[j];
            ((s32 (*)(void *, s32, bool))(*(void ***)w)[0x68 / 4])(w, 0xD, false);
            ((paf::PhLabelText *)this->rows[row].items[j])->ReleaseSurface();
        }
        ev.unkC = i;
        DoCallBack(0x80002, &ev);
    }
}

struct PhItemVt_E8348 {
    u8 pad0[0x70];
    void (*v70)(void *, s32, float);
};
struct PhItem_E8348 {
    PhItemVt_E8348 *vptr;
};
struct PhListRow_E8348 {
    PhItem_E8348 **data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhItem_E8348 *&operator[](u32 j) { return data[j]; }
};
struct PhListVec_E8348 {
    PhListRow_E8348 *data;
    u32 count;
    u32 cap;
    u32 unkC;
    PhListRow_E8348 &operator[](u32 i) { return data[i]; }
};
struct PhListLayout_E8348 {
    void *vptr;
    u8 pad4[0x33C - 0x4];
    s32 itemNum;
    s32 maxShow;
    u8 pad344[0x6B8 - 0x344];
    PhListVec_E8348 rows;
    void SetPos(s32 idx, float f);
};
void PhListLayout_E8348::SetPos(s32 idx, float f) {
    if (idx < 0 || idx >= this->itemNum) {
        return;
    }
    s32 row = idx % (this->maxShow + 1);
    for (u32 j = 0; j < this->rows[row].count; j++) {
        PhItem_E8348 *it = this->rows[row][j];
        it->vptr->v70(it, 0x14, f);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_078574", D_000D87F4);

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
extern "C" u16 D_000D87F4[];
struct WAlloc_900EC { ~WAlloc_900EC() {} };
struct WStr_900EC {
    u16 *ptr;
    u32 len;
    WStr_900EC(const WAlloc_900EC & = WAlloc_900EC()) : ptr((u16 *)&D_000E6034), len(0) {}
    ~WStr_900EC() { ((void (*)(void *))func_0000A8F8)(this); }
    bool operator!=(const u16 *s) const {
        bool eq = false;
        if (*ptr == *s && sce_paf_private_wcscmp(ptr, s) == 0) {
            eq = true;
        }
        return !eq;
    }
};
struct PhList_900EC : public paf::PhWidget {
    u8 pad330[0x6B8 - 0x330];
    PafArray<PhListGroup> rows;
    float CalcMaxTextWidth();
};
float PhList_900EC::CalcMaxTextWidth() {
    float maxW = 0.0f;
    for (u32 i = 0; i < this->rows.size(); i++) {
        WStr_900EC ws;
        paf::PhWidget *w = (paf::PhWidget *)this->rows[i].items[0];
        ((void (*)(void *, WStr_900EC &, s32))(*(void ***)w)[0xB4 / 4])(w, ws, 0);
        if (ws != D_000D87F4) {
            paf::PhWidget *w2 = (paf::PhWidget *)this->rows[i].items[0];
            if ((*(u32 *)((char *)w2 + 0x10) >> 12) & 1) {
                return 0.0f;
            }
        }
        vec4 sz;
        paf::PhWidget *w3 = (paf::PhWidget *)this->rows[i].items[0];
        ((void (*)(void *, s32, vec4 &))(*(void ***)w3)[0x94 / 4])(w3, 0x12, sz);
        if (maxW < sz.x) {
            maxW = sz.x;
        }
    }
    return maxW;
}

struct PhList_90268 : public paf::PhWidget {
    u8 pad330[4];
    float maxTextW;
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad344[0x14];
    float scrollPos;
    u8 pad35C[8];
    s32 flags364;
    s32 flags368;
    u8 pad36C[0x6B0 - 0x36C];
    paf::PhWidget *container;
    void UpdateContainerPos();
};
void PhList_90268::UpdateContainerPos() {
    vec4 pos(0.0f, 0.0f, 0.0f, 1.0f);
    if (this->maxTextW > 0.0f) {
        switch (this->flags364 & 0xF) {
        case 0:
            switch (this->flags368 & 0xF) {
            case 1: pos.x = this->maxTextW * 0.5f; break;
            case 2: pos.x = -this->maxTextW * 0.5f; break;
            }
            break;
        case 1:
            switch (this->flags368 & 0xF) {
            case 0: pos.x = -this->maxTextW * 0.5f; break;
            case 2: pos.x = -this->maxTextW; break;
            }
            break;
        case 2:
            switch (this->flags368 & 0xF) {
            case 0: pos.x = this->maxTextW * 0.5f; break;
            case 1: pos.x = this->maxTextW; break;
            }
            break;
        }
    }
    switch (this->flags364 & 0xF0) {
    case 0:
        pos.y = this->rowH * (this->scrollPos + (float)(this->maxShow - 1) * 0.5f);
        break;
    case 0x10:
        pos.y = this->rowH * this->scrollPos;
        break;
    case 0x20:
        pos.y = this->rowH * (this->scrollPos + (float)this->maxShow - 1.0f);
        break;
    }
    this->container->SetPos_ontimer(pos, 0);
}

struct PhList_E8898 : public paf::PhWidget {
    u8 pad330[8];
    float rowH;
    s32 itemNum;
    s32 maxShow;
    u8 pad344[0x20];
    u32 flags364;
    u8 pad368[0x48];
    PhSPrimC0 arrows[4];
    paf::PhWidget *container;
    paf::PhWidget *scroll;
    void Update();
};
void PhList_E8898::Update() {
    if (this->scroll != 0) {
        return;
    }
    s32 flags = this->flags364;
    float x = 0.0f;
    switch (flags & 0xF) {
    case 1:
        x = 6.0f;
        break;
    case 2:
        x = -6.0f;
        break;
    }
    float bot = 0.0f;
    float top = 0.0f;
    float h = this->rowH * (float)(this->maxShow - 1);
    switch (flags & 0xF0) {
    case 0:
        top = h * 0.5f + 11.0f;
        bot = -top;
        break;
    case 0x10:
        top = 11.0f;
        bot = -11.0f - h;
        break;
    case 0x20:
        bot = -11.0f;
        top = h + 11.0f;
        break;
    }
    {
        vec4 v0 = vec4(x, top, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f);
        this->arrows[0].SetStyle(0x10, v0);
    }
    {
        vec4 v1 = vec4(x, top, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f);
        this->arrows[1].SetStyle(0x10, v1);
    }
    {
        vec4 v2 = vec4(x, bot, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f);
        this->arrows[2].SetStyle(0x10, v2);
    }
    {
        vec4 v3 = vec4(x, bot, 0.0f, 1.0f) + vec4(0.0f, 6.0f, 0.0f, 1.0f) + vec4(3.0f, -3.0f, 0.0f, 1.0f);
        this->arrows[3].SetStyle(0x10, v3);
    }
}

extern "C" void func_00079EC8(paf::PhList *list) {
    if (list->scroll != 0) {
        return;
    }
    if (list->unk34C > 0) {
        list->arrows[0].SetStyle(0xD, true);
        list->arrows[1].SetStyle(0xD, true);
    } else {
        list->arrows[0].SetStyle(0xD, false);
        list->arrows[1].SetStyle(0xD, false);
    }
    if (list->unk34C < list->unk338 - list->unk33C) {
        list->arrows[2].SetStyle(0xD, true);
        list->arrows[3].SetStyle(0xD, true);
    } else {
        list->arrows[2].SetStyle(0xD, false);
        list->arrows[3].SetStyle(0xD, false);
    }
}

extern "C" extern const float D_000D8884;
struct Lst_E8C18 : public paf::PhWidget {
    u8 pad330[0x28];
    float scrollPos;
    float scrollStart;
    float scrollTarget;
    void Method(float *p);
    void UpdateScrollPos();
};
void Lst_E8C18::Method(float *p) {
    float t = p[4];
    float v;
    if (t < D_000D8884) {
        float a = scrollStart;
        v = (scrollTarget - a) * t + a;
    } else {
        v = scrollTarget;
    }
    scrollPos = v;
    this->UpdateScrollPos();
}

extern "C" void func_0005AC54(void *, const void *);

struct Elem_8E09C_150 : public PafPtrArray {
    s32 f[2];
    Elem_8E09C_150() {
        s32 tmp[4];
        ((void (*)(void *, void *)) func_0007610C)(this, tmp);
    }
    Elem_8E09C_150(const Elem_8E09C_150 &o) {
        ((void (*)(void *, const void *)) func_0005AC54)(this, &o);
    }
    ~Elem_8E09C_150() {
        func_0005AB94(this);
    }
};

struct Vec_8E09C_150 {
    Elem_8E09C_150 *data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};

void Vec_8E09C_150::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->data[this->size - 1].~Elem_8E09C_150();
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_0005AE7C((V_1770 *)this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_0005AE7C((V_1770 *)this, cap);
        }
        Elem_8E09C_150 val;
        for (s32 i = this->size; i < new_size; i++) {
            Elem_8E09C_150 *p = &this->data[i];
            if (p != 0) new (p) Elem_8E09C_150(val);
        }
        this->size = new_size;
    }
}

extern "C" void func_0006129C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}

struct PafArr2D_E8E64 {
    char *data;
    s32 count;
    s32 cap;
    void Clear();
};

void PafArr2D_E8E64::Clear() {
    char *d = this->data;
    if (d != 0) {
        s32 i = 0;
        if (this->count > 0) {
            for (;;) {
                func_0005AB94((PafPtrArray *)(d + i * 16));
                if (++i >= this->count) {
                    d = this->data;
                    break;
                }
                d = this->data;
            }
        }
        sce_paf_private_free2(d);
        this->data = 0;
        this->count = 0;
        this->cap = 0;
    }
}

struct PafArr1D_909C8 {
    void **data;
    s32 count;
    s32 cap;
    void PushBack(void * const &val);
};

void PafArr1D_909C8::PushBack(void * const &val) {
    if (this->count + 1 > this->cap) {
        func_00076214((s32)this, this->cap + 10);
    }
    void **slot = &this->data[this->count];
    if (slot != 0) {
        *slot = val;
    }
    this->count++;
}

void func_0007C7D8(struct PSJSVec *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->cap;
    temp_v0 = arg0->count - 1;
    arg0->count = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00076214((s32) arg0, temp_v1 - 0xA);
    }
}

s32 func_0006152C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00061558(void) {
    return D_000E123C;
}

s32 func_00061564(void) {
    return D_000E123C;
}

void scePaf_6DD28F44(void) {
    func_00074B60();
}

static inline paf::PhAppear *mkApp_E9100(paf::PhMicon *m, paf::PhAppear *appear) {
    if (appear == 0) {
        s32 temp_v0 = (s32) operator new((unsigned int) 0x70);
        func_00074BEC(temp_v0, m);
        appear = (paf::PhAppear *) temp_v0;
    }
    return appear;
}

paf::PhMicon::PhMicon(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_E9100(this, appear)) {
    flags = 0x100;
}

