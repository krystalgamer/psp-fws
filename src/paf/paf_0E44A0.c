/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0E44A0", D_0019A61C);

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
struct M_19A6C0_6B8 {
    u8 pad[0x10];
    inline ~M_19A6C0_6B8() { func_000E1520((int) this); }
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
Class_0019A6C0_Dtor::~Class_0019A6C0_Dtor() {
}

extern "C" void func_000E7C18(u8 *, s32);

extern "C" s32 func_000E4E20(u8 *self, u8 *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        s32 i;
        switch (k & 0xFF) {
        case 1:
            i = *(s32 *) (self + 0x34C);
            if (i > 0) {
                func_000E7C18(self, i - 1);
            } else {
                *(u8 *) (self + 0x331) = 1;
            }
            break;
        case 2:
            i = *(s32 *) (self + 0x34C);
            if (i >= *(s32 *) (self + 0x338) - *(s32 *) (self + 0x340)) {
                *(u8 *) (self + 0x331) = 1;
            } else {
                func_000E7C18(self, i + 1);
            }
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) self)->DoCallBack(0x80003, (paf::PhEvent *) ev);
            }
            break;
        }
    }
    return 0;
}

s32 func_000E4F0C(struct Unk_func_000E4F0C_0 *arg0, struct Unk_func_000E4F0C_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}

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
    u8 pad4[0x32C];
    u8 unk330;
    u8 unk331;
    u8 pad332[0xA];
    s32 numVisible;
    s32 pad340;
    s32 firstVis;
    s32 lastVis;
    s32 pad34C;
    s32 pad350;
    float scrollPos;
    u8 pad358[0x58];
    u8 prim0[0xC0];
    u8 prim1[0xC0];
    u8 prim2[0xC0];
    u8 prim3[0xC0];
    u8 pad6B0[8];
    PafArray<PhListGroup> groups;
};

extern "C" void func_0008B430(PhListView *self, paf::PhEvent *ev) {
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim0, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim1, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim2, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim3, 0x14, 0.0f);
    if (self->unk330 != 0 && self->unk331 == 0) {
        for (u32 i = 0; i < self->groups.size(); i++) {
            for (u32 j = 0; j < self->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) self->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.8f));
            }
        }
    }
    ((paf::PhHandler *) self)->paf::PhHandler::HandleFocusOutEvent(ev);
}

extern "C" void func_0008B5B0(PhListView *self, paf::PhEvent *ev, bool flag) {
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim0, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim1, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim2, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00069280)(self->prim3, 0x14, 1.0f);
    if (self->unk330 != 0) {
        for (u32 i = 0; i < self->groups.size(); i++) {
            for (u32 j = 0; j < self->groups[i].items.size(); j++) {
                paf::PhWidget *w = (paf::PhWidget *) self->groups[i].items[j];
                w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
        }
    }
    ((paf::PhWidget *) self)->paf::PhWidget::SetFocus(ev, flag);
}

extern "C" void func_000E50D4(char *t, s32 ***c);

extern "C" void func_000E50D4(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

extern "C" void func_0008D95C(void *, s32, s32);
extern "C" void func_000E8348(void *, s32, float);
extern "C" void func_0008B784(PhListView *self) {
    float pos = self->scrollPos;
    s32 first = (s32) pos;
    float frac = pos - (float) first;
    s32 oldFirst = self->firstVis;
    s32 oldLast = self->lastVis;
    s32 n = first + self->numVisible;
    s32 last = n - 1;
    if (frac > 0.0f) {
        last = n;
    } else if (frac < 0.0f) {
        first--;
        frac += 1.0f;
    }
    self->firstVis = first;
    self->lastVis = last;
    if (oldFirst < first) {
        func_0008D95C(self, oldFirst, (oldLast < first) ? oldLast : (first - 1));
        func_000E8348(self, oldFirst, 1.0f);
        func_000E8348(self, oldLast, 1.0f);
    } else if (last < oldLast) {
        func_0008D95C(self, (last < oldFirst) ? oldFirst : (last + 1), oldLast);
        func_000E8348(self, oldFirst, 1.0f);
        func_000E8348(self, oldLast, 1.0f);
    }
    if (first < oldFirst) {
        s32 end = (last < oldFirst) ? last : (oldFirst - 1);
        self->vD0(first, end);
    } else if (oldLast < last) {
        s32 start = (oldLast < first) ? first : (oldLast + 1);
        self->vD0(start, last);
    }
    if (frac > 0.0f) {
        func_000E8348(self, first, 1.0f - frac);
        func_000E8348(self, last, frac);
    }
    ((paf::PhWidget *) self)->paf::PhWidget::UpdateState();
}

extern "C" void func_000E5390(paf::PhWidget *self) {
    vec4 col = *(vec4 *)((char *)self + 0x210);
    col.w *= *(float *)((char *)self + 0x208);
    ((paf::PhSPrim *)((char *)self + 0x470))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x3B0))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x5F0))->Render(self, col);
    ((paf::PhSPrim *)((char *)self + 0x530))->Render(self, col);
    self->paf::PhWidget::DrawThis();
}

extern "C" void func_000E8714(paf::PhWidget *);
extern "C" void func_000E8898(paf::PhWidget *);

s32 func_0008B9EC(s32 arg0, s32 id, s32 v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0xE)
        return self->SetStyle(id, v);
    *(s32 *)((char *)self + 0x360) = v;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 3, 0xE, (v & ~0xF0) | 0x30);
    func_000E8714(self);
    func_000E8898(self);
    return 0;
}

extern "C" void func_000E8714(paf::PhWidget *);
extern "C" void func_000E8898(paf::PhWidget *);
extern "C" int func_000E54F4(paf::PhWidget *self, int id, float v);

int func_000E54F4(paf::PhWidget *self, int id, float v) {
    if (id != 0x30)
        return self->SetStyle(id, v);
    int r = 0;
    if (v > 0.0f) {
        *(float *)((char *)self + 0x334) = v;
        func_000E8714(self);
        func_000E8898(self);
    }
    return r;
}

s32 func_0008BABC(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, (0x360 + LAYOUT_150_P4));
    }
    return var_a5;
}

s32 func_000E55A4(void *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x30) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, float *, 0x334);
    }
    return var_a5;
}
#endif
