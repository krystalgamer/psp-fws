/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

paf::PhText::~PhText() {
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

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B384);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B398);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B468);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B470);

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B088);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00199ED8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00198F08);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_001953A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00193880);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018F7B0);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018EEA0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011DCA8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011B4A8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011D328);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B478);
#endif

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2A5C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2B94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009668C);
#endif

Class_0019B548::~Class_0019B548() {
    func_000F4D30((PafPtrArray *) ((u8 *) this + 0x360));
}

#if FW_VERSION < 200
extern const float D_0012F9D4;
#endif

#if FW_VERSION == 100
int paf::PhXmBar::HandleKeyEvent(paf::PhEvent *ev) {
    if (*(u16 *) ((char *) ev + 4) == 0x11) {
        switch (*(u8 *) ((char *) ev + 8)) {
        case 3:
            if (curList > 0) {
                DoCallBack(0x80007, ev);
            }
            ScrollLeft(D_0012F9D4, 0);
            break;
        case 4:
            if (curList < numColumns - 1) {
                DoCallBack(0x80007, ev);
            }
            ScrollRight(D_0012F9D4, 0);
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2D88);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const float D_0012F9D8;
#define XMBAR_SLN_DT D_0012F9D8
#else
#define XMBAR_SLN_DT 200.0f
#endif
extern "C" void func_000F64EC(void *, void *, void *);
struct V_000F4DE4;
extern "C" void func_000F4D70(V_000F4DE4 *, void **);

typedef void (*XmCB_SetListNum)(paf::PhWidget *, paf::PhEvent *, void *);

void paf::PhXmBar::SetListNum(int num) {
    if (num < 0) {
        return;
    }
    s32 cur = *(s32 *) ((u8 *) this + 0x334);
    if (cur < num) {
        for (s32 i = cur; i < num; i++) {
#if FW_VERSION == 100
            paf::PhXmList *tmp = (paf::PhXmList *) (s32)::operator new(0x3C0);
#else
            paf::PhXmList *tmp = (paf::PhXmList *) (s32)::operator new(0x3D0);
#endif
            func_000F64EC(tmp, *(void **) ((u8 *) this + 0x330), 0);
            paf::PhXmList *l = tmp;
            func_000F4D70((V_000F4DE4 *)((u8 *) this + 0x360), (void **)&l);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80001, (XmCB_SetListNum) &paf::PhXmBar::OnListCb1, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80002, (XmCB_SetListNum) &paf::PhXmBar::OnListCb2, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80003, (XmCB_SetListNum) &paf::PhXmBar::OnListCb3, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80004, (XmCB_SetListNum) &paf::PhXmBar::OnListCb4, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80005, (XmCB_SetListNum) &paf::PhXmBar::OnListCb5, this);
#if FW_VERSION == 100
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80006, (XmCB_SetListNum) func_000F4C9C, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80007, (XmCB_SetListNum) func_000F4CC8, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80008, (XmCB_SetListNum) func_000F4CF4, this);
#else
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80007, (XmCB_SetListNum) func_000F4C9C, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80008, (XmCB_SetListNum) func_000F4CC8, this);
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetCallBack(0x80009, (XmCB_SetListNum) func_000F4CF4, this);
#endif
        }
    } else {
        for (s32 i = cur - 1; i >= num; i--) {
            if (*(s32 *) ((u8 *) this + 0x338) > num - 1) {
                ScrollLeft(XMBAR_SLN_DT, 0);
            }
            paf::PhXmList *l = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i];
            *((u8 *) l + 0x1FE) = 0;
            *((u8 *) l + 0x1FF) = 0;
            ((paf::PhWidget *) l)->UpdateCameras();
        }
    }
    *(s32 *) ((u8 *) this + 0x334) = num;
    paf::PhXmList *c = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)];
    s32 item = (*(s32 *) ((u8 *) c + 0x330) != 0) ? *(s32 *) ((u8 *) c + 0x33C) : -1;
    Redraw(*(s32 *) ((u8 *) this + 0x338), item);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar10SetListNumEi);
#endif

#if FW_VERSION < 200
s32 paf::PhXmBar::SetListItemNum(s32 i, s32 n) {
    s32 off = i << 2;
    return (s32)(((paf::PhXmList *)(*(void **)((u8 *)columns + off)))->SetItemNum(n));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3100);
#endif

int paf::PhXmBar::GetFocusedItemIndex(int i) {
    paf::PhXmList *list;

    if (i < -1 || *(s32 *) ((u8 *) this + 0x334) - 1 < i) {
        return -1;
    }
    if (i == -1) {
        i = *(s32 *) ((u8 *) this + 0x338);
    }
    list = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i];
    return (*(s32 *) ((u8 *) list + 0x330) != 0) ? *(s32 *) ((u8 *) list + 0x33C) : -1;
}

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3180);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3218);
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00096C98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F32B0);
#endif

