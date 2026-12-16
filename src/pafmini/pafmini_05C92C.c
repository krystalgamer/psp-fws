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

INCLUDE_ASM("nonmatchings/pafmini_05C92C", func_0005C92C);

INCLUDE_ASM("nonmatchings/pafmini_05C92C", func_0005CBB4);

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
    inline ~M_D8898_6B8() { func_0005A984((int) this); }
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

extern "C" void func_000600A4(u8 *, s32);

extern "C" s32 func_0005D2AC(u8 *self, u8 *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        s32 i;
        switch (k & 0xFF) {
        case 1:
            i = *(s32 *) (self + 0x34C);
            if (i > 0) {
                func_000600A4(self, i - 1);
            } else {
                *(u8 *) (self + 0x331) = 1;
            }
            break;
        case 2:
            i = *(s32 *) (self + 0x34C);
            if (i >= *(s32 *) (self + 0x338) - *(s32 *) (self + 0x340)) {
                *(u8 *) (self + 0x331) = 1;
            } else {
                func_000600A4(self, i + 1);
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

s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) ((Unk_func_0005D398_0*) arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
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

extern "C" void func_00077374(PhListView *self, paf::PhEvent *ev) {
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim0, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim1, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim2, 0x14, 0.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim3, 0x14, 0.0f);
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

extern "C" void func_000774F4(PhListView *self, paf::PhEvent *ev, bool flag) {
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim0, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim1, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim2, 0x14, 1.0f);
    ((s32 (*)(void *, s32, float)) func_00055204)(self->prim3, 0x14, 1.0f);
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

extern "C" void func_0005D560(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

extern "C" void func_000798A0(void *, s32, s32);
extern "C" void func_000607D4(void *, s32, float);
extern "C" void func_000776C8(PhListView *self) {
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
        func_000798A0(self, oldFirst, (oldLast < first) ? oldLast : (first - 1));
        func_000607D4(self, oldFirst, 1.0f);
        func_000607D4(self, oldLast, 1.0f);
    } else if (last < oldLast) {
        func_000798A0(self, (last < oldFirst) ? oldFirst : (last + 1), oldLast);
        func_000607D4(self, oldFirst, 1.0f);
        func_000607D4(self, oldLast, 1.0f);
    }
    if (first < oldFirst) {
        s32 end = (last < oldFirst) ? last : (oldFirst - 1);
        self->vD0(first, end);
    } else if (oldLast < last) {
        s32 start = (oldLast < first) ? first : (oldLast + 1);
        self->vD0(start, last);
    }
    if (frac > 0.0f) {
        func_000607D4(self, first, 1.0f - frac);
        func_000607D4(self, last, frac);
    }
    ((paf::PhWidget *) self)->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_05C92C", func_0005D81C);

extern "C" s32 func_00077930(void *arg0, s32 id, s32 v);

extern "C" s32 func_00077930(void *arg0, s32 id, s32 v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0xE)
        return self->SetStyle(id, v);
    *(s32 *)((char *)self + 0x360) = v;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 3, 0xE, (v & ~0xF0) | 0x30);
    func_00060BA0(self);
    func_00060D24(self);
    return 0;
}

s32 func_0005D980(void *arg0, s32 id, float v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0x30)
        return self->SetStyle(id, v);
    s32 r = 0;
    if (v > 0.0f) {
        *(float *)((char *)self + 0x334) = v;
        func_00060BA0(self);
        func_00060D24(self);
    }
    return r;
}

s32 func_00077A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, 0x360);
    }
    return var_a5;
}

s32 func_0005DA30(void *arg0, s32 arg1, float *arg2) {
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
