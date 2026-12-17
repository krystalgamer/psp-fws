/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "paf_decls.h"

paf::PhText::~PhText() {
}

s32 func_000F2A18(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4824 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F2A44(void) {
    return D_001A4824;
}

s32 paf::PhXmBar::WidgetType() {
    return D_001A4824;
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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2A5C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2B94);

#if FW_VERSION == 100
extern "C" void hWD2b(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0009668C(char *p);

void func_0009668C(char *p) {
    *(void **)p = D_0019B548;
    func_000F4D30((PafPtrArray *) ((s32) (p + 0x360)));
    hWD2b(p);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009668C);
#endif

Class_0019B548::~Class_0019B548() {
    func_000F4D30((PafPtrArray *) ((u8 *) this + 0x360));
}

#if FW_VERSION == 100
extern const float D_0012F9D4;
extern "C" int func_000F2D88(char *self, char *ev);

int func_000F2D88(char *self, char *ev) {
    if (*(u16 *) (ev + 4) == 0x11) {
        switch (*(u8 *) (ev + 8)) {
        case 3:
            if (*(s32 *) (self + 0x338) > 0) {
                ((paf::PhHandler *)(self))->DoCallBack(0x80007, (paf::PhEvent *)(ev));
            }
            ((paf::PhXmBar *)(self))->ScrollLeft(D_0012F9D4, (paf::PhEvent *)(0));
            break;
        case 4:
            if (*(s32 *) (self + 0x338) < *(s32 *) (self + 0x334) - 1) {
                ((paf::PhHandler *)(self))->DoCallBack(0x80007, (paf::PhEvent *)(ev));
            }
            ((paf::PhXmBar *)(self))->ScrollRight(D_0012F9D4, (paf::PhEvent *)(0));
            break;
        case 0: case 1: case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
        case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        case 25: case 26: case 27: case 28:
        default:
            break;
        }
    }
    ((paf::PhHandler *)(self))->HandleKeycodeEvent((paf::PhEvent *)(ev));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012F9C4);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012F9C8);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012F9CC);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012F9D0);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012F9D4);
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F2D88);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar10SetListNumEi);

#if FW_VERSION == 100
extern "C" s32 func_000F3100(char *self, s32 i, s32 n);

s32 func_000F3100(char *self, s32 i, s32 n) {
    s32 off = i << 2;
    return (s32)(((paf::PhXmList *)(*(void **)(*(s32 *)(self + 0x360) + off)))->SetItemNum(n));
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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3180);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3218);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00096C98);
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F32B0);
#endif

void paf::PhXmBar::DeleteItem(int i, int j, float t) {
    if (i < *(s32 *) ((u8 *) this + 0x334)) {
        (*(PafArray<paf::PhXmList *> *) ((u8 *) this + 0x360))[i]->DeleteItem(j, t);
    }
}

#if FW_VERSION == 100
extern "C" void func_00096D6C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 t = *arg3;
    func_000F339C(arg0, t >> 0x10, t & 0xFFFF);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00096D6C);
#endif

#if FW_VERSION == 100
extern const u32 D_0019B504[1] = {0x43480000};
extern "C" void dF339C(char *p, s32 i, s32 n) __asm__("func_000F339C");

extern "C" void dF339C(char *p, s32 i, s32 n) {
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

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar10ScrollLeftEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar11ScrollRightEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar6RedrawEii);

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

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000977A8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097834);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000978C0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097924);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00097988);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000979EC);
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3DB0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3E34);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3EB8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3F24);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3F90);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F3FFC);
#endif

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar7CloseUpEiibbff);
#elif FW_VERSION == 100
extern "C" void func_000FA800(void *, int, int);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b);
extern "C" void scePaf_78192717(char *self, int i, int j, u8 b) {
    if (*(s32 *) (self + 0x334) - 1 < i || i < 0) {
        return;
    }
    func_000FA800((*(PafArray<void *> *) (self + 0x360))[i], j, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_78192717);
#endif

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

#if FW_VERSION == 100
extern "C" void func_000FB000(void *, s32);
extern "C" void func_000980A4(char *p, s32 i, s32 v);

void func_000980A4(char *p, s32 i, s32 v) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); func_000FB000(*(void **)(arr + (i << 2)), v); }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000980A4);
#endif

