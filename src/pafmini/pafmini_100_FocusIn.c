/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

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
    func_000719FC(this, 0x80004, i, 0);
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

void func_0006FFF4(void* arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

extern "C" {
void _ZN3paf8PhXmList13SetArrowAlphaEfff(void *, float, float, float);
void _ZN3paf8PhXmList9ArrowMoveERK4vec4ff(void *, const vec4 &, float, float);
void _ZN3paf8PhXmList10FocusLocalEf(void *, float);
void _ZN3paf8PhXmList17SetOtherItemAlphaEfff(void *, float, float, float);
void func_0006B610(void *, const vec4 &, float, float, s32);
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
        func_0006B610(w, z, dur, 0.0f, 0);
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
        func_0006FB54(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_0006FB54(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_0006FB54(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
}

#if FW_VERSION == 100
extern "C" {
void func_0006B090(void *, bool, float);
void func_0006FB54(void *, float);
}
struct Obj_703E0 {
    u8 pad[0x334];
    s32 count334;
    s32 unk338;
    s32 unk33C;
    u8 pad340[0x390 - 0x340];
    PafListNode<paf::PhXmItem *> *head;
    u8 pad394[0x3B0 - 0x394];
    float unk3B0;
};
extern "C" void func_000703E0(Obj_703E0 *self, s32 arg1, bool arg2, float f) {
    if (self->count334 == 0) return;
    s32 idx = arg1 - (self->unk33C - self->unk338);
    if (idx < 0 || idx >= self->count334) idx = -1;
    if (idx < 0) return;
    PafListNode<paf::PhXmItem *> *it = self->head->next;
    PafListAdvance(it, idx);
    func_0006B090(it->value, arg2, f);
    self->unk3B0 = arg2 ? 15.0f : 0.0f;
    func_0006FB54(self, f * 0.5f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000703E0);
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
    func_0006B1C0(it->value, a, b);
    unk3B0 = 0;
    func_0006FB54(this, 200.0f);
}

struct V_00070550 { char pad[0xC4]; int (*fn)(V_00070550 **, int, int, int); };
extern "C" int func_00070550(V_00070550 **o, int a);
extern "C" int func_00070550(V_00070550 **o, int a) { return (*o)->fn(o, 0x1000010, 4, a); }

struct V_00070580 { char pad[0xC4]; int (*fn)(V_00070580 **, int, int, int); };
extern "C" int func_00070580(V_00070580 **o, int a);
extern "C" int func_00070580(V_00070580 **o, int a) { return (*o)->fn(o, 0x1000011, 4, a); }

void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

extern "C" void func_00087470(paf::PhXmList *self, float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

struct VT_707BC { char pad[0xC4]; void (*f)(void *, s32, s32, vec4 *, float, float); };
struct O_707BC { VT_707BC *vt; };
extern "C" void c_707BC(char *self, float x, float a, float b) __asm__("func_000707BC");

extern "C" void c_707BC(char *self, float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    O_707BC *o = *(O_707BC **)(self + 0x354);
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
    func_0006B610(item, v - base, a, b, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);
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
        func_0006B578(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B5C4(*it, alpha, a, b);
        it++;
    }
}

extern "C" void func_00070BE0(paf::PhXmList *self, vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
        func_0006B478(*it, v, x, y);
        it++;
    }
}

void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

extern "C" void func_00070E0C(int *p, float x, float y, float z);

extern "C" void func_00070E0C(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000F, 4, v, y, z);
}

struct V_00070E58 { float v[4]; };
struct O_00070E58 { void **vt; };
extern float D_000D98A8;
extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c);

extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c) {
    V_00070E58 v; float k = D_000D98A8;
    v.v[0] = k; v.v[1] = k; v.v[2] = k; v.v[3] = a;
    ((void (*)(O_00070E58 *, int, int, V_00070E58 *, float, float))(*(void ***)o)[0xC4 / 4])(o, 0x100000E, 4, &v, b, c);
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
    func_0006BBD4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BC30(it->value, a, b);
}

int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_0006BE44(it->value);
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
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", scePaf_98A6C193);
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
    func_00082E04(it->value);
}

#if FW_VERSION == 100
extern "C" vec4 func_000714A8(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BC8C)(*it);
}

extern "C" vec4 func_00088288(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BCDC)(*it);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000714A8);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00088288);
#endif

void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}

struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };
extern "C" void func_00071D74(H_00071D74 *t, s32 *s);

struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);

