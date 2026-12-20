/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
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

extern "C" {
void _ZN3paf8PhXmList13SetArrowAlphaEfff(void *, float, float, float);
void _ZN3paf8PhXmList9ArrowMoveERK4vec4ff(void *, const vec4 &, float, float);
void _ZN3paf8PhXmList10FocusLocalEf(void *, float);
void _ZN3paf8PhXmList17SetOtherItemAlphaEfff(void *, float, float, float);
void func_000F5A30(void *, const vec4 &, float, float, s32);
void _ZN3paf8PhXmItem10BlinkStartEf(void *, float);
}

struct Node_FI {
    Node_FI *prev;
    Node_FI *next;
    void *val;
};

struct Iter_FI {
    Node_FI *p;
};

static inline vec4 mkv_FI(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

struct XmList_FI {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual s32 v49_SetAnim(s32, float, float, s32, const vec4 &);

    u8 pad04[0x32C];
    s32 f330;
    s32 f334;
    s32 f338;
    u8 pad33C[0x54];
    Node_FI *f390;
    u8 pad394[0x15];
    u8 f3A9;
};

void paf::PhXmList::FocusIn(float dur) {
    XmList_FI *self = (XmList_FI *)this;
    self->v49_SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI(1.0f, 1.0f, 1.0f, 1.0f));
    _ZN3paf8PhXmList13SetArrowAlphaEfff(self, 0.0f, dur, 0.0f);
    _ZN3paf8PhXmList9ArrowMoveERK4vec4ff(self, mkv_FI(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    _ZN3paf8PhXmList10FocusLocalEf(self, dur);
    _ZN3paf8PhXmList17SetOtherItemAlphaEfff(self, 1.0f, dur, 0.0f);
    self->f3A9 = 1;
    if (self->f330 > 0) {
        Iter_FI it;
        it.p = self->f390->next;
        Iter_FI *ip = &it;
        for (s32 n = self->f338; n > 0; n--) {
            ip->p = ip->p->next;
        }
        void *w = it.p->val;
        vec4 z;
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        z.w = 1.0f;
        func_000F5A30(w, z, dur, 0.0f, 0);
        if (self->f3A9 != 0) {
            _ZN3paf8PhXmItem10BlinkStartEf(it.p->val, dur);
        }
    }
}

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
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
}

#if FW_VERSION == 100
extern "C" {
void func_000F54B0(void *, bool, float);
void func_000F9F74(void *, float);
}
struct Obj_FA800 {
    u8 pad[0x334];
    s32 count334;
    s32 unk338;
    s32 unk33C;
    u8 pad340[0x390 - 0x340];
    PafListNode<paf::PhXmItem *> *head;
    u8 pad394[0x3B0 - 0x394];
    float unk3B0;
};
extern "C" void func_000FA800(Obj_FA800 *self, s32 arg1, bool arg2, float f) {
    if (self->count334 == 0) return;
    s32 idx = arg1 - (self->unk33C - self->unk338);
    if (idx < 0 || idx >= self->count334) idx = -1;
    if (idx < 0) return;
    PafListNode<paf::PhXmItem *> *it = self->head->next;
    PafListAdvance(it, idx);
    func_000F54B0(it->value, arg2, f);
    self->unk3B0 = arg2 ? 15.0f : 0.0f;
    func_000F9F74(self, f * 0.5f);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FA800);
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
    func_000F55E0(it->value, a, b);
    unk3B0 = 0;
    func_000F9F74(this, 200.0f);
}

typedef s32 (*VF_func_000FA970)(void *, s32, s32, s32);
s32 func_000FA970(void *o, s32 a) __asm__("func_000FA970");
s32 func_000FA970(void *o, s32 a) { return (*(VF_func_000FA970 *)(*(char **)o + 0xC4))(o, 0x1000010, 4, a); }

