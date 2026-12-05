/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

void _ZN3paf8PhButtonD2Ev(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
}

#if FW_VERSION == 100
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

void func_000DA89C(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
}

void func_000DA8C4(M2C_UNK **arg0) {
    *arg0 = &D_00199D28;
    _ZN3paf8PhWidgetD2Ev((s32) arg0);
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

#if FW_VERSION < 200
int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);

#if FW_VERSION == 100
void func_000DABFC(void *p, void *q) __asm__("func_000DABFC");
void func_000DABFC(void *p, void *q) { (*(void (**)(void *, s32, s32, float)) (*(u8 **) p + 0x80))(p, 2, 0x14, *(float *) ((u8 *) q + 0x10)); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DABFC);
#endif

s32 func_000DAC28(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47B8 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DAC54(void) {
    return D_001A47B8;
}

s32 func_000DAC60(void) {
    return D_001A47B8;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAC6C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAD00);

#if FW_VERSION == 100
extern char vDAD94[] __asm__("D_00199E60");
void func_000DAD94(char *p) __asm__("func_000DAD94");
void func_000DAD94(char *p) {
    *(void **)p = vDAD94;
    s32 *q = *(s32 **)(p + 0x34);
    if (q) {
        s32 c = q[1] - 1;
        q[1] = c;
        if (c <= 0) (*(void (***)(void *))q)[1](q);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAD94);
#endif

#if FW_VERSION == 100
extern char vDAD94[] __asm__("D_00199E60");
void func_000DADE8(char *p) __asm__("func_000DADE8");
void func_000DADE8(char *p) {
    *(void **)p = vDAD94;
    s32 *q = *(s32 **)(p + 0x34);
    if (q) {
        s32 c = q[1] - 1;
        q[1] = c;
        if (c <= 0) (*(void (***)(void *))q)[1](q);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DADE8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_00199E60;
extern "C" void d814D4(void *arg0) __asm__("func_000814D4");
extern "C" void d814D4(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00199E60;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1;
        M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
        if (temp_v0 <= 0) {
            register void **vt __asm__("$2") = *(void ***) temp_v1;
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000814D4);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199BA0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199C78);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D08);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D14);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199D28);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199DF8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E04);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAEA4);

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00081690);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB188);

#if FW_VERSION == 100
extern char vDB318[] __asm__("D_00199E70");
extern "C" void hEF07C(void *, void *) __asm__("func_000EF07C");
extern "C" void hBB18(char *) __asm__("func_000DBB18");
extern "C" void hBAA0(char *) __asm__("func_000DBAA0");
extern "C" void hADE8(char *) __asm__("func_000DADE8");
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
void func_000DB318(char *p) __asm__("func_000DB318");
void func_000DB318(char *p) {
    void *a = *(void **)(p + 0x1D0);
    *(void **)p = vDB318;
    hEF07C(a, p);
    hBB18(p + 0x470);
    hBAA0(p + 0x460);
    hADE8(p + 0x420);
    hWD2(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB318);
#endif

#if FW_VERSION == 100
extern char vDB318[] __asm__("D_00199E70");
extern "C" void hEF07C(void *, void *) __asm__("func_000EF07C");
extern "C" void hBB18(char *) __asm__("func_000DBB18");
extern "C" void hBAA0(char *) __asm__("func_000DBAA0");
extern "C" void hADE8(char *) __asm__("func_000DADE8");
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
void func_000DB370(char *p) __asm__("func_000DB370");
void func_000DB370(char *p) {
    void *a = *(void **)(p + 0x1D0);
    *(void **)p = vDB318;
    hEF07C(a, p);
    hBB18(p + 0x470);
    hBAA0(p + 0x460);
    hADE8(p + 0x420);
    hWD2(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB370);
#endif

#if FW_VERSION == 100
extern "C" void m1_DB3C8(void *, void *) __asm__("func_000EF07C");
extern "C" void m2_DB3C8(void *) __asm__("func_000DBB18");
extern "C" void m3_DB3C8(void *) __asm__("func_000DBAA0");
extern "C" void m4_DB3C8(void *) __asm__("func_000DADE8");
extern "C" void m5_DB3C8(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void m6_DB3C8(char *t) __asm__("func_000DB3C8");
extern "C" void m6_DB3C8(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_00199E70;
    m1_DB3C8(o, t);
    m2_DB3C8(t + 0x470);
    m3_DB3C8(t + 0x460);
    m4_DB3C8(t + 0x420);
    m5_DB3C8(t);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB3C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhCamera16SetVirtualScreenEfff);
#else
void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    M2C_FIELD(arg0, float *, 0x330) = fparg0;
    M2C_FIELD(arg0, float *, 0x334) = fparg1;
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, float *, 0x338) = fparg2;
    }
    func_000DB628((s32) arg0);
}
#endif

