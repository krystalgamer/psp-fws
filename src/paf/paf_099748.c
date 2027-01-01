/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhXmBar object (was part of paf_0F29E0) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_OWN_func_000CC8B0
#define PAF_000CE480_OWN
#include "paf_decls.h"
extern "C" {
void func_000CC8B0(s32, s32);
int func_000CE480(void *, int, int);
int func_000CE4E4(void *, int, int);
int func_000CE548(void *, int, int);
int func_000CE5EC(void *, int, int);
s32 func_000CE7E4(s32, s32, s32);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, s32, s32);
s32 func_000CEC8C(s32);
}

s32 func_000F2A18(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4824 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F2A44(void) {
    return D_001A4824;
}

const char *paf::PhXmBar::WidgetType() {
    return (const char *) D_001A4824;
}

INCLUDE_RODATA("nonmatchings/paf_099748", D_0019B468);

INCLUDE_RODATA("nonmatchings/paf_099748", D_0019B470);

#if FW_VERSION == 150
#endif

extern "C" const char D_0019B470[];

struct PhXmBar_Vec {
    void *a;
    void *b;
    void *c;
    struct Alloc {
        Alloc() {}
        ~Alloc() {}
    };
    PhXmBar_Vec(const Alloc &al = Alloc()) {
        ((void (*)(void *, const void *)) func_000F4D20)(this, &al);
    }
};

struct PhSRender_XB {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_XB() : f4(1), f8(1), fC(0x01110140), f10(0) {}
};

struct PhSPrim_XB {
    u8 raw[0xC0];
    PhSPrim_XB(PhSRender_XB *r) {
        new ((void *)(this)) paf::PhSPrim(*(paf::PhSRender *)(r));
    }
};

struct PhAppear_Base_XB {
    paf::PhWidget *widget;
    PhSRender_XB render;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppear_Base_XB(paf::PhWidget *w) : widget(w), render() {}
};

struct PhXmBar_Appear : public PhAppear_Base_XB {
    PhSPrim_XB prim;
    virtual void key_anchor();
    PhXmBar_Appear(paf::PhWidget *w) : PhAppear_Base_XB(w), prim(&render) {}
};

class PhXmBar_Ctor : public paf::PhWidget {
public:
    paf::PhWidget *f330;
    s32 f334;
    s32 f338;
    float f33C;
    float f340;
    float f344;
    u8 pad348[0x18];
    PhXmBar_Vec f360;

    PhXmBar_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~PhXmBar_Ctor();
    void SetListNum(s32);
};

PhXmBar_Ctor::PhXmBar_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new PhXmBar_Appear(this)),
      f334(0),
      f338(0),
      f33C(80.0f),
      f340(5.0f),
      f344(5.0f),
      f360() {
    f330 = new paf::PhWidget(this, 0);
    func_0000202C((s32) f330 + 4, (s32) &D_0019B470);
    SetListNum(1);
    *(u32 *) ((u8 *) this + 0x14) |= 0x590;
}

Class_0019B548::~Class_0019B548() {
    func_000F4D30((PafPtrArray *) ((u8 *) this + 0x360));
}

int paf::PhXmBar::HandleKeyEvent(paf::PhEvent *ev) {
    if ((u16) ev->type == 0x11) {
        switch (ev->unk8 & 0xFF) {
        case 3:
            if (curList > 0) {
                DoCallBack(0x80007, ev);
            }
            ScrollLeft(200.0f, 0);
            break;
        case 4:
            if (curList < numColumns - 1) {
                DoCallBack(0x80007, ev);
            }
            ScrollRight(200.0f, 0);
            break;
        case 0: case 1: case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        case 25: case 26: case 27: case 28:
        default:
            break;
        }
    }
    paf::PhHandler::HandleKeycodeEvent(ev);
    return 1;
}

#define XMBAR_SLN_DT 200.0f

extern "C" void func_000F64EC(void *, void *, void *);
struct V_000F4DE4;
extern "C" void func_000F4D70(V_000F4DE4 *, void **);