typedef s32 (*VF_func_000FA9A0)(void *, s32, s32, s32);
s32 func_000FA9A0(void *o, s32 a) __asm__("func_000FA9A0");
s32 func_000FA9A0(void *o, s32 a) { return (*(VF_func_000FA9A0 *)(*(char **)o + 0xC4))(o, 0x1000011, 4, a); }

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

extern "C" void func_0009DE00(paf::PhXmList *self, float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
        func_000F5838(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

struct VT_FABDC { char pad[0xC4]; void (*f)(void *, s32, s32, vec4 *, float, float); };
struct O_FABDC { VT_FABDC *vt; };

void paf::PhXmList::ShowItems(float a, float b) {
    func_000FABDC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000FABDC(this, 0.0f, a, b);
}

extern "C" void func_000FABDC(void *self, float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    O_FABDC *o = *(O_FABDC **)((char *)self + 0x354);
    o->vt->f(o, 0x1000003, 4, &v, a, b);
}

#if FW_VERSION == 100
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
    func_000F5A30(item, v - base, a, b, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);
#endif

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

extern "C" void func_000FB000(paf::PhXmList *self, vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
        func_000F5898(*it, v, x, y);
        it++;
    }
}

void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F58C8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void sv000FB22C(char *, float, float, float) __asm__("func_000FB22C");

void sv000FB22C(char *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000F, 4, v, y, z);
}

extern const float D_0019B960;
void svFB278(char *, float, float, float) __asm__("func_000FB278");

void svFB278(char *o, float x, float y, float z) {
    float v[4];
    v[0] = D_0019B960;
    v[1] = D_0019B960;
    v[2] = D_0019B960;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000E, 4, v, y, z);
}

int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}

int paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    return SetAnim(0x100000D, a, b, 4, v);
}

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

void paf::PhXmList::PlayerStart(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(t, 0.0f);
}

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}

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

#if FW_VERSION == 100
extern "C" void scePaf_515EE222(void *, s32, s32, s32, s32, s32, s32);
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
    u8 pad338[0x390 - 0x338];
    Node_98A6 *head;
};
extern "C" void scePaf_98A6C193(Obj_98A6 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    It_98A6 it(self->head->next);
    for (s32 i = 0; i < self->count; i++) {
        scePaf_515EE222(*it, a1, a2, a3, a4, a5, a6);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", scePaf_98A6C193);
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

void paf::PhXmList::AnimIconStop(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00099794(it->value);
}

#if FW_VERSION == 100
extern "C" vec4 func_000FB8C8(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
    return ((vec4 (*)(void *)) func_000F60AC)(*it);
}

extern "C" vec4 func_0009EC18(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
    return ((vec4 (*)(void *)) func_000F60FC)(*it);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FB8C8);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_0009EC18);
#endif

void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_0009984C((s32) it->value, a, b, c);
}

struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000FC194(Hd *p, s32 *q);

struct Nd134 { Nd134 *prev; Nd134 *next; int v; };
struct Ls134 { Nd134 *head; int cnt; };
extern "C" void func_000FC364(Ls134 *l, int *x);

extern "C" s32 func_000FBB38(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_000FC194((Hd *)(self + 0x390), &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

extern "C" s32 func_000FBBB4(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_000FC364((Ls134 *)(self + 0x390), &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

#if FW_VERSION == 100
struct It134;
struct Ls134b;
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);

extern "C" s32 func_000FBC30(paf::PhXmList *self, s32 from, s32 to) {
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
    it2 = PafListIter<paf::PhXmItem *>(self->items->next);
    it1 = it2;
    PafListAdvance(it1.node, from);
    PafListAdvance(it2.node, to);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_000FC3E4)(&self->items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_000FC2FC)(&self->items, it1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FBC30);
#endif

#if FW_VERSION == 100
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
struct Obj_FBD10 {
    u8 pad00[0x390];
    List_FBD10 list;
};
static inline void adv_FBD10(Iter_FBD10 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}
extern "C" s32 func_000FBD10(Obj_FBD10 *self, s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_FBD10 it1;
    Iter_FBD10 it2;
    it1 = it2 = self->list.begin();
    adv_FBD10(it1, a1);
    adv_FBD10(it2, a2);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)(&self->list, it2, &it1.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)(&self->list, it1, &it2.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)(&self->list, it1);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)(&self->list, it2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FBD10);
#endif

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FBE1C);

void func_0009F12C(void) {
}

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

extern "C" void func_000FC06C(void *p);

void func_000FC06C(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
struct N88 { N88 *a; N88 *b; };
extern "C" void func_000FC0A8(N88 **p);

void func_000FC0A8(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        hfree2(n);
        n = nx;
        h = *p;
    }
    hfree2(h);
}

extern "C" void func_000FC100(void *p);

void func_000FC100(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000FC13C(N88 **p);

void func_000FC13C(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        hfree2(n);
        n = nx;
        h = *p;
    }
    hfree2(h);
}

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

extern "C" void func_000FC214(Hd *p, s32 *q);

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

void ***func_000FC294(void ***arg0, struct Unk_func_000FC294_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000FC294_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_000FC2FC(void ***arg0, struct Unk_func_000FC2FC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000FC2FC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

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

struct Nd134b { Nd134b *prev; Nd134b *next; int v; };
struct Ls134b { Nd134b *head; int cnt; };
struct It134 { Nd134b *n; };
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);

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

INCLUDE_RODATA("nonmatchings/paf_100_UpdateItem", D_0019B960);

INCLUDE_RODATA("nonmatchings/paf_100_UpdateItem", D_0019B970);

#if FW_VERSION == 100
namespace paf {
struct PhSRender;
struct V4_BS {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct PhSPrimImpl {
    void *vt;
    u32 flags;
    s32 f8;
    bool fC;
    u8 pad[0x13];
    V4_BS pos;
    u8 pad2[0x90];
    PhSPrimImpl(PhSRender &r);
    void SetPos(float ax, float ay, float az, float aw) {
        flags |= 0x10000;
        pos.set(ax, ay, az, aw);
    }
};
struct PhAppearBase {
    u8 pad[0x2C];
    PhAppearBase(const PhWidget *w);
    virtual ~PhAppearBase();
};
class PhAppearBtnShadow : public PhAppearBase {
    PhSPrimImpl s30;
    PhSPrimImpl sF0;
public:
    PhAppearBtnShadow(const PhWidget *w);
    virtual ~PhAppearBtnShadow();
};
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
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FC474);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);
#endif

#if FW_VERSION == 100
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
};
extern "C" s32 func_000FD920(void *, void **, s32);
extern "C" s32 func_000FC69C(O_FC69C *self, void **tex, s32 idx) {
    switch (idx) {
        case 3:
            self->s30.SetTex(tex);
            if (*tex == 0) self->s30.fC = 0; else self->s30.fC = 1;
        case 4:
            self->sF0.SetTex(tex);
            if (*tex == 0) self->sF0.fC = 0; else self->sF0.fC = 1;
            break;
        default:
            func_000FD920(self, tex, idx);
            break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FC69C);
#endif

void q_C8BC(s32, s32) __asm__("func_0000C8BC");
extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);

s32 func_000FC758(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: q_C8BC(x, *(s32 *)(p + 0x94)); return 1;
    case 4: q_C8BC(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000FDA0C(p, (void *) x, k);
}

struct PrimFC870 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct SubFC870 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct ObjFC870 { u8 pad[8]; u8 f8[0x18]; PrimFC870 *f20; SubFC870 *f24; };
extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
extern "C" s32 func_000FC870(ObjFC870 *a0);
extern "C" s32 func_000FC870(ObjFC870 *a0) {
    if (a0->f20 != 0) return 0;
    PrimFC870 *p = (PrimFC870 *)::operator new(0xC0);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(p, a0->f8);
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(PrimFC870 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(PrimFC870 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}

void func_000FC918(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_000FDE34(arg0, arg1);
}

#if FW_VERSION == 100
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
};
extern "C" void func_000FC970(Obj_FC970 *self) {
    if (self->w == 0) return;
    vec4 c = self->w->color;
    c.w *= self->w->alpha;
    ((paf::PhSPrim *)&self->p30)->Render((const paf::PhWidget *)self->w, c);
    ((paf::PhSPrim *)&self->pF0)->Render((const paf::PhWidget *)self->w, c);
    if (__builtin_expect(self->p20 != 0, 0)) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))self->p20->vt[2])(self->p20, self->w, c);
    }
    ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))self->p24->vt[2])(self->p24, self->w, c);
    if (self->p1C != 0) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))self->p1C->vt[2])(self->p1C, self->w, c);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FC970);
