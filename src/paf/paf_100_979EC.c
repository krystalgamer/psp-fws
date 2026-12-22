/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[100]: 1.5.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
struct PhXmChild_979EC {
    void **vt;
};
struct PhXmBar_979EC {
    u8 pad[0x360];
    PhXmChild_979EC **arr360;
};

extern "C" s32 func_000979EC(PhXmBar_979EC *self, u32 style, float v) {
    u32 lo = style & 0xFFFF;
    if ((s32) lo < 0x2F) {
        return ((paf::PhWidget *) self)->paf::PhWidget::SetStyle(lo, (s32) lo);
    }
    if ((s32) lo < 0x4F) {
        u32 hi = style >> 24;
        u32 mid = (style >> 16) & 0xFF;
        if (mid == 0xFF) {
            mid = 0xFFFF;
        }
        PhXmChild_979EC *c = *(PhXmChild_979EC **)((u8 *) self->arr360 + (hi << 2));
        return ((s32 (*)(PhXmChild_979EC *, u32, float)) c->vt[0x70 / 4])(c, (mid << 16) | lo, v);
    }
    return -1;
}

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

extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);

extern "C" void scePaf_78192717(char *self, int i, int j, u8 b) {
    if (*(s32 *) (self + 0x334) - 1 < i || i < 0) {
        return;
    }
    func_000FA800((*(PafArray<void *> *) (self + 0x360))[i], j, b);
}

void paf::PhXmBar::CloseOff(int i, int j, float a, float b) {
    if (*(s32 *) ((u8 *) this + 0x334) - 1 < i || i < 0) {
        return;
    }
    (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->CloseOff(j, a, b);
}

void paf::PhXmBar::IconMove(vec4 const &pos, float a, float b, bool flag) {
    vec4 base;
    if (flag) {
        base = ((paf::PhWidget *) this)->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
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

extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);

void func_000980A4(char *p, s32 i, s32 v) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); func_000FB000(*(void **)(arr + (i << 2)), v); }
}

extern const float D_0019B534;

void paf::PhXmBar::ShowFade(float a, float b) {
    SetFade(D_0019B534, a, b);
}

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

extern "C" void scePaf_98A6C193(void *, int, int, int, int, int, int);
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f);

extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f) {
    if (i < 0 || *(s32 *) (self + 0x334) - 1 < i) {
        return;
    }
    scePaf_98A6C193((*(PafArray<void *> *) (self + 0x360))[i], a, b, c, d, e, f);
}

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

extern "C" void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c);

void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); ((paf::PhXmList *)(*(void **)(arr + (i << 2))))->ProgressLineSet(v, a, b, c); }
}

extern "C" int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b);

int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev->unkC = a;
    ev->unk10 = b;
    h->DoCallBack(i, ev);
    return 0;
}

extern "C" void func_000F4A98(void *a, char *ev, char *self);

void func_000F4A98(void *a, char *ev, char *self) {
    s32 off = *(s32 *)(self + 0x338) << 2;
    void *o = *(void **)(*(s32 *)(self + 0x360) + off);
    if (o == a) {
        *(s32 *)(ev + 0x10) = *(s32 *)(ev + 0xC);
        *(s32 *)(ev + 0xC) = *(s32 *)(self + 0x338);
        ((paf::PhHandler *)(self))->DoCallBack(0x80001, (paf::PhEvent *)(ev));
    }
}

extern "C" void func_000F4AFC(void *a, char *ev, char *self);

void func_000F4AFC(void *a, char *ev, char *self) {
    s32 off = *(s32 *)(self + 0x338) << 2;
    void *o = *(void **)(*(s32 *)(self + 0x360) + off);
    if (o == a) {
        *(s32 *)(ev + 0x10) = *(s32 *)(ev + 0xC);
        *(s32 *)(ev + 0xC) = *(s32 *)(self + 0x338);
        ((paf::PhHandler *)(self))->DoCallBack(0x80002, (paf::PhEvent *)(ev));
    }
}

extern "C" void func_000F4B60(void *a, char *ev, char *self);

void func_000F4B60(void *a, char *ev, char *self) {
    s32 off = *(s32 *)(self + 0x338) << 2;
    void *o = *(void **)(*(s32 *)(self + 0x360) + off);
    if (o == a) {
        s32 t = *(s32 *)(ev + 0x10);
        s32 u = *(s32 *)(ev + 0xC);
        *(s32 *)(ev + 0x18) = t;
        s32 c = *(s32 *)(self + 0x338);
        *(s32 *)(ev + 0x10) = u;
        *(s32 *)(ev + 0x14) = c;
        *(s32 *)(ev + 0xC) = *(s32 *)(self + 0x338);
        ((paf::PhHandler *)(self))->DoCallBack(0x80005, (paf::PhEvent *)(ev));
    }
}

extern "C" void func_000F4BD4(void *a, char *ev, char *self);