typedef void (*XmCB_SetListNum)(paf::PhWidget *, paf::PhEvent *, void *);

void paf::PhXmBar::SetListNum(int num) {
    if (num < 0) {
        return;
    }
    s32 cur = numColumns;
    if (cur < num) {
        for (s32 i = cur; i < num; i++) {
            paf::PhXmList *tmp = (paf::PhXmList *) (s32)::operator new(0x3D0);
            func_000F64EC(tmp, *(void **) ((u8 *) this + 0x330), 0);
            paf::PhXmList *l = tmp;
            func_000F4D70((V_000F4DE4 *) &columns, (void **)&l);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80001, (XmCB_SetListNum) &paf::PhXmBar::OnListCb1, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80002, (XmCB_SetListNum) &paf::PhXmBar::OnListCb2, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80003, (XmCB_SetListNum) &paf::PhXmBar::OnListCb3, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80004, (XmCB_SetListNum) &paf::PhXmBar::OnListCb4, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80005, (XmCB_SetListNum) &paf::PhXmBar::OnListCb5, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80007, (XmCB_SetListNum) func_000F4C9C, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80008, (XmCB_SetListNum) func_000F4CC8, this);
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetCallBack(0x80009, (XmCB_SetListNum) func_000F4CF4, this);
        }
    } else {
        for (s32 i = cur - 1; i >= num; i--) {
            if (curList > num - 1) {
                ScrollLeft(XMBAR_SLN_DT, 0);
            }
            paf::PhXmList *l = (*(PafArray<paf::PhXmList *> *) &columns)[i];
            l->unk1FE = 0;
            l->unk1FF = 0;
            ((paf::PhWidget *) l)->UpdateCameras();
        }
    }
    numColumns = num;
    paf::PhXmList *c = (*(PafArray<paf::PhXmList *> *) &columns)[curList];
    s32 item = (c->unk330 != 0) ? c->unk33C : -1;
    Redraw(curList, item);
}

s32 paf::PhXmBar::SetListItemNum(s32 i, s32 n) {
    s32 off = i << 2;
    return (s32)(((paf::PhXmList *)(*(void **)((u8 *)columns + off)))->SetItemNum(n));
}

int paf::PhXmBar::GetFocusedItemIndex(int i) {
    paf::PhXmList *list;

    if (i < -1 || numColumns - 1 < i) {
        return -1;
    }
    if (i == -1) {
        i = curList;
    }
    list = (*(PafArray<paf::PhXmList *> *) &columns)[i];
    return (list->unk330 != 0) ? list->unk33C : -1;
}

struct Obj_F3180 {
    void **vtbl;
    s32 CallA8(s32 a1, s32 a2) { return ((s32 (*)(void *, s32, s32))vtbl[0xA8 / 4])(this, a1, a2); }
    s32 CallC8(s32 a1, s32 a2) { return ((s32 (*)(void *, s32, s32))vtbl[0xC8 / 4])(this, a1, a2); }
};

s32 paf::PhXmBar::SetBarTexture(s32 arg1, u32 arg2) {
    s32 idx = arg2 >> 24;
    s32 lo = arg2 & 0xFFFF;
    if (idx >= 0 && idx < numColumns) {
        if (lo < 0x26) {
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallA8(arg1, arg2 & 0xFFFFFF);
        }
        switch (lo) {
        case 0x26:
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallA8(arg1, 0x19);
        case 0x27:
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallA8(arg1, 0x1A);
        }
    }
    return -1;
}

s32 paf::PhXmBar::GetBarTexture(s32 arg1, u32 arg2) {
    s32 idx = arg2 >> 24;
    s32 lo = arg2 & 0xFFFF;
    if (idx >= 0 && idx < numColumns) {
        if (lo < 0x26) {
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallC8(arg1, arg2 & 0xFFFFFF);
        }
        switch (lo) {
        case 0x26:
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallC8(arg1, 0x19);
        case 0x27:
            return (*(PafArray<Obj_F3180 *> *) &columns)[idx]->CallC8(arg1, 0x1A);
        }
    }
    return -1;
}

struct PhXmChild_96C98 {
    void **vt;
};

s32 paf::PhXmBar::ReleaseBarTexture(void *arg1, u32 id) {
    s32 idx = id >> 24;
    s32 lo = id & 0xFFFF;
    if (idx < 0 || idx >= numColumns) {
        return -1;
    }
    if (__builtin_expect(lo < 0x26, 1)) {
        PhXmChild_96C98 *c = *(PhXmChild_96C98 **)((u8 *) columns + (idx << 2));
        return ((s32 (*)(PhXmChild_96C98 *, void *, u32)) c->vt[0xB0 / 4])(c, arg1, id & 0xFFFFFF);
    }
    if (__builtin_expect(lo == 0x27, 0)) {
        PhXmChild_96C98 *c = *(PhXmChild_96C98 **)((u8 *) columns + (idx << 2));
        return ((s32 (*)(PhXmChild_96C98 *, void *, u32)) c->vt[0xB0 / 4])(c, arg1, 0x1A);
    }
    return -1;
}

void paf::PhXmBar::DeleteItem(int i, int j, float t) {
    if (i < numColumns) {
        (*(PafArray<paf::PhXmList *> *) &columns)[i]->DeleteItem(j, t);
    }
}

extern "C" void func_00096D6C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 t = *arg3;
    func_000F339C((char *)arg0, t >> 0x10, t & 0xFFFF);
}

extern "C" void func_000F339C(char *p, s32 i, s32 n) {
    (*(PafArray<paf::PhXmList *> *)(p + 0x360))[i]->DeleteItem(n, 200.0f);
}

void paf::PhXmBar::InsertItem(int i, int j) {
    if (i < numColumns) {
        (*(PafArray<paf::PhXmList *> *) &columns)[i]->InsertItem(j);
    }
}

void paf::PhXmBar::SetFocusIndex(int i, int j) {
    paf::PhXmList *list;

    if (i < 0) {
        i = 0;
    } else {
        s32 last = numColumns - 1;
        i = (last < i) ? last : i;
    }
    if (j < 0) {
        return;
    }
    list = (*(PafArray<paf::PhXmList *> *) &columns)[i];
    if (j < list->unk330) {
        list->Redraw(j);
    }
}

void paf::PhXmBar::ScrollUp(float t, paf::PhEvent *e) {
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->ScrollUp(t, e);
}

void paf::PhXmBar::ScrollDown(float t, paf::PhEvent *e) {
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->ScrollDown(t, e);
}

static inline s32 xm_cur_item(paf::PhXmList *l) {
    return (l->unk330 != 0) ? l->unk33C : -1;
}

static inline s32 xm_vC4(void *w, s32 id, float t, float d, s32 mode, vec4 const &v) {
    void **vt = *(void ***) w;
    return ((s32 (*)(void *, s32, float, float, s32, vec4 const &)) vt[0xC4 / 4])(w, id, t, d, mode, v);
}

static inline s32 xm_vB8(void *w, s32 a, s32 b) {
    void **vt = *(void ***) w;
    return ((s32 (*)(void *, s32, s32)) vt[0xB8 / 4])(w, a, b);
}