extern "C" s32 func_00071718(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_00071D74((H_00071D74 *)(self + 0x390), &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

extern "C" s32 func_00071794(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_00071F44((Lsq_00071F44 *)(self + 0x390), &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

#if FW_VERSION == 100
struct Itq_00071FC4;
struct Lsq_00071FC4;
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

extern "C" s32 func_00071810(paf::PhXmList *self, s32 from, s32 to) {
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
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_00071FC4)(&self->items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_00071EDC)(&self->items, it1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00071810);
#endif

#if FW_VERSION == 100
struct Node_718F0 {
    Node_718F0 *prev;
    Node_718F0 *next;
    s32 val;
};
struct Iter_718F0 {
    Node_718F0 *node;
    Iter_718F0() : node(0) {}
    Iter_718F0(Node_718F0 *n) : node(n) {}
    Iter_718F0(const Iter_718F0 &o) : node(o.node) {}
    Iter_718F0 &operator++() { node = node->next; return *this; }
};
struct List_718F0 {
    Node_718F0 *head;
    Iter_718F0 begin() { return Iter_718F0(head->next); }
};
struct Obj_718F0 {
    u8 pad00[0x390];
    List_718F0 list;
};
static inline void adv_718F0(Iter_718F0 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}
extern "C" s32 func_000718F0(Obj_718F0 *self, s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_718F0 it1;
    Iter_718F0 it2;
    it1 = it2 = self->list.begin();
    adv_718F0(it1, a1);
    adv_718F0(it2, a2);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)(&self->list, it2, &it1.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)(&self->list, it1, &it2.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)(&self->list, it1);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)(&self->list, it2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000718F0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000719FC);

void func_0008879C(s32 arg0, float a, float b, float c) {

}

s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_00071BF8_temp_v1 **temp_v1;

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

struct N_00071C4C { N_00071C4C *a; N_00071C4C *b; };
struct H_00071C4C { N_00071C4C *a; N_00071C4C *b; };
extern "C" void func_00071C4C(H_00071C4C *t);

extern "C" void func_00071C4C(H_00071C4C *t) {
    t->b = 0;
    t->a = (N_00071C4C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_00071C88 { N_00071C88 *a; N_00071C88 *b; };
struct H_00071C88 { N_00071C88 *a; N_00071C88 *b; };
extern "C" void func_00071C88(H_00071C88 *t);

extern "C" void func_00071C88(H_00071C88 *t) {
    N_00071C88 *h = t->a;
    N_00071C88 *n = h->b;
    while (n != h) {
        N_00071C88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

struct N_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
struct H_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
extern "C" void func_00071CE0(H_00071CE0 *t);

extern "C" void func_00071CE0(H_00071CE0 *t) {
    t->b = 0;
    t->a = (N_00071CE0 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_00071D1C { N_00071D1C *a; N_00071D1C *b; };
struct H_00071D1C { N_00071D1C *a; N_00071D1C *b; };
extern "C" void func_00071D1C(H_00071D1C *t);

extern "C" void func_00071D1C(H_00071D1C *t) {
    N_00071D1C *h = t->a;
    N_00071D1C *n = h->b;
    while (n != h) {
        N_00071D1C *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}


extern "C" void func_00071D74(H_00071D74 *t, s32 *s) {
    N_00071D74 *n = (N_00071D74 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

struct N_00071DF4 { N_00071DF4 *a; N_00071DF4 *b; s32 v; };
struct H_00071DF4 { N_00071DF4 *h; s32 n; };
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s);

extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s) {
    N_00071DF4 *n = (N_00071DF4 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071E74_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071EDC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}


extern "C" void func_00071F44(Lsq_00071F44 *l, int *x) {
    Ndq_00071F44 *n = (Ndq_00071F44 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

struct Ndq_00071FC4 { Ndq_00071FC4 *prev; Ndq_00071FC4 *next; int val; };
struct Lsq_00071FC4 { Ndq_00071FC4 *head; int n; };
struct Itq_00071FC4 { Ndq_00071FC4 *p; };
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x) {
    Ndq_00071FC4 *at = pos->p;
    Ndq_00071FC4 *n = (Ndq_00071FC4 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_00071FC4 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D98A8);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D98B8);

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
    : PhAppearBase(w), s30(*(PhSRender *)&D_000E1750), sF0(*(PhSRender *)&D_000E1750) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
}
extern const u32 k_vthdr_1069C0[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00072054);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);
#endif

#if FW_VERSION == 100
struct Spr_7227C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_7227C {
    u8 p0[0x30];
    Spr_7227C s30;
    u8 p1[0xC0 - sizeof(Spr_7227C)];
    Spr_7227C sF0;
};
extern "C" s32 func_00073500(void *, void **, s32);
extern "C" s32 func_0007227C(O_7227C *self, void **tex, s32 idx) {
    switch (idx) {
        case 3:
            self->s30.SetTex(tex);
            if (*tex == 0) self->s30.fC = 0; else self->s30.fC = 1;
        case 4:
            self->sF0.SetTex(tex);
            if (*tex == 0) self->sF0.fC = 0; else self->sF0.fC = 1;
            break;
        default:
            func_00073500(self, tex, idx);
            break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_0007227C);
#endif

s32 func_00072338(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000AC60(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000AC60(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000735EC(p, (void *) x, k);
}

struct Prim72450 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct Sub72450 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct Obj72450 { u8 pad[8]; u8 f8[0x18]; Prim72450 *f20; Sub72450 *f24; };
extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
extern "C" s32 func_00072450(Obj72450 *a0);
extern "C" s32 func_00072450(Obj72450 *a0) {
    if (a0->f20 != 0) return 0;
    Prim72450 *p = (Prim72450 *)::operator new(0xC0);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(p, a0->f8);
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(Prim72450 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(Prim72450 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}

void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14(arg0, arg1);
}

#if FW_VERSION == 100
struct Sub_72550 { void **vt; };
struct W_72550 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_72550 {
    void *vt;
    W_72550 *w;
    u8 pad8[0x1C - 8];
    Sub_72550 *p1C;
    Sub_72550 *p20;
    Sub_72550 *p24;
    u8 pad28[8];
    u8 p30[0xC0];
    u8 pF0[0xC0];
};
extern "C" void func_00072550(Obj_72550 *self) {
    if (self->w == 0) return;
    vec4 c = self->w->color;
    c.w *= self->w->alpha;
    ((paf::PhSPrim *)&self->p30)->Render((const paf::PhWidget *)self->w, c);
    ((paf::PhSPrim *)&self->pF0)->Render((const paf::PhWidget *)self->w, c);
    if (__builtin_expect(self->p20 != 0, 0)) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))self->p20->vt[2])(self->p20, self->w, c);
    }
    ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))self->p24->vt[2])(self->p24, self->w, c);
    if (self->p1C != 0) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))self->p1C->vt[2])(self->p1C, self->w, c);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00072550);
#endif

extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);

extern "C" void func_00072630(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073CF4(arg0, k, id, v);
    }
}

extern "C" s32 func_00073DEC(s32, s32, s32, s32);

extern "C" s32 func_000726C4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0xF0, id, v);
    default:
        return func_00073DEC(arg0, k, id, v);
    }
}

extern "C" s32 func_00073F1C(s32, s32, s32, float);
extern "C" void func_00072754(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073F1C(arg0, k, id, v);
    }
}

extern "C" s32 func_000727DC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_00074018(arg0, k, id, v);
    }
}

void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

struct A_00072894 { char pad[0x1C]; void *q; };
extern "C" int func_00072894(A_00072894 *t);

extern "C" int func_00072894(A_00072894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}

#if FW_VERSION == 100
extern u8 D_000D99B0[];
extern char D_000D7548[];
struct Obj73300;
extern "C" void func_00073300(Obj73300 *);
struct RcObj_729C4 { virtual ~RcObj_729C4(); s32 ref; };
struct RcPtr_729C4 {
    RcObj_729C4 *p;
    ~RcPtr_729C4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_729C4 {
    void *vt;
    ~SubBase_729C4() { vt = &D_000D7588; }
};
struct SubPrim_729C4 : SubBase_729C4 {
    u8 pad04[0x60];
    RcPtr_729C4 rc;
    u8 pad68[0x58];
    ~SubPrim_729C4() { vt = D_000D7548; }
};
struct Base_729C4 {
    void *vt;
    u8 pad04[0x2C];
    ~Base_729C4() { func_00073300((Obj73300 *) this); }
};
struct Obj_729C4 : Base_729C4 {
    SubPrim_729C4 p30;
    SubPrim_729C4 pF0;
    ~Obj_729C4() { vt = D_000D99B0; }
};
extern "C" void func_000728CC(Obj_729C4 *self) {
    self->~Obj_729C4();
}
extern "C" void func_000729C4(Obj_729C4 *self) {
    self->~Obj_729C4();
    ::operator delete(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000728CC);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000729C4);
#endif

#if FW_VERSION == 100
struct StyleHost;
extern "C" int func_00073930(StyleHost *);
struct Obj_72AC4 {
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
static inline s32 set_txt_72AC4(Obj_72AC4 *self, s32 style, bool val) {
    if (func_00073930((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_00049FE8)(self->unk1C, style, val);
}
extern "C" s32 func_00072AC4(Obj_72AC4 *self, s32 style, bool val) {
    if (style < 0xC) {
        return ((s32 (*)(void *, s32, bool)) _ZN3paf9PhSRender8SetStyleEib)(self->unk08, style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) self->unk24)[0xC / 4])(self->unk24, style, val);
        r |= func_000551B8((s32) self->unk30, style, val);
        r |= func_000551B8((s32) self->unkF0, style, val);
        if (self->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) self->unk20)[0xC / 4])(self->unk20, style, val);
        if (self->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_00049FE8)(self->unk1C, style, val);
        return r;
    }
    return set_txt_72AC4(self, style, val);
}
static inline s32 set_txt_72BDC(Obj_72AC4 *self, s32 style, s32 val) {
    if (func_00073930((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, style, val);
}
extern "C" s32 func_00072BDC(Obj_72AC4 *self, s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) self->vt[0x90 / 4])(self, val);
    }
    if (style < 0xC) {
        return ((s32 (*)(void *, s32, s32)) _ZN3paf9PhSRender8SetStyleEii)(self->unk08, style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk24)[0x10 / 4])(self->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(self->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(self->unkF0, style, val);
        if (self->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk20)[0x10 / 4])(self->unk20, style, val);
        if (self->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, style, val);
        return r;
    }
    return set_txt_72BDC(self, style, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00072AC4);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00072BDC);
#endif