void func_000F4BD4(void *a, char *ev, char *self) {
    s32 n = *(s32 *)(self + 0x334);
    s32 i = 0;
    if (n > 0) {
        void **p = *(void ***)(self + 0x360);
        for (; i < n; i++, p++) {
            if (*p == a)
                break;
        }
    }
    s32 old = *(s32 *)(ev + 0xC);
    *(s32 *)(ev + 0xC) = i;
    *(s32 *)(ev + 0x10) = old;
    ((paf::PhHandler *)(self))->DoCallBack(0x80003, (paf::PhEvent *)(ev));
}

extern "C" void func_000F4C38(void *a, char *ev, char *self);

void func_000F4C38(void *a, char *ev, char *self) {
    s32 n = *(s32 *)(self + 0x334);
    s32 i = 0;
    if (n > 0) {
        void **p = *(void ***)(self + 0x360);
        for (; i < n; i++, p++) {
            if (*p == a)
                break;
        }
    }
    s32 old = *(s32 *)(ev + 0xC);
    *(s32 *)(ev + 0xC) = i;
    *(s32 *)(ev + 0x10) = old;
    ((paf::PhHandler *)(self))->DoCallBack(0x80004, (paf::PhEvent *)(ev));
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

struct VP000F4D70 { s32 *data; s32 n; s32 cap; };
extern "C" void vg000F4D70(VP000F4D70 *, int) __asm__("func_000F4DE4");
extern "C" void func_000F4D70(VP000F4D70 *, s32 *);

void func_000F4D70(VP000F4D70 *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000F4D70(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}

struct V_000F4DE4 { void **d; int n; int cap; };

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

extern "C" s32 func_000F4EA4(char *self, s32 a1, s32 a2);

s32 func_000F4EA4(char *self, s32 a1, s32 a2) {
    s32 idx = *(s32 *)(self + 0x338);
    s32 off = idx << 2;
    char *o = *(char **)(*(s32 *)(self + 0x360) + off);
    return (*(s32 (**)(char *, s32, s32))(*(char **)o + 0xB8))(o, a1, a2 & 0xFF);
}

s32 func_000F4EDC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4828 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F4F08(void) {
    return D_001A4828;
}

const char *paf::PhXmItem::WidgetType() {
    return (const char *) D_001A4828;
}

extern "C" void func_0010770C(void *, s32);
static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
        void *p = operator new(0x1600);
        func_0010770C(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhXmItem::PhXmItem(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultXmItemAppear(appear, this)) {
    func_0000C344(&unk330, 0);
    func_0000C344(&unk334, 0);
    func_0000C344(&unk338, 0);
    unk33C = 0;
    flags |= 0x100;
}

class PhXmItem_Dtor : public paf::PhWidget {
public:
    paf::SurfaceRCPtr<paf::Surface> s330;
    paf::SurfaceRCPtr<paf::Surface> s334;
    paf::SurfaceRCPtr<paf::Surface> s338;
    virtual ~PhXmItem_Dtor();
    virtual void key_anchor();
};

PhXmItem_Dtor::~PhXmItem_Dtor() {
}

s32 func_000F52F4(void* arg0, void* arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent*) (arg1));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B534);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B548);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B618);

void paf::PhXmItem::FocusIn(float a, float b) {
    SetAnim(0x100000A, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

extern const u32 D_0012FAF8[1] = {0x3F800000};
struct VF535C { float x, y, z, w; };
extern "C" void func_000F535C(void ***self, float a, float b);

extern "C" void func_000F535C(void ***self, float a, float b) {
    void **vt = *self;
    float one = (*(const float*)D_0012FAF8);
    VF535C v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF535C *)) vt[0xC4 / 4])(self, 0x100000B, a, b, 4, &v);
}

void func_000F53A4(void) {
}

void func_000F53AC(void) {
}

int paf::PhXmItem::BlinkStart(float t) {
    return SetAnim(0x100000E, t, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

int paf::PhXmItem::BlinkEnd(float t) {
    return SetAnim(0x100000F, t, t, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001E, t, 0.0f, 4, v);
}

int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001D, a, b, 0, v);
}