#endif

extern "C" s32 func_000FE114(s32, s32, s32, bool);
extern "C" void func_000FCA50(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_00069234)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_00069234)(arg0 + 0xF0, id, v);
        break;
    default:
        func_000FE114(arg0, k, id, v);
    }
}

extern "C" s32 func_000FE20C(s32, s32, s32, s32);

extern "C" s32 func_000FCAE4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_00069170)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_00069170)(arg0 + 0xF0, id, v);
    default:
        return func_000FE20C(arg0, k, id, v);
    }
}

extern "C" s32 func_000FE33C(s32, s32, s32, float);
extern "C" void func_000FCB74(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00069280)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00069280)(arg0 + 0xF0, id, v);
        break;
    default:
        func_000FE33C(arg0, k, id, v);
    }
}

extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);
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

void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0) {
    struct Unk_vt_func_000FCC8C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

extern "C" s32 func_000FCCB4(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_v0 != 0) {
        var_v1 = func_000D0574(temp_v0);
    }
    return var_v1;
}

#if FW_VERSION == 100
extern u8 D_0019BA68[];
extern char D_001990E8[];
struct ObjFD720;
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
struct Base_FCDE4 {
    void *vt;
    u8 pad04[0x2C];
    ~Base_FCDE4() { func_000FD720((ObjFD720 *) this); }
};
struct Obj_FCDE4 : Base_FCDE4 {
    SubPrim_FCDE4 p30;
    SubPrim_FCDE4 pF0;
    ~Obj_FCDE4() { vt = D_0019BA68; }
};
extern "C" void func_000FCCEC(Obj_FCDE4 *self) {
    self->~Obj_FCDE4();
}
extern "C" void func_000FCDE4(Obj_FCDE4 *self) {
    self->~Obj_FCDE4();
    ::operator delete(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FCCEC);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FCDE4);
#endif

#if FW_VERSION == 100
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
};
static inline s32 set_txt_FCEE4(Obj_FCEE4 *self, s32 style, bool val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_000CE728)(self->unk1C, style, val);
}
extern "C" s32 func_000FCEE4(Obj_FCEE4 *self, s32 style, bool val) {
    if (style < 0xC) {
        return ((s32 (*)(void *, s32, bool)) _ZN3paf9PhSRender8SetStyleEib)(self->unk08, style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) self->unk24)[0xC / 4])(self->unk24, style, val);
        r |= ((s32 (*)(void *, s32, bool)) func_00069234)(self->unk30, style, val);
        r |= ((s32 (*)(void *, s32, bool)) func_00069234)(self->unkF0, style, val);
        if (self->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) self->unk20)[0xC / 4])(self->unk20, style, val);
        if (self->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_000CE728)(self->unk1C, style, val);
        return r;
    }
    return set_txt_FCEE4(self, style, val);
}
static inline s32 set_txt_FCFFC(Obj_FCEE4 *self, s32 style, s32 val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, style, val);
}
extern "C" s32 func_000FCFFC(Obj_FCEE4 *self, s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) self->vt[0x90 / 4])(self, val);
    }
    if (style < 0xC) {
        return ((s32 (*)(void *, s32, s32)) _ZN3paf9PhSRender8SetStyleEii)(self->unk08, style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk24)[0x10 / 4])(self->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_00069170)(self->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_00069170)(self->unkF0, style, val);
        if (self->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk20)[0x10 / 4])(self->unk20, style, val);
        if (self->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, style, val);
        return r;
    }
    return set_txt_FCFFC(self, style, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FCEE4);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FCFFC);