void func_000DB45C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB478);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB628);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB708);

#if FW_VERSION == 100
struct y57048T { float a, b, c, d; };
struct y57048U { char *p; float f; };
extern "C" void y57048a(y57048T *, char *, char *) __asm__("func_001199AC");
extern "C" void y57048b(void *, y57048U *) __asm__("func_000DBC50");
extern "C" void y57048c(char *a, char *b, void *c) __asm__("func_000DB788");
extern "C" void y57048c(char *a, char *b, void *c) {
    y57048T t;
    y57048U u;
    y57048a(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    y57048b(c, &u);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB788);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB7F0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DB934);

#if FW_VERSION == 100
void h0DBA64(void *p) __asm__("func_000DBA64");
void h0DBA64(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0x18);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBA64);
#endif

#if FW_VERSION == 100
s32 a_func_000DBB18(...) __asm__("func_000DBB18");
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
void h0DBAA0(void **arg0) __asm__("func_000DBAA0");
void h0DBAA0(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_s1;

    var_a0 = *arg0;
    var_s1 = M2C_FIELD(var_a0, void **, 4);
    if (var_s1 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void **, 4);
            a_func_000DBB18(var_s1 + 8);
            a_sce_paf_private_free2(var_s1);
            var_a0 = *arg0;
            var_s1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    a_sce_paf_private_free2(var_a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBAA0);
#endif

void func_000DBB08(struct Unk_func_000DBB08_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBB18);

#if FW_VERSION == 100
s32 a_func_000DBB18(...) __asm__("func_000DBB18");
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
void h0DBB58(void *arg0) __asm__("func_000DBB58");
void h0DBB58(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v0;
    void *temp_s0;
    void *var_s1;

    var_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_s1 = M2C_FIELD(var_v0, void **, 4);
    if (var_s1 != var_v0) {
        do {
            temp_s0 = M2C_FIELD(var_s1, void **, 4);
            a_func_000DBB18(var_s1 + 8);
            a_sce_paf_private_free2(var_s1);
            var_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_s1 = temp_s0;
        } while (temp_s0 != var_v0);
    }
    M2C_FIELD(var_v0, M2C_UNK **, 4) = var_v0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBB58);
#endif

#if FW_VERSION == 100
struct DN { DN *a; DN *b; };
struct DL { DN *head; s32 cnt; };
DN *a_dbbc4_m(s32) __asm__("sce_paf_private_malloc2");
void a_dbbc4_c(void *, s32) __asm__("func_000DBF58");

void h0DBBC4(DL *l, s32 x) __asm__("func_000DBBC4");
void h0DBBC4(DL *l, s32 x) {
    DN *n = a_dbbc4_m(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        a_dbbc4_c((void *)q, x);
    }
    n->a = l->head;
    l->cnt++;
    n->b = l->head->b;
    l->head->b->a = n;
    l->head->b = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBBC4);
#endif

#if FW_VERSION == 100
struct E_BC50 { float a[2]; };
struct V_BC50 { E_BC50 *d; int n; int cap; };
extern "C" void gr_BC50(V_BC50 *, int) __asm__("func_000DBFF0");
extern "C" void fp_BC50(V_BC50 *v, E_BC50 *x) __asm__("func_000DBC50");
extern "C" void fp_BC50(V_BC50 *v, E_BC50 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_BC50(v, v->cap + 10);
    E_BC50 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBC50);
#endif

#if FW_VERSION == 100
DN *a_dbbc4_m(s32) __asm__("sce_paf_private_malloc2");
void a_dbbc4_c(void *, s32) __asm__("func_000DBF58");

void h0DBCCC(DL *l, s32 x) __asm__("func_000DBCCC");
void h0DBCCC(DL *l, s32 x) {
    DN *n = a_dbbc4_m(0x18);
    s32 q = (s32)n + 8;
    if (__builtin_expect(q != 0, 1)) {
        a_dbbc4_c((void *)q, x);
    }
    n->a = l->head->a;
    l->cnt++;
    n->b = l->head;
    l->head->a->b = n;
    l->head->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBCCC);
#endif

#if FW_VERSION == 100
struct Nd_BD58 { Nd_BD58 *prev; Nd_BD58 *next; char v[12]; };
struct It_BD58 { Nd_BD58 *n; };
struct Ls_BD58 { Nd_BD58 *head; int cnt; };
extern "C" void *mn_BD58(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void ct_BD58(void *, void *) __asm__("func_000DBF58");
extern "C" It_BD58 *fn_BD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x) __asm__("func_000DBD58");
extern "C" It_BD58 *fn_BD58(It_BD58 *out, Ls_BD58 *l, It_BD58 *pos, void *x) {
    Nd_BD58 *at = pos->n;
    Nd_BD58 *n = (Nd_BD58 *)mn_BD58(0x18);
    void *p = n->v;
    if (p) ct_BD58(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBD58);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBDF4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBF58);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DBFF0);