extern "C" void func_000F54B0(paf::PhXmItem *self, bool flag, float a, float b) {
    self->SetAnim(0x100001F, a + a / 3.0f, b + a / 6.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    self->SetAnim(0x1000021, a, b, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (flag) {
        self->SetAnim(0x1000017, a + a / 6.0f, b, 0, vec4(-137.0f, 0.0f, 0.0f, 1.0f));
    }
}

extern "C" void func_000F55E0(void *self_, float a, float b) {
    paf::PhXmItem *self = (paf::PhXmItem *)self_;
    self->SetAnim(0x100001F, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    self->SetAnim(0x1000021, a, b + a / 6.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    self->SetAnim(0x1000017, a * 0.5f, b, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}

void paf::PhXmItem::PlayerStart(float a, float b) {
    vec4 v(-90.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000014, a, b, 4, v);
}

void paf::PhXmItem::PlayerEnd(float a, float b) {
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000015, a, b, 4, v);
}

typedef s32 (*VF_func_000F5838)(void *, s32, s32, s32);
s32 func_000F5838(void *o, s32 a) __asm__("func_000F5838");
s32 func_000F5838(void *o, s32 a) { return (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x100001F, 4, a); }

typedef s32 (*VF_func_000F5868)(void *, s32, s32, s32);
s32 func_000F5868(void *o, s32 a) __asm__("func_000F5868");
s32 func_000F5868(void *o, s32 a) { return (*(VF_func_000F5868 *)(*(char **)o + 0xC4))(o, 0x1000020, 4, a); }

typedef s32 (*VF_func_000F5898)(void *, s32, s32, s32);
s32 func_000F5898(void *o, s32 a) __asm__("func_000F5898");
s32 func_000F5898(void *o, s32 a) { return (*(VF_func_000F5898 *)(*(char **)o + 0xC4))(o, 0x1000021, 4, a); }

typedef s32 (*VF_func_000F58C8)(void *, s32, s32, s32);
s32 func_000F58C8(void *o, s32 a) __asm__("func_000F58C8");
s32 func_000F58C8(void *o, s32 a) { return (*(VF_func_000F58C8 *)(*(char **)o + 0xC4))(o, 0x1000022, 4, a); }

int paf::PhXmItem::SetTextAlpha(float alpha, float a, float b) {
    return SetAnim(0x1000011, a, b, 4, vec4(alpha, alpha, 0.0f, 0.0f));
}

void paf::PhXmItem::SetLabelAlpha(float alpha, float a, float b) {
    SetAnim(0x1000010, a, b, 4, vec4(1.0f, 1.0f, 1.0f, alpha));
}

void sv000F5998(char *, float, float, float) __asm__("func_000F5998");

void sv000F5998(char *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x1000012, 4, v, y, z);
}

void sv000F59E4(char *, float, float, float) __asm__("func_000F59E4");

void sv000F59E4(char *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000C, 4, v, y, z);
}

extern "C" void func_000F5A30(void *self_, vec4 const &v, float a, float b, int flag) {
    paf::PhXmItem *self = (paf::PhXmItem *)self_;
    vec4 base;
    if ((u8)flag) {
        base = self->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    self->SetAnim(0x1000017, a, b, 4, v - base);
}

int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}

#if FW_VERSION == 100
struct Obj_515EE222 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, const vec4 &);
    u8 pad04[0x1E8 - 4];
    void *appear;
    u8 pad1EC[0x330 - 0x1EC];
    void *f330;
    void *f334;
};

extern "C" void scePaf_515EE222(Obj_515EE222 *self, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h) {
    ((s32 (*)(void *, void *))func_0000C8BC)(&self->f330, *s1);
    ((s32 (*)(void *, void *))func_0000C8BC)(&self->f334, *s2);
    if (v2.w != -1.0f) {
        self->v84(8, 0x12, v2);
        self->v84(9, 0x12, v2);
    }
    if (v1.w != -1.0f) {
        self->v84(8, 0x10, v1);
    }
    if (self->appear != 0) {
        ((void (*)(void *, const vec4 &))func_0010FA74)(self->appear, vec4((float)w, (float)h, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_979EC", scePaf_515EE222);
#endif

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
    SetAnim(0x100001A, 1000.0f, 0.0f, 0, v);
}

extern "C" void func_00099794(void *a0) {
    paf::PhWidget *self = (paf::PhWidget *) a0;
    self->SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    self->SetAnim(0x100001B, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

void func_0009984C(s32 arg0, float a, float b, float c) {

}

extern const u32 D_0012FB50[1] = {0x3F800000};
struct VF5FF4 { float x, y, z, w; };
extern "C" void dF5FF4(void ***self, float a, float b) __asm__("func_000F5FF4");

extern "C" void dF5FF4(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = (*(const float*)D_0012FB50);
    VF5FF4 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF5FF4 *)) vt[0xC4 / 4])(self, 0x1000024, a, b, 4, &v);
}

extern const float D_0019B68C;
struct VF6050 { float x, y, z, w; };
extern "C" void dF6050(void ***self, float a, float b) __asm__("func_000F6050");

extern "C" void dF6050(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = D_0019B68C;
    VF6050 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF6050 *)) vt[0xC4 / 4])(self, 0x1000025, a, b, 4, &v);
}

void *func_000F60AC(void *arg0, void *arg1) {
    void *temp_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 0x1E8);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        goto block_8;
    }
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x280);
    if (temp_a1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
block_8:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_a1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 0x2C);
    }
    return arg0;
}

void *func_000F60FC(void *arg0, void *arg1) {
    void *temp_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 0x1E8);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        goto block_8;
    }
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x284);
    if (temp_a1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
block_8:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_a1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 0x2C);
    }
    return arg0;
}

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

void scePaf_F577BC82(s32 arg0) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if (temp_v1 == 0) {

    } else {
        func_000ADF4C(temp_v1);
    }
}

void func_000F6234(struct Unk_func_000F6234_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
#if FW_VERSION == 100
        func_0010FB50((void *) temp_v0, arg1);
#else
        func_0010FB50(temp_v0);
#endif
    }
}

extern "C" int func_000F6264(void *self) {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) ((u8 *) self + 0x33C) == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget((paf::PhWidget *) self, 0);
        *(paf::PhWidget **) ((u8 *) self + 0x33C) = w;
    }
    return (int) w;
}

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B68C);
INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B6A0);
#endif
