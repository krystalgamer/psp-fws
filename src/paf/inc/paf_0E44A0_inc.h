/* Auto-extracted shared functions from paf_0E44A0.c */

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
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
    this->unk1FD = 0;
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
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" extern M2C_UNK D_0016EE58;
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
    inline ~SRender_19A6C0() { vt = &D_0016EE58; }
};
struct PafVec { s32 a, b, c, d; };
struct M_19A6C0_6B8 : public PafVec {
    ~M_19A6C0_6B8() { func_000E1520(this); }
};
class Class_0019A6C0_Dtor : public paf::PhWidget {
public:
    u8 pad[0x390 - sizeof(paf::PhWidget)];
    SRender_19A6C0 sr;
    PhSPrim_19A6C0 prim0;
    PhSPrim_19A6C0 prim1;
    PhSPrim_19A6C0 prim2;
    PhSPrim_19A6C0 prim3;
    u8 pad6B0[8];
    M_19A6C0_6B8 m6B8;
    virtual ~Class_0019A6C0_Dtor();
    virtual void key_anchor();
};
#endif

#ifdef PAF_INC_SEG_1
Class_0019A6C0_Dtor::~Class_0019A6C0_Dtor() {
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000E7C18(void *, s32);
extern "C" void func_0008D95C(void *, s32, s32);
extern "C" void func_000E8348(void *, s32, float);
extern "C" void func_000E8714(void *);
extern "C" void func_000E8898(void *);

struct PhSPrimC0 : public paf::PhSPrim {
    u8 pad20[0xC0 - sizeof(paf::PhSPrim)];
};
struct PhListView : public paf::PhWidget {
    virtual void vfuncC8();
    virtual int vfuncCC(int item);
    virtual void vD0(s32, s32);
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float itemStep334;
    s32 itemCount338;
    s32 numVisible;
    s32 pageSize340;
    s32 firstVis;
    s32 lastVis;
    s32 topIdx34C;
    s32 pad350;
    float scrollPos;
    u8 pad358[0x58];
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
#endif

#ifdef PAF_INC_SEG_1
s32 PhListView::HandleKeycode(u8 *ev) {
    HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        s32 i;
        switch (k & 0xFF) {
        case 1:
            i = this->topIdx34C;
            if (i > 0) {
                func_000E7C18(this, i - 1);
            } else {
                this->unk331 = 1;
            }
            break;
        case 2:
            i = this->topIdx34C;
            if (i >= this->itemCount338 - this->pageSize340) {
                this->unk331 = 1;
            } else {
                func_000E7C18(this, i + 1);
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
#endif

#ifdef PAF_INC_SEG_1
s32 func_000E4F0C(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
void PhListView::HandleFocusOut(paf::PhEvent *ev) {
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim0, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim1, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim2, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim3, 0x14, 0.0f);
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
#endif

#ifdef PAF_INC_SEG_1
void PhListView::OnSetFocus(paf::PhEvent *ev, bool flag) {
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim0, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim1, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim2, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(&this->prim3, 0x14, 1.0f);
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
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void func_000E50D4(char *t, s32 ***c);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_11)
extern "C" void func_000E50D4(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}
#endif

#ifdef PAF_INC_SEG_1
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
        func_0008D95C(this, oldFirst, (oldLast < first) ? oldLast : (first - 1));
        func_000E8348(this, oldFirst, 1.0f);
        func_000E8348(this, oldLast, 1.0f);
    } else if (last < oldLast) {
        func_0008D95C(this, (last < oldFirst) ? oldFirst : (last + 1), oldLast);
        func_000E8348(this, oldFirst, 1.0f);
        func_000E8348(this, oldLast, 1.0f);
    }
    if (first < oldFirst) {
        s32 end = (last < oldFirst) ? last : (oldFirst - 1);
        this->vD0(first, end);
    } else if (oldLast < last) {
        s32 start = (oldLast < first) ? first : (oldLast + 1);
        this->vD0(start, last);
    }
    if (frac > 0.0f) {
        func_000E8348(this, first, 1.0f - frac);
        func_000E8348(this, last, frac);
    }
    paf::PhWidget::UpdateState();
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_13)
void PhListView::DrawThis() {
    vec4 col = this->color;
    col.w *= this->metaAlpha;
    this->prim1.Render(this, col);
    this->prim0.Render(this, col);
    this->prim3.Render(this, col);
    this->prim2.Render(this, col);
    paf::PhWidget::DrawThis();
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0008B9EC(paf::PhWidget *w, s32 id, s32 v) {
    if (id != 0xE)
        return w->SetStyle(id, v);
    *(s32 *)((char *)w + 0x360) = v;
    w->SetStyle(3, 0xE, (v & ~0xF0) | 0x30);
    func_000E8714(w);
    func_000E8898(w);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
int PhListView::SetStyleFloat(int id, float v) {
    if (id != 0x30)
        return paf::PhWidget::SetStyle(id, v);
    int r = 0;
    if (v > 0.0f) {
        this->itemStep334 = v;
        func_000E8714(this);
        func_000E8898(this);
    }
    return r;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0008BABC(struct PafWidget360 *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) arg0->PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = arg0->unk360;
    }
    return var_a5;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000E55A4(struct PafScrollLayout *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x30) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = arg0->unk334;
    }
    return var_a5;
}
#endif