#define XMBAR_F_1_L 1.0f
#define XMBAR_F_200_L 200.0f
#define XMBAR_F_1_R 1.0f
#define XMBAR_F_200_R 200.0f
#define XMBAR_F_1_RD 1.0f
void paf::PhXmBar::ScrollLeft(float t, paf::PhEvent *ev) {
    s32 oldIdx = curList;
    if (oldIdx <= 0) {
        return;
    }
    s32 oldItem = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[oldIdx]);
    vec4 pos;
    pos.x = 0.0f - (float) (oldIdx - 1) * pitch;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = XMBAR_F_1_L;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) &columns)[curList - 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x += gapLeft + pitch;
    xm_vC4((*(PafArray<paf::PhXmList *> *) &columns)[curList], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->BlinkEnd(XMBAR_F_200_L);
    curList -= 1;
    xm_vB8((*(PafArray<paf::PhXmList *> *) &columns)[curList], 0, 0);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->FocusIn(t);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->ShowItems(t, 0.0f);
    if (ev != 0) {
        ev->unkC = curList;
        ev->unk10 = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[curList]);
        ev->unk14 = oldIdx;
        ev->unk18 = oldItem;
        DoCallBack(0x80005, ev);
    } else {
        paf::PhEvent tmp(0x200, 0x100000, 0, 0, 0, 0, 0);
        tmp.unkC = curList;
        ev = &tmp;
        ev->unk10 = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[curList]);
        tmp.unk14 = oldIdx;
        tmp.unk18 = oldItem;
        DoCallBack(0x80005, &tmp);
    }
}

void paf::PhXmBar::ScrollRight(float t, paf::PhEvent *ev) {
    s32 oldIdx = curList;
    if (oldIdx >= numColumns - 1) {
        return;
    }
    s32 oldItem = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[oldIdx]);
    vec4 pos;
    pos.x = 0.0f - (float) (oldIdx + 1) * pitch;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = XMBAR_F_1_R;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) &columns)[curList + 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x -= gapRight + pitch;
    xm_vC4((*(PafArray<paf::PhXmList *> *) &columns)[curList], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->BlinkEnd(XMBAR_F_200_R);
    curList += 1;
    xm_vB8((*(PafArray<paf::PhXmList *> *) &columns)[curList], 0, 0);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->FocusIn(t);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->ShowItems(t, 0.0f);
    if (ev != 0) {
        ev->unkC = curList;
        ev->unk10 = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[curList]);
        ev->unk14 = oldIdx;
        ev->unk18 = oldItem;
        DoCallBack(0x80005, ev);
    } else {
        paf::PhEvent tmp(0x200, 0x100000, 0, 0, 0, 0, 0);
        tmp.unkC = curList;
        ev = &tmp;
        ev->unk10 = xm_cur_item((*(PafArray<paf::PhXmList *> *) &columns)[curList]);
        tmp.unk14 = oldIdx;
        tmp.unk18 = oldItem;
        DoCallBack(0x80005, &tmp);
    }
}

void paf::PhXmBar::Redraw(int idx, int itemIdx) {
    s32 all = 0;
    if (idx == -1) {
        all = 1;
    }
    if (idx < 0) {
        idx = curList;
    } else if (idx > numColumns - 1) {
        idx = numColumns - 1;
    }
    paf::PhWidget *bar = *(paf::PhWidget **) ((u8 *) this + 0x330);
    vec4 pos;
    pos.x = 0.0f - (float) idx * pitch;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = XMBAR_F_1_RD;
    bar->SetPos_ontimer(pos, 0);
    bar->KillTimerCB(0x1000001);
    pos.y = 0.0f;
    curList = idx;
    for (s32 i = 0; i < numColumns; i++) {
        s32 cur = curList;
        float step = pitch;
        pos.x = (float) cur * step - (float) (cur - i) * step;
        if (i < cur) {
            pos.x -= gapRight;
        } else if (i > cur) {
            pos.x += gapLeft;
        }
        paf::PhXmList *list = (*(PafArray<paf::PhXmList *> *) &columns)[i];
        list->SetPos_ontimer(pos, 0);
        list->KillTimerCB(0x1000001);
        (*(PafArray<paf::PhXmList *> *) &columns)[i]->FocusOut(0.0f);
        (*(PafArray<paf::PhXmList *> *) &columns)[i]->HideItems(0.0f, 0.0f);
        if (all == 1 && i != curList) {
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->UpdateItems();
        }
    }
    SetFocusIndex(curList, itemIdx);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->FocusIn(0.0f);
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->ShowItems(0.0f, 0.0f);
}

