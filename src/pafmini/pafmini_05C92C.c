/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_05C92C", D_000D87F4);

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
    s32 f338, f33C, f340, f344, f348, f34C, f350;
    float f354, f358, f35C;
    s32 f360;
    u8 pad364[0xC];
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
      f334(23.0f), f338(0), f33C(1), f340(1),
      f344(0), f348(0), f34C(0), f350(0),
      f354(0.0f), f358(0.0f), f35C(0.0f), f360(0),
      f370(0.5f, 0.5f, 0.5f, 1.0f),
      f380(1.0f, 1.0f, 1.0f, 1.0f),
      f3B0(f390),
      f470(*(PhSRender_Lst *)paf::PhAppear::ShadowRender()),
      f530(f390),
      f5F0(*(PhSRender_Lst *)paf::PhAppear::ShadowRender()),
      f6B0(new paf::PhWidget(this, 0)),
      f6B4(0)
{
    ((u8 *)this)[0x1FD] = 0;
    *(u32 *)((char *)this + 0x14) |= 0x590;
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

struct RefObj_D8898 {
    virtual ~RefObj_D8898();
    s32 refCount;
};
struct RCPtr_D8898 {
    RefObj_D8898 *ptr;
    inline ~RCPtr_D8898() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_D8898 {
    virtual ~SPrimBase_D8898() {}
    virtual void key_anchor();
};
struct PhSPrim_D8898 : public SPrimBase_D8898 {
    u8 pad4[0x60];
    RCPtr_D8898 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_D8898() {}
    virtual void key_anchor();
};
struct SRender_D8898 {
    void *vt;
    u8 pad[0x1C];
    inline ~SRender_D8898() { vt = &D_000D1930; }
};
struct M_D8898_6B8 {
    u8 pad[0x10];
    inline ~M_D8898_6B8() { func_0005A984((PafVec *) this); }
};
class Class_000D8898_Dtor : public paf::PhWidget {
public:
    u8 pad[0x390 - sizeof(paf::PhWidget)];
    SRender_D8898 sr;
    PhSPrim_D8898 prim0;
    PhSPrim_D8898 prim1;
    PhSPrim_D8898 prim2;
    PhSPrim_D8898 prim3;
    u8 pad6B0[8];
    M_D8898_6B8 m6B8;
    virtual ~Class_000D8898_Dtor();
    virtual void key_anchor();
};
Class_000D8898_Dtor::~Class_000D8898_Dtor() {
}

extern "C" void func_000600A4(void *, s32);
extern "C" void func_000798A0(void *, s32, s32);
extern "C" void func_000607D4(void *, s32, float);

struct PhListView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(s32, s32);
    u8 pad4[0x204];
    float alpha208;
    u8 pad20C[4];
    vec4 color210;
    u8 pad220[0x110];
    u8 unk330;
    u8 unk331;
    u8 pad332[6];
    s32 itemCount338;
    s32 numVisible;
    s32 pageSize340;
    s32 firstVis;
    s32 lastVis;
    s32 topIdx34C;
    s32 pad350;
    float scrollPos;
    u8 pad358[0x58];
    u8 prim0[0xC0];
    u8 prim1[0xC0];
    u8 prim2[0xC0];
    u8 prim3[0xC0];
    u8 pad6B0[8];
    PafArray<PhListGroup> groups;
    s32 HandleKeycode(u8 *ev);
    void HandleFocusOut(paf::PhEvent *ev);
    void SetFocus(paf::PhEvent *ev, bool flag);
    void UpdateVisible();
    void DrawThis();
};

s32 PhListView::HandleKeycode(u8 *ev) {
    ((paf::PhHandler *) this)->HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        s32 i;
        switch (k & 0xFF) {
        case 1:
            i = this->topIdx34C;
            if (i > 0) {
                func_000600A4(this, i - 1);
            } else {
                this->unk331 = 1;
            }
            break;
        case 2:
            i = this->topIdx34C;
            if (i >= this->itemCount338 - this->pageSize340) {
                this->unk331 = 1;
            } else {
                func_000600A4(this, i + 1);
            }
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) this)->DoCallBack(0x80003, (paf::PhEvent *) ev);
            }
            break;
        }
    }
    return 0;
}