struct StyleHost;
extern "C" int func_00073930(StyleHost *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

extern "C" s32 func_00072D18(u8 *self, s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = *(void **) (self + 0x24);
            var_s2 = (*(PhSVf0 **) o)[5](o);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) self + 0x30, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) self + 0xF0, id, v);
            o2 = *(void **) (self + 0x20);
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(*(s32 *) (self + 0x1C) != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_0004A184)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930((StyleHost *) self) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_0004A184)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = ((paf::PhSRender *) (self + 8))->SetStyle(id, v);
    }
    return var_v0;
}

extern "C" s32 func_00072E2C(u8 *self, s32 id, vec4 const *v) {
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
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930((StyleHost *) self) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(*(s32 *) (self + 0x1C), id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = ((paf::PhSRender *) (self + 8))->SetStyle(id, *v);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D99B0);

struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int g1_72F40(void *, int, int) __asm__("func_00049D40");
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b);

extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_72F40(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int g1_72FF4(void *, int, int) __asm__("func_00049DA4");
extern "C" int g2_72FF4(void *, int, int) __asm__("func_0005537C");
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b);

extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b) {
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
extern "C" int g1_730A8(void *, int, int) __asm__("func_00049E08");
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b);

extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_730A8(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int g1_7315C(void *, int, int) __asm__("func_00049EAC");
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b);

extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_7315C(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

void func_00073210(void *arg0, s32 arg1) {
    s32 *arg0w = (s32 *)arg0;
    s32 *q = (s32 *)((char *)arg0 + 8);
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}

void func_00073288(void *arg0, s32 arg1) {
    s32 *arg0w = (s32 *)arg0;
    s32 *q = (s32 *)((char *)arg0 + 8);
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}

struct VObj73300 { void **vt; };
struct Sub73300 { void *vt; };
struct Obj73300 {
    void *vt;
    s32 f4;
    Sub73300 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObj73300 *f20;
    VObj73300 *f24;
};

extern "C" void func_00073300(Obj73300 *a0);
extern "C" void func_00073300(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}

extern "C" void func_000733A8(Obj73300 *a0);
extern "C" void func_000733A8(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}

extern "C" void func_00073450(Obj73300 *a0);
extern "C" void func_00073450(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
    ::operator delete(a0);
}

#if FW_VERSION == 100
struct Sub_73500 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_73500 {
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
    Sub_73500 *s20;
    Sub_73500 *s24;
};

s32 func_00073500(void *arg0, void **a1, s32 a2) {
    Obj_73500 *self = (Obj_73500 *)arg0;
    if (a2 == 0) {
        Sub_73500 *s = self->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            self->s24->bC = 0;
        } else {
            self->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_73500 *s = self->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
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
        Sub_73500 *s = self->s20;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073500);
#endif

#if FW_VERSION == 100
struct Sub_735EC { u8 pad[0x64]; s32 unk64; };
struct Obj_735EC { u8 pad[0x20]; Sub_735EC *unk20; Sub_735EC *unk24; };
extern "C" s32 func_000735EC(void *self_v, void *out, s32 idx) {
    Obj_735EC *self = (Obj_735EC *) self_v;
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_735EC *p = self->unk20;
        if (p != 0) func_0000AC60((s32) out, p->unk64);
        else func_0000AC60((s32) out, 0);
        return 1;
    }
def:
    func_0000AC60((s32) out, self->unk24->unk64);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000735EC);
#endif

extern "C" void func_0003DDCC(void *, void *);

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

extern "C" s32 func_00073640(u8 *self) {
    s32 r = 0;
    StyleW *o;

    if (*(StyleW **) (self + 0x20) == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_0003DDCC(o, self + 8);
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

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073714);

struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost { char pad[8]; char r[0x14]; s32 w; char pad2[4]; StyleObj *o; };
extern "C" int func_00073930(StyleHost *);

extern "C" s32 func_000738B8(StyleHost *self, s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (self->w != 0)
            *(u8 *)(self->w + 0xC) = 0;
    } else if (func_00073930(self) < 0) {
        r = -1;
    } else {
        func_0004A5A4(self->w, (s32) p);
        *(u8 *)(self->w + 0xC) = 1;
        r = 1;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" void *func_0006075C(void *, void *, s32);
struct Obj_73930 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
};
extern "C" int func_00073930(StyleHost *self_h) {
    Obj_73930 *self = (Obj_73930 *) self_h;
    if (self->unk1C != 0) return 0;
    void *p = ::operator new(0x190);
    func_0006075C(p, self->unk08, 0);
    self->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_0004A290)(p, 0x12, (u8 *) self->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, 0xE, *(s32 *) ((u8 *) self->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_0004A290)(self->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_0004A184)(self->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) self->unk1C + 0xC) = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073930);
#endif

struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; unsigned char *x1c; PDE34 *x20; ODE34 *x24; };

void func_00073A14(s32 arg0, M2C_UNK arg1) {
    ADE34 *a = (ADE34 *) arg0;
    vec4 *v = (vec4 *) arg1;
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) ((int (*)(unsigned char *, int, vec4 *)) func_0004A290)(a->x1c, 0x12, v);
}

#if FW_VERSION == 100
struct Prim_73AA8 {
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
struct Widget_73AA8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_73AA8 {
    void **vtbl;
    Widget_73AA8 *w04;
    u8 pad08[0x14];
    Prim_73AA8 *p1C;
    Prim_73AA8 *p20;
    Prim_73AA8 *p24;
};

extern "C" void func_00073AA8(Appear_73AA8 *self) {
    if (self->w04 == 0) {
        return;
    }
    if (((self->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &self->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (self->p20 != 0 && self->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_00049EAC)(self->p1C, 0x12, &self->p20->v30);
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
extern const u32 k_vthdr_106AC4[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073AA8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106B70);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106C08);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106C98);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106CA8);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9BF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9D38);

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

extern "C" s32 func_00073CF4(s32 self_v, s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_00049FE8)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}

extern "C" s32 func_00073DEC(s32 self_v, s32 target, s32 id, s32 v) {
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
        if (func_00073930((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_0004A0A4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}

extern "C" s32 func_00073F1C(s32 self_v, s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_0004A184)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}

extern "C" s32 func_00074018(s32 self_v, s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) self_v;
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073CF4);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073DEC);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00073F1C);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00074018);
#endif

extern "C" int func_00074110(StyleHost *self, int id, bool v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetBool(id, v);
        s32 w = self->w;
        if (w != 0) func_00049FE8(w, id, v);
        return 0;
    }
    if (func_00073930(self) >= 0) func_00049FE8(self->w, id, v);
    return 0;
}

extern "C" int func_000741D0(StyleHost *self, int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) self)[0x24](self, v);
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetInt(id, v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_0004A0A4)(w, id, v);
        return 0;
    }
    if (func_00073930(self) >= 0) ((void (*)(s32, s32, int)) func_0004A0A4)(self->w, id, v);
    return 0;
}

extern "C" int func_000742A4(StyleHost *self, int id, float v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetFloat(id, v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_0004A184)(w, id, v);
        return 0;
    }
    if (func_00073930(self) >= 0) ((void (*)(s32, s32, float)) func_0004A184)(self->w, id, v);
    return 0;
}

extern "C" int func_00074360(StyleHost *self, int id, vec4 const *v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, *v);
    if (id < 25) {
        self->o->SetVec4(id, *v);
        s32 w = self->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(w, id, v);
        return 0;
    }
    if (func_00073930(self) >= 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(self->w, id, v);
    return 0;
}

struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int g1_7441C(void *, int, int) __asm__("func_00049D40");
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b);

extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b) {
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
extern "C" int g1_744B8(void *, int, int) __asm__("func_00049DA4");
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b);

extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b) {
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
extern "C" int g1_74554(void *, int, int) __asm__("func_00049E08");
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b);

extern "C" int func_00074554(O_74554 *t, int sel, int a, int b) {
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
extern "C" int g1_745F0(void *, int, int) __asm__("func_00049EAC");
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b);

extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b) {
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

struct V4_0008B0AC { float x, y, z, w; };
struct W488_0008B0AC { char pad[0x208]; float alpha; float p; V4_0008B0AC col; };
struct O488_0008B0AC { int a; W488_0008B0AC *w; char p[0x7C]; int c; };
extern "C" void func_0008B0AC(char *o);

extern "C" void func_0008B0AC(char *o) {
    if (!((O488_0008B0AC *)o)->c) return;
    W488_0008B0AC *w = ((O488_0008B0AC *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B0AC c = w->col;
    c.w *= w->alpha;
    ((paf::PhSPrim *)(o + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}

struct RC_B11C { void (**vt)(RC_B11C *); int cnt; };
struct O_B11C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B11C *p84; };
extern char D_000D7548[];
extern "C" void func_0008B11C(O_B11C *t);

extern "C" void func_0008B11C(O_B11C *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_B11C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern "C" void func_0008B1B8(O_8B1B8 *t);

extern "C" void func_0008B1B8(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_8B1B8 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

void func_0008B25C(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((char *) arg0 + 0x20, arg1, arg2);
}

void func_0008B27C(s32 arg0, s32 arg1, s32 arg2) {
    func_000550F4(arg0 + 0x20, arg1, arg2);
}

void func_0008B298(s32 arg0, s32 arg1, float arg2) {
    func_00055204(arg0 + 0x20, arg1);
}

void func_0008B2B4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008B2D0(s32 arg0, s32 arg1, bool*arg2) {
    func_000553F0(arg0 + 0x20, arg1);
}

void func_0008B2EC(s32 arg0, s32 arg1, s32 arg2) {
    func_0005537C(arg0 + 0x20, arg1);
}

void func_0008B308(s32 arg0, s32 arg1, float*arg2) {
    func_00055438(arg0 + 0x20, arg1);
}

void func_0008B324(s32 arg0, s32 arg1, void *arg2) {
    func_00055480(arg0 + 0x20, arg1, (s32) arg2);
}

extern "C" int func_0008B340(char *t, int *p);

extern "C" int func_0008B340(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

s32 func_0008B374(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B39C(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

struct V4_0008B3C0 { float x, y, z, w; };
struct W488_0008B3C0 { char pad[0x208]; float alpha; float p; V4_0008B3C0 col; };
struct O488_0008B3C0 { int a; W488_0008B3C0 *w; char p[0x7C]; int c; };
extern "C" void func_0008B3C0(char *o);

extern "C" void func_0008B3C0(char *o) {
    if (!((O488_0008B3C0 *)o)->c) return;
    W488_0008B3C0 *w = ((O488_0008B3C0 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B3C0 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_0008B3C0 *,V4_0008B3C0 *))func_0003E294)(o + 0x20, w, &c);
}

struct RC_B430 { void (**vt)(RC_B430 *); int cnt; };
struct O_B430 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B430 *p84; };
extern "C" void func_0008B430(O_B430 *t);

extern "C" void func_0008B430(O_B430 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_B430 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern "C" void func_0008B4CC(O_8B4CC *t);

extern "C" void func_0008B4CC(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_8B4CC *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

void func_0008B570(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((char *) arg0 + 0x20, arg1, arg2);
}

#if FW_VERSION == 100
extern "C" void func_0008B590(s32 arg0, s32 arg1, s32 arg2) {
    func_0003DE84(arg0 + 0x20, arg1, arg2);
}
#else
void func_0008B590(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}
#endif

extern "C" void c_0008B5AC(void *) __asm__("func_00055204");
extern "C" void func_0008B5AC_s92(char *p) __asm__("func_0008B5AC");
extern "C" void func_0008B5AC_s92(char *p) { c_0008B5AC(p + 0x20); }

void func_0008B5C8(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008B5E4(s32 arg0, s32 arg1, void *arg2) {
    func_000553F0(arg0 + 0x20, arg1);
}

void func_0008B600(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

void func_0008B61C(s32 arg0, s32 arg1) {
    func_00055438(arg0 + 0x20, arg1);
}

extern "C" void func_0008B638(s32 arg0, s32 arg1, void *arg2) {
    func_00055480(arg0 + 0x20, arg1, (s32) arg2);
}

extern "C" int func_0008B654(char *t, int *p);

extern "C" int func_0008B654(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

s32 func_0008B688(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B6B0(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

struct W_8B6D4 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_8B6D4 {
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
struct Ap_8B6D4 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_8B6D4 *, const vec4 &);
    u8 pad4[0x30];
    WStr_8B6D4 name;
};
struct Obj_8B6D4 {
    u8 pad0[4];
    W_8B6D4 *widget;
    u8 pad8[0x14];
    Ap_8B6D4 *appear;
};
extern const u16 D_00106C98[];

extern "C" void func_0008B6D4(Obj_8B6D4 *self) {
    if (!(self->appear->name == D_00106C98) && self->widget != 0) {
        vec4 c = self->widget->color;
        c.w = c.w * self->widget->alpha;
        self->appear->Render(self->widget, c);
    }
}

void func_0008B798(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;
extern "C" void d74830(void *arg0) __asm__("func_00074830");

extern "C" void d74830(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00106CA8;
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_000D1930;
}

extern "C" void func_0007488C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00106CA8;
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_000D1930;
    ::operator delete(arg0);
}

void func_000749E4(void *arg0, s32 arg1, bool arg2) {
    func_00049FE8(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2);
}

void func_00074A04(struct Unk_func_00074A04_0 *arg0) {
    func_0004A0A4(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074A20(struct Unk_func_00074A20_0 *arg0) {
    func_0004A184(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074A3C(struct Unk_func_00074A3C_0 *arg0) {
    func_0004A290(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074A58(struct Unk_func_00074A58_0 *arg0) {
    func_00049D40(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074A74(struct Unk_func_00074A74_0 *arg0) {
    func_00049DA4(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074A90(struct Unk_func_00074A90_0 *arg0) {
    func_00049E08(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074AAC(struct Unk_func_00074AAC_0 *arg0) {
    func_00049EAC(M2C_FIELD(arg0, s32 *, 0x1C));
}

void func_00074AC8(struct Unk_func_00074AC8_0 *arg0) {
    func_0004A5A4(M2C_FIELD(arg0, s32 *, 0x1C));
}

struct A_00074AE4 { char pad[0x1C]; char *q; };
extern "C" void c_00074AE4(int, void *) __asm__("func_000481B0");
extern "C" int func_00074AE4(A_00074AE4 *t, int a);
extern "C" int func_00074AE4(A_00074AE4 *t, int a) { c_00074AE4(a, t->q + 0x34); return 0; }

extern "C" int g_00074B10(int, int, int) __asm__("func_0004A290");
extern "C" int func_00074B10_s92(char *o, int a) __asm__("func_00074B10");
extern "C" int func_00074B10_s92(char *o, int a) { return g_00074B10(*(int *)(o + 0x1C), 0x12, a); }

void func_00074B34(struct Unk_func_00074B34_0 *arg0) {
    func_0004BE34(M2C_FIELD(arg0, struct Unk_func_0004BE34_0 **, 0x1C));
}

void paf::MiconPointee::AddRef() {
}

void paf::MiconPointee::Release() {
}

extern "C" s32 func_00074B60(void) {
    return 0;
}

extern char D_000D9BF8[];
extern "C" void func_0000A7CC(s32 *, s32);
extern "C" void func_00074F60(s32 *, s32);
extern "C" void func_00074F80(s32 *, s32);
struct SR_74B68 {
    const void *vt; s32 a; s32 b; s32 c; s32 d;
    SR_74B68() : vt(&D_000D1930), a(1), b(1), c(0x1110140), d(0) {}
};
struct APb_74B68 {
    const void *vt; paf::PhWidget *owner; SR_74B68 sr;
    APb_74B68(void *o) : owner((paf::PhWidget *)o) {}
};
struct AP_74B68 : APb_74B68 {
    s32 pad[(0x44 - 0x1C) / 4]; s32 x44; s32 x48; s32 x4C;
    AP_74B68(void *o) : APb_74B68(o) {
        vt = D_000D9BF8;
        func_0000A7CC(&x44, 0);
        func_00074F60(&x48, 0);
        func_00074F80(&x4C, 0);
    }
};
extern "C" void func_00074B68(AP_74B68 *self, void *o) { new (self) AP_74B68(o); }
extern "C" void func_00074BEC(s32 self, s32 o) { new ((void *)self) AP_74B68((void *)o); }

struct RC_74C70 { virtual ~RC_74C70(); int refCount; };

extern "C" void func_00074C70(char *self) {
    *(void **) self = D_000D9BF8;
    paf::MiconPointee *a = *(paf::MiconPointee **) (self + 0x4C);
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = *(paf::MiconPointee **) (self + 0x48);
    if (b != 0)
        b->Release();
    RC_74C70 *c = *(RC_74C70 **) (self + 0x44);
    if (c != 0 && --c->refCount <= 0)
        delete c;
    *(void **) self = (void *) &D_000D80D8;
    *(void **) (self + 8) = (void *) &D_000D1930;
}

extern "C" void func_00074D14(char *self) {
    *(void **) self = D_000D9BF8;
    paf::MiconPointee *a = *(paf::MiconPointee **) (self + 0x4C);
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = *(paf::MiconPointee **) (self + 0x48);
    if (b != 0)
        b->Release();
    RC_74C70 *c = *(RC_74C70 **) (self + 0x44);
    if (c != 0 && --c->refCount <= 0)
        delete c;
    *(void **) self = (void *) &D_000D80D8;
    *(void **) (self + 8) = (void *) &D_000D1930;
}

struct Ref_74DB8 {
    void (**vt)(void *);
    s32 refcnt;
    void Release() {
        if (--refcnt <= 0) {
            vt[1](this);
        }
    }
};

struct Obj_74DB8 {
    void *vt0;
    s32 pad4;
    void *vt8;
    u8 pad[0x38];
    Ref_74DB8 *f44;
    paf::MiconPointee *f48;
    paf::MiconPointee *f4C;
};

extern "C" void func_00074DB8(Obj_74DB8 *self) {
    self->vt0 = D_000D9BF8;
    if (self->f4C != 0)
        self->f4C->Release();
    if (self->f48 != 0)
        self->f48->Release();
    if (self->f44 != 0)
        self->f44->Release();
    self->vt0 = &D_000D80D8;
    self->vt8 = &D_000D1930;
    ::operator delete(self);
}

void func_00074E64(void) {
}

s32 func_00074E6C(void) {
    return 0;
}

s32 func_00074E74(void) {
    return 0;
}

s32 func_00074E7C(s32 arg0) {
    return 0;
}

s32 func_00074E84(s32 arg0) {
    return 0;
}

s32 func_00074E8C(s32 arg0) {
    return 0;
}

s32 func_00074E94(s32 arg0) {
    return 0;
}

void func_00074E9C(void *arg0, vec4 const &arg1) {
}

s32 func_00074EA4(s32 arg0) {
    void *sp0;
    return &sp0;
}

s32 func_00074ED8(s32 arg0) {
    return 0;
}

void func_00074EE0(void *arg0) {
}

void func_00074EE8(void *arg0) {
}

void func_00074EF0(void *arg0, int arg1) {
}

s32 func_00074EF8(s32 arg0) {
    return 0;
}

void func_00074F00(void *arg0, int arg1) {
}

s32 func_00074F08(s32 arg0) {
    return 0;
}

void func_00074F10(void *arg0, float arg1) {
}

float func_00074F18(s32 arg0) {
    return 0.0f;
}

void func_00074F24(void *arg0, float arg1, float arg2) {
}

s32 func_00074F2C(s32 arg0) {
    return 0;
}

void func_00074F34(void *arg0, int arg1, bool arg2) {
}

s32 func_00074F3C(s32 arg0) {
    return 0;
}

s32 func_00074F44(s32 arg0) {
    return 0;
}

s32 func_00074F4C(s32 arg0) {
    return 0;
}

float func_00074F54(s32 arg0) {
    return 0.0f;
}

void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0();
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8();
}

extern "C" void func_00074FA0_s92(void **p) __asm__("func_00074FA0");

extern "C" void func_00074FA0_s92(void **p) {
    if (__builtin_expect(*p != 0, 1)) ((paf::MiconPointee *)*p)->AddRef();
}

extern "C" void func_00074FC8_s92(void **p) __asm__("func_00074FC8");

extern "C" void func_00074FC8_s92(void **p) {
    if (__builtin_expect(*p != 0, 1)) ((paf::MiconPointee *)*p)->AddRef();
}

struct V4_0008BE88 { float x, y, z, w; };
struct W488_0008BE88 { char pad[0x208]; float alpha; float p; V4_0008BE88 col; };
struct O488_0008BE88 { int a; W488_0008BE88 *w; char p[0x7C]; int c; };
extern "C" void func_0008BE88(char *o);

extern "C" void func_0008BE88(char *o) {
    W488_0008BE88 *w = ((O488_0008BE88 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008BE88 c = w->col;
    c.w *= w->alpha;
    ((paf::PhSPrim *)(o + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}

extern "C" s32 func_000750F0(char *t, s32 *b);

extern "C" s32 func_000750F0(char *t, s32 *b) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    s32 a = *b;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

struct RC_519C { void (**vt)(RC_519C *); int cnt; };
struct O_519C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_519C *p84; };
extern "C" void func_0007519C(O_519C *t);

extern "C" void func_0007519C(O_519C *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_519C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern "C" void func_00075238(O_75238 *t);

extern "C" void func_00075238(O_75238 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_75238 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

void func_000752DC(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_00075300(char *o, int s, bool b);

extern "C" void func_00075300(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}

void func_00075350(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        func_000550F4(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}

extern "C" void g_00075394(void *, int, float) __asm__("func_00055204");
extern "C" void func_00075394(char *o, int s, float v);

extern "C" void func_00075394(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) g_00075394(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void func_000753D8(char *o, int s, vec4 *v);

extern "C" void func_000753D8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}

extern "C" void func_0007541C(char *o, int s, vec4 *v);

extern "C" void func_0007541C(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,vec4 *))func_00055480)(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::GetStyle(s, *v);
}

s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}

struct V4_00075488 { float x, y, z, w; };
struct W488_00075488 { char pad[0x208]; float alpha; float p; V4_00075488 col; };
struct O488_00075488 { int a; W488_00075488 *w; };
extern "C" void func_00075488(char *o);

extern "C" void func_00075488(char *o) {
    W488_00075488 *w = ((O488_00075488 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_00075488 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_00075488 *,V4_00075488 *))func_0003E294)(o + 0x20, w, &c);
}

extern "C" int func_000754F0(char *t, int *p);

extern "C" int func_000754F0(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

struct RC_5524 { void (**vt)(RC_5524 *); int cnt; };
struct O_5524 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_5524 *p84; };
extern "C" void func_00075524(O_5524 *t);

extern "C" void func_00075524(O_5524 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_5524 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern "C" void func_000755C0(O_755C0 *t);

extern "C" void func_000755C0(O_755C0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_755C0 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

void func_00075664(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_00075688(char *o, int s, bool b);

extern "C" void func_00075688(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}

extern "C" void g_000756D8(void *, int, int) __asm__("func_0003DE84");
extern "C" void func_000756D8(char *o, int s, int v);

extern "C" void func_000756D8(char *o, int s, int v) {
    if ((u32)(s - 0xD) < 0xDU) g_000756D8(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void g_0007571C(void *, int, float) __asm__("func_00055204");
extern "C" void func_0007571C(char *o, int s, float v);

extern "C" void func_0007571C(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) g_0007571C(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void func_0008C4E8(char *o, int s, vec4 *v);

extern "C" void func_0008C4E8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}

extern "C" void func_0003DDCC(void *, void *);

struct Vec4_A6 {
    float x, y, z, w;
    Vec4_A6() {}
    Vec4_A6(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6 {
    void *id;
    PhSRender_A6 r;
    virtual void key_anchor();
    PhAppear_Base_A6(void *a1) : id(a1), r() {}
};

struct PhSText_A6 {
    u8 pad[0x3C0];
    PhSText_A6(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_A6 {
    u8 pad[0xC0];
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_A6 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    float fB60;
    s32 fB64;
    u8 padB68[8];
    Vec4_A6 fB70;
    virtual void key_anchor();
    Appear_A6(void *a1);
};

Appear_A6::Appear_A6(void *a1)
    : PhAppear_Base_A6(a1), t0(&r), t1(&D_000E1750), t2(&r), fB60(0.0f), fB64(0), fB70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 1);
    func_0003DE84((s32)&t0, 0xF, 0x20);
    func_0003DE84((s32)&t1, 0x19, 1);
    func_0003DE84((s32)&t1, 0xF, 0x20);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 1);
    func_0003DE84((s32)&t2, 0xF, 0x20);
}

extern char D_00106F38[];
extern M2C_UNK D_000D80D8;
struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };
struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c; };
static inline void dtor_8CAB4(SpM *m, s32 **pp) {
    m->vt = &D_000D7548;
    s32 *p = *pp;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    m->vt = &D_000D7588;
}

extern "C" void func_0008C81C(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
}

extern "C" void func_0008C968(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
}

extern "C" void func_0008CAB4(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
    _ZdlPv((s32) self);
}

struct V_0008CC08 { void **vt; char pad[0xB64 - 4]; s32 x; };
extern "C" void c_0008CC08(V_0008CC08 *) __asm__("func_0008CFE0");
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b);

extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_0008CC08 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    c_0008CC08(t);
    return 0;
}

struct B8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int f(int, int, bool); };
extern "C" int func_0008CC48(char *o, int sel, int s, bool v);

extern "C" int func_0008CC48(char *o, int sel, int s, bool v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B8 *)o)->f(sel, s, v);
    }
    return ((int(*)(void *,int,bool))func_000551B8)(o, s, v);
}

struct B_0008CCBC { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int f(int, int, int); };
extern "C" int g_0008CCBC(void *, int, int) __asm__("func_0003DE84");
extern "C" int func_0008CCBC(char *o, int sel, int s, int v);

extern "C" int func_0008CCBC(char *o, int sel, int s, int v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B_0008CCBC *)o)->f(sel, s, v);
    }
    return g_0008CCBC(o, s, v);
}

extern "C" void func_0008CD2C(char *arg0, s32 arg1, s32 arg2, float arg3) {
    char *p;
    register float f __asm__("$f0") = arg3; /* stand-in */
    switch (arg1) {
    case 1:
        p = arg0 + 0x20;
        break;
    case 2:
        p = arg0 + 0x3E0;
        break;
    case 3:
        p = arg0 + 0x7A0;
        break;
    default:
        char *vt = *(char **)arg0;
        (*(void (**)(char *, s32, float))(vt + 0x24))(arg0, arg1, f);
        return;
    }
    func_00055204((s32) p, arg2);
}

struct B_0008CD9C { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int f(int, int, int); };
extern "C" int func_0008CD9C(char *o, int sel, int s, int v);

extern "C" int func_0008CD9C(char *o, int sel, int s, int v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B_0008CD9C *)o)->f(sel, s, v);
    }
    return ((paf::PhSPrim *)(o))->SetStyle(s, *(vec4 const *)(v));
}

#if FW_VERSION == 100
struct Spr_8CE0C {
    s32 f0;
    u32 flags;
    u8 pad[0x5C];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_8CE0C {
    u8 p0[0x20];
    Spr_8CE0C s20;
    u8 p1[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s3E0;
    u8 p2[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s7A0;
};
extern "C" s32 func_0008CE0C(O_8CE0C *self, void **tex, s32 idx) {
    switch (idx) {
        case 1:
            self->s20.SetTex(tex);
            return 0;
        case 2:
            self->s3E0.SetTex(tex);
            return 0;
        case 3:
            self->s7A0.SetTex(tex);
            return 0;
        default:
            return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_0008CE0C);
#endif

extern "C" void func_0008CFE0(char *);

extern "C" void func_0008CE94(char *self, vec4 *v) {
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x20, 0x12, v);
    char *q = self + 0x3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(q, 0x12, &r);
    func_0008CFE0(self);
    func_0008D0B8((s32) self);
}

extern "C" void sceGumTranslate(void *);

extern "C" void func_0008CF28(char *self) {
    if (*(char **) (self + 4) == 0) return;
    vec4 v = *(vec4 *) (*(char **) (self + 4) + 0x210);
    v.w = v.w * *(float *) (*(char **) (self + 4) + 0x208);
    sceGumTranslate(self + 0xB70);
    func_0003E294(self + 0x3E0, *(char **) (self + 4), &v);
    func_0003E294(self + 0x20, *(char **) (self + 4), &v);
    func_0003E294(self + 0x7A0, *(char **) (self + 4), &v);
}

void func_0008CFC0(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xB60) = fparg0;
    func_0008D0B8((s32) arg0);
}

extern "C" void func_0008CFE0(char *self) {
    char *p = *(char **) (self + 4);
    if (p == 0) return;
    vec4 *szp = (vec4 *) (p + 0x320);
    vec4 sz = *szp;
    u32 fl = *(u32 *) (self + 0xB64);
    if (fl & 1) *(float *) (self + 0xB70) = sz.x * 0.5f;
    else if (fl & 2) *(float *) (self + 0xB70) = -sz.x * 0.5f;
    if (fl & 0x20) *(float *) (self + 0xB74) = sz.y * 0.5f;
    else if (fl & 0x10) *(float *) (self + 0xB74) = -sz.y * 0.5f;
    if (fl & 0x200) *(float *) (self + 0xB78) = sz.z * 0.5f;
    else if (fl & 0x100) *(float *) (self + 0xB78) = -sz.z * 0.5f;
}

struct K8D0B8 { float v; };
struct K8D0B8b { float v, pad[3]; };
extern "C" const K8D0B8 D_00106F24 = {0.5f};
extern "C" const K8D0B8b D_00106F28 = {1.0f, {0.0f, 0.0f, 0.0f}};

extern "C" s32 func_0008D0B8(s32 s) {
    char *self = (char *) s;
    vec4 v;
    ((int (*)(void *, int, void *)) func_00055480)(self + 0x20, 0x12, &v);
    vec4 a(v.x * (*(float *) (self + 0xB60) * D_00106F24.v - D_00106F24.v), 0.0f, 0.0f, D_00106F28.v);
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x7A0, 0x10, &a);
    a.x = v.x * *(float *) (self + 0xB60);
    a.y = v.y;
    a.z = v.z;
    a.w = D_00106F28.v;
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x7A0, 0x12, &a);
}

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106F38);

struct Appear_104 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    PhSPrim_A6 p0;
    PhSPrim_A6 p1;
    PhSPrim_A6 p2;
    PhSPrim_A6 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_A6 fE70;
    virtual void key_anchor();
    Appear_104(void *a1);
};

Appear_104::Appear_104(void *a1)
    : PhAppear_Base_A6(a1),
      t0(&r), t1(&D_000E1750), t2(&r),
      p0(*(paf::PhSRender *)&r), p1(*(paf::PhSRender *)&D_000E1750),
      p2(*(paf::PhSRender *)&r), p3(*(paf::PhSRender *)&D_000E1750),
      fE60(0.0f), fE64(0.0f), fE68(0), fE70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 2);
    func_0003DE84((s32)&t0, 0xF, 0x10);
    func_0003DE84((s32)&t1, 0x19, 2);
    func_0003DE84((s32)&t1, 0xF, 0x10);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 2);
    func_0003DE84((s32)&t2, 0xF, 0x10);
    func_000550F4((s32)&p0, 0xF, 0x70);
    func_000550F4((s32)&p1, 0xF, 0x70);
    func_000550F4((s32)&p2, 0xF, 0x70);
    func_000550F4((s32)&p2, 0x18, 2);
    func_000550F4((s32)&p3, 0xF, 0x70);
    func_000550F4((s32)&p3, 0x18, 2);
}

#if FW_VERSION == 100
struct RefObj_76C78 {
    virtual ~RefObj_76C78();
    s32 refCount;
};
struct RCPtr_76C78 {
    RefObj_76C78 *ptr;
    inline ~RCPtr_76C78() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_76C78 {
    virtual ~SPrimBase_76C78() {}
    virtual void key_anchor();
};
struct PhSPrim_76C78 : public SPrimBase_76C78 {
    u8 pad4[0x60];
    RCPtr_76C78 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_76C78() {}
    virtual void key_anchor();
};
class SRender_76C78 {
public:
    u8 pad[0x14];
    virtual ~SRender_76C78() {}
    virtual void key_anchor();
};
class PhAppBase_76C78 {
public:
    u8 pad4[4];
    SRender_76C78 sr;
    virtual ~PhAppBase_76C78() {}
    virtual void key_anchor();
};
class PhApp_76C78_D : public PhAppBase_76C78 {
public:
    PhSPrim_76C78 prim0;
    u8 padE0[0x300];
    PhSPrim_76C78 prim1;
    u8 pad4A0[0x300];
    PhSPrim_76C78 prim2;
    u8 pad860[0x300];
    PhSPrim_76C78 prim3;
    PhSPrim_76C78 prim4;
    PhSPrim_76C78 prim5;
    PhSPrim_76C78 prim6;
    virtual ~PhApp_76C78_D();
    virtual void key_anchor();
};
PhApp_76C78_D::~PhApp_76C78_D() {
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00076C78);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00076EB8);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000770F8);
#endif

struct V_00077340 { void **vt; char pad[0xE68 - 4]; s32 x; };
extern "C" void c_00077340(V_00077340 *) __asm__("func_0008E568");
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b);

extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_00077340 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    c_00077340(t);
    return 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EB0);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EB4);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EB8);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EBC);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EC0);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9EC4);

struct K8E568 { float v; };
extern "C" const K8E568 D_000D9EC8 = {0.5f};

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_00106FFC);

INCLUDE_RODATA("nonmatchings/pafmini_100_FocusIn", D_000D9ECC);

extern "C" s32 func_00077380(u8 *arg0, s32 sel, s32 v, bool w) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w);
    case 2: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x3E0, v, w);
    case 3: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
}

extern "C" s32 x7748Cc(u8 *, s32, s32) __asm__("func_0003DE84");

extern "C" s32 func_0007748C(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return x7748Cc(arg0 + 0x20, v, w);
    case 2: return x7748Cc(arg0 + 0x3E0, v, w);
    case 3: return x7748Cc(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
}

extern "C" s32 x775A8(u8 *, s32, float) __asm__("func_00055204");

extern "C" s32 func_000775A8(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return x775A8(arg0 + 0x20, v, f);
    case 2: return x775A8(arg0 + 0x3E0, v, f);
    case 3: return x775A8(arg0 + 0x7A0, v, f);
    case 4:
        r = x775A8(arg0 + 0xB60, v, f);
        return r | x775A8(arg0 + 0xCE0, v, f);
    case 5:
        r = x775A8(arg0 + 0xC20, v, f);
        return r | x775A8(arg0 + 0xDA0, v, f);
    case 6: return x775A8(arg0 + 0xB60, v, f);
    case 7: return x775A8(arg0 + 0xC20, v, f);
    case 8: return x775A8(arg0 + 0xCE0, v, f);
    case 9: return x775A8(arg0 + 0xDA0, v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}

extern "C" s32 func_000776AC(u8 *arg0, s32 sel, s32 v, s32 *w) {
    s32 r;
    switch (sel) {
    case 1: return ((paf::PhSPrim *)(arg0 + 0x20))->SetStyle(v, *(vec4 const *)(w));
    case 2: return ((paf::PhSPrim *)(arg0 + 0x3E0))->SetStyle(v, *(vec4 const *)(w));
    case 3: return ((paf::PhSPrim *)(arg0 + 0x7A0))->SetStyle(v, *(vec4 const *)(w));
    case 4:
        r = ((paf::PhSPrim *)(arg0 + 0xB60))->SetStyle(v, *(vec4 const *)(w));
        return r | ((paf::PhSPrim *)(arg0 + 0xCE0))->SetStyle(v, *(vec4 const *)(w));
    case 5:
        r = ((paf::PhSPrim *)(arg0 + 0xC20))->SetStyle(v, *(vec4 const *)(w));
        return r | ((paf::PhSPrim *)(arg0 + 0xDA0))->SetStyle(v, *(vec4 const *)(w));
    case 6: return ((paf::PhSPrim *)(arg0 + 0xB60))->SetStyle(v, *(vec4 const *)(w));
    case 7: return ((paf::PhSPrim *)(arg0 + 0xC20))->SetStyle(v, *(vec4 const *)(w));
    case 8: return ((paf::PhSPrim *)(arg0 + 0xCE0))->SetStyle(v, *(vec4 const *)(w));
    case 9: return ((paf::PhSPrim *)(arg0 + 0xDA0))->SetStyle(v, *(vec4 const *)(w));
    }
    return (*(s32 (**)(u8 *, s32, s32, s32 *)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
}

#if FW_VERSION == 100
struct Spr_777B8 {
    void *vt;
    u32 flags4;
    u8 pad8[0x64 - 8];
    u32 tex64;
    void SetTex(void **t) {
        flags4 |= 0x8000;
        func_0000AC60((s32)&tex64, (s32)*t);
    }
};

struct Obj_777B8 {
    u8 pad0[0x20];
    Spr_777B8 s20;
    u8 pad20[0x3E0 - 0x20 - sizeof(Spr_777B8)];
    Spr_777B8 s3E0;
    u8 pad3E0[0x7A0 - 0x3E0 - sizeof(Spr_777B8)];
    Spr_777B8 s7A0;
    u8 pad7A0[0xB60 - 0x7A0 - sizeof(Spr_777B8)];
    Spr_777B8 sB60;
    u8 padB60[0xC20 - 0xB60 - sizeof(Spr_777B8)];
    Spr_777B8 sC20;
    u8 padC20[0xCE0 - 0xC20 - sizeof(Spr_777B8)];
    Spr_777B8 sCE0;
    u8 padCE0[0xDA0 - 0xCE0 - sizeof(Spr_777B8)];
    Spr_777B8 sDA0;
};

extern "C" s32 func_000777B8(Obj_777B8 *self, void **tex, s32 idx) {
    switch (idx) {
    case 1:
        self->s20.SetTex(tex);
        break;
    case 2:
        self->s3E0.SetTex(tex);
        break;
    case 3:
        self->s7A0.SetTex(tex);
        break;
    case 4:
        self->sB60.SetTex(tex);
        self->sCE0.SetTex(tex);
        break;
    case 5:
        self->sC20.SetTex(tex);
        self->sDA0.SetTex(tex);
        break;
    case 6:
        self->sB60.SetTex(tex);
        break;
    case 7:
        self->sC20.SetTex(tex);
        break;
    case 8:
        self->sCE0.SetTex(tex);
        break;
    case 9:
        self->sDA0.SetTex(tex);
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000777B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00077914);

#if FW_VERSION == 100
struct W_77ABC {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_77ABC {
    void *vt;
    W_77ABC *w;
    u8 pad8[0x20 - 8];
    u8 p20[0x3C0];
    u8 p3E0[0x3C0];
    u8 p7A0[0x3C0];
    u8 pB60[0xC0];
    u8 pC20[0xC0];
    u8 pCE0[0xC0];
    u8 pDA0[0xD0];
    u8 posE70[0x10];
};
extern "C" void func_00077ABC(Obj_77ABC *self) {
    if (self->w == 0) return;
    vec4 c = self->w->color;
    c.w *= self->w->alpha;
    ((void (*)(void *))sceGumTranslate)(&self->posE70);
    func_0003E294(&self->p3E0, self->w, &c);
    func_0003E294(&self->p20, self->w, &c);
    func_0003E294(&self->p7A0, self->w, &c);
    ((paf::PhSPrim *)&self->pC20)->Render((const paf::PhWidget *)self->w, c);
    ((paf::PhSPrim *)&self->pB60)->Render((const paf::PhWidget *)self->w, c);
    ((paf::PhSPrim *)&self->pDA0)->Render((const paf::PhWidget *)self->w, c);
    ((paf::PhSPrim *)&self->pCE0)->Render((const paf::PhWidget *)self->w, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00077ABC);
#endif

void func_00077B8C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE60) = fparg0;
    func_00077CFC((s32) arg0);
}

extern "C" void c_00077BAC(void) __asm__("func_00077CFC");
extern "C" void func_00077BAC(char *p, float x);
extern "C" void func_00077BAC(char *p, float x) { *(float *)(p + 0xE64) = x; c_00077BAC(); }

extern "C" void func_0008E568(void *s) {
    char *self = (char *) s;
    char *p = *(char **) (self + 4);
    if (p == 0) return;
    vec4 *szp = (vec4 *) (p + 0x320);
    vec4 sz = *szp;
    u32 fl = *(u32 *) (self + 0xE68);
    if (fl & 1) *(float *) (self + 0xE70) = sz.x * D_000D9EC8.v;
    else if (fl & 2) *(float *) (self + 0xE70) = -sz.x * D_000D9EC8.v;
    if (fl & 0x20) *(float *) (self + 0xE74) = sz.y * D_000D9EC8.v;
    else if (fl & 0x10) *(float *) (self + 0xE74) = -sz.y * D_000D9EC8.v;
    if (fl & 0x200) *(float *) (self + 0xE78) = sz.z * D_000D9EC8.v;
    else if (fl & 0x100) *(float *) (self + 0xE78) = -sz.z * D_000D9EC8.v;
}

#if FW_VERSION == 100
extern const float D_00106FFC;
extern const float D_000D9ECC;
struct Obj_77CFC {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
};
static inline void set_v4_77CFC(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
extern "C" s32 func_00077CFC(s32 self_i) {
    Obj_77CFC *self = (Obj_77CFC *) self_i;
    vec4 sz;
    ((s32 (*)(void *, s32, vec4 *)) func_00055480)(self->unk20, 0x12, &sz);
    vec4 v;
    set_v4_77CFC(v, 0.0f, sz.y * ((D_00106FFC - self->unkE60) - self->unkE64 * D_00106FFC), 0.0f, D_000D9ECC);
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->unk7A0, 0x10, &v);
    set_v4_77CFC(v, sz.x, sz.y * self->unkE64, sz.z, D_000D9ECC);
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->unk7A0, 0x12, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00077CFC);
#endif

#if FW_VERSION == 100
struct Base_77DD0 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_77DD0(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_77DD0 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_77DD0() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

extern M2C_UNK D_000DA040;
extern "C" void *func_0006075C(void *, void *, s32);

struct Obj_77DD0 : Base_77DD0 {
    Sub_77DD0 sub;
    void *f1C;
    inline Obj_77DD0(paf::PhWidget *a1) : Base_77DD0(a1) {
        vt = &D_000DA040;
        void *p = operator new(0x190);
        func_0006075C(p, &sub, 0);
        f1C = p;
    }
};

extern "C" void func_00077DD0(Obj_77DD0 *self, paf::PhWidget *a1) {
    new (self) Obj_77DD0(a1);
}

extern "C" void func_00077E5C(Obj_77DD0 *self, paf::PhWidget *a1) {
    new (self) Obj_77DD0(a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00077DD0);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00077E5C);
#endif

extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000DA040;

extern "C" void func_00077EE8(void *arg0);

extern "C" void func_00077EE8(void *arg0) {
    register M2C_UNK *a __asm__("$2"); /* stand-in */
    register M2C_UNK *b __asm__("$3"); /* stand-in */
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DA040;
    func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    a = &D_000D1930;
    b = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = b;
    M2C_FIELD(arg0, M2C_UNK **, 8) = a;
}

extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000DA040;

extern "C" void func_00077F34(void *arg0);

extern "C" void func_00077F34(void *arg0) {
    register M2C_UNK *a __asm__("$2"); /* stand-in */
    register M2C_UNK *b __asm__("$3"); /* stand-in */
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DA040;
    func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    a = &D_000D1930;
    b = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = b;
    M2C_FIELD(arg0, M2C_UNK **, 8) = a;
}

extern "C" void func_00077F80(void **p) {
    p[0] = &D_000DA040;
    func_00049968((s32)p[7]);
    register void *a __asm__("$2") = &D_000D80D8; /* stand-in */
    p[0] = a;
    a = &D_000D1930;
    p[2] = a;
    _ZdlPv(p);
}

extern "C" s32 h77(s32, s32, s32) __asm__("func_00049FE8");

extern "C" s32 func_00077FD4(s32 **self, s32 a, u8 b) {
    s32 p = (s32) self[7];
    if (p == 0 || h77(p, a, b) != 0) {
        return ((s32 (*)(s32 **, s32, s32)) self[0][3])(self, a, b);
    }
    return 0;
}

s32 func_0007804C(void *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A184(temp_v0) != 0))) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *, s32, float), 0x14)(arg0, arg1, fparg0);
    }
    return var_v1;
}

s32 func_000780C0(struct Unk_func_000780C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A0A4(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00078134(struct Unk_func_00078134_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A290(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif
