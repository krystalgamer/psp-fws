/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_OWN_func_000CC8B0
#define PAF_000CE480_OWN
#endif
#include "paf_decls.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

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

#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B384);
#endif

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

#if FW_VERSION == 100
extern const float D_0012F9D8;
#define XMBAR_SLN_DT D_0012F9D8
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define XMBAR_SLN_DT 200.0f
#endif

#if FW_VERSION < 200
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
#elif FW_VERSION < 200
extern "C" void func_000F339C(char *p, s32 i, s32 n) {
    (*(PafArray<paf::PhXmList *> *)(p + 0x360))[i]->DeleteItem(n, 200.0f);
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

#if FW_VERSION < 200
#if FW_VERSION == 100
#define XMBAR_F_1_L D_0012F9E0
#define XMBAR_F_200_L D_0012F9E4
#define XMBAR_F_1_R D_0012F9E8
#define XMBAR_F_200_R D_0012F9EC
#define XMBAR_F_1_RD D_0012F9F0
#else
#define XMBAR_F_1_L 1.0f
#define XMBAR_F_200_L 200.0f
#define XMBAR_F_1_R 1.0f
#define XMBAR_F_200_R 200.0f
#define XMBAR_F_1_RD 1.0f
#endif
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
    pos.w = XMBAR_F_1_L;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338) - 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x += *(float *) ((u8 *) this + 0x344) + *(float *) ((u8 *) this + 0x33C);
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->BlinkEnd(XMBAR_F_200_L);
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
    pos.w = XMBAR_F_1_R;
    xm_vC4(*(void **) ((u8 *) this + 0x330), 0x1000001, t, 0.0f, 4, pos);
    pos.x = -pos.x;
    pos.y = 0.0f;
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338) + 1], 0x1000001, t, 0.0f, 4, pos);
    pos.x -= *(float *) ((u8 *) this + 0x340) + *(float *) ((u8 *) this + 0x33C);
    xm_vC4((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)], 0x1000001, t, 0.0f, 4, pos);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->FocusOut(t);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->HideItems(t, 0.0f);
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)]->BlinkEnd(XMBAR_F_200_R);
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

#if FW_VERSION < 200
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
    pos.w = XMBAR_F_1_RD;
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

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000978C0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097924);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097988);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282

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
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000979EC);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FA800(void *, int, int);
void paf::PhXmBar::CloseUp(int i, int j, bool b1, bool b2, float a, float b) {
    if (*(s32 *) ((u8 *) this + 0x334) - 1 < i || i < 0) {
        return;
    }
    ((void (*)(void *, int, bool, bool, float, float))func_000FA800)((*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i], j, b1, b2, a, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar7CloseUpEiibbff);
#endif

void paf::PhXmBar::CloseOff(int i, int j, float a, float b) {
    if (*(s32 *) ((u8 *) this + 0x334) - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->CloseOff(j, a, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);

extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);

extern const float D_0019B534;

#if FW_VERSION < 200
struct Obj_98A6;
extern "C" void scePaf_98A6C193(Obj_98A6 *, s32, s32, s32, s32, s32, s32);
#else
extern "C" void scePaf_98A6C193(void *, int, int, int, int, int, int);
#endif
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
    paf::PhXmList *list = (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[*(s32 *) ((u8 *) this + 0x338)];
    s32 idx = (*(s32 *) ((u8 *) list + 0x330) != 0) ? *(s32 *) ((u8 *) list + 0x33C) : -1;
    list->IconMove(idx, pos - base, a, b, false);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar8IconMoveERK4vec4ffb);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000980A4(char *p, s32 i, s32 v) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); func_000FB000(*(void **)(arr + (i << 2)), v); }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000980A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhXmChild_979EC {
    void **vt;
};
extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);
extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);
extern const float D_0019B534;
#if FW_VERSION < 200
struct Obj_98A6;
extern "C" void scePaf_98A6C193(Obj_98A6 *, s32, s32, s32, s32, s32, s32);
#else
extern "C" void scePaf_98A6C193(void *, int, int, int, int, int, int);
#endif
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f);
extern "C" void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c);
extern "C" int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b);
struct V_000F4DE4 { void **d; int n; int cap; };
extern "C" void func_000F4DE4(V_000F4DE4 *, int);
extern "C" void func_000F4D70(V_000F4DE4 *, void **);
extern "C" void func_0010770C(void *, s32);
static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
#if FW_VERSION >= 150
        void *p = operator new(0x1610);
#else
        void *p = operator new(0x1600);
#endif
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
extern const float D_0019B68C;
struct VF6050 { float x, y, z, w; };