#endif

struct StyleHost;
extern "C" int func_000FDD50(StyleHost *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

extern "C" s32 func_000FD138(u8 *self, s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = *(void **) (self + 0x24);
            var_s2 = (*(PhSVf0 **) o)[5](o);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00069280)((s32) self + 0x30, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00069280)((s32) self + 0xF0, id, v);
            o2 = *(void **) (self + 0x20);
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(*(s32 *) (self + 0x1C) != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_000CE8C4)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50((StyleHost *) self) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_000CE8C4)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = ((paf::PhSRender *) (self + 8))->SetStyle(id, v);
    }
    return var_v0;
}

extern "C" s32 func_000FD24C(u8 *self, s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = *(void **) (self + 0x24);
            var_s2 = (*(PhSVf0 **) o)[6](o);
            var_s2 |= ((paf::PhSPrim *) (self + 0x30))->SetStyle(id, *v);
            var_s2 |= ((paf::PhSPrim *) (self + 0xF0))->SetStyle(id, *v);
            o2 = *(void **) (self + 0x20);
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(*(s32 *) (self + 0x1C) != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50((StyleHost *) self) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = ((paf::PhSRender *) (self + 8))->SetStyle(id, *v);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/paf_100_UpdateItem", D_0019BA68);

struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int g1_72F40(void *, int, int) __asm__("func_000CE480");
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b);

extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_72F40(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_0006946C)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_0006946C)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int g1_72FF4(void *, int, int) __asm__("func_000CE4E4");
extern "C" int g2_72FF4(void *, int, int) __asm__("func_000693F8");
extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b);

extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_72FF4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return g2_72FF4((char *)t + 0x30, a, b);
    case 4:
        return g2_72FF4((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int g1_730A8(void *, int, int) __asm__("func_000CE548");
extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b);

extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_730A8(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000694B4)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000694B4)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int g1_7315C(void *, int, int) __asm__("func_000CE5EC");
extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b);

extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_7315C(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000694FC)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000694FC)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(void *arg0, s32 arg1);

