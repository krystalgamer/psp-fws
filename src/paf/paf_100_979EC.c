/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[100]: 1.5.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000979EC);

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

INCLUDE_ASM("nonmatchings/paf_100_979EC", _ZN3paf7PhXmBar8IconMoveERK4vec4ffb);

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

INCLUDE_ASM("nonmatchings/paf_100_979EC", scePaf_515EE222);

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

s32 func_000F62F0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A482C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F631C(void) {
    return D_001A482C;
}

s32 paf::PhXmList::WidgetType() {
    return D_001A482C;
}

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B68C);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B6A0);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B770);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B77C);

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F6334);

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F64EC);

struct N88;
extern "C" void func_000FC13C(N88 **);
extern "C" void func_000FC0A8(N88 **);
extern char D_0019B970[];
struct RC_F67B8 { virtual ~RC_F67B8(); int refCount; };
static inline void rel_F67B8(RC_F67B8 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}

extern "C" void func_00099E58(char *self) {
    *(void **) self = D_0019B970;
    func_000FC13C((N88 **) (self + 0x39C));
    func_000FC0A8((N88 **) (self + 0x390));
    rel_F67B8(*(RC_F67B8 **) (self + 0x38C));
    rel_F67B8(*(RC_F67B8 **) (self + 0x388));
    rel_F67B8(*(RC_F67B8 **) (self + 0x384));
    rel_F67B8(*(RC_F67B8 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}

extern "C" void func_000F67B8(char *self) {
    *(void **) self = D_0019B970;
    func_000FC13C((N88 **) (self + 0x39C));
    func_000FC0A8((N88 **) (self + 0x390));
    rel_F67B8(*(RC_F67B8 **) (self + 0x38C));
    rel_F67B8(*(RC_F67B8 **) (self + 0x388));
    rel_F67B8(*(RC_F67B8 **) (self + 0x384));
    rel_F67B8(*(RC_F67B8 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}

extern "C" void func_000F68CC(char *self) {
    *(void **) self = D_0019B970;
    func_000FC13C((N88 **) (self + 0x39C));
    func_000FC0A8((N88 **) (self + 0x390));
    rel_F67B8(*(RC_F67B8 **) (self + 0x38C));
    rel_F67B8(*(RC_F67B8 **) (self + 0x388));
    rel_F67B8(*(RC_F67B8 **) (self + 0x384));
    rel_F67B8(*(RC_F67B8 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}

extern const float D_0012FD38;
extern "C" int func_000F69E8(char *self, char *ev);

int func_000F69E8(char *self, char *ev) {
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 fl = *(u32 *) (ev + 8);
        s32 n;
        s32 idx;
        switch (fl & 0xFF) {
        case 26:
            n = *(s32 *) (self + 0x330);
            if (n > 0) {
                if ((fl >> 8) & 0x80) break;
                func_000FBE1C(self, 0x80006, 0, ev);
                n = *(s32 *) (self + 0x330);
            }
            idx = -1;
            if (n != 0) idx = *(s32 *) (self + 0x33C);
            func_000FBE1C(self, 0x80001, idx, ev);
            break;
        case 1:
            if (*(s32 *) (self + 0x33C) > 0) {
                func_000FBE1C(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollUp(D_0012FD38, (paf::PhEvent *)(ev));
            break;
        case 2:
            if (*(s32 *) (self + 0x33C) < *(s32 *) (self + 0x330) - 1) {
                func_000FBE1C(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollDown(D_0012FD38, (paf::PhEvent *)(ev));
            break;
        case 27:
            if (*(s32 *) (self + 0x330) > 0) {
                if ((fl >> 8) & 0x80) break;
                func_000FBE1C(self, 0x80008, 0, ev);
            }
            break;
        case 28:
            if ((fl >> 8) & 0x80) break;
            idx = -1;
            if (*(s32 *) (self + 0x330) != 0) idx = *(s32 *) (self + 0x33C);
            func_000FBE1C(self, 0x80002, idx, ev);
            break;
        case 0: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        case 23: case 24: case 25:
        default:
            break;
        }
    }
    ((paf::PhHandler *)(self))->HandleKeycodeEvent((paf::PhEvent *)(ev));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0019B7FC);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FCC4);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FCE8);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD08);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD0C);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD10);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD14);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD18);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD1C);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD20);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD24);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD28);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD2C);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD30);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD34);

INCLUDE_RODATA("nonmatchings/paf_100_979EC", D_0012FD38);

extern "C" s32 func_0009A354(s32 *self, u8 *ev) {
    u8 t = ev[8];
    if (t != 0) {
        if (t < 3) return 0;
        if (t < 5) {
            s32 v = -1;
            if (self[0xCC] != 0) v = self[0xCF];
            *(s32 *) (ev + 0xC) = v;
        }
    }
    return (s32)(((paf::PhWidget *)((s32) self))->HandleFocusSwitchEvent((paf::PhEvent *)((s32) ev)));
}