void paf::PhXmBar::ShowFade(float a, float b) {
    SetFade(D_0019B534, a, b);
}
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f) {
    if (i < 0 || *(s32 *) (self + 0x334) - 1 < i) {
        return;
    }
    scePaf_98A6C193((Obj_98A6 *) (*(PafArray<void *> *) (self + 0x360))[i], a, b, c, d, e, f);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_04EF78CD);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); ((paf::PhXmList *)(*(void **)(arr + (i << 2))))->ProgressLineSet(v, a, b, c); }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000983B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev->unkC = a;
    ev->unk10 = b;
    h->DoCallBack(i, ev);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00098404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmBar::OnListCb1(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 off = bar->curList << 2;
    void *o = *(void **)((u8 *)bar->columns + off);
    if (o == a) {
        ev->unk10 = ev->unkC;
        ev->unkC = bar->curList;
        bar->DoCallBack(0x80001, ev);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4A98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmBar::OnListCb2(paf::PhWidget *a, paf::PhEvent *ev, paf::PhXmBar *bar) {
    s32 off = bar->curList << 2;
    void *o = *(void **)((u8 *)bar->columns + off);
    if (o == a) {
        ev->unk10 = ev->unkC;
        ev->unkC = bar->curList;
        bar->DoCallBack(0x80002, ev);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4AFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4B60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
extern "C" void func_000F4D30(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000F4D70(V_000F4DE4 *v, void **x) {
    if (v->cap < v->n + 1) {
        func_000F4DE4(v, v->cap + 10);
    }
    void **d = v->d + v->n;
    if (d != 0) *d = *x;
    v->n++;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4DE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmBar::SetBarFocus(s32 a1, s32 a2) {
    s32 idx = curList;
    s32 off = idx << 2;
    char *o = *(char **)((u8 *)columns + off);
    return (*(s32 (**)(char *, s32, s32))(*(char **)o + 0xB8))(o, a1, a2 & 0xFF);
}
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

#if FW_VERSION >= 150 && FW_VERSION < 200
paf::PhXmItem::PhXmItem(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultXmItemAppear(appear, this)) {
    func_0000C344(&unk330, 0);
    func_0000C344(&unk334, 0);
    func_0000C344(&unk338, 0);
    unk33C = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4F20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by paf::PhXmItem::PhXmItem */
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
PhXmItem_Dtor::~PhXmItem_Dtor() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009BDD0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5144);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5218);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F535C(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x100000B, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F535C);
#endif

#if FW_VERSION >= 150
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
#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001F, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem15LabelScrollLoopERK4vec4f);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001E, a, b, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem14LabelScrollSetERK4vec4ff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::SetSubLabel(bool flag, float a, float b) {
    SetAnim(0x1000020, a + a / 3.0f, b + a / 6.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x1000022, a, b, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (flag) {
        SetAnim(0x1000017, a + a / 6.0f, b, 0, vec4(-137.0f, 0.0f, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F54B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::CloseOff(float a, float b) {
    SetAnim(0x1000020, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000022, a, b + a / 6.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000017, a * 0.5f, b, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F55E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::PlayerStart(float a, float b, vec4 const &v) {
    SetAnim(0x1000017, a, b, 4, vec4(v.x, 0.0f, 0.0f, 1.0f));
    SetAnim(0x1000014, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::PlayerEnd(float a, float b) {
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000015, a, b, 4, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem9PlayerEndEff);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5838);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F5868(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000020, 4, a, b, c); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5868);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F5898(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000021, 4, a, b, c); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F58C8(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000022, 4, a, b, c); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F58C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0009C628(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000023, 4, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009C628);
#endif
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
extern "C" void func_000F5998(paf::PhXmItem *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(paf::PhXmItem *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x1000012, 4, v, y, z);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5998);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F59E4(paf::PhXmItem *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(paf::PhXmItem *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000C, 4, v, y, z);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F59E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::IconMove(vec4 const &v, float a, float b, int flag) {
    vec4 base;
    if ((u8)flag) {
        base = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    SetAnim(0x1000017, a, b, 4, v - base);
}
#endif

#if FW_VERSION >= 200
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
#if FW_VERSION < 200
extern "C" void scePaf_515EE222(Obj_515EE222 *o, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h) {
    ((s32 (*)(void *, void *))func_0000C8BC)(&o->f330, *s1);
    ((s32 (*)(void *, void *))func_0000C8BC)(&o->f334, *s2);
    if (v2.w != -1.0f) {
        o->v84(8, 0x12, v2);
        o->v84(9, 0x12, v2);
    }
    if (v1.w != -1.0f) {
        o->v29(0x3A, v1);
    }
    if (o->appear != 0) {
        ((void (*)(void *, const vec4 &))func_0010FA74)(o->appear, vec4((float)w, (float)h, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_515EE222);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::AnimIconPlay(float t) {
    SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *) &unk330, 8);
    SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *) &unk334, 9);
    vec4 v(1.0f, 1.0f, 1.0f, 1.0f);
    SetAnim(0x1000018, 200.0f, 0.0f, 0, v);
    float r = 1.0f / t;
    v.x = r;
    v.y = r;
    v.z = r;
    v.w = r;
    SetAnim(0x100001B, 1000.0f, 0.0f, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconPlayEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::AnimIconStop() {
    SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x100001C, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconStopEv);
#endif
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION >= 250
void paf::PhXmItem::AnimIconMove(vec4 const &v, float a, float b) {
    SetAnim(0x1000019, a, b, 4, v);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000F5FF4(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(1.0f, 0.5f, 0.0f, 1.0f));
}

extern const float D_0019B68C;
extern "C" void func_000F6050(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(0.5f, D_0019B68C, 0.0f, D_0019B68C));
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5FF4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6050);
#endif
#if FW_VERSION >= 150

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_000F60AC(struct PafIvec4 *arg0, struct PafXmAppear *arg1) {
    struct PafBox20 *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->unk1E8;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafBox20 *) temp_v0->unk280;
    if (temp_a1 == NULL) {
        arg0->x = 0;
block_8:
        arg0->y = 0;
        arg0->z = 0;
        arg0->w = 0;
    } else {
        arg0->x = temp_a1->x;
        arg0->y = temp_a1->y;
        arg0->z = temp_a1->z;
        arg0->w = temp_a1->w;
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_000F60FC(struct PafIvec4 *arg0, struct PafXmAppear *arg1) {
    struct PafBox20 *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->unk1E8;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafBox20 *) temp_v0->unk284;
    if (temp_a1 == NULL) {
        arg0->x = 0;
block_8:
        arg0->y = 0;
        arg0->z = 0;
        arg0->w = 0;
    } else {
        arg0->x = temp_a1->x;
        arg0->y = temp_a1->y;
        arg0->z = temp_a1->z;
        arg0->w = temp_a1->w;
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60FC);
#endif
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
int paf::PhXmItem::CreateExtendedItemPtr() {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) &unk33C == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget(this, 0);
        *(paf::PhWidget **) &unk33C = w;
    }
    return (int) w;
}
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const char D_0019B77C[];
struct LH_FC06C;
extern "C" void func_000FC06C(LH_FC06C *);
void func_000FC100(LH_FC06C *);

struct PhXmList_Appear {
    u8 pad[0xBB0];
    PhXmList_Appear(paf::PhWidget *w);
};

struct PhXmList_Surf {
    void *p;
    PhXmList_Surf() { func_0000C344((s32) this, 0); }
};

struct PhXmList_Alloc1 {
    u8 pad[0x10];
    PhXmList_Alloc1() {}
};

struct PhXmList_Alloc2 {
    u8 pad[0x10];
    PhXmList_Alloc2() {}
};

struct PhXmList_List1 {
    u8 pad[0xC];
    PhXmList_List1(const PhXmList_Alloc1 &a = PhXmList_Alloc1()) { ((void (*)(void *, const PhXmList_Alloc1 &)) func_000FC06C)(this, a); }
};

struct PhXmList_List2 {
    u8 pad[0xC];
    PhXmList_List2(const PhXmList_Alloc2 &a = PhXmList_Alloc2()) { ((void (*)(void *, const PhXmList_Alloc2 &)) func_000FC100)(this, a); }
};

class PhXmList_Ctor : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    s32 f344;
    s32 f348;
    float f34C;
    float f350;
    paf::PhWidget *f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    u8 pad364[0xC];
    vec4 f370;
    vec4 f380;
    PhXmList_Surf f390;
    PhXmList_Surf f394;
    PhXmList_Surf f398;
    PhXmList_Surf f39C;
    PhXmList_List1 f3A0;
    PhXmList_List2 f3AC;
    u8 f3B8;
    u8 f3B9;
    u8 pad3BA[2];
    s32 f3BC;
    float f3C0;

    PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~PhXmList_Ctor();
    s32 SetItemType(int, int);
};

PhXmList_Ctor::PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new PhXmList_Appear(this)),
      f330(0), f334(0), f338(0), f33C(0),
      f340(63.0f), f344(2), f348(2), f34C(20.0f), f350(15.0f),
      f358(-2), f35C(0), f360(9),
      f370(0.76f, 0.94f, 1.0f, 1.0f),
      f380(1.0f, 1.0f, 1.0f, 1.0f),
      f390(), f394(), f398(), f39C(),
      f3A0(), f3AC(),
      f3B8(0), f3B9(0), f3BC(0), f3C0(0.0f) {
    f354 = new paf::PhWidget(this, 0);
    func_0000202C((s32) f354 + 4, (s32) D_0019B77C);
    *((u8 *) this + 0x1FD) = 0;
    UpdateCameras();
    SetItemType(0, 0xFFFF);
    *(u32 *) ((u8 *) this + 0x14) |= 0x590;
}
#elif FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhXmList_Focus : paf::PhXmList {
    s32 OnFocusSwitch(paf::PhEvent *ev);
};

s32 PhXmList_Focus::OnFocusSwitch(paf::PhEvent *ev) {
    switch ((u32) *((u8 *) ev + 8)) {
    case 1:
    case 2:
        return 0;
    case 3:
        *((s32 *) ev + 3) = (unk330 != 0) ? *(s32 *) ((u8 *) this + 0x33C) : -1;
        break;
    case 4:
        /* identical arms: reproduces the original source */
        *((s32 *) ev + 3) = (unk330 != 0) ? *(s32 *) ((u8 *) this + 0x33C) : -1;
        break;
    default:
        break;
    }
    return paf::PhWidget::HandleFocusSwitchEvent(ev);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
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

#if FW_VERSION < 200
extern "C" void func_000FC194(void *, void *);
extern "C" void func_000A27FC(paf::PhXmItem *, s32, paf::PhXmList *);
extern const char D_0019B7FC[];

struct PhXmList_VisNum : paf::PhXmList {
    s32 SetVisNum(int above, int below);
};

s32 PhXmList_VisNum::SetVisNum(int above, int below) {
    focusIndex = above;
    unk344 = above;
    unk348 = below;
    itemCount = above + below + 1;
    PafList<paf::PhXmItem *> *lst = (PafList<paf::PhXmItem *> *) &items;
    for (s32 i = lst->count; i < itemCount; i++) {
        paf::PhXmItem *item = new paf::PhXmItem(itemContainer, 0);
        func_000FC194(lst, &item);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        char buf[0x40];
        sce_paf_private_sprintf(buf, D_0019B7FC, i);
        func_0000202C((s32) *it + 4, (s32) buf);
        (*it)->SetCallBack(0x2000C, (XmCB_SetListNum) &func_000A27FC, this);
        ((s32 (*)(void *, s32, const vec4 &))(*(void ***) *it)[0x74 / 4])(*it, 0x38, *(vec4 *) ((u8 *) this + 0x380));
        ((s32 (*)(void *, s32, s32))(*(void ***) *it)[0x6C / 4])(*it, 0x39, *(s32 *) ((u8 *) this + 0x360));
    }
    func_000F9F74(this, 0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6C54);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 200
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
struct Vec3_F8BE8 {
    float x, y, z;
    Vec3_F8BE8(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vec3_F8CDC {
    float x, y, z;
};
struct Surf_F8DD4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_F8DD4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_F8DD4 **, s32);
};
struct ItemW_F8DD4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual s32 vA8(Surf_F8DD4 **, s32);
};
struct XmNode_F8DD4 {
    XmNode_F8DD4 *prev;
    XmNode_F8DD4 *next;
    ItemW_F8DD4 *val;
};
struct XmIt_F8DD4 {
    XmNode_F8DD4 *node;
    XmIt_F8DD4() {}
    XmIt_F8DD4(XmNode_F8DD4 *n) : node(n) {}
    XmIt_F8DD4(const XmIt_F8DD4 &o) : node(o.node) {}
    ItemW_F8DD4 *operator*() const { return node->val; }
};
static inline void advance_F8DD4(XmIt_F8DD4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}
struct Node_98A6 {
    Node_98A6 *prev;
    Node_98A6 *next;
    void *val;
};
struct It_98A6 {
    Node_98A6 *node;
    u8 pad[0xC];
    It_98A6() {}
    It_98A6(Node_98A6 *n) : node(n) {}
    It_98A6(const It_98A6 &o) : node(o.node) {}
    It_98A6 operator++(int) { It_98A6 t(*this); node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct Obj_98A6 {
    u8 pad[0x334];
    s32 count;
    u8 pad338[0x3A0 - 0x338];
    Node_98A6 *head;
};
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Hd;
extern "C" void func_000FC214(Hd *, s32 *);
void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) &delItems;
        PafListIter<int> it;
        it.node = list->head->next;
        int n = list->count;
        int adj = idx;
        for (int i = 0; i < n; i++) {
            PafListIter<int> curIt = it;
            if (idx >= curIt.node->value) {
                adj++;
            }
            it.node = curIt.node->next;
        }
        DispatchEvent(0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        deletingIdx = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_000FC214((Hd *) list, (s32 *) &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) &paf::PhXmList::DeleteItemTimerCB,
                       &deletingIdx);
        }
    } else {
        DeleteItem_timer(idx);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10DeleteItemEif);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION < 150 || FW_VERSION >= 200
extern "C" { void func_000F60AC(void *, void *); void func_000F60FC(void *, void *); }
#endif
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
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::DeleteItem_timer(int idx) {
    deletingIdx = -2;
    if (idx < 0 || idx >= unk330) {
        return;
    }
    {
        PafListIter<int> dit;
        dit.node = delItems->next;
        for (int i = 0; i < delItemsCount; i++, dit++) {
        }
    }
    if (idx < unk33C - focusIndex) {
        unk33C--;
        unk330--;
        func_000F9F74(this, 200.0f);
    } else if (idx > unk33C + (itemCount - focusIndex) - 1) {
        unk330--;
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        PafListAdvance(itemIt.node, ItemIndex(idx));
        scePaf_F577BC82((s32) itemIt.node->value);
        if (idx < unk33C) {
            MoveItemToFront(ItemIndex(idx));
            unk33C--;
            unk330--;
            func_000F9F74(this, 200.0f);
            if (unk33C - focusIndex >= 0) {
                func_000FBE1C(this, 0x80004, unk33C - focusIndex, 0);
            }
        } else if (idx == unk33C) {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            int cur;
            ev.unk10 = cur = unk33C;
            if (idx == unk330 - 1) {
                MoveItemToFront(ItemIndex(idx));
                unk330--;
                unk33C--;
                func_000F9F74(this, 200.0f);
                cur = unk33C;
                if (cur - focusIndex >= 0) {
                    func_000FBE1C(this, 0x80004, cur - focusIndex, 0);
                    cur = unk33C;
                }
            } else {
                MoveItemToBack(ItemIndex(idx));
                unk330--;
                func_000F9F74(this, 200.0f);
                cur = unk33C;
                int lastVis = cur + (itemCount - focusIndex) - 1;
                if (lastVis < unk330) {
                    func_000FBE1C(this, 0x80004, lastVis, 0);
                    cur = unk33C;
                }
            }
            ev.unkC = cur;
            DoCallBack(0x80003, &ev);
        } else {
            MoveItemToBack(ItemIndex(idx));
            unk330--;
            func_000F9F74(this, 200.0f);
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis < unk330) {
                func_000FBE1C(this, 0x80004, lastVis, 0);
            }
        }
    }
    if (unk330 == 0) {
        focusIndex = 0;
        unk33C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList16DeleteItem_timerEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Node_FI_150 { Node_FI_150 *prev; Node_FI_150 *next; void *val; };
struct Iter_FI_150 {
    Node_FI_150 *p;
    u32 pad[3];
    Iter_FI_150(Node_FI_150 *x = 0) : p(x) {}
};
static inline vec4 mkv_FI_150(float a, float b, float c, float d) {
    vec4 v;
    v.x = a; v.y = b; v.z = c; v.w = d;
    return v;
}
static inline void advance_FI_150(Iter_FI_150 &it, int n) {
    for (; n > 0; n--) {
        it.p = it.p->next;
    }
}
void paf::PhXmList::SetInsertedItemPos(int idx, int slot) {
    if (idx < 0 || unk330 < idx) {
        return;
    }
    Iter_FI_150 it((Node_FI_150 *) items->next);
    advance_FI_150(it, ItemIndex(idx));
    float dy = (float) slot * unk340;
    vec4 pos(0.0f, -dy, 0.0f, 1.0f);
    vec4 cur = itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    pos.y += dy - cur.y;
    paf::PhXmItem *item = (paf::PhXmItem *) it.p->val;
    item->SetPos_ontimer(pos, 0);
    item->KillTimerCB(0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION >= 150 && FW_VERSION < 200
struct DelList_InsertItem_150 {
    PafListNode<int> *head;
    s32 count;
    inline PafListIter<int> begin() {
        PafListIter<int> it;
        it.node = head->next;
        return it;
    }
    inline s32 size() const { return count; }
};

static inline void setPosNow_XI_150(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    w->KillTimerCB(0x1000001);
}

#define FINISH_INSERTED_ITEM_150(itemIt, idx, pos) do { \
    scePaf_F577BC82((s32) (itemIt).node->value); \
    func_000FBE1C(this, 0x80004, (idx), 0); \
    (itemIt).node->value->FocusOut(0.0f, 0.0f); \
    (itemIt).node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f); \
    setPosNow_XI_150((itemIt).node->value, (pos)); \
    ((s32 (*)(void *, s32, s32, const vec4 &))(*(void ***)(itemIt).node->value)[0x84 / 4])((itemIt).node->value, 0xA, 0x13, vec4(1.0f, 1.0f, 1.0f, 0.0f)); \
} while (0)

void paf::PhXmList::InsertItem(int idx) {
    if (idx < 0 || idx > unk330) {
        return;
    }
    if (idx == 0 && unk330 == 0) {
        paf::PhWidget *w354 = itemContainer;
        vec4 zero(0.0f, 0.0f, 0.0f, 1.0f);
        setPosNow_XI_150(w354, zero);
        focusIndex = 0;
        unk330++;
        unk33C = 0;
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        FINISH_INSERTED_ITEM_150(itemIt, 0, zero);
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        if (idx <= unk33C) {
            if (focusIndex >= unk344 && idx <= unk33C - focusIndex) {
                unk33C++;
                unk330++;
            } else {
                int lastVis;
                if (focusIndex < unk344 && (lastVis = unk33C + (itemCount - focusIndex) - 1) - unk33C > unk348) {
                    if (lastVis < unk330) {
                        func_000FBE1C(this, 0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        func_000FBE1C(this, 0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(0, slot);
                    unk33C++;
                    unk330++;
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                }
            }
        } else {
            if (focusIndex < itemCount - unk348 - 1 && idx > unk33C + (itemCount - focusIndex) - 1) {
                unk330++;
                return;
            }
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis - unk33C < unk348) {
                int firstVis = unk33C - focusIndex;
                if (firstVis >= 0) {
                    func_000FBE1C(this, 0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                MoveItem(0, slot);
                focusIndex--;
                unk330++;
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= *(float *) &unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            } else {
                if (lastVis < unk330) {
                    func_000FBE1C(this, 0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                MoveItem(itemCount - 1, slot);
                unk330++;
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= *(float *) &unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            }
        }
    }

    PafListIter<int> it = ((DelList_InsertItem_150 *) &delItems)->begin();
    for (int i = 0; i < ((DelList_InsertItem_150 *) &delItems)->size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    func_000F9F74(this, 200.0f);
}

#undef FINISH_INSERTED_ITEM_150
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEi);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ScrollUpAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= unk350 + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::ScrollDownAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += unk34C + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::RecycleTopItem() {
    Vec3_F8BE8 pos(0.0f, 0.0f - (float)(unk33C + unk348) * unk340, 0.0f);
    if (unk348 != 0) {
        pos.y -= unk350;
    }
    XmIt_F8A70 it((XmNode_F8A70 *)items->next);
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToBack(0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8BE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::RecycleBottomItem() {
    Vec3_F8CDC pos;
    float f340 = unk340;
    pos.x = 0.0f;
    pos.y = f340 - (float)(unk33C - unk344 + 1) * f340;
    pos.z = 0.0f;
    if (unk33C != 0) {
        pos.y += unk34C;
    }
    PafListIter<paf::PhXmItem *> it(items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToFront(itemCount - 1);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8CDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmTexture(void *surf_p, u32 arg2) {
    Surf_F8DD4 **surf = (Surf_F8DD4 **)surf_p;
    s32 ret = 0;
    s32 lo = arg2 & 0xFFFF;
    arg2 >>= 16;
    if (deletingIdx >= 0 && (s32)arg2 >= deletingIdx) {
        arg2++;
    }
    s32 p = (s32)arg2 - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[0], *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[1], *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[2], *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[3], *surf);
            break;
        default: {
            Appear_F8DD4 *a = *(Appear_F8DD4 **)((u8 *)this + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_F8DD4 *s = *surf;
                (*(Appear_F8DD4 **)((u8 *)this + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
            }
            break;
        }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8DD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::GetXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xAC / 4])(item, arg1, lo);
    } else if (lo < 0x24) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x74 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::ReleaseXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xB0 / 4])(item, arg1, lo);
    } else if (lo == 0x1A) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x78 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmStyleInt(u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        switch (style) {
        case 0x40:
            unk344 = a2;
            unk348 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x41:
            unk348 = a2;
            unk344 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x43:
            ret = SetItemType(a2, a1 >> 16);
            break;
        case 0x4C: {
            unk35C = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)this)[0x6C / 4])(this, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)this + 0x1E8);
            if (app != 0) {
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)app)[0x30 / 4])(app, 0x4C, a2);
            }
            break;
        }
        default:
            ret = -1;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F93C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmStyleFloat(u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        paf::PhWidget::SetStyle(style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        }
        return 0;
    }
    switch (style) {
    case 0x3D:
        unk340 = val;
        break;
    case 0x3E:
        unk34C = val;
        break;
    case 0x3F:
        unk350 = val;
        break;
    default:
        return -1;
    }
    LayoutItems(0.0f);
    return 0;
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhXmList::SetXmItemStyleBool(u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_9CAA0 it((XmNode_9CAA0 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
                ret = (*it)->v78(lo, arg2, arg3);
            }
        }
    } else if (lo == 0x1B) {
        if (arg2 == 0xD) {
            if (arg3 == true) {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = arg3;
                *((u8 *)w + 0x1FF) = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = 0;
                *((u8 *)w + 0x1FF) = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (*(Appear_9CAA0 **)((u8 *)this + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::LayoutItems(float arg1) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, arg1, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        v.y = (float)(focusIndex - i) * unk340 - (float)unk33C * unk340;
        if (i < focusIndex) {
            v.y += unk34C + labelOffset;
        } else if (i > focusIndex) {
            v.y -= unk350 + labelOffset;
            if (i == focusIndex + 1) {
                v.y -= *(float *)&unk3B0;
            }
        }
        (*it)->SetAnim(0x1000001, arg1, 0.0f, 4, v);
        if ((unk33C - focusIndex) + i < unk330 && (unk33C - focusIndex) + i >= 0) {
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 1;
            ((u8 *)item)[0x1FF] = 1;
            item->UpdateCameras();
            if (i == focusIndex) {
                (*it)->FocusIn(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkStart(arg1);
                }
            } else {
                (*it)->FocusOut(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkEnd(10.0f);
                }
            }
        } else {
            scePaf_F577BC82((int) *it);
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 0;
            ((u8 *)item)[0x1FF] = 0;
            item->UpdateCameras();
        }
    }
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::FocusIn(float dur) {
    SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI_150(1.0f, 1.0f, 1.0f, 1.0f));
    SetArrowAlpha(0.0f, dur, 0.0f);
    ArrowMove(mkv_FI_150(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    FocusLocal(dur);
    SetOtherItemAlpha(1.0f, dur, 0.0f);
    unk3A9 = 1;
    if (unk330 > 0) {
        Iter_FI_150 it;
        it.p = (Node_FI_150 *) items->next;
        Iter_FI_150 *ip = &it;
        for (s32 n = focusIndex; n > 0; n--) {
            ip->p = ip->p->next;
        }
        if (unk3A9 != 0) {
            ((paf::PhXmItem *) (it.p->val))->BlinkStart(dur);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList7FocusInEf);
#endif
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

#if FW_VERSION < 200
extern "C" void func_000F54B0(paf::PhXmItem *, bool, float);
struct PhXmList_CloseUp : paf::PhXmList {
    void CloseUp(int i, bool b1, bool b2, float t);
};

void PhXmList_CloseUp::CloseUp(int i, bool b1, bool b2, float t) {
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
    func_000F54B0(it->value, b1, t);
    *(float *)((u8 *)this + 0x3C0) = b2 ? 15.0f : 0.0f;
    func_000F9F74(this, t * 0.5f);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FA800);
#endif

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
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::SetFocusItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList17SetFocusItemAlphaEfff);
#endif

void paf::PhXmList::ShowItems(float a, float b) {
    func_000FABDC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000FABDC(this, 0.0f, a, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::SetItemsAlpha(float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    ((void (*)(paf::PhWidget *, s32, s32, vec4 *, float, float))(*(void ***)itemContainer)[0xC4 / 4])(itemContainer, 0x1000003, 4, &v, a, b);
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::SetItemsColor(vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F58C8(*it, v, x, y);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB000);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const float D_0019B960;
extern "C" void func_000FB278(void *o, float a, float b, float c) {
    ((paf::PhWidget *)o)->SetAnim(0x100000E, b, c, 4, vec4(D_0019B960, D_0019B960, D_0019B960, a));
}
#elif FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void scePaf_98A6C193(Obj_98A6 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    It_98A6 it(self->head->next);
    for (s32 i = 0; i < self->count; i++) {
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))scePaf_515EE222)(*it, a1, a2, a3, a4, a5, a6);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_98A6C193);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::AnimIconMove(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconMove(v, a, b);
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::UpdateLabelColor() {
    It_98A6 it((Node_98A6 *)items->next);
    for (s32 i = 0; i < itemCount; i++) {
        func_0009CE84((struct PafWidgetLayout *)*it);
        it++;
    }
}
#endif

#if FW_VERSION >= 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000A27FC(paf::PhXmItem *item, s32 unused, paf::PhXmList *list) {
    PafListIter<paf::PhXmItem *> it(0);
    int i = 0;
    it = PafListIter<paf::PhXmItem *>(list->items->next);
    while (it != PafListIter<paf::PhXmItem *>(list->items) || i < list->itemCount) {
        if (*it == item) {
            break;
        }
        it++;
        i++;
    }
    if (it != PafListIter<paf::PhXmItem *>(list->items)) {
        int idx = (list->unk33C - list->focusIndex) + i;
        int hole = *(s32 *) ((u8 *) list + 0x358);
        if (hole != -2) {
            if (idx > hole) {
                idx--;
            }
        }
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ev.unk10 = func_0009CD24((PafWidgetLayout *) *it, 4);
        list->DoCallBack(0x80006, &ev);
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A27FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
struct LN_FC06C { LN_FC06C *next; LN_FC06C *prev; };
struct LH_FC06C { LN_FC06C *node; s32 n; };

extern "C" void func_000FC06C(LH_FC06C *l);
struct N88 { N88 *a; N88 *b; };
extern "C" void func_000FC0A8(N88 **p);
extern "C" void func_000FC13C(N88 **p);
extern "C" void func_000FC214(Hd *p, s32 *q);
struct Nd134b { Nd134b *prev; Nd134b *next; int v; };
struct Ls134b { Nd134b *head; int cnt; };
struct It134 { Nd134b *n; };
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);
#include "paf_appear.h"
namespace paf {
}
struct Spr_FC69C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000C8BC((s32) &tex, (s32) *t);
    }
};
struct O_FC69C {
    u8 p0[0x30];
    Spr_FC69C s30;
    u8 p1[0xC0 - sizeof(Spr_FC69C)];
    Spr_FC69C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_FD920;
extern "C" s32 func_000FD920(Obj_FD920 *, void **, s32);
extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);
struct PrimFC870 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct SubFC870 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct ObjFC870 { u8 pad[8]; u8 f8[0x18]; PrimFC870 *f20; SubFC870 *f24; };
extern "C" s32 func_000FC870(ObjFC870 *a0);
struct Sub_FC970 { void **vt; };
struct W_FC970 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_FC970 {
    void *vt;
    W_FC970 *w;
    u8 pad8[0x1C - 8];
    Sub_FC970 *p1C;
    Sub_FC970 *p20;
    Sub_FC970 *p24;
    u8 pad28[8];
    u8 p30[0xC0];
    u8 pF0[0xC0];
    void Update();
};
extern "C" s32 func_000FE114(s32, s32, s32, bool);
extern "C" s32 func_000FE20C(s32, s32, s32, s32);
extern "C" s32 func_000FE33C(s32, s32, s32, float);
extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);
extern u8 D_0019BA68[];
extern char D_001990E8[];
struct VObjFD720 { void **vt; };
struct SubFD720 { void *vt; };
struct ObjFD720 {
    void *vt;
    s32 f4;
    SubFD720 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObjFD720 *f20;
    VObjFD720 *f24;
};
extern "C" void func_000FD720(ObjFD720 *);
struct RcObj_FCDE4 { virtual ~RcObj_FCDE4(); s32 ref; };
struct RcPtr_FCDE4 {
    RcObj_FCDE4 *p;
    ~RcPtr_FCDE4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_FCDE4 {
    void *vt;
    ~SubBase_FCDE4() { vt = &D_00199128; }
};
struct SubPrim_FCDE4 : SubBase_FCDE4 {
    u8 pad04[0x60];
    RcPtr_FCDE4 rc;
    u8 pad68[0x58];
    ~SubPrim_FCDE4() { vt = D_001990E8; }
};
struct Base_FCDE4 : public ObjFD720 {
    u8 pad28[8];
    ~Base_FCDE4() { func_000FD720(this); }
};
struct Obj_FCDE4 : Base_FCDE4 {
    SubPrim_FCDE4 p30;
    SubPrim_FCDE4 pF0;
    ~Obj_FCDE4() { vt = D_0019BA68; }
    void Draw1();
    void Draw2();
};
struct StyleHost;
extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(int, int, unsigned char);
struct Obj_FCEE4 {
    void **vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_FCEE4(Obj_FCEE4 *self, s32 style, bool val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_000CE728)(self->unk1C, style, val);
}
static inline s32 set_txt_FCFFC(Obj_FCEE4 *self, s32 style, s32 val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, style, val);
}
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost {
    u8 pad0[8];
    paf::PhSRender r;
    s32 w;
    void *unk20;
    StyleObj *o;
    s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_000FDD50(StyleHost *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_FD138 : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
struct Appear_FD24C : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b);
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b);
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b);
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b);
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(s32 *arg0w, s32 arg1);
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(s32 *arg0w, s32 arg1);
extern char D_0019BB70;
extern "C" void func_000FD720(ObjFD720 *a0);
struct Sub_FD920 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_FD920 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual s32 v94();
    u8 pad[0x20 - 4];
    Sub_FD920 *s20;
    Sub_FD920 *s24;
};
struct Sub_FDA0C { u8 pad[0x64]; s32 unk64; };
struct Obj_FDA0C { u8 pad[0x20]; Sub_FDA0C *unk20; Sub_FDA0C *unk24; 
    s32 Method(void *out, s32 idx);
};
struct Appear_FDA0C { s32 Method(void *out, s32 idx); };
extern "C" void func_000C24C8(void *, void *);

class StyleW {
public:
    virtual ~StyleW();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    u32 flags;
    paf::PhSRender *render;
    bool flag;
    float alpha;                /* 0x10 */
    u8 pad14[0xC];
    vec4 pos;                   /* 0x20 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;                    /* 0x64 */
    s32 type;                   /* 0x68: 0 = PhSPrim, else the 0x3C0 byte primitive */
};

struct Appear_FDA60 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};
extern "C" void func_00074818(void *, void *, s32);
struct Obj_FDD50 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;

    int Update1();
};
struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };
struct Prim_FDEC8 {
    virtual void v00();
    virtual void v04();
    virtual void v08(void *, const vec4 &);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags04;
    u8 pad08[0x28];
    vec4 v30;
};
struct Widget_FDEC8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_FDEC8 {
    void **vtbl;
    Widget_FDEC8 *w04;
    u8 pad08[0x14];
    Prim_FDEC8 *p1C;
    Prim_FDEC8 *p20;
    Prim_FDEC8 *p24;
    void Draw();
};
struct StyleTargetHost {
    void **vt;
    u8 pad[0x18];
    s32 w;
    StyleTargetHost *p20;
    StyleTargetHost *r;
    s32 BaseSetStyleBool(s32 target, s32 id, bool v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) vt[3])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleInt(s32 target, s32 id, s32 v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) vt[4])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleFloat(s32 target, s32 id, float v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) vt[5])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleVec4(s32 target, s32 id, vec4 const *v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) vt[6])(this, id, v);
        }
        return -1;
    }
};

struct Appear_FE114 { s32 Method(s32 target, s32 id, bool v); };
struct Appear_FE20C { s32 Method(s32 target, s32 id, s32 v); };
struct Appear_FE33C { s32 Method(s32 target, s32 id, float v); };
struct Appear_FE438 { s32 Method(s32 target, s32 id, vec4 const *v); };
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b);
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b);
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b);
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b);
struct V220 { float x, y, z, w; };
extern "C" void func_000A1A3C(char *p);
struct RC_1AAC { void (**vt)(RC_1AAC *); int cnt; };
struct O_1AAC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1AAC *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1AAC(O_1AAC *t);
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1B48(O_8B1B8 *t);
extern "C" s32 func_000A1CD0(char *p, s32 *q);
extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);
struct RC_1DC0 { void (**vt)(RC_1DC0 *); int cnt; };
struct O_1DC0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1DC0 *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1DC0(O_1DC0 *t);
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1E5C(O_8B4CC *t);
extern "C" s32 func_000A1FE4(char *p, s32 *q);
struct W_FED10 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_FED10 {
    const u16 *p;
    bool eq_impl(const u16 *o) const {
        bool r = false;
        if (*p == *o && sce_paf_private_wcscmp(p, o) == 0) {
            r = true;
        }
        return r;
    }
    bool operator==(const u16 *o) const {
        return eq_impl(o);
    }
};
struct Ap_FED10 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_FED10 *, const vec4 &);
    u8 pad4[0x30];
    WStr_FED10 name;
};
struct Obj_FED10 {
    u8 pad0[4];
    W_FED10 *widget;
    u8 pad8[0x14];
    Ap_FED10 *appear;
    void Draw();
};
extern const u16 D_0019BC08[];
extern "C" void func_000FEE04(char *p, s32 a, u8 b);
extern "C" s32 func_000FEF04(u8 *p, s32 a);
extern "C" void func_000FEF30(u8 *p, s32 a);