void func_000FD630(void *arg0, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;
    s32 *arg0w = (s32 *)arg0;

    s32 *q = (s32 *)((char *)arg0 + 8);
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
    func_000FDB34((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(void *arg0, s32 arg1);

void func_000FD6A8(void *arg0, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;
    s32 *arg0w = (s32 *)arg0;

    s32 *q = (s32 *)((char *)arg0 + 8);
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
    func_000FDB34((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}

extern char D_0019BB70;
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

extern "C" void func_000FD720(ObjFD720 *a0);
extern "C" void func_000FD720(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}

extern "C" void func_000FD7C8(ObjFD720 *a0);
extern "C" void func_000FD7C8(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}

extern "C" void func_000FD870(ObjFD720 *a0);
extern "C" void func_000FD870(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
    ::operator delete(a0);
}

#if FW_VERSION == 100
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

s32 func_000FD920(void *arg0, void **a1, s32 a2) {
    Obj_FD920 *self = (Obj_FD920 *)arg0;
    if (a2 == 0) {
        Sub_FD920 *s = self->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            self->s24->bC = 0;
        } else {
            self->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_FD920 *s = self->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            self->s24->bC = 0;
        } else {
            self->s24->bC = 1;
        }
        return 1;
    } else {
        if (*a1 == 0) {
            if (self->s20 != 0) {
                self->s20->dtor();
            }
            self->s20 = 0;
            return 0;
        }
        if (self->v94() < 0) {
            return -1;
        }
        Sub_FD920 *s = self->s20;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FD920);
#endif

#if FW_VERSION == 100
struct Sub_FDA0C { u8 pad[0x64]; s32 unk64; };
struct Obj_FDA0C { u8 pad[0x20]; Sub_FDA0C *unk20; Sub_FDA0C *unk24; };
extern "C" s32 func_000FDA0C(void *self_v, void *out, s32 idx) {
    Obj_FDA0C *self = (Obj_FDA0C *) self_v;
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_FDA0C *p = self->unk20;
        if (p != 0) func_0000C8BC((s32) out, p->unk64);
        else func_0000C8BC((s32) out, 0);
        return 1;
    }
def:
    func_0000C8BC((s32) out, self->unk24->unk64);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FDA0C);
#endif

extern "C" void func_000C24C8(void *, void *);

class StyleW {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    char pad[8];
    bool flag;
};

extern "C" s32 func_000FDA60(u8 *self) {
    s32 r = 0;
    StyleW *o;

    if (*(StyleW **) (self + 0x20) == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, self + 8);
        *(StyleW **) (self + 0x20) = o;
        r = -1;
        if (o != 0) {
            o->SetV(0x12, (vec4 const *) (*(u8 **) (self + 0x24) + 0x30));
            (*(StyleW **) (self + 0x20))->SetI(0xE, *(s32 *) (*(u8 **) (self + 0x24) + 0x60));
            (*(StyleW **) (self + 0x20))->flag = 0;
            (*(StyleW **) (self + 0x20))->SetI(0xF, 0x20);
            (*(StyleW **) (self + 0x20))->SetI(0x19, 1);
            r = 1;
        }
    }
    return r;
}


INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FDB34);

struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost { char pad[8]; char r[0x14]; s32 w; char pad2[4]; StyleObj *o; };
extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(s32, s32, u8);

extern "C" s32 func_000FDCD8(StyleHost *self, s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (self->w != 0)
            *(u8 *)(self->w + 0xC) = 0;
    } else if (func_000FDD50(self) < 0) {
        r = -1;
    } else {
        func_000CECE4(self->w, (s32) p);
        *(u8 *)(self->w + 0xC) = 1;
        r = 1;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" void func_00074818(void *, void *, s32);
struct Obj_FDD50 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
};
extern "C" int func_000FDD50(StyleHost *self_h) {
    Obj_FDD50 *self = (Obj_FDD50 *) self_h;
    if (self->unk1C != 0) return 0;
    void *p = ::operator new(0x190);
    func_00074818(p, self->unk08, 0);
    self->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_000CE9D0)(p, 0x12, (u8 *) self->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, 0xE, *(s32 *) ((u8 *) self->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_000CE9D0)(self->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_000CE8C4)(self->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) self->unk1C + 0xC) = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FDD50);
#endif

struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };
void ce9d0_DE34(void *, int, void *) __asm__("func_000CE9D0");
void fde34_DE34(ADE34 *a, void *v) __asm__("func_000FDE34");

void fde34_DE34(ADE34 *a, void *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) ce9d0_DE34(a->x1c, 0x12, v);
}

#if FW_VERSION == 100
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
};

extern "C" void func_000FDEC8(Appear_FDEC8 *self) {
    if (self->w04 == 0) {
        return;
    }
    if (((self->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &self->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (self->p20 != 0 && self->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_000CE5EC)(self->p1C, 0x12, &self->p20->v30);
                self->p20->flags04 |= 0x40000;
                if (self->p20->v30.x != 0.0f || self->p20->v30.y != 0.0f) {
                    vec4 nv = self->p20->v30 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
                    self->p20->v18(0x12, nv);
                }
            }
        }
    }
    vec4 col = self->w04->v210;
    col.w *= self->w04->f208;
    if (self->p20 != 0) {
        self->p20->v08(self->w04, col);
    }
    self->p24->v08(self->w04, col);
    if (self->p1C != 0) {
        self->p1C->v08(self->w04, col);
    }
}
extern const u32 k_vthdr_130004[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FDEC8);
#endif

#if FW_VERSION == 100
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