void paf::PhXmBar::UpdateItems(int i) {
    int j;

    if (i < numColumns) {
        if (i != -1) {
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->UpdateItems();
        } else {
            for (j = 0; j < numColumns; j++) {
                (*(PafArray<paf::PhXmList *> *) &columns)[j]->UpdateItems();
            }
        }
    }
}

struct PhXmChild_977A8 {
    void **vt;
};

#if FW_VERSION < 151
s32 paf::PhXmBar::SetBarStyleInt(u32 style, s32 v) {
    u32 lo = style & 0xFFFF;
    if ((s32) lo < 0x2F) {
        return paf::PhWidget::SetStyle(lo, v);
    }
    if ((s32) lo < 0x4F) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_977A8 *c = *(PhXmChild_977A8 **)((u8 *) columns + (hi << 2));
        return ((s32 (*)(PhXmChild_977A8 *, u32, s32)) c->vt[0x6C / 4])(c, (mid << 16) | lo, v);
    }
    return -1;
}

s32 paf::PhXmBar::SetBarStyleVec4(u32 style, vec4 const &v) {
    u32 lo = style & 0xFFFF;
    if ((s32) lo < 0x2F) {
        return paf::PhWidget::SetStyle(lo, v);
    }
    if ((s32) lo < 0x4F) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_977A8 *c = *(PhXmChild_977A8 **)((u8 *) columns + (hi << 2));
        return ((s32 (*)(PhXmChild_977A8 *, u32, vec4 const &)) c->vt[0x74 / 4])(c, (mid << 16) | lo, v);
    }
    return -1;
}
#endif

#if FW_VERSION >= 151
s32 paf::PhXmBar::SetBarStyleInt(u32 style, s32 v) {
    u32 id = style & 0xFFFF;
    s32 ret;
    if ((s32) id < 0x2F) {
        ret = paf::PhWidget::SetStyle(id, v);
    } else {
        ret = -1;
        if ((s32) id < 0x4F) {
            u32 column = style >> 24;
            u32 part = (style >> 16) & 0xFF;
            if (part == 0xFF) {
                part = 0xFFFF;
            }
            PhXmBar **child = columns + column;
            ret = (*child)->vfunc6C((part << 16) | id, v);
        }
    }
    return ret;
}

s32 paf::PhXmBar::SetBarStyleVec4(u32 style, vec4 const &v) {
    u32 id = style & 0xFFFF;
    s32 ret;
    if ((s32) id < 0x2F) {
        ret = paf::PhWidget::SetStyle(id, v);
    } else {
        ret = -1;
        if ((s32) id < 0x4F) {
            u32 column = style >> 24;
            u32 part = (style >> 16) & 0xFF;
            if (part == 0xFF) {
                part = 0xFFFF;
            }
            PhXmBar **child = columns + column;
            ret = (*child)->vfunc74((part << 16) | id, v);
        }
    }
    return ret;
}
#endif

struct PhXmBar_StyleGet : paf::PhXmBar {
    s32 GetStyleVec4(u32 style, s32 a2, s32 a3);
    s32 GetStyleInt(u32 style, s32 a2, s32 a3);
    s32 GetStyleFloat(u32 style, s32 a2);
};
struct PhXmChild_978C0 {
    void **vt;
};

s32 PhXmBar_StyleGet::GetStyleVec4(u32 style, s32 a2, s32 a3) {
    u32 lo = style & 0xFFFF;
    s32 ret = -1;
    if ((s32) lo < 0x26) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_978C0 *c = *(PhXmChild_978C0 **)((u8 *) columns + (hi << 2));
        ret = ((s32 (*)(PhXmChild_978C0 *, u32, s32, s32)) c->vt[0x84 / 4])(c, (mid << 16) | lo, a2, a3);
    }
    return ret;
}