s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) ((Unk_func_0005D398_0*) arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}

void PhListView::HandleFocusOut(paf::PhEvent *ev) {
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim0, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim1, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim2, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim3, 0x14, 0.0f);
    if (this->unk330 != 0 && this->unk331 == 0) {
        for (u32 i = 0; i < this->groups.size(); i++) {
            for (u32 j = 0; j < this->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) this->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.8f));
            }
        }
    }
    ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(ev);
}

void PhListView::SetFocus(paf::PhEvent *ev, bool flag) {
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim0, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim1, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim2, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(this->prim3, 0x14, 1.0f);
    if (this->unk330 != 0) {
        for (u32 i = 0; i < this->groups.size(); i++) {
            for (u32 j = 0; j < this->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) this->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
        }
    }
    ((paf::PhWidget *) this)->paf::PhWidget::SetFocus(ev, flag);
}

extern "C" void func_0005D560(char *t, s32 ***c) {
    s32 ty = paf::PhScroll::WidgetType();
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
        func_000798A0(this, oldFirst, (oldLast < first) ? oldLast : (first - 1));
        func_000607D4(this, oldFirst, 1.0f);
        func_000607D4(this, oldLast, 1.0f);
    } else if (last < oldLast) {
        func_000798A0(this, (last < oldFirst) ? oldFirst : (last + 1), oldLast);
        func_000607D4(this, oldFirst, 1.0f);
        func_000607D4(this, oldLast, 1.0f);
    }
    if (first < oldFirst) {
        s32 end = (last < oldFirst) ? last : (oldFirst - 1);
        this->vD0(first, end);
    } else if (oldLast < last) {
        s32 start = (oldLast < first) ? first : (oldLast + 1);
        this->vD0(start, last);
    }
    if (frac > 0.0f) {
        func_000607D4(this, first, 1.0f - frac);
        func_000607D4(this, last, frac);
    }
    ((paf::PhWidget *) this)->paf::PhWidget::UpdateState();
}

void PhListView::DrawThis() {
    vec4 col = this->color210;
    col.w *= this->alpha208;
    ((paf::PhSPrim *) this->prim1)->Render((paf::PhWidget *) this, col);
    ((paf::PhSPrim *) this->prim0)->Render((paf::PhWidget *) this, col);
    ((paf::PhSPrim *) this->prim3)->Render((paf::PhWidget *) this, col);
    ((paf::PhSPrim *) this->prim2)->Render((paf::PhWidget *) this, col);
    ((paf::PhWidget *) this)->paf::PhWidget::DrawThis();
}

extern "C" s32 func_00077930(paf::PhWidget *w, s32 id, s32 v);

extern "C" s32 func_00077930(paf::PhWidget *w, s32 id, s32 v) {
    if (id != 0xE)
        return w->SetStyle(id, v);
    *(s32 *)((char *)w + 0x360) = v;
    w->SetStyle(3, 0xE, (v & ~0xF0) | 0x30);
    func_00060BA0((PhListLayout_60BA0 *)w);
    func_00060D24((PhList_60D24 *)w);
    return 0;
}

s32 func_0005D980(paf::PhWidget *w, s32 id, float v) {
    if (id != 0x30)
        return w->SetStyle(id, v);
    s32 r = 0;
    if (v > 0.0f) {
        *(float *)((char *)w + 0x334) = v;
        func_00060BA0((PhListLayout_60BA0 *)w);
        func_00060D24((PhList_60D24 *)w);
    }
    return r;
}

s32 func_00077A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = ((struct PafWidget360 *) arg0)->unk360;
    }
    return var_a5;
}

s32 func_0005DA30(void *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x30) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = ((struct PafScrollLayout *) arg0)->unk334;
    }
    return var_a5;
}
#endif