void func_000FC06C(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC06C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FC0A8(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC0A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FC100(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FC13C(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC13C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FC194(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC194);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FC214(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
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
extern "C" void func_000FC364(Ls134 *l, int *x) {
    Nd134 *n = (Nd134 *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = l->head;
    l->cnt = l->cnt + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x) {
    Nd134b *at = pos->n;
    Nd134b *n = (Nd134b *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC3E4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B960);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B970);

#if FW_VERSION < 200
#include "paf_appear.h"
namespace paf {
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_001A53C8), sF0(*(PhSRender *)&D_001A53C8) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
}
extern const u32 k_vthdr_12FF00[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC474);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FC13C(N88 **p);

extern "C" void func_000FC214(Hd *p, s32 *q);

extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);

extern "C" s32 func_000FE114(s32, s32, s32, bool);

extern "C" s32 func_000FE20C(s32, s32, s32, s32);

extern "C" s32 func_000FE33C(s32, s32, s32, float);

extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(s32 *arg0w, s32 arg1);

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(s32 *arg0w, s32 arg1);

extern char D_0019BB70;
extern "C" void func_000FD720(ObjFD720 *a0);

extern "C" void func_000FD7C8(ObjFD720 *a0);

extern "C" void func_000FD870(ObjFD720 *a0);

extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(s32, s32, u8);

extern "C" s32 func_000A1CD0(char *p, s32 *q);

extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);

extern "C" s32 func_000A1FE4(char *p, s32 *q);

extern "C" void func_000FEE04(char *p, s32 a, u8 b);

extern "C" s32 func_000FEF04(u8 *p, s32 a);

extern "C" void func_000FEF30(u8 *p, s32 a);

s32 O_FC69C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_000FD920((Obj_FD920 *)this, tex, idx);
            break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC69C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000FC758(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000C8BC(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000C8BC(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000FDA0C(p, (void *) x, k);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC758);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F56AC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC7A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000FC870(ObjFC870 *a0) {
    if (a0->f20 != 0) return 0;
    PrimFC870 *p = (PrimFC870 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(PrimFC870 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(PrimFC870 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC870);
#endif

#if FW_VERSION >= 150
void func_000FC918(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
#if FW_VERSION < 200
    func_000FDE34((struct ADE34 *) arg0, (void *) arg1);
#else
    func_000FDE34(arg0, arg1);
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_FC970::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((paf::PhSPrim *)&this->p30)->Render((const paf::PhWidget *)this->w, c);
    ((paf::PhSPrim *)&this->pF0)->Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FCA50(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
        break;
    default:
        func_000FE114(arg0, k, id, v);
    }
}

extern "C" s32 func_000FCAE4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
    default:
        return func_000FE20C(arg0, k, id, v);
    }
}

extern "C" void func_000FCB74(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
        break;
    default:
        func_000FE33C(arg0, k, id, v);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCA50);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCAE4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCB74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000FCBFC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_000FE438(arg0, k, id, v);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCBFC);
#endif

#if FW_VERSION >= 150
void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0) {
    struct Unk_vt_func_000FCC8C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000FCCB4(struct PafTextAppear *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = (s32) arg0->stext;
    if (temp_v0 != 0) {
        var_v1 = func_000D0574(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCCB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_FCDE4::Draw1() {
    this->~Obj_FCDE4();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCCEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_FCDE4::Draw2() {
    this->~Obj_FCDE4();
    ::operator delete(this);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCDE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_FCEE4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= ((paf::PhSPrim *) this->unk30)->SetStyle(style, val);
        r |= ((paf::PhSPrim *) this->unkF0)->SetStyle(style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_000CE728)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCEE4(this, style, val);
}

s32 Obj_FCEE4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((paf::PhSPrim *) this->unk30)->SetStyle(style, val);
        r |= ((paf::PhSPrim *) this->unkF0)->SetStyle(style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCFFC(this, style, val);
}

s32 Appear_FD138::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[5](o0);
            var_s2 |= prim0.SetStyle(id, v);
            var_s2 |= prim1.SetStyle(id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, v);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCEE4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FCFFC);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD138);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FD24C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[6](o0);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, *v);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD24C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019BA68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE480(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(bool *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(bool *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE4E4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(int *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(int *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE548(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(float *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(float *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE5EC(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(vec4 *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(vec4 *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD360);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD414);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD4C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD57C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FD630(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD630);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FD6A8(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD6A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FD720(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD720);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FD7C8(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD7C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FD870(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
    ::operator delete(a0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD870);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000FD920(Obj_FD920 *obj, void **a1, s32 a2) {
    if (a2 == 0) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else {
        if (*a1 == 0) {
            if (obj->s20 != 0) {
                obj->s20->dtor();
            }
            obj->s20 = 0;
            return 0;
        }
        if (obj->v94() < 0) {
            return -1;
        }
        Sub_FD920 *s = obj->s20;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD920);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_FDA0C::Method(void *out, s32 idx) {
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_FDA0C *p = this->unk20;
        if (p != 0) func_0000C8BC((s32) out, p->unk64);
        else func_0000C8BC((s32) out, 0);
        return 1;
    }
def:
    func_0000C8BC((s32) out, this->unk24->unk64);
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDA0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FDA60::Method() {
    s32 r = 0;
    StyleW *o;

    if (unk20 == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, &sr);
        unk20 = o;
        r = -1;
        if (o != 0) {
            o->SetV(0x12, &unk24->size);
            unk20->SetI(0xE, unk24->unk60);
            unk20->flag = 0;
            unk20->SetI(0xF, 0x20);
            unk20->SetI(0x19, 1);
            r = 1;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDA60);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDB34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 StyleHost::GetStyle1(s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (this->w != 0)
            *(u8 *)(this->w + 0xC) = 0;
    } else if (func_000FDD50(this) < 0) {
        r = -1;
    } else {
        func_000CECE4(this->w, (s32) p);
        *(u8 *)(this->w + 0xC) = 1;
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDCD8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000765C0(void *, void *, s32);
struct Obj_FDD50_150 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    int Update1();
};
int Obj_FDD50_150::Update1() {
    if (this->unk1C != 0) return 0;
    void *p = ::operator new(0x1A0);
    func_000765C0(p, this->unk08, 0);
    this->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_000CE9D0)(p, 0x12, (u8 *) this->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, 0xE, *(s32 *) ((u8 *) this->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_000CE9D0)(this->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_000CE8C4)(this->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) this->unk1C + 0xC) = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDD50);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FDE34(ADE34 *a, void *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) func_000CE9D0((s32) a->x1c, 0x12, (s32) v);
}

void Appear_FDEC8::Draw() {
    if (this->w04 == 0) {
        return;
    }
    if (((this->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &this->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (this->p20 != 0 && this->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_000CE5EC)(this->p1C, 0x12, &this->p20->v30);
                this->p20->flags04 |= 0x40000;
                if (this->p20->v30.x != 0.0f || this->p20->v30.y != 0.0f) {
                    vec4 nv = this->p20->v30 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
                    this->p20->v18(0x12, nv);
                }
            }
        }
    }
    vec4 col = this->w04->v210;
    col.w *= this->w04->f208;
    if (this->p20 != 0) {
        this->p20->v08(this->w04, col);
    }
    this->p24->v08(this->w04, col);
    if (this->p1C != 0) {
        this->p1C->v08(this->w04, col);
    }
}
extern const u32 k_vthdr_130004[3] = { 0, 0, 0 };
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDE34);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FDEC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FE114::Method(s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_000CE728)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE114);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FE20C::Method(s32 target, s32 id, s32 v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    if (target == 0 && id == 0x19) {
        ((void (*)(StyleTargetHost *, s32)) self->vt[0x90 / 4])(self, v);
    }
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) self->r->vt[4])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_000CE7E4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE20C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FE33C::Method(s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_000CE8C4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE33C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_FE438::Method(s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE438);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int StyleHost::SetStyleBool(int id, bool v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetBool(id, v);
        s32 w = this->w;
        if (w != 0) func_000CE728(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) func_000CE728(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int StyleHost::SetStyleInt(int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) this)[0x24](this, v);
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetInt(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_000CE7E4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, int)) func_000CE7E4)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE5F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int StyleHost::SetStyleFloat(int id, float v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetFloat(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, float)) func_000CE8C4)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE6C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int StyleHost::SetStyleVec4(int id, vec4 const *v) {
    if (id < 12)
        return this->r.SetStyle(id, *v);
    if (id < 25) {
        this->o->SetVec4(id, *v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE480(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_7441C *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_7441C *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE4E4(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_744B8 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_744B8 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE548(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_74554 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_74554 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE5EC(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_745F0 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_745F0 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE83C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE8D8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE974);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEA10);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FE884);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000A1A3C(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            ((paf::PhSPrim *)(p + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
        }
    }
}

extern "C" void func_000A1AAC(O_1AAC *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_1AAC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}

extern "C" void func_000A1B48(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_8B1B8 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}

extern "C" void func_000A1BEC(void *arg0, s32 arg1, bool arg2) {
    ((paf::PhSPrim *)((char *)arg0 + 0x20))->SetStyle((int) (arg1), (bool) (arg2));
}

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

s32 func_000A1CD0(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }

s32 func_000A1D04(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000A1D2C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_000A1D50(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            func_000C2990(p + 0x20, w, &c);
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1D50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000A1DC0(O_1DC0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_1DC0 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000A1E5C(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_8B4CC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1E5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000A1F00(void *arg0, s32 arg1, bool arg2) {
    ((paf::PhSPrim *)((char *)arg0 + 0x20))->SetStyle((int) (arg1), (bool) (arg2));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1F00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270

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
s32 func_000A1FE4(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_FED10::Draw() {
    if (!(this->appear->name == D_0019BC08) && this->widget != 0) {
        vec4 c = this->widget->color;
        c.w = c.w * this->widget->alpha;
        this->appear->Render(this->widget, c);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FED10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FEC50(void **arg0) {
    arg0[0] = &D_0019BC18;
    if (*(u8 *)((char *)arg0 + 0x20) != 0) {
        func_000CE0A8((s32)arg0[7]);
    }
    arg0[0] = &D_00199C78;
    arg0[2] = &D_0016EE58;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000FECAC(struct PafTextAppear *arg0) {
    arg0->vtable = &D_0019BC18;
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
    }
    arg0->vtable = &D_00199C78;
    arg0->vtable8 = &D_0016EE58;
    ::operator delete(arg0);
}
#endif

#if FW_VERSION >= 200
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
void func_000FEE04(char *p, s32 a, u8 b) { func_000CE728(*(s32 *)(p + 0x1C), a, b); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEE04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000FEE24(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE7E4((s32) arg0->stext, arg1, arg2);
}

void func_000FEE40(struct PafTextAppear280 *arg0, s32 arg1, float arg2) {
    func_000CE8C4((s32) arg0->stext, arg1, arg2);
}

void func_000FEE5C(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE9D0((s32) arg0->stext, arg1, arg2);
}

void func_000FEE78(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE480((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEE94(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE4E4((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEEB0(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE548((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEECC(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE5EC((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEEE8(struct PafTextAppear280 *arg0) {
    func_000CECE4((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 300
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000FEF04(u8 *p, s32 a) { func_000CC8B0(a, *(s32 *) (p + 0x1C) + 0x34); return 0; }
extern "C" void func_000FEF30(u8 *p, s32 a) { func_000CE9D0(*(s32 *) (p + 0x1C), 0x12, a); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF04);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF30);
#endif