void paf::PhXmBar::DeleteItem(int i, int j, float t) {
    if (i < *(s32 *) ((u8 *) this + 0x334)) {
        (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->DeleteItem(j, t);
    }
}

#if FW_VERSION < 200
extern "C" void func_00096D6C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 t = *arg3;
    func_000F339C((char *)arg0, t >> 0x10, t & 0xFFFF);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00096D6C);
#endif

#if FW_VERSION < 200
extern const u32 D_0019B504[1];
#endif

#if FW_VERSION == 100
extern "C" void func_000F339C(char *p, s32 i, s32 n) {
    register void **q __asm__("$2") = *(void ***)(p + 0x360) + i; /* stand-in */
    ((paf::PhXmList *)(*q))->DeleteItem(n, (*(const float*)D_0019B504));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F339C);
#endif

#if FW_VERSION < 250
void paf::PhXmBar::InsertItem(int i, int j) {
    if (i < *(s32 *) ((u8 *) this + 0x334)) {
        (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->InsertItem(j);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar10InsertItemEii);
#endif

void paf::PhXmBar::SetFocusIndex(int i, int j) {
    paf::PhXmList *list;

    if (i < 0) {
        i = 0;
    } else {
        s32 last = *(s32 *) ((u8 *) this + 0x334) - 1;
        i = (last < i) ? last : i;
    }
    if (j < 0) {
        return;
    }
    list = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i];
    if (j < *(s32 *) ((u8 *) list + 0x330)) {
        list->Redraw(j);
    }
}

void paf::PhXmBar::ScrollUp(float t, paf::PhEvent *e) {
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->ScrollUp(t, e);
}

void paf::PhXmBar::ScrollDown(float t, paf::PhEvent *e) {
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->ScrollDown(t, e);
}

#if FW_VERSION < 200
extern const float D_0012F9E0;
extern const float D_0012F9E4;
extern const float D_0012F9E8;
extern const float D_0012F9EC;

static inline s32 xm_cur_item(paf::PhXmList *l) {
    return (*(s32 *) ((u8 *) l + 0x330) != 0) ? *(s32 *) ((u8 *) l + 0x33C) : -1;
}

static inline s32 xm_vC4(void *w, s32 id, float t, float d, s32 mode, vec4 const &v) {
    void **vt = *(void ***) w;
    return ((s32 (*)(void *, s32, float, float, s32, vec4 const &)) vt[0xC4 / 4])(w, id, t, d, mode, v);
}

static inline s32 xm_vB8(void *w, s32 a, s32 b) {
    void **vt = *(void ***) w;
    return ((s32 (*)(void *, s32, s32)) vt[0xB8 / 4])(w, a, b);
}
#endif

#if FW_VERSION == 100
void paf::PhXmBar::ScrollLeft(float t, paf::PhEvent *ev) {
    s32 oldIdx = *(s32 *) ((u8 *) this + 0x338);
    if (oldIdx <= 0) {
        return;
    }
    s32 oldItem = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[oldIdx]);
    vec4 pos;
    pos.x = 0.0f - (float) (oldIdx - 1) * *(float *) ((u8 *) this + 0x33C);
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = D_0012F9E0;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338) - 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x += *(float *) ((u8 *) this + 0x344) + *(float *) ((u8 *) this + 0x33C);
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->BlinkEnd(D_0012F9E4);
    *(s32 *) ((u8 *) this + 0x338) -= 1;
    xm_vB8((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0, 0);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusIn(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->ShowItems(t, 0.0f);
    if (ev != 0) {
        *(s32 *) ((u8 *) ev + 0xC) = *(s32 *) ((u8 *) this + 0x338);
        *(s32 *) ((u8 *) ev + 0x10) = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]);
        *(s32 *) ((u8 *) ev + 0x14) = oldIdx;
        *(s32 *) ((u8 *) ev + 0x18) = oldItem;
        DoCallBack(0x80005, ev);
    } else {
        paf::PhEvent tmp(0x200, 0x100000, 0, 0, 0, 0, 0);
        *(s32 *) ((u8 *) &tmp + 0xC) = *(s32 *) ((u8 *) this + 0x338);
        ev = &tmp;
        *(s32 *) ((u8 *) ev + 0x10) = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]);
        *(s32 *) ((u8 *) &tmp + 0x14) = oldIdx;
        *(s32 *) ((u8 *) &tmp + 0x18) = oldItem;
        DoCallBack(0x80005, &tmp);
    }
}