#if FW_VERSION == 100
extern const float D_0019B534;

void paf::PhXmBar::ShowFade(float a, float b) {
    SetFade(D_0019B534, a, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf7PhXmBar8ShowFadeEff);
#endif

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

#if FW_VERSION == 100
extern "C" void scePaf_98A6C193(void *, int, int, int, int, int, int);
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f);
extern "C" void scePaf_04EF78CD(char *self, int i, int a, int b, int c, int d, int e, int f) {
    if (i < 0 || *(s32 *) (self + 0x334) - 1 < i) {
        return;
    }
    scePaf_98A6C193((*(PafArray<void *> *) (self + 0x360))[i], a, b, c, d, e, f);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_04EF78CD);
#endif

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

#if FW_VERSION == 100
extern "C" void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c);

void func_000983B8(char *p, s32 i, s32 v, float a, float b, float c) {
    if (i >= 0 && i <= *(s32 *)(p + 0x334) - 1) { char *arr = *(char **)(p + 0x360); ((paf::PhXmList *)(*(void **)(arr + (i << 2))))->ProgressLineSet(v, a, b, c); }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000983B8);
#endif

#if FW_VERSION == 100
extern "C" int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b);

int func_00098404(paf::PhHandler *h, int i, s32 a, s32 b) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev->unkC = a;
    ev->unk10 = b;
    h->DoCallBack(i, ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00098404);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4A98);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4AFC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4B60);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4BD4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4C38);
#endif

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

#if FW_VERSION == 100
extern "C" void func_000F4D30(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D30);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4D70);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4DE4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000F4EA4(char *self, s32 a1, s32 a2);

s32 func_000F4EA4(char *self, s32 a1, s32 a2) {
    s32 idx = *(s32 *)(self + 0x338);
    s32 off = idx << 2;
    char *o = *(char **)(*(s32 *)(self + 0x360) + off);
    return (*(s32 (**)(char *, s32, s32))(*(char **)o + 0xB8))(o, a1, a2 & 0xFF);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4EA4);
#endif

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

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F4F20);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009BDD0);
#elif FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_00098A60);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5144);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5218);
#endif

s32 func_000F52F4(void* arg0, void* arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent*) (arg1));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B534);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B548);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B618);

#if FW_VERSION < 200 || FW_VERSION >= 250
void paf::PhXmItem::FocusIn(float a, float b) {
    SetAnim(0x100000A, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem7FocusInEff);
#endif

#if FW_VERSION == 100
extern const u32 D_0012FAF8[1] = {0x3F800000};
struct VF535C { float x, y, z, w; };
extern "C" void func_000F535C(void ***self, float a, float b);

extern "C" void func_000F535C(void ***self, float a, float b) {
    void **vt = *self;
    float one = (*(const float*)D_0012FAF8);
    VF535C v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF535C *)) vt[0xC4 / 4])(self, 0x100000B, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F535C);
#endif

void func_000F53A4(void) {
}

void func_000F53AC(void) {
}

#if FW_VERSION < 200 || FW_VERSION >= 250
int paf::PhXmItem::BlinkStart(float t) {
    return SetAnim(0x100000E, t, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem10BlinkStartEf);
#endif

#if FW_VERSION < 200 || FW_VERSION >= 250
int paf::PhXmItem::BlinkEnd(float t) {
    return SetAnim(0x100000F, t, t, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem8BlinkEndEf);
#endif

#if FW_VERSION == 100
int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001E, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem15LabelScrollLoopERK4vec4f);
#endif

#if FW_VERSION == 100
int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001D, a, b, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem14LabelScrollSetERK4vec4ff);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F54B0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F55E0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);
#else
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
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem9PlayerEndEff);
#else
typedef s32 (*VF_func_000F5838)(void *, s32, s32, s32);
s32 func_000F5838(void *o, s32 a) __asm__("func_000F5838");
s32 func_000F5838(void *o, s32 a) { return (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x100001F, 4, a); }
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5838);
#endif