s32 PhXmBar_StyleGet::GetStyleInt(u32 style, s32 a2, s32 a3) {
    u32 lo = style & 0xFFFF;
    s32 ret = -1;
    if ((s32) lo < 0x26) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_978C0 *c = *(PhXmChild_978C0 **)((u8 *) columns + (hi << 2));
        ret = ((s32 (*)(PhXmChild_978C0 *, u32, s32, s32)) c->vt[0x7C / 4])(c, (mid << 16) | lo, a2, a3);
    }
    return ret;
}

s32 PhXmBar_StyleGet::GetStyleFloat(u32 style, s32 a2) {
    u32 lo = style & 0xFFFF;
    s32 ret = -1;
    if ((s32) lo < 0x26) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_978C0 *c = *(PhXmChild_978C0 **)((u8 *) columns + (hi << 2));
        ret = ((s32 (*)(PhXmChild_978C0 *, u32, s32)) c->vt[0x80 / 4])(c, (mid << 16) | lo, a2);
    }
    return ret;
}

#if FW_VERSION == 150
struct PhXmChild_979EC_b8 {
    void **vt;
};
s32 paf::PhXmBar::SetBarStyleFloat(u32 style, float v) {
    u32 lo = style & 0xFFFF;
    if ((s32) lo < 0x2F) {
        return paf::PhWidget::SetStyle(lo, (s32) lo);
    }
    if ((s32) lo < 0x4F) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_979EC_b8 *c = *(PhXmChild_979EC_b8 **)((u8 *) columns + (hi << 2));
        return ((s32 (*)(PhXmChild_979EC_b8 *, u32, float)) c->vt[0x70 / 4])(c, (mid << 16) | lo, v);
    }
    return -1;
}
#else
s32 paf::PhXmBar::SetBarStyleFloat(u32 style, float v) {
    u32 id = style & 0xFFFF;
    s32 ret;
    if ((s32) id < 0x2F) {
        ret = paf::PhWidget::SetStyle(id, (s32) id);    /* not v: original slip */
    } else {
        ret = -1;
        if ((s32) id < 0x4F) {
            u32 column = style >> 24;
            u32 part = (style >> 16) & 0xFF;
            if (part == 0xFF) {
                part = 0xFFFF;
            }
            PhXmBar **child = columns + column;
            ret = (*child)->vfunc70((part << 16) | id, v);
        }
    }
    return ret;
}
#endif

void paf::PhXmBar::SelectIn(float a, float b, float c) {
    int i;

    for (i = 0; i < numColumns; i++) {
        if (i != curList) {
            func_000FB22C((*(PafArray<paf::PhXmList *> *) &columns)[i], 0.0f, a, 0.0f);
        } else {
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SelectIn(a, b, c);
        }
    }
}

void paf::PhXmBar::SelectOut(float t) {
    int i;

    for (i = 0; i < numColumns; i++) {
        if (i == curList) {
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SelectOut(t);
        }
        func_000FB22C((*(PafArray<paf::PhXmList *> *) &columns)[i], 1.0f, t, 0.0f);
    }
}

extern "C" void func_000FA800(void *, int, int);
void paf::PhXmBar::CloseUp(int i, int j, bool b1, bool b2, float a, float b) {
    if (numColumns - 1 < i || i < 0) {
        return;
    }
    ((void (*)(void *, int, bool, bool, float, float))func_000FA800)((*(PafArray<paf::PhXmList *> *) &columns)[i], j, b1, b2, a, b);
}

void paf::PhXmBar::CloseOff(int i, int j, float a, float b) {
    if (numColumns - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->CloseOff(j, a, b);
}

extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);

extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);

struct Obj_98A6;
extern "C" void scePaf_98A6C193(Obj_98A6 *, s32, s32, s32, s32, s32, s32);
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f);

extern "C" void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c);

extern "C" int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b);

typedef void (*VF_func_000F5838)(void *, s32, s32, vec4 const &, float, float);