void paf::PhXmBar::ScrollRight(float t, paf::PhEvent *ev) {
    s32 oldIdx = *(s32 *) ((u8 *) this + 0x338);
    if (oldIdx >= *(s32 *) ((u8 *) this + 0x334) - 1) {
        return;
    }
    s32 oldItem = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[oldIdx]);
    vec4 pos;
    pos.x = 0.0f - (float) (oldIdx + 1) * *(float *) ((u8 *) this + 0x33C);
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = D_0012F9E8;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338) + 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x -= *(float *) ((u8 *) this + 0x340) + *(float *) ((u8 *) this + 0x33C);
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->BlinkEnd(D_0012F9EC);
    *(s32 *) ((u8 *) this + 0x338) += 1;
    xm_vB8((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0, 0);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusIn(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->ShowItems(t, 0.0f);
    if (ev != 0) {
        *(s32 *) ((u8 *) ev + 0xC) = *(s32 *) ((u8 *) this + 0x338);
        *(s32 *) ((u8 *) ev + 0x10) = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]);
        *(s32 *) ((u8 *) ev + 0x14) = oldIdx;
        *(s32 *) ((u8 *) ev + 0x18) = oldItem;
        DoCallBack(0x80005, ev);
    } else {
        paf::PhEvent tmp(0x200, 0x100000, 0, 0, 0, 0, 0);
        *(s32 *) ((u8 *) &tmp + 0xC) = *(s32 *) ((u8 *) this + 0x338);
        ev = &tmp;
        *(s32 *) ((u8 *) ev + 0x10) = xm_cur_item((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]);
        *(s32 *) ((u8 *) &tmp + 0x14) = oldIdx;
        *(s32 *) ((u8 *) &tmp + 0x18) = oldItem;
        DoCallBack(0x80005, &tmp);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar10ScrollLeftEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar11ScrollRightEfPNS_7PhEventE);
#endif

#if FW_VERSION < 200
extern const float D_0012F9F0;
#endif

#if FW_VERSION == 100
void paf::PhXmBar::Redraw(int idx, int itemIdx) {
    s32 all = 0;
    if (idx == -1) {
        all = 1;
    }
    if (idx < 0) {
        idx = *(s32 *) ((u8 *) this + 0x338);
    } else if (idx > *(s32 *) ((u8 *) this + 0x334) - 1) {
        idx = *(s32 *) ((u8 *) this + 0x334) - 1;
    }
    paf::PhWidget *bar = *(paf::PhWidget **) ((u8 *) this + 0x330);
    vec4 pos;
    pos.x = 0.0f - (float) idx * *(float *) ((u8 *) this + 0x33C);
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.w = D_0012F9F0;
    bar->SetPos_ontimer(pos, 0);
    bar->KillTimerCB(0x1000001);
    pos.y = 0.0f;
    *(s32 *) ((u8 *) this + 0x338) = idx;
    for (s32 i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        s32 cur = *(s32 *) ((u8 *) this + 0x338);
        float pitch = *(float *) ((u8 *) this + 0x33C);
        pos.x = (float) cur * pitch - (float) (cur - i) * pitch;
        if (i < cur) {
            pos.x -= *(float *) ((u8 *) this + 0x340);
        } else if (i > cur) {
            pos.x += *(float *) ((u8 *) this + 0x344);
        }
        paf::PhXmList *list = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i];
        list->SetPos_ontimer(pos, 0);
        list->KillTimerCB(0x1000001);
        (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->FocusOut(0.0f);
        (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->HideItems(0.0f, 0.0f);
        if (all == 1 && i != *(s32 *) ((u8 *) this + 0x338)) {
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->UpdateItems();
        }
    }
    SetFocusIndex(*(s32 *) ((u8 *) this + 0x338), itemIdx);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusIn(0.0f);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->ShowItems(0.0f, 0.0f);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar6RedrawEii);
#endif

void paf::PhXmBar::UpdateItems(int i) {
    int j;

    if (i < *(s32 *) ((u8 *) this + 0x334)) {
        if (i != -1) {
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->UpdateItems();
        } else {
            for (j = 0; j < *(s32 *) ((u8 *) this + 0x334); j++) {
                (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[j]->UpdateItems();
            }
        }
    }
}

#if FW_VERSION < 200
struct PhXmChild_977A8 {
    void **vt;
};
#endif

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

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000977A8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097834);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000978C0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097924);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097988);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000979EC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3DB0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3E34);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3EB8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3F24);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3F90);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3FFC);
#endif

#if FW_VERSION >= 150
void paf::PhXmBar::SelectIn(float a, float b, float c) {
    int i;

    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        if (i != *(s32 *) ((u8 *) this + 0x338)) {
            func_000FB22C((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], 0.0f, a, 0.0f);
        } else {
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SelectIn(a, b, c);
        }
    }
}

void paf::PhXmBar::SelectOut(float t) {
    int i;

    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        if (i == *(s32 *) ((u8 *) this + 0x338)) {
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SelectOut(t);
        }
        func_000FB22C((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], 1.0f, t, 0.0f);
    }
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar7CloseUpEiibbff);