s32 func_000DC0B8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47BC != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DC0E4(void) {
    return D_001A47BC;
}

s32 paf::PhClock::WidgetType() {
    return D_001A47BC;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC0FC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClockC1EPNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC284);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC32C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DC3D4);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E4C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199E70);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F40);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", scePaf_16033F84);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCD28);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCDD8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00085868);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008593C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000859C0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000837C8);

#if FW_VERSION == 100
extern "C" s32 func_0008389C(u8 *arg0, s32 arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x330) == 0) {
        return -1;
    }
    if ((u32) arg1 >= 7) {
        return -1;
    }
    switch (arg1) {
    case 0: *arg2 = *(u16 *) (arg0 + 0x37C); break;
    case 1: *arg2 = *(u8 *) (arg0 + 0x37E); break;
    case 2: *arg2 = *(u8 *) (arg0 + 0x37F); break;
    case 3: *arg2 = *(u8 *) (arg0 + 0x380); break;
    case 4: *arg2 = *(u8 *) (arg0 + 0x381); break;
    case 5: *arg2 = *(u8 *) (arg0 + 0x382); break;
    case 6: *arg2 = *(s32 *) (*(s32 *) (arg0 + 0x3F4) + 0x344); break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008389C);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00083920);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DCF7C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD050);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD0D4);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DD220);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F84);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197A18);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018D910);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE38);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0012E4C8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199F90);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FA8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FAC);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE60);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0011BE64);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock13SetDateFormatEi);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", scePaf_C6CF9352);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000840A4);

s32 func_000840F8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FB8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FBC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_00084510(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0008620C(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199BF0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00198A38);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197A68);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00193E18);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00192300_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018E270);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0018D960);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf7PhClock15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    void **temp_v0;

    temp_v0 = arg0->unk3CC;
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), (0xB8 + LAYOUT_200_P4))(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 100
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, 0x3C8);
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 282
void func_000DD9C8(struct Unk_func_000DD9C8_0 *arg0) {
    struct Unk_vt_func_000DD9C8_temp_v0 **temp_v0;

    temp_v0 = arg0->unk3CC;
    if (temp_v0 != NULL) {
        (*temp_v0)->unkBC(temp_v0, 0, 0);
    } else {
        func_000DDFC8((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 xRF_DDA10(void *, s32) __asm__("_ZN3paf8PhWidget12ReleaseFocusEb");
extern "C" void xDDFC8_DDA10(void *, s32) __asm__("func_000DDFC8");
s32 hDDA10(char *o, u8 b) __asm__("func_000DDA10");
s32 hDDA10(char *o, u8 b) {
    if (*(s32 *)(o + 0x35C) != 0) {
        xDDFC8_DDA10(o, -1);
    }
    return xRF_DDA10(o, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA10);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000841B0);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDA68);

void func_000DDAF0(s32 arg0) {
    func_000DDB1C();
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDB1C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008657C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC3C);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDC7C);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086694);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000866F8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086700);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086708);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086748);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00084560);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845C4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845CC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000845DC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008461C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008465C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDE68);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D76EC);
#endif