void paf::PhXmBar::IconMove(vec4 const &pos, float a, float b, bool flag) {
    vec4 base;
    if (flag) {
        base = this->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    paf::PhXmList *list = (*(PafArray<paf::PhXmList *> *) &columns)[curList];
    s32 idx = (list->unk330 != 0) ? list->unk33C : -1;
    list->IconMove(idx, pos - base, a, b, false);
}

void paf::PhXmBar::IconSize(int i, int j, vec4 const &v, float a, float b) {
    if (numColumns - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->IconSize(j, v, a, b);
}

void paf::PhXmBar::SetTopAlpha(float alpha, float a, float b) {
    int i;

    for (i = 0; i < numColumns; i++) {
        func_000FA970((*(PafArray<paf::PhXmList *> *) &columns)[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_000FA9A0((*(PafArray<paf::PhXmList *> *) &columns)[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
    }
}

void paf::PhXmBar::SetTopLabelAlpha(float a, float b, float c) {
    int i;

    for (i = 0; i < numColumns; i++) {
        func_000FB278((*(PafArray<paf::PhXmList *> *) &columns)[i], a, b, c);
    }
}

void paf::PhXmBar::SetOtherTopAlpha(float alpha, float a, float b) {
    int i;

    for (i = 0; i < numColumns; i++) {
        func_000FA9A0((*(PafArray<paf::PhXmList *> *) &columns)[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
    }
}

void paf::PhXmBar::ShowLabel(int i, float a, float b) {
    if (i < 0 || numColumns - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetLabelAlpha(1.0f, a, b);
}

void paf::PhXmBar::HideLabel(int i, float a, float b) {
    if (i < 0 || numColumns - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetLabelAlpha(0.0f, a, b);
}

void func_000980A4(char *p, s32 i, s32 v) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); func_000FB000(*(void **)(arr + (i << 2)), v); }
}

struct PhXmChild_979EC {
    void **vt;
};
extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);
extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);
struct Obj_98A6;
extern "C" void scePaf_98A6C193(Obj_98A6 *, s32, s32, s32, s32, s32, s32);
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f);
extern "C" void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c);
extern "C" int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b);
struct V_000F4DE4 { void **d; int n; int cap; };
extern "C" void func_000F4DE4(V_000F4DE4 *, int);
extern "C" void func_000F4D70(V_000F4DE4 *, void **);
extern "C" void func_0010770C(void *, s32);
static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
        void *p = operator new(0x1610);
        func_0010770C(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}
class PhXmItem_Dtor : public paf::PhWidget {
public:
    paf::SurfaceRCPtr<paf::Surface> s330;
    paf::SurfaceRCPtr<paf::Surface> s334;
    paf::SurfaceRCPtr<paf::Surface> s338;
    virtual ~PhXmItem_Dtor();
    virtual void key_anchor();
};
typedef void (*VF_func_000F5838)(void *, s32, s32, vec4 const &, float, float);
struct Obj_515EE222 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual s32 v29(s32, const vec4 &); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, const vec4 &);
    u8 pad04[0x1E8 - 4];
    void *appear;
    u8 pad1EC[0x330 - 0x1EC];
    void *f330;
    void *f334;
};
struct VF6050 { float x, y, z, w; };

void paf::PhXmBar::ShowFade(float a, float b) {
    SetFade(1.0f, a, b);
}

void paf::PhXmBar::HideFade(float a, float b) {
    SetFade(0.0f, a, b);
}

void paf::PhXmBar::SetFade(float alpha, float a, float b) {
    int i;

    SetTopAlpha(alpha, a, b);
    for (i = 0; i < numColumns; i++) {
        if (i == curList) {
            func_000FABDC((*(PafArray<paf::PhXmList *> *) &columns)[i], alpha, a, b);
        } else {
            func_000FABDC((*(PafArray<paf::PhXmList *> *) &columns)[i], 0.0f, a, b);
        }
    }
}

void paf::PhXmBar::SetOtherItemAlpha(float a, float b, float c) {
    (*(PafArray<paf::PhXmList *> *) &columns)[curList]->SetOtherItemAlpha(a, b, c);
}