void paf::PhXmBar::CloseOff(int i, int j, float a, float b) {
    if (*(s32 *) ((u8 *) this + 0x334) - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->CloseOff(j, a, b);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar8IconMoveERK4vec4ffb);

void paf::PhXmBar::IconSize(int i, int j, vec4 const &v, float a, float b) {
    if (*(s32 *) ((u8 *) this + 0x334) - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->IconSize(j, v, a, b);
}

void paf::PhXmBar::SetTopAlpha(float alpha, float a, float b) {
    int i;

    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        func_000FA970((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_000FA9A0((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
    }
}

void paf::PhXmBar::SetTopLabelAlpha(float a, float b, float c) {
    int i;

    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        func_000FB278((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], a, b, c);
    }
}

void paf::PhXmBar::SetOtherTopAlpha(float alpha, float a, float b) {
    int i;

    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        func_000FA9A0((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
    }
}

void paf::PhXmBar::ShowLabel(int i, float a, float b) {
    if (i < 0 || *(s32 *) ((u8 *) this + 0x334) - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetLabelAlpha(1.0f, a, b);
}

void paf::PhXmBar::HideLabel(int i, float a, float b) {
    if (i < 0 || *(s32 *) ((u8 *) this + 0x334) - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetLabelAlpha(0.0f, a, b);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000980A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_17
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_17
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar8ShowFadeEff);
#endif

#if FW_VERSION >= 150
void paf::PhXmBar::HideFade(float a, float b) {
    SetFade(0.0f, a, b);
}

void paf::PhXmBar::SetFade(float alpha, float a, float b) {
    int i;

    SetTopAlpha(alpha, a, b);
    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        if (i == *(s32 *) ((u8 *) this + 0x338)) {
            func_000FABDC((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], alpha, a, b);
        } else {
            func_000FABDC((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], 0.0f, a, b);
        }
    }
}

void paf::PhXmBar::SetOtherItemAlpha(float a, float b, float c) {
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->SetOtherItemAlpha(a, b, c);
}

void paf::PhXmBar::SetAlpha(float alpha, float a, float b) {
    int i;

    SetTopAlpha(alpha, a, b);
    for (i = 0; i < *(s32 *) ((u8 *) this + 0x334); i++) {
        if (i == *(s32 *) ((u8 *) this + 0x338)) {
            (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->SetItemAlpha(alpha, a, b);
        }
    }
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_04EF78CD);

void paf::PhXmBar::AnimIconPlay(int i, int j, float t) {
    if (i < 0 || *(s32 *) ((u8 *) this + 0x334) - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->AnimIconPlay(j, t);
}

void paf::PhXmBar::AnimIconStop(int i, int j) {
    if (i < 0 || *(s32 *) ((u8 *) this + 0x334) - 1 < i) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->AnimIconStop(j);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000983B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_29
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_29
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00098404);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4A98);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4AFC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4B60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_33
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_33
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_34
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_34
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4C38);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_39
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_39
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D30);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D70);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4DE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_43
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_43
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4EA4);
#endif

#if FW_VERSION >= 150
s32 func_000F4EDC(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4828 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F4F08(void) {
    return D_001A4828;
}

const char *paf::PhXmItem::WidgetType() {
    return (const char *) D_001A4828;
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4F20);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009BDD0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5144);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5218);

s32 func_000F52F4(void* arg0, void* arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent*) (arg1));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B534);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B548);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B618);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmItem::FocusIn(float a, float b) {
    SetAnim(0x100000A, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem7FocusInEff);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F535C);

void func_000F53A4(void) {
}

void func_000F53AC(void) {
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmItem::BlinkStart(float t) {
    return SetAnim(0x100000E, t, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem10BlinkStartEf);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmItem::BlinkEnd(float t) {
    return SetAnim(0x100000F, t, t, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem8BlinkEndEf);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem15LabelScrollLoopERK4vec4f);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem14LabelScrollSetERK4vec4ff);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F54B0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F55E0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem9PlayerEndEff);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5838);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_70
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_70
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5868);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_71
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_71
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_72
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_72
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F58C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009C628);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmItem::SetTextAlpha(float alpha, float a, float b) {
    return SetAnim(0x1000011, a, b, 4, vec4(alpha, alpha, 0.0f, 0.0f));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12SetTextAlphaEfff);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmItem::SetLabelAlpha(float alpha, float a, float b) {
    SetAnim(0x1000010, a, b, 4, vec4(1.0f, 1.0f, 1.0f, alpha));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem13SetLabelAlphaEfff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_75
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_75
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5998);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_76
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_76
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F59E4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5A30);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem8IconSizeERK4vec4ff);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_515EE222);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconPlayEf);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconStopEv);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmItem::AnimIconMove(vec4 const &v, float a, float b) {
    return SetAnim(0x1000019, a, b, 4, v);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconMoveERK4vec4ff);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5BB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