#if FW_VERSION < 200
s32 func_0008469C(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDEDC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DDFC8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE1C0);

void func_000DE2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, 1);
}

void func_000DE2D0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_000DE2FC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 200
void func_000DE328(void **arg0, s32 arg1, void **arg2) {
    if (func_0008469C(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE328);
#endif

#if FW_VERSION == 100
void func_000DDEDC(s32, s32) __asm__("func_000DDEDC");
void func_000DE398(s32 a, s32 b, s32 c) __asm__("func_000DE398");
void func_000DE398(s32 a, s32 b, s32 c) { func_000DDEDC(c, 0); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE398);
#endif

#if FW_VERSION == 100
void func_000DDEDC(s32, s32) __asm__("func_000DDEDC");
void func_000DE3B8(s32 a, s32 b, s32 c) __asm__("func_000DE3B8");
void func_000DE3B8(s32 a, s32 b, s32 c) { func_000DDEDC(c, 1); }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE3B8);
#endif

void func_000DE3D8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, -1);
}

void func_000DE3F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000DDFC8(arg2, 0);
}

void func_000DE418(s32 arg0, void *arg1, s32 arg2) {
    func_000DE1C0(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}

#if FW_VERSION == 100
extern "C" void xEvC1_DE438(void *, u32, u32, u32, s32, s32, s32, s32) __asm__("_ZN3paf7PhEventC1Ejjjiiii");
void hDE438(s32, s32, s32, paf::PhHandler *h) __asm__("func_000DE438");
void hDE438(s32, s32, s32, paf::PhHandler *h) {
    char ev[0x20];
    xEvC1_DE438(ev, 0x200, 0x100000, 0, 0, 0, 0, 0);
    h->DoCallBack(0x80003, (paf::PhEvent *)ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE438);
#endif

void func_000DE490(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_000DE4BC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_000DE4E8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_000DE514(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C0 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DE540(void) {
    return D_001A47C0;
}

s32 paf::PhInfoList::WidgetType() {
    return D_001A47C0;
}

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FE0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00199FF0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0C0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0CC);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0D8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A0E4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE558);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00084DE8);

Class_0019A170::~Class_0019A170() {
    func_000E1520((s32) ((u8 *) this + 0x370));
    func_00087510((s32) ((u8 *) this + 0x360));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE6F8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE73C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE780);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE7CC);

#if FW_VERSION == 100
extern "C" void h1_DE91C(void *, void *) __asm__("_ZN3paf8PhWidget11RemoveChildEPKS0_");
extern "C" void h2_DE91C(char *t, s32 ***c) __asm__("func_000DE91C");
extern "C" void h2_DE91C(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    h1_DE91C(t, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE91C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000850D8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D8558);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D85A0);
#endif

#if FW_VERSION < 200
s32 func_00085428(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00086FB8((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DE978);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DED08);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DED5C);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEDC4);

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEB50);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEB9C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEBE8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEE1C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEE68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEEB4);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DEEF0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF0E8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF2E0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF4D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF6CC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DF8B0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFB68);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList6CreateEif);
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086270);

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_000E0308(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_000E0650(this, cur - n);
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList10SetItemNumEi);
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086428);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DFEEC);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E019C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0308);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0650);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000D9EF4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA130);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA2E0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA514);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086BC8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086DC0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00086FB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E077C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E09B8);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0B68);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0D9C);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E0E78);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E10F8);

#if FW_VERSION == 100
extern const u32 d_xE1188x[1] __asm__("D_0012E66C") = {0x3F800000};
extern const float k_xE1188x __asm__("D_0012E66C");
extern "C" void cE1188a(char *) __asm__("func_00086FB8");
extern "C" void cE1188b(char *) __asm__("func_000E0E78");
extern "C" void xE1188x(char *self, char *p) __asm__("func_000E1188");
extern "C" void xE1188x(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < k_xE1188x) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    cE1188a(self);
    cE1188b(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1188);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DA964);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000DAA64);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const u32 d_k_873CC[1] __asm__("D_0012E670") = {0x3F800000};