void paf::PhXmBar::SetAlpha(float alpha, float a, float b) {
    int i;

    SetTopAlpha(alpha, a, b);
    for (i = 0; i < numColumns; i++) {
        if (i == curList) {
            (*(PafArray<paf::PhXmList *> *) &columns)[i]->SetItemAlpha(alpha, a, b);
        }
    }
}

extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f) {
    if (i < 0 || *(s32 *) (self + 0x334) - 1 < i) {
        return;
    }
    scePaf_98A6C193((Obj_98A6 *) (*(PafArray<void *> *) (self + 0x360))[i], a, b, c, d, e, f);
}

void paf::PhXmBar::AnimIconPlay(int i, int j, float t) {
    if (i < 0 || numColumns - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->AnimIconPlay(j, t);
}

void paf::PhXmBar::AnimIconStop(int i, int j) {
    if (i < 0 || numColumns - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) &columns)[i]->AnimIconStop(j);
}

void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); ((paf::PhXmList *)(*(void **)(arr + (i << 2))))->ProgressLineSet(v, a, b, c); }
}

int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev->unkC = a;
    ev->unk10 = b;
    h->DoCallBack(i, ev);
    return 0;
}

void paf::PhXmBar::OnListCb1(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 off = bar->curList << 2;
    void *o = *(void **)((u8 *)bar->columns + off);
    if (o == a) {
        ev->unk10 = ev->unkC;
        ev->unkC = bar->curList;
        bar->DoCallBack(0x80001, ev);
    }
}

void paf::PhXmBar::OnListCb2(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 off = bar->curList << 2;
    void *o = *(void **)((u8 *)bar->columns + off);
    if (o == a) {
        ev->unk10 = ev->unkC;
        ev->unkC = bar->curList;
        bar->DoCallBack(0x80002, ev);
    }
}

void paf::PhXmBar::OnListCb3(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 off = bar->curList << 2;
    void *o = *(void **)((u8 *)bar->columns + off);
    if (o == a) {
        s32 t = ev->unk10;
        s32 u = ev->unkC;
        *(s32 *)((char *)ev + 0x18) = t;
        s32 c = bar->curList;
        ev->unk10 = u;
        *(s32 *)((char *)ev + 0x14) = c;
        ev->unkC = bar->curList;
        bar->DoCallBack(0x80005, ev);
    }
}

void paf::PhXmBar::OnListCb4(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 n = bar->numColumns;
    s32 i = 0;
    if (n > 0) {
        void **p = (void **)bar->columns;
        for (; i < n; i++, p++) {
            if (*p == a)
                break;
        }
    }
    s32 old = ev->unkC;
    ev->unkC = i;
    ev->unk10 = old;
    bar->DoCallBack(0x80003, ev);
}

void paf::PhXmBar::OnListCb5(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 n = bar->numColumns;
    s32 i = 0;
    if (n > 0) {
        void **p = (void **)bar->columns;
        for (; i < n; i++, p++) {
            if (*p == a)
                break;
        }
    }
    s32 old = ev->unkC;
    ev->unkC = i;
    ev->unk10 = old;
    bar->DoCallBack(0x80004, ev);
}

void func_000F4C9C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

void func_000F4CC8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

void func_000F4CF4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

void func_000F4D20(struct Unk_func_000F4D20_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000F4D30(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_000F4D70(V_000F4DE4 *v, void **x) {
    if (v->cap < v->n + 1) {
        func_000F4DE4(v, v->cap + 10);
    }
    void **d = v->d + v->n;
    if (d != 0) *d = *x;
    v->n++;
}

extern "C" void func_000F4DE4(V_000F4DE4 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

s32 paf::PhXmBar::SetBarFocus(s32 a1, s32 a2) {
    s32 idx = curList;
    s32 off = idx << 2;
    char *o = *(char **)((u8 *)columns + off);
    return (*(s32 (**)(char *, s32, s32))(*(char **)o + 0xB8))(o, a1, a2 & 0xFF);
}