void func_0009984C(s32 arg0, float a, float b, float c) {

}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5E7C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5FF4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6050);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60AC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0009CD24(struct PafWidgetLayout *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) arg0->appear;
    if (temp_v0 != 0) {
        var_v1 = func_000B5D0C(temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_000F614C(struct Unk_func_000F614C_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_0010FAFC(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150
s32 func_000F6184(struct Unk_func_000F6184_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_000F6184_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_F89014B3);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void scePaf_F577BC82(s32 arg0) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = (s32) ((struct PafWidgetLayout *) arg0)->appear;
    if (temp_v1 == 0) {

    } else {
        func_000ADF4C(temp_v1);
    }
}
#endif

#if FW_VERSION == 282
void scePaf_F89014B3(struct Unk_scePaf_F89014B3_0 *arg0, s32 arg1) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = arg0->unk1E8;
    if (temp_v1 == 0) {

    } else {
        func_0010B438(temp_v1, arg1 & 0xFF);
    }
}
#endif

#if FW_VERSION >= 150
void func_000F6234(struct Unk_func_000F6234_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_0010FB50(temp_v0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_93
#include "inc/paf_100_979EC_inc.h"
#undef PAF_INC_FN_93
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0009CE84(struct PafWidgetLayout *arg0) {
    s32 temp_v0;

    temp_v0 = (s32) arg0->appear;
    if (temp_v0 == 0) {

    } else {
        func_000B36D8(temp_v0);
    }
}
#endif

#if FW_VERSION == 282
void func_000F62C0(struct Unk_func_000F62C0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_0010D4A8(temp_v0);
    }
}
#endif

#if FW_VERSION >= 150
s32 func_000F62F0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A482C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F631C(void) {
    return D_001A482C;
}

s32 paf::PhXmList::WidgetType() {
    return D_001A482C;
}

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B68C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B6A0);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B770);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B77C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B398_v280);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019A1E0);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00199210);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_001956A8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00193B88);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018FAB0);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018F1A0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011DFA0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011B7A0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011D620);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B788);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B7FC);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B414);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019A25C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019928C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00195724);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_00193C04);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018FB2C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018F21C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0018F240);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011E01C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011B81C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011D69C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0011D6C0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B804);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B828);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B840);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6334);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F64EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct N88;
extern "C" void func_000FC13C(N88 **);
extern "C" void func_000FC0A8(N88 **);
struct RC_F67B8 { virtual ~RC_F67B8(); int refCount; };
static inline void rel_F67B8(RC_F67B8 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}

paf::PhXmList::~PhXmList() {
    func_000FC13C((N88 **) &delItems);
    func_000FC0A8((N88 **) &items);
    rel_F67B8((RC_F67B8 *) tex380[3]);
    rel_F67B8((RC_F67B8 *) tex380[2]);
    rel_F67B8((RC_F67B8 *) tex380[1]);
    rel_F67B8((RC_F67B8 *) tex380[0]);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F67B8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F68CC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F69E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6BBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009A354);
#endif

#if FW_VERSION >= 150
s32 paf::PhXmList::SetItemNum(int arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        unk330 = arg1;
        paf::PhXmList::Redraw(0);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6C54);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList11SetItemTypeEii);