extern const float k_873CC __asm__("D_0012E670");
struct V873CC { float x, y, z, w; };
extern "C" void h873CC(void *, s32, V873CC *) __asm__("func_0008A8A8");
extern "C" void d873CC(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_000873CC");
extern "C" void d873CC(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_873CC;
    V873CC v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    h873CC(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000873CC);
#endif

#if FW_VERSION == 100
extern const u32 d_k_87408[1] __asm__("D_0012E674") = {0x3F800000};
extern const float k_87408 __asm__("D_0012E674");
struct V87408 { float x, y, z, w; };
extern "C" void h87408(void *, s32, V87408 *) __asm__("func_0008A8A8");
extern "C" void d87408(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_00087408");
extern "C" void d87408(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_87408;
    V87408 v = {one, one, one, one - w};
    h87408(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087408);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E11EC);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E12EC);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1458);

void func_000E14F0(void) {
    func_000E1458(1, 0xFFFF);
}

void func_000E1510(struct Unk_func_000E1510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
void fr00087510_(void *) __asm__("sce_paf_private_free2");
void func_00087510(s32 *p) __asm__("func_00087510");
void func_00087510(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr00087510_(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087510);
#endif

void func_00087550(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1520);

#if FW_VERSION == 282
void func_000E1584(struct Unk_func_000E1584_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1594);
#endif

#if FW_VERSION == 100
void free2_1(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000E15D4(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E15D4);
#endif

#if FW_VERSION == 100
struct E_1628 { int a[3]; };
struct V_1628 { E_1628 *d; int n; int cap; };
extern "C" void gr_1628(V_1628 *, int) __asm__("func_000E1930");
extern "C" void fp_1628(V_1628 *v, E_1628 *x) __asm__("func_000E1628");
extern "C" void fp_1628(V_1628 *v, E_1628 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_1628(v, v->cap + 10);
    E_1628 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1628);
#endif

#if FW_VERSION == 100
void h0E16BC(s32 **arg0, s32 arg1, s32 *arg2) __asm__("func_000E16BC");
void h0E16BC(s32 **arg0, s32 arg1, s32 *arg2) {
    s32 *p = (s32 *)sce_paf_private_malloc2(arg1 * 4);
    arg0[0] = p;
    arg0[2] = (s32 *)arg1;
    arg0[1] = (s32 *)arg1;
    if (arg1 > 0) {
        s32 *q = p;
        s32 n = arg1;
        do {
            n -= 1;
            if (q != 0) {
                *q = *arg2;
            }
            q += 1;
        } while (n != 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E16BC);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1730);

#if FW_VERSION == 100
struct E_1770 { int a[4]; };
struct V_1770 { E_1770 *d; int n; int cap; };
extern "C" void gr_1770(V_1770 *, int) __asm__("func_000E1A18");
extern "C" void ct_1770(void *, void *) __asm__("func_000E17F0");
extern "C" void fp_1770(V_1770 *v, E_1770 *x) __asm__("func_000E1770");
extern "C" void fp_1770(V_1770 *v, E_1770 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_1770(v, v->cap + 10);
    E_1770 *p = v->d + v->n;
    if (p) ct_1770(p, x);
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1770);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E17F0);

void func_000E1880(struct Unk_func_000E1880_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_000E1730((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10);
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000E1A18((s32) arg0, temp_v0 - 0xA);
    }
}

void func_000E18EC(struct Unk_func_000E18EC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000E1930((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1930);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1A18);

s32 func_000E1B08(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E1B34(void) {
    return D_001A47C4;
}

s32 paf::PhIPAddr::WidgetType() {
    return D_001A47C4;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1B4C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1BD0);

#if FW_VERSION == 100
void h0E1C54(void **arg0) __asm__("func_000E1C54");
void h0E1C54(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58;
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C54);
#endif

#if FW_VERSION == 100
void h0E1CF0(void **arg0) __asm__("func_000E1CF0");
void h0E1CF0(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58;
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1CF0);
#endif

#if FW_VERSION == 100
void h0E1D8C(void **arg0) __asm__("func_000E1D8C");
void h0E1D8C(void **arg0) {
    extern char D_0019A2B0[];
    arg0[0] = D_0019A2B0;
    s32 i = 9;
    s32 *p = (s32 *)((char *)arg0 + 0x35C);
    do {
        i -= 1;
        func_000CE0A8(*p);
        p += 1;
    } while (i >= 0);
    func_000CE0A8(*(s32 *)((char *)arg0 + 0x384));
    register void *a __asm__("$2") = &D_0016EE58;
    arg0[0x348 / 4] = a;
    _ZN3paf8PhWidgetD2Ev(arg0);
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D8C);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A170);

#if FW_VERSION < 200
__asm__(".globl _ZTV14Class_0019A170\n_ZTV14Class_0019A170 = D_0019A170 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A240);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CD4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1AF8);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1378_v270);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00087DA4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A24C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1E30);
#endif

INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr8SetValueEPh);

#if FW_VERSION < 270
int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00088810(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr8GetValueEPhi);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C2C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D00);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2530);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2878);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CE8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF0);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF4);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CF8);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197CFC);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D00);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 271) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1C2C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1D00);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1DB0);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088710);