s32 paf::PhXmList::SetItemNum(int cxxp1) {
    struct Unk_scePaf_4FC2470C_0 *arg0 = (struct Unk_scePaf_4FC2470C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        arg0->unk330 = arg1;
        ((paf::PhXmList *) ((s32) arg0))->paf::PhXmList::Redraw(0);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" const char D_0019B7FC[];
extern "C" void func_000FC194(void *, void *);
extern "C" void func_000F9F74(void *, float);
extern "C" void _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);

struct PafListHead_F6C54 {
    PafListNode<paf::PhXmItem *> *node;
    s32 count;
};

extern "C" s32 func_000F6C54(paf::PhXmList *self, s32 a1, s32 a2) {
    *(s32 *)((u8 *)self + 0x338) = a1;
    *(s32 *)((u8 *)self + 0x344) = a1;
    *(s32 *)((u8 *)self + 0x348) = a2;
    self->itemCount = a1 + a2 + 1;
    PafListHead_F6C54 *lst = (PafListHead_F6C54 *)((u8 *)self + 0x390);
    for (s32 i = lst->count; i < self->itemCount; i++) {
        void *item = (void *) _Znwj(0x340);
        _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE(item, *(void **)((u8 *)self + 0x354), 0);
        void *tmp = item;
        func_000FC194(lst, &tmp);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    char buf[0x40];
    for (s32 i = 0; i < self->itemCount; i++) {
        sce_paf_private_sprintf(buf, D_0019B7FC, i);
        func_0000202C((s32)((u8 *)(*it) + 4), (s32)buf);
        paf::PhXmItem *item = *it;
        ((s32 (*)(void *, s32, void *))(*(void ***)item)[0x74 / 4])(item, 0x38, (u8 *)self + 0x370);
        item = *it;
        ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, 0x39, *(s32 *)((u8 *)self + 0x35C));
        it++;
    }
    func_000F9F74(self, 0.0f);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", _ZN3paf8PhXmList11SetItemTypeEii);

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

void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}

extern "C" void func_000F7408(paf::PhXmList *self);
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
extern "C" void func_000FC214(DelIntList *, int *);

void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) ((u8 *) this + 0x39C);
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
        func_000FBE1C(this, 0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        *(int *) ((u8 *) this + 0x358) = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_000FC214(list, &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000F7408,
                       (u8 *) this + 0x358);
        }
    } else {
        DeleteItem_timer(idx);
    }
}

extern "C" void func_000F7408(paf::PhXmList *self) {
    void *first = (*(void ***) ((u8 *) self + 0x39C))[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_000FC294((void ***) ret, (struct Unk_func_000FC294_1 *) ((u8 *) self + 0x39C), it);
    self->DeleteItem_timer(id);
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", _ZN3paf8PhXmList16DeleteItem_timerEi);

INCLUDE_ASM("nonmatchings/paf_100_979EC", _ZN3paf8PhXmList10InsertItemEi);

extern "C" void func_000F8A70(paf::PhXmList *self, paf::PhEvent *ev);
extern "C" void func_000F8810(paf::PhXmList *self, float t);
extern "C" void func_000F8940(paf::PhXmList *self, float t);

void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_000F535C((void ***) *(it--), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        func_000F8A70(this, ev);
        func_000F8810(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}

void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_000F535C((void ***) *(it++), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        func_000F8A70(this, ev);
        func_000F8940(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}

extern "C" void func_000F8810(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= *(float *)((u8 *)self + 0x350) + *(float *)((u8 *)self + 0x340);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}

extern "C" void func_000F8940(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += self->unk34C + *(float *)((u8 *)self + 0x340);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F8A70);

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F8BE8);

extern "C" void func_000FBBB4(paf::PhXmList *, s32);
struct Vec3_F8CDC {
    float x, y, z;
};

extern "C" void func_000F8CDC(paf::PhXmList *self) {
    Vec3_F8CDC pos;
    float f340 = *(float *)((u8 *)self + 0x340);
    pos.x = 0.0f;
    pos.y = f340 - (float)(self->unk33C - self->unk344 + 1) * f340;
    pos.z = 0.0f;
    if (self->unk33C != 0) {
        pos.y += self->unk34C;
    }
    PafListIter<paf::PhXmItem *> it(self->items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_000F535C((void ***)*it, 0.0f, 0.0f);
    func_000FBBB4(self, self->itemCount - 1);
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F8DD4);

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F8FA4);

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

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F9174);

extern "C" s32 func_000F9250(paf::PhXmList *self, u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        *((u8 *)self + 0x3A8) = a2;
    } else if (style == 0x45) {
        self->unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = self->paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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

extern "C" s32 _ZN3paf8PhXmList11SetItemTypeEii(void *, s32, s32);
extern "C" void func_000F9F74(void *, float);

extern "C" s32 func_000F93C8(paf::PhXmList *self, u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = _ZN3paf8PhWidget8SetStyleEii(self, style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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
            *(s32 *)((u8 *)self + 0x344) = a2;
            *(s32 *)((u8 *)self + 0x348) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x41:
            *(s32 *)((u8 *)self + 0x348) = a2;
            *(s32 *)((u8 *)self + 0x344) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x43:
            ret = _ZN3paf8PhXmList11SetItemTypeEii(self, a2, a1 >> 16);
            break;
        case 0x4C: {
            *(s32 *)((u8 *)self + 0x35C) = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)self)[0x6C / 4])(self, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)self + 0x1E8);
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

extern "C" s32 func_000F95DC(paf::PhXmList *self, u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        _ZN3paf8PhWidget8SetStyleEii(self, style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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
        *(float *)((u8 *)self + 0x340) = val;
        break;
    case 0x3E:
        *(float *)((u8 *)self + 0x34C) = val;
        break;
    case 0x3F:
        *(float *)((u8 *)self + 0x350) = val;
        break;
    default:
        return -1;
    }
    func_000F9F74(self, 0.0f);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_0009CAA0);

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F9980);

extern "C" s32 func_000F9B30(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}

extern "C" s32 func_000F9C94(paf::PhXmList *self, u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)self + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}

extern "C" s32 func_000F9E10(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_100_979EC", func_000F9F74);
#endif