void paf::PhXmList::IconSize(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->IconSize(v, a, b);
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" { void func_000F60AC(void *, void *); void func_000F60FC(void *, void *); }
extern "C" void func_000FC194(void *, void *);

struct XmNode_F8A70 {
    XmNode_F8A70 *prev;
    XmNode_F8A70 *next;
    paf::PhWidget *val;
};

struct XmIt_F8A70 {
    XmNode_F8A70 *node;
    XmIt_F8A70(XmNode_F8A70 *n) : node(n) {}
    XmIt_F8A70(const XmIt_F8A70 &o) : node(o.node) {}
    XmIt_F8A70 operator--(int) { XmIt_F8A70 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};


struct Appear_9CAA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_9CAA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v74(s32, const vec4 &);
    virtual s32 v78(s32, s32, bool);
};

struct XmNode_9CAA0 {
    XmNode_9CAA0 *prev;
    XmNode_9CAA0 *next;
    ItemW_9CAA0 *val;
};

struct XmIt_9CAA0 {
    XmNode_9CAA0 *node;
    XmIt_9CAA0(XmNode_9CAA0 *n) : node(n) {}
    XmIt_9CAA0(const XmIt_9CAA0 &o) : node(o.node) {}
    XmIt_9CAA0 operator++(int) { XmIt_9CAA0 tmp(*this); node = node->next; return tmp; }
    ItemW_9CAA0 *operator*() const { return node->val; }
};

static inline void advance_9CAA0(XmIt_9CAA0 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

struct Nd134 { Nd134 *prev; Nd134 *next; int v; };
struct Ls134 { Nd134 *head; int cnt; };
extern "C" void func_000FC364(Ls134 *l, int *x);

struct It134;
struct Ls134b;
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);

struct Node_FBD10 {
    Node_FBD10 *prev;
    Node_FBD10 *next;
    s32 val;
};
struct Iter_FBD10 {
    Node_FBD10 *node;
    Iter_FBD10() : node(0) {}
    Iter_FBD10(Node_FBD10 *n) : node(n) {}
    Iter_FBD10(const Iter_FBD10 &o) : node(o.node) {}
    Iter_FBD10 &operator++() { node = node->next; return *this; }
};
struct List_FBD10 {
    Node_FBD10 *head;
    Iter_FBD10 begin() { return Iter_FBD10(head->next); }
};
static inline void adv_FBD10(Iter_FBD10 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}

void paf::PhXmList::DeleteItemTimerCB(paf::PhXmList *w) {
    void *first = (*(void ***) &w->delItems)[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_000FC294((void ***) ret, (struct Unk_func_000FC294_1 *) &w->delItems, it);
    w->DeleteItem_timer(id);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F7408);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList16DeleteItem_timerEi);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it--))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        ShiftWindow(ev);
        ScrollUpAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it++))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        ShiftWindow(ev);
        ScrollDownAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8810);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8940);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ShiftWindow(paf::PhEvent *arg1) {
    if (unk33C - unk344 >= 0 && focusIndex + unk348 < itemCount - 1) {
        RecycleBottomItem();
        DispatchEvent(0x80005, unk33C + unk348 + 1, arg1);
        XmIt_F8A70 it((XmNode_F8A70 *)items->next);
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex++;
        DispatchEvent(0x80004, unk33C - unk344, arg1);
    } else if (unk33C + unk348 < unk330 && focusIndex - unk344 > 0) {
        RecycleTopItem();
        DispatchEvent(0x80005, unk33C - unk344 - 1, arg1);
        XmIt_F8A70 it((XmNode_F8A70 *)items);
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex--;
        DispatchEvent(0x80004, unk33C + unk348, arg1);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8A70);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8BE8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8CDC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8DD4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8FA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ReleaseLabel(int idx, int arg) {
    if (idx == 0xFFFF) {
        PafListIter<paf::PhXmItem *> it;
        int i = 0;

        it.node = items->next;
        while (it != PafListIter<paf::PhXmItem *>(items) && i < itemCount) {
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12ReleaseLabelEii);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9174);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmStyleBool(u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        unk3A8 = a2;
    } else if (style == 0x45) {
        unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9250);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F93C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F95DC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F267C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmStyleVec4(u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_9CAA0 *a = *(Appear_9CAA0 **)((u8 *)this + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        unk360 = arg2;
        ret = vfunc74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        unk370 = arg2;
        ret = vfunc74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = paf::PhWidget::SetStyle(lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_9CAA0 it((XmNode_9CAA0 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
                ret = (*it)->v74(lo, arg2);
            }
        }
    } else {
        ret = -1;
    }
done:
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F976C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9980);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmItemStyleInt(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9B30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmItemStyleFloat(u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)this + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9C94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmItemStyleVec4(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9E10);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9F74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhXmList::Redraw(int idx) {
    if (idx == -1) {
        idx = *(int *) ((u8 *) this + 0x33C);
    } else if (idx < 0) {
        idx = 0;
    } else if (idx >= *(int *) ((u8 *) this + 0x330)) {
        int total = *(int *) ((u8 *) this + 0x330);
        if (total != 0) {
            idx = total - 1;
        }
    }
    *(int *) ((u8 *) this + 0x33C) = idx;
    if (idx < *(int *) ((u8 *) this + 0x344)) {
        *(int *) ((u8 *) this + 0x338) = idx;
    } else if (*(int *) ((u8 *) this + 0x330) - idx - 1 < *(int *) ((u8 *) this + 0x348)) {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x334) + (idx - *(int *) ((u8 *) this + 0x330));
    } else {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x344);
    }
    LayoutItems(0.0f);
    UpdateItems();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList6RedrawEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void paf::PhXmList::UpdateItem(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    scePaf_F577BC82((s32) it->value);
    func_000FBE1C(this, 0x80004, i, 0);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10UpdateItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::UpdateItems() {
    int first = *(int *) ((u8 *) this + 0x338);
    int count = *(int *) ((u8 *) this + 0x334);
    int cur = *(int *) ((u8 *) this + 0x33C);
    int last = *(int *) ((u8 *) this + 0x330) - 1;
    int lo = cur - first;
    int hi = cur + (count - first) - 1;
    lo = __builtin_allegrex_max(lo, 0);
    hi = __builtin_allegrex_min(hi, last);
    for (; lo <= hi; lo++) {
        UpdateItem(lo);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList11UpdateItemsEv);
#endif

#if FW_VERSION >= 150
paf::PhXmItem *paf::PhXmList::GetItemWidget(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    i -= *(s32 *) ((u8 *) this + 0x33C) - focusIndex;
    idx = (i < 0 || i >= itemCount) ? -1 : i;
    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return it->value;
}

void func_000FA414(s32 arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList7FocusInEf);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmList::FocusOut(float t) {
    SetAnim(0x100000B, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            unk3B0 = 0;
        } else {
            unk3B0 = 0;
        }
        unk3A9 = 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8FocusOutEf);
#endif

#if FW_VERSION >= 150
void paf::PhXmList::SelectIn(float a, float b, float c) {
    SetArrowAlpha(1.0f, a, 0.0f);
    ArrowMove(vec4(b, 0.0f, 0.0f, 1.0f), a, a / 5.0f);
    SetOtherItemAlpha(0.5f, a, 0.0f);
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            labelOffset = c;
        } else {
            labelOffset = c;
        }
        unk3A9 = 0;
        unk3B0 = 0;
        func_000F9F74(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_000F9F74(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_000F9F74(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    this->FocusIn(cxxp1);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FA800);

void paf::PhXmList::CloseOff(int i, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (itemCount == 0) {
        return;
    }
    idx = ItemIndex(i);
    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    func_000F55E0(it->value);
    unk3B0 = 0;
    func_000F9F74(this, 200.0f);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FA970(void *o, vec4 const &v, float a, float b) {
    (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000010, 4, v, a, b);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FA970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FA9A0(void *o, vec4 const &v, float a, float b) {
    (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000011, 4, v, a, b);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FA9A0);
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5838(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_000F5898(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList17SetFocusItemAlphaEfff);

void paf::PhXmList::ShowItems(float a, float b) {
    func_000FABDC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000FABDC(this, 0.0f, a, b);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FABDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::IconMove(int i, vec4 const &v, float a, float b, bool rel) {
    PafListNode<paf::PhXmItem *> *it;
    vec4 base;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    if (rel) {
        base = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    paf::PhXmItem *item = it->value;
    item->IconMove(v - base, a, b, 0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);
#endif

#if FW_VERSION >= 150
void paf::PhXmList::SetTextAlpha(int i, float alpha, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetTextAlpha(alpha, a, b);
}

void paf::PhXmList::SetLabelAlpha(float a, float b, float c) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        (*it++)->SetLabelAlpha(a, b, c);
    }
}

void paf::PhXmList::SetValueLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5998(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F59E4(*it, alpha, a, b);
        it++;
    }
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB000);
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F58C8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0009C628(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5898(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FB22C(void *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000F, 4, v, y, z);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB22C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB278);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList13SetArrowAlphaEfff);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    SetAnim(0x100000D, a, b, 4, v);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList9ArrowMoveERK4vec4ff);
#endif

#if FW_VERSION >= 150
void paf::PhXmList::BlinkStart(float t) {
    if (itemCount != 0 && unk3A9 != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkStart(t);
    }
}

void paf::PhXmList::BlinkEnd(float t) {
    if (itemCount != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkEnd(t);
    }
}

void paf::PhXmList::PlayerStart(float a, float b, vec4 const &v) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(a, b, v);
}

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList9InfoEnterEffb);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8InfoExitEffb);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::InfoEnter(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_000F5FF4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_000F6050(it->value, a, b);
}
#endif

#if FW_VERSION >= 150
int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_000F6264(it->value);
}

s32 paf::PhXmList::GetExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return *(s32 *) ((u8 *) it->value + 0x33C);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_98A6C193);

void paf::PhXmList::AnimIconPlay(int i, float t) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconPlay(t);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::AnimIconStop(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->Method_99794();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12AnimIconStopEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10SetKeyMaskEi);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    s32 temp_v0;

    temp_v0 = keyMask35C;
    keyMask35C = cxxp1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
vec4 paf::PhXmList::GetItemPos(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_000F60AC)(*it);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB8C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
vec4 paf::PhXmList::GetItemSize(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_000F60FC)(*it);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A227C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList16UpdateLabelColorEv);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList15ProgressLineSetEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_0009984C((s32) it->value, a, b, c);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::MoveItemToBack(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_000FC194((void *)&items, (void *)&*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)&items, (void **)&c);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBB38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::MoveItemToFront(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_000FC364((Ls134 *)&items, &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)&items, (void **)&c);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBBB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::MoveItem(s32 from, s32 to) {
    if (from < 0) {
        return -1;
    }
    if (to < 0) {
        return -1;
    }
    if (from == to) {
        return 0;
    }
    PafListIter<paf::PhXmItem *> it1(0), it2(0);
    it2 = PafListIter<paf::PhXmItem *>(items->next);
    it1 = it2;
    PafListAdvance(it1.node, from);
    PafListAdvance(it2.node, to);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_000FC3E4)(&items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_000FC2FC)(&items, it1);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBC30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SwapItems(s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_FBD10 it1;
    Iter_FBD10 it2;
    it1 = it2 = ((List_FBD10 *)&items)->begin();
    adv_FBD10(it1, a1);
    adv_FBD10(it2, a2);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)((List_FBD10 *)&items, it2, &it1.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)((List_FBD10 *)&items, it1, &it2.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)((List_FBD10 *)&items, it1);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)((List_FBD10 *)&items, it2);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBD10);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBE1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A27FC);