extern "C" s32 func_000FE114(s32 self_v, s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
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

extern "C" s32 func_000FE20C(s32 self_v, s32 target, s32 id, s32 v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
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

extern "C" s32 func_000FE33C(s32 self_v, s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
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

extern "C" s32 func_000FE438(s32 self_v, s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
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
#else
INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FE114);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FE20C);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FE33C);

INCLUDE_ASM("nonmatchings/paf_100_UpdateItem", func_000FE438);
#endif

extern "C" int func_000FE530(StyleHost *self, int id, bool v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetBool(id, v);
        s32 w = self->w;
        if (w != 0) func_000CE728(w, id, v);
        return 0;
    }
    if (func_000FDD50(self) >= 0) func_000CE728(self->w, id, v);
    return 0;
}

extern "C" int func_000FE5F0(StyleHost *self, int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) self)[0x24](self, v);
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetInt(id, v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_000CE7E4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(self) >= 0) ((void (*)(s32, s32, int)) func_000CE7E4)(self->w, id, v);
    return 0;
}

extern "C" int func_000FE6C4(StyleHost *self, int id, float v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetFloat(id, v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(self) >= 0) ((void (*)(s32, s32, float)) func_000CE8C4)(self->w, id, v);
    return 0;
}

extern "C" int func_000FE780(StyleHost *self, int id, vec4 const *v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, *v);
    if (id < 25) {
        self->o->SetVec4(id, *v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
        return 0;
    }
    if (func_000FDD50(self) >= 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(self->w, id, v);
    return 0;
}

struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int g1_7441C(void *, int, int) __asm__("func_000CE480");
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b);

extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_7441C(t->p1C, a, b);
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

struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int g1_744B8(void *, int, int) __asm__("func_000CE4E4");
extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b);

extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_744B8(t->p1C, a, b);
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

struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int g1_74554(void *, int, int) __asm__("func_000CE548");
extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b);

extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_74554(t->p1C, a, b);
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

struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int g1_745F0(void *, int, int) __asm__("func_000CE5EC");
extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b);

extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_745F0(t->p1C, a, b);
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

struct V220 { float x, y, z, w; };
extern "C" void func_000A1A3C(char *p);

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

struct RC_1AAC { void (**vt)(RC_1AAC *); int cnt; };
struct O_1AAC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1AAC *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1AAC(O_1AAC *t);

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

struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1B48(O_8B1B8 *t);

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

void func_000A1BEC(void *arg0, s32 arg1, bool arg2) {
    func_00069234((char *) arg0 + 0x20, arg1, arg2);
}

void func_000A1C0C(s32 arg0, s32 arg1, s32 arg2) {
    func_00069170(arg0 + 0x20, arg1, arg2);
}

void func_000A1C28(s32 arg0, s32 arg1, float arg2) {
    func_00069280(arg0 + 0x20, arg1);
}