#if FW_VERSION == 100
typedef s32 (*VF_func_000F5868)(void *, s32, s32, s32);
s32 func_000F5868(void *o, s32 a) __asm__("func_000F5868");
s32 func_000F5868(void *o, s32 a) { return (*(VF_func_000F5868 *)(*(char **)o + 0xC4))(o, 0x1000020, 4, a); }
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5868);
#endif

#if FW_VERSION == 100
typedef s32 (*VF_func_000F5898)(void *, s32, s32, s32);
s32 func_000F5898(void *o, s32 a) __asm__("func_000F5898");
s32 func_000F5898(void *o, s32 a) { return (*(VF_func_000F5898 *)(*(char **)o + 0xC4))(o, 0x1000021, 4, a); }
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5898);
#endif

#if FW_VERSION == 100
typedef s32 (*VF_func_000F58C8)(void *, s32, s32, s32);
s32 func_000F58C8(void *o, s32 a) __asm__("func_000F58C8");
s32 func_000F58C8(void *o, s32 a) { return (*(VF_func_000F58C8 *)(*(char **)o + 0xC4))(o, 0x1000022, 4, a); }
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F58C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009C628);
#endif

#if FW_VERSION < 200 || FW_VERSION >= 250
int paf::PhXmItem::SetTextAlpha(float alpha, float a, float b) {
    return SetAnim(0x1000011, a, b, 4, vec4(alpha, alpha, 0.0f, 0.0f));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12SetTextAlphaEfff);
#endif

#if FW_VERSION < 200 || FW_VERSION >= 250
void paf::PhXmItem::SetLabelAlpha(float alpha, float a, float b) {
    SetAnim(0x1000010, a, b, 4, vec4(1.0f, 1.0f, 1.0f, alpha));
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem13SetLabelAlphaEfff);
#endif

#if FW_VERSION == 100
void sv000F5998(char *, float, float, float) __asm__("func_000F5998");

void sv000F5998(char *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x1000012, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5998);
#endif

#if FW_VERSION == 100
void sv000F59E4(char *, float, float, float) __asm__("func_000F59E4");

void sv000F59E4(char *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000C, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F59E4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5A30);
#endif

#if FW_VERSION < 200 || FW_VERSION >= 250
int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem8IconSizeERK4vec4ff);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_515EE222);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmItem12AnimIconPlayEf);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION == 100
extern "C" void func_00099794(void *a0) {
    paf::PhWidget *self = (paf::PhWidget *) a0;
    self->SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    self->SetAnim(0x100001B, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION < 280
void func_0009984C(s32 arg0, float a, float b, float c) {

}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5E7C);
#endif

#if FW_VERSION == 100
extern const u32 D_0012FB50[1] = {0x3F800000};
struct VF5FF4 { float x, y, z, w; };
extern "C" void dF5FF4(void ***self, float a, float b) __asm__("func_000F5FF4");

extern "C" void dF5FF4(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = (*(const float*)D_0012FB50);
    VF5FF4 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF5FF4 *)) vt[0xC4 / 4])(self, 0x1000024, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F5FF4);
#endif

#if FW_VERSION == 100
extern const float D_0019B68C;
struct VF6050 { float x, y, z, w; };
extern "C" void dF6050(void ***self, float a, float b) __asm__("func_000F6050");

extern "C" void dF6050(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = D_0019B68C;
    VF6050 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, VF6050 *)) vt[0xC4 / 4])(self, 0x1000025, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6050);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60AC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F60FC);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0009CD24(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1E8);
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

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", scePaf_F89014B3);
#endif

#if FW_VERSION < 250
void scePaf_F577BC82(s32 arg0) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1E8);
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

#if FW_VERSION == 100
extern "C" int func_000F6264(void *self) {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) ((u8 *) self + 0x33C) == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget((paf::PhWidget *) self, 0);
        *(paf::PhWidget **) ((u8 *) self + 0x33C) = w;
    }
    return (int) w;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0009CE84(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1E8);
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

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B68C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B6A0);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B770);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B77C);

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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6334);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F64EC);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009D268);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F67B8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F68CC);
#endif