void func_000A290C(void) {

}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBF00);

void func_000FC010(void) {
}
#endif

#if FW_VERSION >= 150
s32 func_000FC018(struct Unk_func_000FC018_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_000FC018_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_DECLS
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_4
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_4
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC06C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_6
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_6
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC0A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_8
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_8
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_10
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_10
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC13C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_11
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_11
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC194);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_13
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_13
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC214);
#endif

#if FW_VERSION >= 150
void ***func_000FC294(void ***arg0, struct Unk_func_000FC294_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_000FC2FC(void ***arg0, struct Unk_func_000FC2FC_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_16
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_16
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_18
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_18
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC3E4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B960);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B970);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC474);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC69C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC758);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F56AC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC7A8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC870);

void func_000FC918(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_000FDE34(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC970);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCA50);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCAE4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCB74);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCBFC);

void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0) {
    struct Unk_vt_func_000FCC8C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCCB4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCCEC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCDE4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCEE4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCFFC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD138);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD24C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019BA68);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD360);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD414);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD4C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD57C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_64
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_64
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD630);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_66
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_66
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD6A8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD720);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD7C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD870);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD920);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDA0C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDA60);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDB34);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDCD8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDD50);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDE34);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDEC8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE114);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE20C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE33C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE438);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE530);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE5F0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE6C4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE780);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE83C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE8D8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE974);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEA10);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1A3C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1AAC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1B48);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1BEC);