void func_00088810(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E26B4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2788);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2838);
#endif

#if FW_VERSION < 270
void func_000E2878(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}
#endif

#if FW_VERSION == 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2878);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A260);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A268);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A26C);

#if FW_VERSION != 280
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D0C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_00197D10);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A274);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A278);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A27C);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A280);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A284);
#endif

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A288);

INCLUDE_RODATA("nonmatchings/paf_0DA8C4", D_0019A28C);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E1EB8);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008887C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2940);
#endif

s32 func_000E2B10(struct Unk_func_000E2B10_0 *arg0) {
    return arg0->unk330 == 0;
}

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2B1C);

void func_000E2D44(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_000E2B1C(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_000E2DD0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_000E2DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23A0);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E23F8);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088CB4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_00088DAC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E28);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2E80);
#endif

void func_000E2ED8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}

void func_000E2F04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}

void func_000E2F30(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_000E2F5C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 270
void func_000E2F88(s32 arg0, void *arg1, s32 arg2) {
    if (func_0008887C(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2F88);
#endif

#if FW_VERSION < 270
void func_000E2FFC(s32 arg0, void *arg1, s32 arg2) {
    if (func_0008887C(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2FFC);
#endif

void func_000E3070(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_000E2B1C(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_000E30F8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_000E2B1C(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_000E3164(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000890E8);

void func_00089198(void) {
    func_000890E8(1, 0xFFFF);
}
#endif

s32 func_000E3190(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47C8 != arg1) {
        var_v0 = func_000EFBA8(arg0, arg1);
    }
    return var_v0;
}

s32 func_000E31BC(void) {
    return D_001A47C8;
}

s32 paf::PhItemSpin::WidgetType() {
    return D_001A47C8;
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E274C);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E2784);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void hEFBEC(void *) __asm__("func_000EFBEC");
extern "C" void h8A1C8(void *, void *) __asm__("func_0008A1C8");
extern char v891FC[] __asm__("D_0019A3B8");
void d891FC(char *p) __asm__("func_000891FC");
void d891FC(char *p) {
    char buf[16];
    hEFBEC(p);
    *(void **)p = v891FC;
    p[0x674] = 0;
    h8A1C8(p + 0x678, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000891FC);

#endif
#if FW_VERSION == 100
extern "C" void hEFBEC(void *) __asm__("func_000EFBEC");
extern "C" void h8A1C8(void *, void *) __asm__("func_0008A1C8");
extern char v8923C[] __asm__("D_0019A3B8");
void d8923C(char *p) __asm__("func_0008923C");
void d8923C(char *p) {
    char buf[16];
    hEFBEC(p);
    *(void **)p = v8923C;
    p[0x674] = 0;
    h8A1C8(p + 0x678, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_0008923C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E31D4);

INCLUDE_ASM("nonmatchings/paf_0DA8C4", func_000E320C);
#endif