#if FW_VERSION == 100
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

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0019B7FC);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FCC4);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FCE8);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD08);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD0C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD10);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD14);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD18);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD1C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD20);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD24);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD28);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD2C);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD30);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD34);

INCLUDE_RODATA("nonmatchings/paf_0F29E0", D_0012FD38);
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F69E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F6BBC);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009A354);
#endif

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

#if FW_VERSION == 100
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

#if FW_VERSION < 200 || FW_VERSION >= 250
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F7408);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList16DeleteItem_timerEi);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEif);
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8810);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8940);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8A70);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8BE8);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8CDC);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8DD4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F8FA4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12ReleaseLabelEii);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9174);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9250);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F93C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F95DC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F267C);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_0009CAA0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F976C);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9980);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9B30);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9C94);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9E10);
#endif

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000F9F74);

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList11UpdateItemsEv);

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
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FA970);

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

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB22C);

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
int paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    return SetAnim(0x100000D, a, b, 4, v);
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

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12AnimIconStopEi);

INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F29E0", _ZN3paf8PhXmList10SetKeyMaskEi);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    struct Unk_scePaf_C933B3C5_0 *arg0 = (struct Unk_scePaf_C933B3C5_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = arg0->unk35C;
    arg0->unk35C = arg1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FB8C8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A227C);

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBB38);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBBB4);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBC30);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FBD10);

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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC06C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC0A8);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC100);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC13C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC194);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC214);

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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC364);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FC3E4);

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

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD630);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FD6A8);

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

void func_000A1C0C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

void func_000A1C28(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_000A1C44(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000A1C60(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000A1C7C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_000A1C98(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_000A1CB4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1CD0);

s32 func_000A1D04(void *arg0, s32 arg1) {
    func_0000C8BC(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_000A1D2C(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1D50);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1DC0);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1E5C);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1F00);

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
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_000A1F58(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_000A1F74(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000A1F90(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

void func_000A1FAC(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_000A1FC8(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000A1FE4);

s32 func_000A2018(void *arg0, s32 arg1) {
    func_0000C8BC(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_000A2040(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FED10);

void func_000A2128(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_000CE0A8(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEE04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEE24(struct Unk_func_000FEE24_0 *arg0) {
    func_000CE7E4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEE24(struct Unk_func_000FEE24_0 *arg0) {
    func_000CE7E4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEE40(struct Unk_func_000FEE40_0 *arg0) {
    func_000CE8C4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEE40(struct Unk_func_000FEE40_0 *arg0) {
    func_000CE8C4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEE5C(struct Unk_func_000FEE5C_0 *arg0) {
    func_000CE9D0(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEE5C(struct Unk_func_000FEE5C_0 *arg0) {
    func_000CE9D0(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEE78(struct Unk_func_000FEE78_0 *arg0) {
    func_000CE480(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEE78(struct Unk_func_000FEE78_0 *arg0) {
    func_000CE480(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEE94(struct Unk_func_000FEE94_0 *arg0) {
    func_000CE4E4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEE94(struct Unk_func_000FEE94_0 *arg0) {
    func_000CE4E4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEEB0(struct Unk_func_000FEEB0_0 *arg0) {
    func_000CE548(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEEB0(struct Unk_func_000FEEB0_0 *arg0) {
    func_000CE548(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEECC(struct Unk_func_000FEECC_0 *arg0) {
    func_000CE5EC(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEECC(struct Unk_func_000FEECC_0 *arg0) {
    func_000CE5EC(arg0->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000FEEE8(struct Unk_func_000FEEE8_0 *arg0) {
    func_000CECE4(M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_280_P4)));
}
#endif

#if FW_VERSION == 282
void func_000FEEE8(struct Unk_func_000FEEE8_0 *arg0) {
    func_000CECE4(arg0->unk20);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF04);

INCLUDE_ASM("nonmatchings/paf_0F29E0", func_000FEF30);
#endif