extern "C" void func_000A1C0C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" void func_000A1C28(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_000A1C44(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_000A1C60(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

extern "C" void func_000A1C7C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" void func_000A1C98(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_000A1CB4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

#define PAF_INC_FN_124
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_124

s32 func_000A1D04(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000A1D2C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1D50);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1DC0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1E5C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1F00);

void func_000A1F20(s32 arg0) {
    func_000C2580(arg0 + 0x20);
}

extern "C" void func_000A1F3C(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_000A1F58(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_000A1F74(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000A1F90(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

extern "C" void func_000A1FAC(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_000A1FC8(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_142
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_142
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1FE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 func_000A2018(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000A2040(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FED10);

void func_000A2128(struct PafTextAppear *arg0, s32 arg1) {
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
        arg0->owned = 0U;
    }
    arg0->stext = (struct PafSTextObj *) arg1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEB50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEC50);
#endif

#if FW_VERSION == 282
void func_000FEC50(struct Unk_func_000FEC50_0 *arg0) {
    arg0->unk0 = &D_0019BC18;
    if (arg0->unk1C == 0) {

    } else {
        func_000CE0A8(arg0->unk20);
    }
    arg0->unk0 = &D_00199C78;
    arg0->unk8 = &D_0016EE58;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FECAC);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FED10);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A2128);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEDBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_INC_FN_151
#include "inc/paf_100_UpdateItem_inc.h"
#undef PAF_INC_FN_151
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEE04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
void func_000FEE24(struct PafTextAppear280 *arg0) {
    func_000CE7E4((s32) arg0->stext);
}

void func_000FEE40(struct PafTextAppear280 *arg0) {
    func_000CE8C4((s32) arg0->stext);
}

void func_000FEE5C(struct PafTextAppear280 *arg0) {
    func_000CE9D0((s32) arg0->stext);
}

void func_000FEE78(struct PafTextAppear280 *arg0) {
    func_000CE480((s32) arg0->stext);
}

void func_000FEE94(struct PafTextAppear280 *arg0) {
    func_000CE4E4((s32) arg0->stext);
}

void func_000FEEB0(struct PafTextAppear280 *arg0) {
    func_000CE548((s32) arg0->stext);
}

void func_000FEECC(struct PafTextAppear280 *arg0) {
    func_000CE5EC((s32) arg0->stext);
}

void func_000FEEE8(struct PafTextAppear280 *arg0) {
    func_000CECE4((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF04);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF30);
#endif