void func_000A1C44(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000A1C60(s32 arg0, s32 arg1, bool* arg2) {
    func_0006946C(arg0 + 0x20, arg1);
}

void func_000A1C7C(s32 arg0, s32 arg1, s32 arg2) {
    func_000693F8(arg0 + 0x20, arg1);
}

void func_000A1C98(s32 arg0, s32 arg1, float* arg2) {
    func_000694B4(arg0 + 0x20, arg1);
}

void func_000A1CB4(s32 arg0, s32 arg1, void* arg2) {
    func_000694FC(arg0 + 0x20, arg1, (s32) arg2);
}

void func_0000C8BC(char *, s32) __asm__("func_0000C8BC");
extern "C" s32 func_000A1CD0(char *p, s32 *q);
s32 func_000A1CD0(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC(d, v); return 0; }

s32 func_000A1D04(void *arg0, s32 arg1) {
    func_0000C8BC(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_000A1D2C(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);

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

struct RC_1DC0 { void (**vt)(RC_1DC0 *); int cnt; };
struct O_1DC0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1DC0 *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1DC0(O_1DC0 *t);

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

struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1E5C(O_8B4CC *t);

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

void func_000A1F00(void *arg0, s32 arg1, bool arg2) {
    func_00069234((char *) arg0 + 0x20, arg1, arg2);
}

#if FW_VERSION == 100
extern "C" void func_000A1F20(s32 arg0, s32 arg1, s32 arg2) {
    func_000C2580(arg0 + 0x20, arg1, arg2);
}
#else
void func_000A1F20(s32 arg0) {
    func_000C2580(arg0 + 0x20);
}
#endif

void func_000A1F3C(s32 arg0, s32 arg1, float arg2) {
    func_00069280(arg0 + 0x20, arg1);
}

void func_000A1F58(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000A1F74(s32 arg0, s32 arg1, bool* arg2) {
    func_0006946C(arg0 + 0x20, arg1);
}

void func_000A1F90(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

void func_000A1FAC(s32 arg0, s32 arg1, float* arg2) {
    func_000694B4(arg0 + 0x20, arg1);
}

void func_000A1FC8(s32 arg0, s32 arg1, void* arg2) {
    func_000694FC(arg0 + 0x20, arg1, (s32) arg2);
}

void func_0000C8BC(char *, s32) __asm__("func_0000C8BC");
extern "C" s32 func_000A1FE4(char *p, s32 *q);
s32 func_000A1FE4(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC(d, v); return 0; }

s32 func_000A2018(void *arg0, s32 arg1) {
    func_0000C8BC(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_000A2040(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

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
};
extern const u16 D_0019BC08[];

extern "C" void func_000FED10(Obj_FED10 *self) {
    if (!(self->appear->name == D_0019BC08) && self->widget != 0) {
        vec4 c = self->widget->color;
        c.w = c.w * self->widget->alpha;
        self->appear->Render(self->widget, c);
    }
}

void func_000A2128(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_000CE0A8(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void hEC50(void **) __asm__("func_000FEC50");

void hEC50(void **arg0) {
    arg0[0] = &D_0019BC18;
    if (*(u8 *)((char *)arg0 + 0x20) != 0) {
        func_000CE0A8((s32)arg0[7]);
    }
    register void *a __asm__("$2") = &D_0016EE58; /* stand-in */
    register void *b __asm__("$3") = &D_00199C78; /* stand-in */
    arg0[0] = b;
    arg0[2] = a;
}

extern "C" void func_000FECAC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0019BC18;
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_000CE0A8(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00199C78;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0016EE58;
    ::operator delete(arg0);
}

extern "C" void func_000FEE04(char *p, s32 a, u8 b);
void func_000FEE04(char *p, s32 a, u8 b) { func_000CE728(*(s32 *)(p + 0x1C), a, b); }

void func_000FEE24(struct Unk_func_000FEE24_0 *arg0) {
    func_000CE7E4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEE40(struct Unk_func_000FEE40_0 *arg0) {
    func_000CE8C4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEE5C(struct Unk_func_000FEE5C_0 *arg0) {
    func_000CE9D0(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEE78(struct Unk_func_000FEE78_0 *arg0) {
    func_000CE480(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEE94(struct Unk_func_000FEE94_0 *arg0) {
    func_000CE4E4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEEB0(struct Unk_func_000FEEB0_0 *arg0) {
    func_000CE548(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEECC(struct Unk_func_000FEECC_0 *arg0) {
    func_000CE5EC(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void func_000FEEE8(struct Unk_func_000FEEE8_0 *arg0) {
    func_000CECE4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}

void cc8b0_(s32, s32) __asm__("func_000CC8B0");
extern "C" s32 func_000FEF04(u8 *p, s32 a);
s32 func_000FEF04(u8 *p, s32 a) { cc8b0_(a, *(s32 *) (p + 0x1C) + 0x34); return 0; }

void ce9d0_(s32, s32, s32) __asm__("func_000CE9D0");
extern "C" void func_000FEF30(u8 *p, s32 a);
void func_000FEF30(u8 *p, s32 a) { ce9d0_(*(s32 *) (p + 0x1C), 0x12, a); }
#endif
