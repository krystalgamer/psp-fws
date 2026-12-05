/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

s32 *func_0000DD54(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000DE70(arg1, arg2);
    return arg0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F744);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F204_v100);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD8C);
#else
#if FW_VERSION == 100
extern "C" void a0F3F0(s32, s32) __asm__("func_0000F3F0");
extern "C" void func_0000DDF4(s32 a, s32 b) {
    s32 p = func_0000DE70(a, b);
    if (__builtin_expect(p != 0, 1)) {
        a0F3F0(a, p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DDF4);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DC0C);
#endif

#if FW_VERSION == 282
void func_0000DDF4(s32 arg0, s32 arg1) {
    struct Unk_func_0000DDF4_temp_v0 *temp_v0;

    temp_v0 = func_0000DE70(arg0, arg1);
    if (temp_v0->unk1D != 0) {

    } else {
        func_0000E138(arg0, temp_v0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD14_v250);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_0000F3AC { void *n; It_0000F3AC(void *p) : n(p) {} It_0000F3AC(const It_0000F3AC &o) : n(o.n) {} };
struct Pr_0000F3AC { It_0000F3AC first; bool second; Pr_0000F3AC(const It_0000F3AC &a, const bool &b) : first(a), second(b) {} Pr_0000F3AC(const Pr_0000F3AC &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_0000F3AC(void *, void *, bool *) __asm__("func_0000F548");
extern "C" Pr_0000F3AC f_0000F3AC(void *t, void *k) __asm__("func_0000F3AC");
extern "C" Pr_0000F3AC f_0000F3AC(void *t, void *k) {
    bool b;
    It_0000F3AC it(ins_0000F3AC(t, k, &b));
    return Pr_0000F3AC(it, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3AC);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3F0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E050);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F740);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F7B0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F994);
#endif

#if FW_VERSION < 282
void func_0000FB08(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB48(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB88(void *arg0) {
    func_0000FBA4(arg0);
}

void func_0000FBA4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0000FBB0(void) {
    func_0000FBCC();
}

#if FW_VERSION == 100
void func_0000FBCC(void) {
    func_0000FBE8();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBCC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBE8);

void *func_0000FC80(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 func_0000FCB8(void *arg0) {
    M2C_FIELD(&D_0010F1A4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_0010F1A4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_0010F1A4, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_0010F1A4, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000FCB8(void *arg0) {
    M2C_FIELD(&D_0010F1A4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_0010F1A4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_0010F1A4, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_0010F1A4, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 *func_0000FCF0(void) {
    return &D_0010F1A4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0000FCF0(void) {
    return &D_0010F1A4;
}
#endif

#if FW_VERSION < 201
int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_000103DC(p, cb, a, b, c, 0, top);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int PSJSExec::RegistExecTopPriority(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_000103DC(p, cb, a, b, c, 1, sync);
    }
    return r;
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" int g_0000FD3C(int, int, int, int, int, int, int) __asm__("func_000103DC");
extern "C" int func_0000FD3C_s92(int *p, int a, int b, int c, int d, unsigned char u) __asm__("func_0000FD3C");
extern "C" int func_0000FD3C_s92(int *p, int a, int b, int c, int d, unsigned char u) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = g_0000FD3C(x, a, b, c, d, 1, u);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD3C);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" int g_0000FD7C(int, int, int, int, int, int) __asm__("func_000104F8");
extern "C" int func_0000FD7C_s92(int *p, int a, int b, int c, int d) __asm__("func_0000FD7C");
extern "C" int func_0000FD7C_s92(int *p, int a, int b, int c, int d) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = g_0000FD7C(x, a, b, c, d, 1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD7C);
#endif

int PSJSExec::RegistFinalExecWithClearSync(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, cb, a, b, c, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::FinalizeExecSync() {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, 0, 0, 0, 0, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::Suspend(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_00010664(p, cb, a, b, c);
    }
    return r;
}

int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_0001075C(p, cb, a, b, c);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FFCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000105C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001071C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010874);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010074);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010194);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000102B4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000103DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000104F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010664);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001075C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010838);

#if FW_VERSION == 100
extern "C" void func_000108FC(void *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18");
    register s32 b __asm__("$19");
    register s32 c __asm__("$20");
    s32 d;

    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
    a = M2C_FIELD(arg0, s32 *, 0x20);
    b = M2C_FIELD(arg0, s32 *, 0x24);
    c = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    d = M2C_FIELD(arg0, u8 *, 0x18) ^ 1;
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    if (arg1 != NULL) {
        arg1(a, b, c, d);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000108FC);

#endif
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010998);

#if FW_VERSION == 100
struct S10A38 { int a, b, c, d; unsigned char e, f; };
extern "C" void s10A38(S10A38 *dst, const S10A38 *src) __asm__("func_00010A38");
extern "C" void s10A38(S10A38 *dst, const S10A38 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A38);
#endif

#if FW_VERSION == 100
struct S10A6C { int a, b, c, d; unsigned char e, f; };
extern "C" void s10A6C(S10A6C *dst, const S10A6C *src) __asm__("func_00010A6C");
extern "C" void s10A6C(S10A6C *dst, const S10A6C *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A6C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00010AA0(void *arg0) {
    register M2C_UNK (*temp_a4)(s32, s32, s32, u8, M2C_UNK) __asm__("$8");
    s32 var_v0;

    temp_a4 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, s32, u8, M2C_UNK), 0);
    var_v0 = 1;
    if (__builtin_expect(temp_a4 != NULL, 0)) {
        temp_a4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x10), temp_a4);
        var_v0 = 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AA0);

#endif
#if FW_VERSION == 100
struct N_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
struct H_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
extern "C" void *m_00010AE0(u32) __asm__("func_0002767C");
extern "C" void func_00010AE0_s92(H_00010AE0 *t) __asm__("func_00010AE0");
extern "C" void func_00010AE0_s92(H_00010AE0 *t) {
    t->b = 0;
    t->a = (N_00010AE0 *) m_00010AE0(0x1C);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AE0);
#endif

#if FW_VERSION == 100
struct N10B1C { N10B1C *prev; N10B1C *next; };
struct L10B1C { N10B1C *head; };
extern "C" void func_00010B1C(L10B1C *l) {
    N10B1C *h = l->head;
    N10B1C *n = h->next;
    while (n != h) {
        N10B1C *nx = n->next;
        PSJSHeap::private_free(n);
        h = l->head;
        n = nx;
    }
    PSJSHeap::private_free(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B1C);
#endif

#if FW_VERSION == 100
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
extern "C" void *m10B74(u32) __asm__("func_0002767C");
extern "C" void v10B74(void *, void *) __asm__("func_00010A6C");
extern "C" void func_00010B74(L10B74 *l, void *val) {
    N10B74 *n = (N10B74 *) m10B74(0x1C);
    char *p = (char *) n + 8;
    if (p) v10B74(p, val);
    n->next = l->head;
    l->count++;
    n->prev = l->head->prev;
    l->head->prev->next = n;
    l->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B74);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011264);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
extern "C" void *m10C00(u32) __asm__("func_0002767C");
extern "C" void v10C00(void *, void *) __asm__("func_00010A6C");
extern "C" void func_00010C00(L10C00 *l, void *val) {
    N10C00 *n = (N10C00 *) m10C00(0x1C);
    char *p = (char *) n + 8;
    if (p) v10C00(p, val);
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C00);
#endif

#if FW_VERSION == 100
extern "C" void fr_ayD1Ev(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct N10C8C { N10C8C *next; N10C8C *prev; };
struct L10C8C { N10C8C *head; s32 count; };
extern "C" void func_00010C8C(L10C8C *l) {
    if (l->count != 0) {
        N10C8C *n = l->head->next;
        N10C8C *prev = n->prev;
        prev->next = n->next;
        n->next->prev = n->prev;
        fr_ayD1Ev(n);
        l->count--;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C8C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113E8_h);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010CE8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E64);

s32 func_00010FE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB38;
}

s32 func_00010FF4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00011028(void) {
    return &D_000FDB38;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00011028(void) {
    return &D_000FDB38;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011034);

#if FW_VERSION == 100
extern "C" void g_000110C0(void *, void *, void *) __asm__("_ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue");
extern "C" void func_000110C0_s92(int *p, int *n, void *v) __asm__("func_000110C0");
extern "C" void func_000110C0_s92(int *p, int *n, void *v) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x170 / 4] || k == o[0x174 / 4] || k == o[0x178 / 4]) return;
    if (__builtin_expect(k != o[0x17C / 4], 0)) g_000110C0(p, n, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000110C0);
#endif

#if FW_VERSION == 100
extern "C" void g_00011118(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_00011118_s92(int *p, int *n) __asm__("func_00011118");
extern "C" void func_00011118_s92(int *p, int *n) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x170 / 4] || k == o[0x174 / 4] || k == o[0x178 / 4]) return;
    if (__builtin_expect(k != o[0x17C / 4], 0)) g_00011118(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011118);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011870);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct O_00011170 { int pad[0x14/4]; int v; };
struct B_00011170 { void *vt; int p[4]; O_00011170 val; int c; int d; int e; };
extern char D_000FDDD8[];
extern "C" void ctor_00011170(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011170(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00011170(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00011170_s92(int *r, char *c, int x) __asm__("func_00011170");
extern "C" void func_00011170_s92(int *r, char *c, int x) {
    ctor_00011170(r, c + 0xE8);
    r[0] = (int)D_000FDDD8;
    r[8] = x;
    r[7] = (int)c;
    asg_00011170(r + 5, c + 0x10C);
    nt_00011170(r[8], 0x400, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011170);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct O_000111E4 { int pad[0x14/4]; int v; };
struct B_000111E4 { void *vt; int p[4]; O_000111E4 val; int c; int d; int e; };
extern char D_000FDDD8[];
extern "C" void ctor_000111E4(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_000111E4(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_000111E4(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_000111E4_s92(int *r, char *c, int x) __asm__("func_000111E4");
extern "C" void func_000111E4_s92(int *r, char *c, int x) {
    ctor_000111E4(r, c + 0xE8);
    r[0] = (int)D_000FDDD8;
    r[8] = x;
    r[7] = (int)c;
    asg_000111E4(r + 5, c + 0x10C);
    nt_000111E4(r[8], 0x400, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000111E4);
#endif

s32 func_00011258(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB4C;
}

s32 func_0001126C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB4C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_000112A0(void) {
    return &D_000FDB4C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_000112A0(void) {
    return &D_000FDB4C;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000112AC);

void func_000113E8(void) {

}

void func_000113F0(void) {

}

#if FW_VERSION == 100
extern "C" void c13_000113F8(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a13_000113F8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern M2C_UNK D_000FDDA0;
extern "C" void func_000113F8(char *t, char *c, int a) {
    c13_000113F8(t, c + 0xE8);
    *(char **) t = (char *) &D_000FDDA0;
    func_0000A8D8((s32 *) (t + 0x1C), (s32 *) a);
    a13_000113F8(t + 0x14, c + 0x110);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113F8);
#endif

#if FW_VERSION == 100
extern "C" void c11464(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a11464(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f11464(char *t, char *c, int a) __asm__("func_00011464");
extern "C" void f11464(char *t, char *c, int a) {
    c11464(t, c + 0xE8);
    *(char **) t = (char *) &D_000FDDA0;
    func_0000A8D8((s32 *) (t + 0x1C), (s32 *) a);
    a11464(t + 0x14, c + 0x110);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011464);
#endif

s32 func_000114D0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB68;
}

s32 func_000114E4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB68) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00011518(void) {
    return &D_000FDB68;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00011518(void) {
    return &D_000FDB68;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct O_00011524 { int pad[0x14/4]; int v; };
struct B_00011524 { void *vt; int p[4]; O_00011524 val; int c; int d; int e; };
extern char D_000FDD68[];
extern "C" void ctor_00011524(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011524(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00011524(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00011524_s92(int *r, char *c, int x) __asm__("func_00011524");
extern "C" void func_00011524_s92(int *r, char *c, int x) {
    ctor_00011524(r, c + 0xE8);
    r[0] = (int)D_000FDD68;
    r[8] = x;
    r[7] = (int)c;
    asg_00011524(r + 5, c + 0x114);
    nt_00011524(r[8], 0x800, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011524);
#endif

#if FW_VERSION == 100
struct O_00011598 { int pad[0x14/4]; int v; };
struct B_00011598 { void *vt; int p[4]; O_00011598 val; int c; int d; int e; };
extern char D_000FDD68[];
extern "C" void ctor_00011598(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011598(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00011598(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00011598_s92(int *r, char *c, int x) __asm__("func_00011598");
extern "C" void func_00011598_s92(int *r, char *c, int x) {
    ctor_00011598(r, c + 0xE8);
    r[0] = (int)D_000FDD68;
    r[8] = x;
    r[7] = (int)c;
    asg_00011598(r + 5, c + 0x114);
    nt_00011598(r[8], 0x800, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011598);
#endif

s32 func_0001160C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB78;
}

s32 func_00011620(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00011654(void) {
    return &D_000FDB78;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00011654(void) {
    return &D_000FDB78;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011660);

void func_0001179C(void) {

}

void func_000117A4(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSPageTable12PageCloseAllEPN3paf4ViewE);

#if FW_VERSION == 100
extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) __asm__("func_000117E0");
extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        PafDispatchLock lk;
        v->PageCloseAll();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000117E0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011F3C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern char D_000FDD30[];
extern "C" void c1182C(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a1182C(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f1182C(int *r, char *c, int a, int b) __asm__("func_0001182C");
extern "C" void f1182C(int *r, char *c, int a, int b) {
    c1182C(r, c + 0xE8);
    r[0] = (int)D_000FDD30;
    r[8] = a;
    r[9] = b;
    r[7] = (int)c;
    r[10] = 0;
    char *s = c + 0x118;
    a1182C(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001182C);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void f118A0(int *r, char *c, int a, int b) __asm__("func_000118A0");
extern "C" void f118A0(int *r, char *c, int a, int b) {
    c1182C(r, c + 0xE8);
    r[0] = (int)D_000FDD30;
    r[8] = a;
    r[9] = b;
    r[7] = (int)c;
    r[10] = 0;
    char *s = c + 0x118;
    a1182C(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118A0);
#endif

s32 func_00011914(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB8C;
}

s32 func_00011928(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB8C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_0001195C(void) {
    return &D_000FDB8C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0001195C(void) {
    return &D_000FDB8C;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011968);

#if FW_VERSION == 100
extern "C" void g_00011A14(void *, void *, void *) __asm__("_ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue");
extern "C" void func_00011A14_s92(int *p, int *n, void *v) __asm__("func_00011A14");
extern "C" void func_00011A14_s92(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x184 / 4], 0)) g_00011A14(p, n, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A14);
#endif

#if FW_VERSION == 100
extern "C" void g_00011A4C(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_00011A4C_s92(int *p, int *n) __asm__("func_00011A4C");
extern "C" void func_00011A4C_s92(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x184 / 4], 0)) g_00011A4C(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A4C);
#endif
#endif

#if FW_VERSION == 100
int PSJSPage::IsOpen() const {
    PafDispatchLock lock;

    return *func_0000ED54(*(s32 *) ((u8 *) this + 0x24)) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK8PSJSPage6IsOpenEv);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011AC8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB68);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000121C8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3BC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3D4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB408);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB438);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB444);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E95FC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9608);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9614);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9648);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9678);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9684);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB37C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB388);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB394);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3F8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB418);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB450);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB488);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB4C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB4F8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB530);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDDA0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB5A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE10);

__asm__(".globl _ZTV14Class_000FDE10\n_ZTV14Class_000FDE10 = D_000FDE10 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000122FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000123B0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBD4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC08);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC50);

__asm__(".globl _ZTV14Class_000FDC50\n_ZTV14Class_000FDC50 = D_000FDC50 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC88);

__asm__(".globl _ZTV14Class_000FDC88\n_ZTV14Class_000FDC88 = D_000FDC88 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDCC0);

__asm__(".globl _ZTV14Class_000FDCC0\n_ZTV14Class_000FDCC0 = D_000FDCC0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDCF8);

__asm__(".globl _ZTV14Class_000FDCF8\n_ZTV14Class_000FDCF8 = D_000FDCF8 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDD30);

__asm__(".globl _ZTV14Class_000FDD30\n_ZTV14Class_000FDD30 = D_000FDD30 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDD68);

__asm__(".globl _ZTV14Class_000FDD68\n_ZTV14Class_000FDD68 = D_000FDD68 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDDA0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDDD8);

__asm__(".globl _ZTV14Class_000FDDD8\n_ZTV14Class_000FDDD8 = D_000FDDD8 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE10);

__asm__(".globl _ZTV14Class_000FDE10\n_ZTV14Class_000FDE10 = D_000FDE10 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011BE8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011C90);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_00011D10(s32 node) {
    s32 n = 0;
    s32 c;
    PAF_Resource_DOMGetNodeFirstChild(node, (s32) &c);
    while (c != 0) {
        n++;
        n += func_00011D10(c);
        PAF_Resource_DOMGetNodeNext(c, &c);
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D10);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001249C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct O_00011D70 { int pad[0x14/4]; int v; };
struct B_00011D70 { void *vt; int p[4]; O_00011D70 val; int c; int d; int e; };
extern char D_000FDCF8[];
extern "C" void ctor_00011D70(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011D70(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00011D70(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00011D70_s92(int *r, char *c, int x) __asm__("func_00011D70");
extern "C" void func_00011D70_s92(int *r, char *c, int x) {
    ctor_00011D70(r, c + 0xE8);
    r[0] = (int)D_000FDCF8;
    r[8] = x;
    r[7] = (int)c;
    asg_00011D70(r + 5, c + 0x11C);
    nt_00011D70(r[8], 0x900, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D70);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct O_00011DE4 { int pad[0x14/4]; int v; };
struct B_00011DE4 { void *vt; int p[4]; O_00011DE4 val; int c; int d; int e; };
extern char D_000FDCF8[];
extern "C" void ctor_00011DE4(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011DE4(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00011DE4(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00011DE4_s92(int *r, char *c, int x) __asm__("func_00011DE4");
extern "C" void func_00011DE4_s92(int *r, char *c, int x) {
    ctor_00011DE4(r, c + 0xE8);
    r[0] = (int)D_000FDCF8;
    r[8] = x;
    r[7] = (int)c;
    asg_00011DE4(r + 5, c + 0x11C);
    nt_00011DE4(r[8], 0x900, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011DE4);
#endif

s32 func_00011E58(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBE8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012598);
#endif

#if FW_VERSION == 100
s32 func_00011E6C_v100(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBE8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00011EA0(void) {
    return &D_000FDBE8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00011EA0(void) {
    return &D_000FDBE8;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011EAC);

void func_00011FD0(void) {

}

void func_00011FD8(void) {

}

#if FW_VERSION == 100
struct O_00011FE0 { int pad[0x14/4]; int v; };
extern char D_000FDCC0[];
extern "C" void ctor_00011FE0(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00011FE0(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_00011FE0_s162(int *r, char *c, int x, int y) __asm__("func_00011FE0");
extern "C" void func_00011FE0_s162(int *r, char *c, int x, int y) {
    ctor_00011FE0(r, c + 0xE8);
    r[0] = (int)D_000FDCC0;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x120;
    asg_00011FE0(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011FE0);
#endif

#if FW_VERSION == 100
struct O_00012050 { int pad[0x14/4]; int v; };
extern char D_000FDCC0[];
extern "C" void ctor_00012050(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00012050(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_00012050_s162(int *r, char *c, int x, int y) __asm__("func_00012050");
extern "C" void func_00012050_s162(int *r, char *c, int x, int y) {
    ctor_00012050(r, c + 0xE8);
    r[0] = (int)D_000FDCC0;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x120;
    asg_00012050(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012050);
#endif

s32 func_000120C0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBFC;
}

s32 func_000120D4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBFC) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00012108(void) {
    return &D_000FDBFC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00012108(void) {
    return &D_000FDBFC;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012114);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001294C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct O_00012218 { int pad[0x14/4]; int v; };
struct B_00012218 { void *vt; int p[4]; O_00012218 val; int c; int d; int e; };
extern char D_000FDC88[];
extern "C" void ctor_00012218(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00012218(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_00012218(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_00012218_s92(int *r, char *c, int x) __asm__("func_00012218");
extern "C" void func_00012218_s92(int *r, char *c, int x) {
    ctor_00012218(r, c + 0xE8);
    r[0] = (int)D_000FDC88;
    r[8] = x;
    r[7] = (int)c;
    asg_00012218(r + 5, c + 0x124);
    nt_00012218(r[8], 0x600, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012218);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct O_0001228C { int pad[0x14/4]; int v; };
struct B_0001228C { void *vt; int p[4]; O_0001228C val; int c; int d; int e; };
extern char D_000FDC88[];
extern "C" void ctor_0001228C(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_0001228C(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void nt_0001228C(int, int, void *) __asm__("PAF_Resource_DOMGetNodeTable");
extern "C" void func_0001228C_s92(int *r, char *c, int x) __asm__("func_0001228C");
extern "C" void func_0001228C_s92(int *r, char *c, int x) {
    ctor_0001228C(r, c + 0xE8);
    r[0] = (int)D_000FDC88;
    r[8] = x;
    r[7] = (int)c;
    asg_0001228C(r + 5, c + 0x124);
    nt_0001228C(r[8], 0x600, r + 9);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001228C);
#endif

s32 func_00012300(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC14;
}

s32 func_00012314(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC14) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00012348(void) {
    return &D_000FDC14;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00012348(void) {
    return &D_000FDC14;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012354);

void func_00012478(void) {

}

void func_00012480(void) {

}

#if FW_VERSION == 100
struct O_00012488 { int pad[0x14/4]; int v; };
extern char D_000FDC50[];
extern "C" void ctor_00012488(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00012488(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_00012488_s162(int *r, char *c, int x, int y) __asm__("func_00012488");
extern "C" void func_00012488_s162(int *r, char *c, int x, int y) {
    ctor_00012488(r, c + 0xE8);
    r[0] = (int)D_000FDC50;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x128;
    asg_00012488(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012488);
#endif

#if FW_VERSION == 100
struct O_000124F8 { int pad[0x14/4]; int v; };
extern char D_000FDC50[];
extern "C" void ctor_000124F8(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_000124F8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_000124F8_s162(int *r, char *c, int x, int y) __asm__("func_000124F8");
extern "C" void func_000124F8_s162(int *r, char *c, int x, int y) {
    ctor_000124F8(r, c + 0xE8);
    r[0] = (int)D_000FDC50;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x128;
    asg_000124F8(r + 5, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000124F8);
#endif

s32 func_00012568(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC2C;
}

s32 func_0001257C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC2C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_000125B0(void) {
    return &D_000FDC2C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_000125B0(void) {
    return &D_000FDC2C;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012CF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012D7C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000125BC);
#endif

#if FW_VERSION < 201
Class_000FDE10::~Class_000FDE10() {
}

Class_000FDDD8::~Class_000FDDD8() {
}

#if FW_VERSION == 100
extern M2C_UNK D_000FDDA0;
extern "C" void func_00012874(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012874);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000FDDA0;
extern "C" void func_00012904(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012904);
#endif

Class_000FDD68::~Class_000FDD68() {
}
#endif

#if FW_VERSION == 100
Class_000FDD30::~Class_000FDD30() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012A44);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013260);
#endif

#if FW_VERSION < 201
Class_000FDCF8::~Class_000FDCF8() {
}

Class_000FDCC0::~Class_000FDCC0() {
}

Class_000FDC88::~Class_000FDC88() {
}

Class_000FDC50::~Class_000FDC50() {
}

PSJSAttrMap::~PSJSAttrMap() {
    func_00012DA8(this);
}

s32 func_00012DA8(void *arg0) {
    func_00012DC4(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012DC4);

void *func_00012E8C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" void ctor_00012EC4(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00012EC4(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_00013CF4(void *, void *);
extern int D_000FDF08;
extern "C" void func_00012EC4(int *self, int ctx) {
    int tmp[2];
    ctor_00012EC4(self, (void *)(ctx + 0xE8));
    self[0] = (int)&D_000FDF08;
    self[7] = ctx;
    func_00013CF4(self + 8, tmp);
    *(u8 *)(self + 0xB) = 1;
    asg_00012EC4(self + 5, (void *)(ctx + 0x130));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012EC4);
#endif

#if FW_VERSION == 100
extern "C" void ctor_00012F30(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00012F30(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void func_00013CF4(void *, void *);
extern int D_000FDF08;
extern "C" void func_00012F30(int *self, int ctx) {
    int tmp[2];
    ctor_00012F30(self, (void *)(ctx + 0xE8));
    self[0] = (int)&D_000FDF08;
    self[7] = ctx;
    func_00013CF4(self + 8, tmp);
    *(u8 *)(self + 0xB) = 1;
    asg_00012F30(self + 5, (void *)(ctx + 0x130));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F30);
#endif

s32 func_00012F9C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE40;
}

s32 func_00012FB0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE40) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00012FE4(void) {
    return &D_000FDE40;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00012FE4(void) {
    return &D_000FDE40;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012FF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001312C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013208);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013318);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013538);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013E54_h);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013674);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013FC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014134);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001420C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000142E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000143C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000143D8);

M2C_UNK *func_0001440C(void) {
    return &D_000FDE78;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014418);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014470);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000144D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014510);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000145A8);

Class_000FDF08::~Class_000FDF08() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueListD1Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014780);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014808);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014890);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148A4);

M2C_UNK *func_000148D8(void) {
    return &D_000FDF38;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014D48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014EEC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FBC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FEC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015170);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000151FC);

s32 func_00015210(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF48) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015244(void) {
    return &D_000FDF48;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015250);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000152B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015450);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015538);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015584);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000155D0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000156C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000157C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015810);

s32 func_00015860(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF54;
}

s32 func_00015874(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF54) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_000158A8(void) {
    return &D_000FDF54;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015904);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015954);

s32 func_00015968(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF60) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001599C(void) {
    return &D_000FDF60;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000159A8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015B50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015CFC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015F3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016088);

s32 func_0001609C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF6C) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_000160D0(void) {
    return &D_000FDF6C;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000160DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016314);

#if FW_VERSION == 100
extern "C" void fn_168F0(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000168F0");
extern "C" void fn_168F0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x38), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000168F0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C00);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C7C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CAC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016E64);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016F5C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017054);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001714C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017244);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001733C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE90);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDEA8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDED0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF08);

__asm__(".globl _ZTV14Class_000FDF08\n_ZTV14Class_000FDF08 = D_000FDF08 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF54);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF60);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF7C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF8C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFAC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFC0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFD4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE00C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE01C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE02C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE03C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE050);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE064);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE078);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE088);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE098);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0D8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000137E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013954);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013A2C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013B04);

s32 func_00013BE4_v100(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE78;
}

s32 func_00013BF8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013C2C(void) {
    return &D_000FDE78;
}

#if FW_VERSION == 100
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
extern "C" int func_00013C38(A13C38 *o, float dt) {
    int r;
    int s = o->state;
    if (s == 0) {
        r = 1;
        o->t += dt;
        if (o->t >= o->len) {
            o->t -= o->len;
            return r;
        }
    } else if (s == 1) {
        o->state = 2;
        r = 2;
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013C38);
#endif

#if FW_VERSION == 100
struct RV13C90 { PSJSValueImpl *impl; };
extern "C" void x13C90(char *o, int, int, bool b) __asm__("func_00013C90");
extern "C" void x13C90(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        RV13C90 out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), (PSJSValue *) &out);
        register PSJSValueImpl *p __asm__("$3") = out.impl;
        if (p) p->DecRef();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013C90);
#endif

#if FW_VERSION == 100
struct N_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; };
struct H_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; };
extern "C" void *m_00013CF4(u32) __asm__("func_0002767C");
extern "C" void func_00013CF4_s92(H_00013CF4 *t) __asm__("func_00013CF4");
extern "C" void func_00013CF4_s92(H_00013CF4 *t) {
    t->b = 0;
    t->a = (N_00013CF4 *) m_00013CF4(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013CF4);
#endif

#if FW_VERSION == 100
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };
extern "C" void *m13D30(u32) __asm__("func_0002767C");
extern "C" void *pn13D30(u32, void *) __asm__("func_00032DF8");
extern "C" void func_00013D30(L13D30 *l, V13D30 **val) {
    N13D30 *n = (N13D30 *) m13D30(0xC);
    V13D30 **pl = (V13D30 **) pn13D30(4, (char *) n + 8);
    V13D30 *v = *val;
    *pl = v;
    if (v) v->rc++;
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013D30);
#endif

#if FW_VERSION == 100
struct N13DC8 { N13DC8 *next; N13DC8 *prev; void *val; };
struct L13DC8 { N13DC8 *head; s32 count; };
extern "C" void fr13DC8(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
extern "C" void dr13DC8(void *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" N13DC8 **func_00013DC8(N13DC8 **ret, L13DC8 *l, N13DC8 **it) {
    N13DC8 *n = *it;
    N13DC8 *prev = n->prev;
    n->prev->next = n->next;
    void *v = n->val;
    n->next->prev = prev;
    if (__builtin_expect(v != 0, 0)) dr13DC8(v);
    fr13DC8(n);
    l->count--;
    *ret = prev;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013DC8);
#endif

Class_000FDF08::~Class_000FDF08() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueListD1Ev);

#if FW_VERSION == 100
extern "C" void c13_00013FA0(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a13_00013FA0(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b13_00013FA0(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *n13_00013FA0(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern M2C_UNK D_000FE208;
extern "C" void f13_00013FA0(char *t, char *c, int a) __asm__("func_00013FA0");
extern "C" void f13_00013FA0(char *t, char *c, int a) {
    char *q = t + 0x24;
    c13_00013FA0(t, c + 0xE8);
    *(char **)t = (char *)&D_000FE208;
    *(int *)(t + 0x1C) = a;
    *(char **)(t + 0x20) = c;
    *(int *)q = 0;
    a13_00013FA0(t + 0x14, c + 0xF8);
    b13_00013FA0(q, n13_00013FA0(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013FA0);
#endif

#if FW_VERSION == 100
extern "C" void c14028(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void *n14028(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" void a14028(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b14028(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void func_00014028(int *t, char *c, int d) {
    c14028(t, c + 0xE8);
    t[0] = (int) &D_000FE208;
    t[8] = (int) c;
    t[7] = d;
    int *q = t + 9;
    *q = 0;
    a14028(t + 5, c + 0xF8);
    b14028(q, n14028(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014028);
#endif

s32 func_000140B0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF38;
}

s32 func_000140C4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000140F8(void) {
    return &D_000FDF38;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014104);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014560);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014700);

void func_000147C4(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000147F4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

#if FW_VERSION == 100
extern "C" void fn_147F4(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000147F4");
extern "C" void fn_147F4(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000147F4);
#endif

#if FW_VERSION == 100
extern "C" void gA148EC(char *, char *) __asm__("func_00013FA0");
extern "C" void aA148EC(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void bA148EC(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *nA148EC(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern M2C_UNK D_000FE1D0;
extern "C" void func_000148EC(char *t, char *c) {
    char *p = t + 0x28;
    char *q = t + 0x2C;
    gA148EC(t, c);
    *(char **)t = (char *)&D_000FE1D0;
    *(int *)p = 0;
    *(int *)q = 0;
    aA148EC(t + 0x14, c + 0xFC);
    bA148EC(p, nA148EC(c + 0xE8));
    bA148EC(q, nA148EC(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148EC);
#endif

#if FW_VERSION == 100
extern "C" void gA14978(char *, char *) __asm__("func_00013FA0");
extern "C" void aA14978(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void bA14978(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *nA14978(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern M2C_UNK D_000FE1D0;
extern "C" void func_00014978(char *t, char *c) {
    char *p = t + 0x28;
    char *q = t + 0x2C;
    gA14978(t, c);
    *(char **)t = (char *)&D_000FE1D0;
    *(int *)p = 0;
    *(int *)q = 0;
    aA14978(t + 0x14, c + 0xFC);
    bA14978(p, nA14978(c + 0xE8));
    bA14978(q, nA14978(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014978);
#endif

s32 func_00014A04(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF48;
}

s32 func_00014A18(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF48) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00014A4C(void) {
    return &D_000FDF48;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014A58);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014ABC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014C50);

#if FW_VERSION == 100
extern "C" void rg_00014D28(void *, void *, void *, void *, void *, int) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void fn_00014D28(void) __asm__("func_00014DC0");
extern "C" void func_00014D28_s92(int *a, int *b, char *c) __asm__("func_00014D28");
extern "C" void func_00014D28_s92(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) rg_00014D28(c + 0xF0, (void *)fn_00014D28, c, (void *)a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014D28);
#endif

#if FW_VERSION == 100
extern "C" void rg_00014D74(void *, void *, void *, void *, void *, int) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void fn_00014D74(void) __asm__("func_00014EB8");
extern "C" void func_00014D74_s92(int *a, int *b, char *c) __asm__("func_00014D74");
extern "C" void func_00014D74_s92(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) rg_00014D74(c + 0xF0, (void *)fn_00014D74, c, (void *)a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014D74);
#endif

#if FW_VERSION == 100
extern "C" void fn_14DC0(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00014DC0");
extern "C" void fn_14DC0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014DC0);
#endif

#if FW_VERSION == 100
extern "C" void fn_14EB8(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00014EB8");
extern "C" void fn_14EB8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014EB8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000FE198;
extern "C" void func_00014FB0(char *t, char *c, int a) {
    f13_00013FA0(t, c, a);
    *(char **) t = (char *) &D_000FE198;
    a13_00013FA0(t + 0x14, c + 0xF8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FB0);
#endif

#if FW_VERSION == 100
extern "C" void func_00015000(char *t, char *c, int a) {
    f13_00013FA0(t, c, a);
    *(char **) t = (char *) &D_000FE198;
    a13_00013FA0(t + 0x14, c + 0xF8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015000);
#endif

s32 func_00015050(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF54;
}

s32 func_00015064(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF54) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015098(void) {
    return &D_000FDF54;
}

#if FW_VERSION == 100
extern M2C_UNK D_000FE160;
extern "C" void func_000150A4(char *t, char *c, int a) {
    f13_00013FA0(t, c, a);
    *(char **) t = (char *) &D_000FE160;
    *(int *) (t + 0x28) = 0;
    a13_00013FA0(t + 0x14, c + 0x100);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150A4);
#endif

#if FW_VERSION == 100
extern "C" void func_000150F4(char *t, char *c, int a) {
    f13_00013FA0(t, c, a);
    *(char **) t = (char *) &D_000FE160;
    *(int *) (t + 0x28) = 0;
    a13_00013FA0(t + 0x14, c + 0x100);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150F4);
#endif

s32 func_00015144(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF60;
}

s32 func_00015158(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF60) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001518C(void) {
    return &D_000FDF60;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015198);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001533C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000154E0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000155C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015714);

s32 func_00015860(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF6C;
}

s32 func_00015874(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF6C) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

s32 *func_000158A8(void) {
    return &D_000FDF6C;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015AE8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000160BC);

#if FW_VERSION == 100
extern "C" void rg_000163A4(void *, void *, void *, void *, void *, int) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void fn_000163A4(void) __asm__("func_00016510");
extern "C" void func_000163A4_s92(int *a, int *b, char *c) __asm__("func_000163A4");
extern "C" void func_000163A4_s92(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) rg_000163A4(c + 0xF0, (void *)fn_000163A4, c, (void *)a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000163A4);
#endif

void func_000163F0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016608), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016420(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016700), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016450(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000167F8), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016480(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000168F0), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_000164B0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000169E8), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_000164E0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016AE0), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

#if FW_VERSION == 100
extern "C" void fn_16510(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016510");
extern "C" void fn_16510(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016510);
#endif

#if FW_VERSION == 100
extern "C" void fn_16608(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016608");
extern "C" void fn_16608(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016608);
#endif

#if FW_VERSION == 100
extern "C" void fn_16700(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016700");
extern "C" void fn_16700(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x30), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016700);
#endif

#if FW_VERSION == 100
extern "C" void fn_167F8(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000167F8");
extern "C" void fn_167F8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x34), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000167F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000168F0);

#if FW_VERSION == 100
extern "C" void fn_169E8(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000169E8");
extern "C" void fn_169E8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x3C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000169E8);
#endif

#if FW_VERSION == 100
extern "C" void fn_16AE0(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016AE0");
extern "C" void fn_16AE0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl;
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValueTmp(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x40), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016AE0);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016BD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D04);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016E40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016F70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017098);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000171E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017314);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017440);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000174E0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000175F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017790);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017908);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017A80);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017C1C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017DC0);

#if FW_VERSION == 100
struct Lk17F50 { s32 state; Lk17F50(s32 s) { state = s; } ~Lk17F50() { sceKernelResumeDispatchThread(state); } };
extern "C" float tf_17F50(PSJSValue const *) __asm__("_ZNK9PSJSValue7ToFloatEv");
extern "C" void *ed_17F50(int) __asm__("func_0000ED54");
extern "C" s32 fn_17F50(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) __asm__("func_00017F50");
extern "C" s32 fn_17F50(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = tf_17F50(argv);
        if (argc >= 2) {
            a = tf_17F50(argv + 1);
            if (argc >= 3) {
                d = tf_17F50(argv + 2);
                if (argc >= 4) {
                    b = tf_17F50(argv + 3);
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk17F50 lock(t0);
        void **r = (void **) ed_17F50(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000001, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017F50);
#endif

#if FW_VERSION == 100
struct Lk180A0 { s32 state; Lk180A0(s32 s) { state = s; } ~Lk180A0() { sceKernelResumeDispatchThread(state); } };
extern "C" float tf_180A0(PSJSValue const *) __asm__("_ZNK9PSJSValue7ToFloatEv");
extern "C" void *ed_180A0(int) __asm__("func_0000ED54");
extern "C" s32 fn_180A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) __asm__("func_000180A0");
extern "C" s32 fn_180A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = tf_180A0(argv);
        if (argc >= 2) {
            a = tf_180A0(argv + 1);
            if (argc >= 3) {
                d = tf_180A0(argv + 2);
                if (argc >= 4) {
                    b = tf_180A0(argv + 3);
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk180A0 lock(t0);
        void **r = (void **) ed_180A0(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000005, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000180A0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000181F0);

#if FW_VERSION == 100
struct Lk1835C { s32 state; Lk1835C(s32 s) { state = s; } ~Lk1835C() { sceKernelResumeDispatchThread(state); } };
extern "C" float tf_1835C(PSJSValue const *) __asm__("_ZNK9PSJSValue7ToFloatEv");
extern "C" void *ed_1835C(int) __asm__("func_0000ED54");
extern "C" s32 fn_1835C(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) __asm__("func_0001835C");
extern "C" s32 fn_1835C(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = tf_1835C(argv);
        if (argc >= 2) {
            a = tf_1835C(argv + 1);
            if (argc >= 3) {
                d = tf_1835C(argv + 2);
                if (argc >= 4) {
                    b = tf_1835C(argv + 3);
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk1835C lock(t0);
        void **r = (void **) ed_1835C(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000006, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001835C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000184AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE128);

__asm__(".globl _ZTV14Class_000FE128\n_ZTV14Class_000FE128 = D_000FE128 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE160);

__asm__(".globl _ZTV14Class_000FE160\n_ZTV14Class_000FE160 = D_000FE160 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB960);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE1D0);

__asm__(".globl _ZTV14Class_000FE1D0\n_ZTV14Class_000FE1D0 = D_000FE1D0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE208);

__asm__(".globl _ZTV14Class_000FE208\n_ZTV14Class_000FE208 = D_000FE208 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA00);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA24);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA5C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA68);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA7C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE198);

__asm__(".globl _ZTV14Class_000FE198\n_ZTV14Class_000FE198 = D_000FE198 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE1D0);

__asm__(".globl _ZTV14Class_000FE1D0\n_ZTV14Class_000FE1D0 = D_000FE1D0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE208);

__asm__(".globl _ZTV14Class_000FE208\n_ZTV14Class_000FE208 = D_000FE208 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE238);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE24C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE25C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE26C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE284);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE294);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE2A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE2B4);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_00018618(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018618);
#endif

#if FW_VERSION == 100
void func_00018690(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018690);
#endif

Class_000FE1D0::~Class_000FE1D0() {
}

Class_000FE198::~Class_000FE198() {
}

Class_000FE160::~Class_000FE160() {
}

Class_000FE128::~Class_000FE128() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018D88);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019468);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019B48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A17C);

#if FW_VERSION == 100
extern "C" int func_0001A7B0_s92(unsigned *p) __asm__("func_0001A7B0");
extern "C" int func_0001A7B0_s92(unsigned *p) { int r = 0; if (p[0] == 0x584D5356) { int x = p[1] > 0x1FFFF; r = !x; } return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A7B0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A7E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AA40);

void func_0001AAE8(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF0(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF8(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

void func_0001AB18(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

#if FW_VERSION == 100
extern "C" void func_0001AB38(s32 **arg0, s32 **arg1) {
    s32 *temp_s0;
    s32 *var_v1;
    s32 temp_v0;

    var_v1 = *arg1;
    temp_s0 = *arg0;
    if (temp_s0 != var_v1) {
        if (temp_s0 != NULL) {
            temp_v0 = *temp_s0 - 1;
            *temp_s0 = temp_v0;
            if (temp_v0 <= 0) {
                func_0001A17C(temp_s0);
                _ZdlPv(temp_s0);
                var_v1 = *arg1;
            }
        }
        *arg0 = var_v1;
        if (var_v1 != NULL) {
            *var_v1 += 1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AB38);

#endif
void func_0001ABC0(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

void func_0001AC14(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AC68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ADF8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_DBD69B7B);

void *PSJSContext::GetUserData() const {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
    }
    return r;
}

void *PSJSContext::SetUserData(void *data) {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
        *(void **) (p + 0x10C) = data;
    }
    return r;
}

void PSJSContext::SetHeapIsEmptyCallback(void (*cb)(void *), void *arg) {
    u8 *p = *(u8 **) this;

    if (p != 0) {
        *(void (**)(void *)) (p + 0xA8) = cb;
        *(void **) (p + 0xAC) = arg;
    }
}

// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext

PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const &ctx) {
    void *obj = PSJSObject::operator new(0x1C);

    func_0002B024(obj, &ctx);
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
}

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &ctx, int n, PSJSValue *vals) {
    void *arr = PSJSObject::operator new(0x2C);

    func_00022324(arr, &ctx);
    if (arr != 0) {
        if (vals != 0) {
            for (int i = 0; i < n; i++) {
                func_000228CC(arr, &vals[i]);
            }
        } else {
            for (int i = 0; i < n; i++) {
                PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
                func_000228CC(arr, &v);
            }
        }
    }
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) arr);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B190);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBB04);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9D44);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBAC4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE2FC);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void ctor_0001B4D0(void *, void *, int, int) __asm__("func_0002A7C8");
extern "C" void func_0001B4D0_s209(PSJSContext const &ctx, int x, u8 f) __asm__("func_0001B4D0");
extern "C" void func_0001B4D0_s209(PSJSContext const &ctx, int x, u8 f) {
    void *obj = PSJSObject::operator new(0x24);

    ctor_0001B4D0(obj, (void *) &ctx, x, f);
    PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B4D0);

#endif
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext);

// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

void PSJS_RecycleValue_TemporaryObject(PSJSContext const &ctx, PSJSValue &v) {
    u8 *c = *(u8 **) &ctx;
    u8 *pool;
    PSJSValueImpl *impl;

    if (c == 0) {
        return;
    }
    pool = c + 0x94;
    if (*(u32 *) (pool + 4) >= 5) {
        return;
    }
    impl = v.impl;
    if (impl != 0) {
        if (impl->refCount != 1) {
            return;
        }
        func_0002B5E0(impl->type == 9 ? (s32) impl->obj : 0);
    } else {
        func_0002B5E0(0);
    }
    func_00021250(pool, &v);
}

M2C_UNK *func_0001B6A8(void) {
    return &D_000FE8B0;
}
#endif

#if FW_VERSION == 100
s32 *func_0001B6B4(void) {
    return &D_000FEAF0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0001B6B4(void) {
    return &D_000FEAF0;
}
#endif

#if FW_VERSION == 100
s32 *func_0001B6C0(void) {
    return &D_000FE9B8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0001B6C0(void) {
    return &D_000FE9B8;
}
#endif

#if FW_VERSION == 100
s32 *func_0001B6CC(void) {
    return &D_000FEFE0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0001B6CC(void) {
    return &D_000FEFE0;
}
#endif

#if FW_VERSION < 201
unsigned short const *PSJS_ClassType_Array() {
    return (unsigned short const *) &D_000FE768;
}

unsigned short const *PSJS_ClassType_NativeFunc() {
    return (unsigned short const *) &D_000FEDB8;
}

unsigned short const *PSJS_ClassType_ScriptFunc() {
    return (unsigned short const *) &D_000FEF60;
}
#endif

#if FW_VERSION == 100
s32 *func_0001B6FC(void) {
    return &D_000FE970;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0001B6FC(void) {
    return &D_000FE970;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B708);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B804);

#if FW_VERSION == 100
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" void func_0001ECFC() {
    s32 *p = (s32 *) operator new(4);
    *p = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    D_0010F1B8 = p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ECFC);
#endif

#if FW_VERSION == 100
extern "C" void func_0001ED4C() {
    s32 *s = D_0010F1B8;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        _ZdlPv(s);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ED4C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ED90);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001EE9C);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
extern "C" int c_0001F1E0(int, int, void *) __asm__("sceKernelWaitSema");
extern "C" void func_0001F1E0_s92(void) __asm__("func_0001F1E0");
extern "C" void func_0001F1E0_s92(void) { c_0001F1E0(*D_0010F1B8, 1, 0); }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F1E0);
#endif
#endif

#if FW_VERSION < 201
void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F244);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F304);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F3D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F67C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE614);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001FA58);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE708);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE70C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE710);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE714);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE718);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE71C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE738);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE768);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE774);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct SI_ayD1Ev;
extern "C" void dec_ayD1Ev(SI_ayD1Ev *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void fr_ayD1Ev(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_ayD1Ev { SI_ayD1Ev **p; s32 n; };
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) __asm__("_ZN14PSJSValueArrayD1Ev");
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) {
    SI_ayD1Ev **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_ayD1Ev *s = *(SI_ayD1Ev **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_ayD1Ev(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_ayD1Ev(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN14PSJSValueArrayD1Ev);
#endif

void func_00020D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct SI_020D38;
extern "C" void dec_020D38(SI_020D38 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
extern "C" void fr_020D38(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void fn_020D38(Arr_020D38 *a) __asm__("func_00020D38");
extern "C" void fn_020D38(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020D38(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_020D38(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020D38);
#endif

void func_00020DAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct SI_020DBC;
extern "C" void dec_020DBC(SI_020DBC *) __asm__("_ZN13psjsname_impl6DecRefEv");
extern "C" void fr_020DBC(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void fn_020DBC(Arr_020DBC *a) __asm__("func_00020DBC");
extern "C" void fn_020DBC(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020DBC(s); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        fr_020DBC(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020DBC);
#endif

void func_00020E30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct SI_020E40;
extern "C" void dec_020E40(SI_020E40 *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void fr_020E40(void *) __asm__("_ZN8PSJSHeap12private_freeEPv");
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };
extern "C" void fn_020E40(Arr_020E40 *a) __asm__("func_00020E40");
extern "C" void fn_020E40(Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { dec_020E40(s); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        fr_020E40(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020E40);
#endif

void func_00020EB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00020EC4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct A20ED4 { void *p; int n; };
extern "C" void func_00020ED4(A20ED4 *a) {
    void *p = a->p;
    if (p) {
        for (int i = a->n - 1; i >= 0; i--) {}
        PSJSHeap::private_free(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020ED4);
#endif

void func_00020F14(void *arg0) {
    func_00021570(arg0);
}

void func_00020F30(void) {
    func_00021580();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00021804(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0002159C((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION == 100
void func_00020F4C_v100(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0002159C((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct R_00020F80 { int rc; };
struct V_00020F80 { R_00020F80 **d; int n; int cap; };
extern "C" void gr_00020F80(V_00020F80 *, int) __asm__("func_0002159C");
extern "C" R_00020F80 **pl_00020F80(int, void *) __asm__("func_0002F028");
extern "C" void f_00020F80(V_00020F80 *v, R_00020F80 **xp) __asm__("func_00020F80");
extern "C" void f_00020F80(V_00020F80 *v, R_00020F80 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_00020F80(v, v->cap + 10);
    R_00020F80 **p = pl_00020F80(4, v->d + v->n);
    R_00020F80 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020F80);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000218C4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000216B4((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION == 100
void func_0002100C_v100(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000216B4((s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct R_1040 { int rc; };
struct V_1040 { R_1040 **d; int n; int cap; };
extern "C" void gr_1040(V_1040 *, int) __asm__("func_000216B4");
extern "C" R_1040 **pl_1040(int, void *) __asm__("func_0002A0B0");
extern "C" void f__1040(V_1040 *v, R_1040 **xp) __asm__("func_00021040");
extern "C" void f__1040(V_1040 *v, R_1040 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_1040(v, v->cap + 10);
    R_1040 **p = pl_1040(4, v->d + v->n);
    R_1040 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021040);
#endif

void func_000210CC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000217CC((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021100);

void func_00021194(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000218DC((s32) arg0, arg1);
    }
}

#if FW_VERSION == 100
struct V211 { PSJSValueImpl **d; int n; int cap; };
extern "C" void func_000211C8(V211 *v) {
    PSJSValueImpl **d = v->d;
    if (d) {
        int i = 0;
        for (; i < v->n; ) {
            PSJSValueImpl **e = d + i;
            PSJSValueImpl *p = e[0];
            i++;
            if (__builtin_expect(p != 0, 0)) {
                p->DecRef();
                d = v->d;
            }
        }
        PSJSHeap::private_free(d);
        v->d = 0;
        v->n = 0;
        v->cap = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000211C8);
#endif

#if FW_VERSION == 100
struct R_1250 { int rc; };
struct V_1250 { R_1250 **d; int n; int cap; };
extern "C" void gr_1250(V_1250 *, int) __asm__("func_000218DC");
extern "C" R_1250 **pl_1250(int, void *) __asm__("func_00032DF8");
extern "C" void f__1250(V_1250 *v, R_1250 **xp) __asm__("func_00021250");
extern "C" void f__1250(V_1250 *v, R_1250 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_1250(v, v->cap + 10);
    R_1250 **p = pl_1250(4, v->d + v->n);
    R_1250 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021250);
#endif

#if FW_VERSION == 100
struct V212 { PSJSValueImpl **d; int n; int cap; };
extern "C" void g212DC(void *, int) __asm__("func_000218DC");
extern "C" void func_000212DC(V212 *v) {
    PSJSValueImpl **d = v->d; int n = v->n; PSJSValueImpl **e = d + n; PSJSValueImpl *r = e[-1];
    if (__builtin_expect(r != 0, 0)) {
        r->DecRef();
    }
    int m = v->n - 1;
    v->n = m;
    if (m < v->cap - 0x14) g212DC(v, v->cap - 0xA);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000212DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021358);

void func_000214B0(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000219F4((s32) arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
struct E_14F4 { int a[1]; };
struct V_14F4 { E_14F4 *d; int n; int cap; };
extern "C" void gr_14F4(V_14F4 *, int) __asm__("func_000219F4");
extern "C" void fp_14F4(V_14F4 *v, E_14F4 *x) __asm__("func_000214F4");
extern "C" void fp_14F4(V_14F4 *v, E_14F4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_14F4(v, v->cap + 10);
    E_14F4 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000214F4);
#endif

void func_00021570(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
void func_00021580(void) {
    func_00021AB8();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021580);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002159C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000216B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000217CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000218DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000219F4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021AB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021B50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021C38);

s32 func_00021D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE71C;
}

#if FW_VERSION == 100
extern "C" s32 func_00021D34_s92(s32 a0, s32 a1) __asm__("func_00021D34");
extern "C" s32 func_00021D34_s92(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE71C) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021D34);
#endif
#endif

#if FW_VERSION == 100
s32 *func_00021D68(void) {
    return &D_000FEE80;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00021D68(void) {
    return &D_000FEE80;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" int g21D74(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" void *n21D74(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void a21D74(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void b21D74(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" int func_00021D74(int *p, int *n, void *out) {
    register int *ctx __asm__("$9") = (int *)p[6];
    register int key __asm__("$8") = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) {
        if (__builtin_expect(key != ((int **)ctx)[0][0xB8 / 4], 0)) return g21D74(p, n, out);
        if (out) b21D74(out, p + 7);
        return 1;
    }
    if (out) a21D74(out, n21D74(ctx, p[9]));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021D74);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021E04);

#if FW_VERSION == 100
extern "C" void g21E98d(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void *g21E98n(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" void g21E98a(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void func_00021E98(int *p, int *n) {
    int *k = *(int **)p[6];
    if (n[0] != k[0xB4 / 4]) {
        if (__builtin_expect(n[0] == k[0xB8 / 4], 1)) {
            g21E98a(p + 7, g21E98n((void *)p[6]));
        } else {
            g21E98d(p, n);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021E98);
#endif

#if FW_VERSION == 100
extern "C" void a1_21EFC(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b1_21EFC(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *n1_21EFC(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" int func_00021EFC(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x24)) {
        if (out) {
            a1_21EFC(out, *(char **) (t + 0x20) + i * 4);
        }
        return 1;
    }
    if (out) {
        b1_21EFC(out, n1_21EFC(*(char **) (t + 0x18)));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021EFC);
#endif

#if FW_VERSION == 100
struct HO_021F70 { u8 pad[0x18]; s32 ctx; s32 pad2; u8 *data; s32 n; };
extern "C" void ge_021F70(u8 *, s32) __asm__("func_00021358");
extern "C" void as_021F70(u8 *, s32, s32) __asm__("_ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl");
extern "C" void fn_021F70(HO_021F70 *a, s32 i, s32 *v) __asm__("func_00021F70");
extern "C" void fn_021F70(HO_021F70 *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x20;
    if (i >= *(s32 *)(arr + 4)) { ge_021F70(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { as_021F70(*(u8 **)arr + i * 4, a->ctx, *v); }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021F70);
#endif

#if FW_VERSION == 100
struct S2200C { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void d2200C(S2200C *o, s32 i) __asm__("func_0002200C");
extern "C" void d2200C(S2200C *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x24)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x20) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002200C);
#endif

#if FW_VERSION == 100
struct V22064 { PSJSValueImpl **d; int n; int cap; };
struct S22064 { char p[0x1C]; PSJSValueImpl *k; V22064 v; };
extern "C" void func_00022064(S22064 *t) {
    unsigned i = 0;
    V22064 *vv = &t->v;
    if (vv->n != 0) {
        do {
            PSJSValueImpl **e = t->v.d + i;
            i++;
            PSJSValueImpl *p = *e;
            if (__builtin_expect(p != 0, 0)) p->DecRef();
            else __asm__ volatile("" ::: "memory");
            *e = 0;
        } while (i < (unsigned) vv->n);
    }
    if (t->k) t->k->DecRef();
    t->k = 0;
    func_0002B5E0(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022064);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022110);

#if FW_VERSION == 100
extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;
extern "C" void func_000221C0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000221C0);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;
extern "C" void func_00022240(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022240);
#endif

#if FW_VERSION == 100
extern char D_000FE880[];
extern "C" void ctor_000222C8(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_000222C8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void cp_000222C8(void *, void *) __asm__("func_00020EB4");
extern "C" void func_000222C8_s209(int *r, char *c) __asm__("func_000222C8");
extern "C" void func_000222C8_s209(int *r, char *c) {
    int tmp[3];
    ctor_000222C8(r, c);
    r[0] = (int)D_000FE880;
    cp_000222C8(r + 7, tmp);
    asg_000222C8(r + 5, *(char **)c + 0xEC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000222C8);

#endif
#if FW_VERSION == 100
extern "C" void ctor_00022324(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00022324(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void cp_00022324(void *, void *) __asm__("func_00020EB4");
extern "C" void func_00022324_s238(int *r, char *c) __asm__("func_00022324");
extern "C" void func_00022324_s238(int *r, char *c) {
    int tmp[3];
    ctor_00022324(r, c);
    r[0] = (int)&D_000FE880;
    cp_00022324(r + 7, tmp);
    asg_00022324(r + 5, *(char **)c + 0xEC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022324);
#endif

s32 func_00022380(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE768;
}

#if FW_VERSION == 100
extern "C" s32 func_00022394_s92(s32 a0, s32 a1) __asm__("func_00022394");
extern "C" s32 func_00022394_s92(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE768) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022394);
#endif
#endif

#if FW_VERSION == 100
s32 *func_000223C8(void) {
    return &D_000FE768;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_000223C8(void) {
    return &D_000FE768;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void *n_000223D4(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void as_000223D4(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int g_000223D4(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" int f_000223D4(char *p, int *n, void *out) __asm__("func_000223D4");
extern "C" int f_000223D4(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return g_000223D4(p, n, out);
    if (out) as_000223D4(out, n_000223D4(ctx, *(int *)(p + 0x20)));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000223D4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002243C);

#if FW_VERSION == 100
extern "C" void g_000224AC(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_000224AC_s92(int *p, int *n) __asm__("func_000224AC");
extern "C" void func_000224AC_s92(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_000224AC(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000224AC);
#endif

#if FW_VERSION == 100
extern "C" void a1_224E8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b1_224E8(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *n1_224E8(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" int func_000224E8(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x20)) {
        if (out) {
            a1_224E8(out, *(char **) (t + 0x1C) + i * 4);
        }
        return 1;
    }
    if (out) {
        b1_224E8(out, n1_224E8(*(char **) (t + 0x18)));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000224E8);
#endif

#if FW_VERSION == 100
struct HO_02255C { u8 pad[0x18]; s32 ctx; u8 *data; s32 n; };
extern "C" void ge_02255C(u8 *, s32) __asm__("func_00021358");
extern "C" void as_02255C(u8 *, s32, s32) __asm__("_ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl");
extern "C" void fn_02255C(HO_02255C *a, s32 i, s32 *v) __asm__("func_0002255C");
extern "C" void fn_02255C(HO_02255C *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x1C;
    if (i >= *(s32 *)(arr + 4)) { ge_02255C(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { as_02255C(*(u8 **)arr + i * 4, a->ctx, *v); }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002255C);
#endif

#if FW_VERSION == 100
struct S225F8 { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void d225F8(S225F8 *o, s32 i) __asm__("func_000225F8");
extern "C" void d225F8(S225F8 *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x20)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x1C) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000225F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022650);

#if FW_VERSION == 100
extern "C" void f228(char *self, PSJSValue const *v) __asm__("func_000228CC");
extern "C" void f228(char *self, PSJSValue const *v) {
 PSJSContext const *c = *(PSJSContext const **)(self + 0x18); PSJSValue t(func_0002FEB4(c, v->impl));
 func_00021250(self + 0x1C, &t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000228CC);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022940);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022A68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022B64_v100);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE7C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE7D4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE7F4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE818);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE824);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE834);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE840);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE71C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE738);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE768);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE774);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000231F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023320);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002341C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE84C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE858);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE868);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE880);

__asm__(".globl _ZTV14Class_000FE880\n_ZTV14Class_000FE880 = D_000FE880 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8CC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022C60);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022F18);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023408);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023648);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000238EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023BD4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023F24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000242CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00024994);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025118);

Class_000FE880::~Class_000FE880() {
}

#if FW_VERSION == 100
extern "C" void ctor_00025514(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00025514(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern int D_000FE940;
extern "C" void func_00025514(int *self, int *ctx, u8 flag) {
    ctor_00025514(self, ctx);
    int c = *ctx;
    self[0] = (int)&D_000FE940;
    *(u8 *)(self + 7) = flag;
    asg_00025514(self + 5, (void *)(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025514);
#endif

#if FW_VERSION == 100
extern "C" void ctor_00025570(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00025570(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern int D_000FE940;
extern "C" void func_00025570(int *self, int *ctx, u8 flag) {
    ctor_00025570(self, ctx);
    int c = *ctx;
    self[0] = (int)&D_000FE940;
    *(u8 *)(self + 7) = flag;
    asg_00025570(self + 5, (void *)(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025570);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000255CC);

s32 func_00025688(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE8B0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002569C_s92(s32 a0, s32 a1) __asm__("func_0002569C");
extern "C" s32 func_0002569C_s92(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE8B0) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002569C);
#endif
#endif

#if FW_VERSION == 100
s32 *func_000256D0(void) {
    return &D_000FE8B0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_000256D0(void) {
    return &D_000FE8B0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000256DC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025788);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025884);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE914);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFBC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE928);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFD8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFE0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFEC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC008);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC014);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC020);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC030);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE880);

__asm__(".globl _ZTV14Class_000FE880\n_ZTV14Class_000FE880 = D_000FE880 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026040);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002613C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC11C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC130);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA35C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA370);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC0DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC0F0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE940);

__asm__(".globl _ZTV14Class_000FE940\n_ZTV14Class_000FE940 = D_000FE940 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE970);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE988);

__asm__(".globl _ZTV14Class_000FE988\n_ZTV14Class_000FE988 = D_000FE988 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9B8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9C4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9D8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9F4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA18);

Class_000FE940::~Class_000FE940() {
}

#if FW_VERSION == 100
extern "C" void ctor_00025A28(void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern int D_000FE988;
extern "C" void func_00025A28_s92(int *r) __asm__("func_00025A28");
extern "C" void func_00025A28_s92(int *r) {
    ctor_00025A28(r);
    r[0] = (int)&D_000FE988;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025A28);
#endif

void func_00025A58(s32 **arg0) {
    _ZN10PSJSObjectC2ERK11PSJSContext();
    *arg0 = &D_000FE988;
}

s32 func_00025A88(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE970;
}

#if FW_VERSION == 100
extern "C" s32 func_00025A9C_s92(s32 a0, s32 a1) __asm__("func_00025A9C");
extern "C" s32 func_00025A9C_s92(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE970) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025A9C);
#endif
#endif

#if FW_VERSION == 100
s32 *func_00025AD0(void) {
    return &D_000FE970;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00025AD0(void) {
    return &D_000FE970;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void ts25ADC(psjsstring *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *er25ADC(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" void *f25ADC(void *, int, void *) __asm__("func_0001B190");
extern "C" void as25ADC(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int func_00025ADC(void *c, int a1, int a2, int argc, void *argv, void *out) {
    if (argc <= 0) {
        as25ADC(out, er25ADC(c, 0, 0));
        return 1;
    }
    {
        psjsstring s;
        ts25ADC(&s, argv);
        as25ADC(out, f25ADC(c, 0, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025ADC);
#endif

#if FW_VERSION == 100
struct SI_5B78;
extern "C" void dec_5B78(SI_5B78 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5B78 { SI_5B78 *p; ~Str_5B78() { if (p) dec_5B78(p); } };
extern "C" void ts_5B78(Str_5B78 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5B78(void *, int, Str_5B78 *) __asm__("func_0001B190");
extern "C" void as_5B78(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5B78(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5B78(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025B78");
extern "C" int fn_5B78(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5B78(ret, er_5B78(ctx, 1, 0));
    } else {
        Str_5B78 s;
        ts_5B78(&s, a);
        as_5B78(ret, mk_5B78(ctx, 1, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025B78);
#endif

#if FW_VERSION == 100
struct SI_5C14;
extern "C" void dec_5C14(SI_5C14 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5C14 { SI_5C14 *p; ~Str_5C14() { if (p) dec_5C14(p); } };
extern "C" void ts_5C14(Str_5C14 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5C14(void *, int, Str_5C14 *) __asm__("func_0001B190");
extern "C" void as_5C14(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5C14(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5C14(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025C14");
extern "C" int fn_5C14(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5C14(ret, er_5C14(ctx, 2, 0));
    } else {
        Str_5C14 s;
        ts_5C14(&s, a);
        as_5C14(ret, mk_5C14(ctx, 2, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025C14);
#endif

#if FW_VERSION == 100
struct SI_5CB0;
extern "C" void dec_5CB0(SI_5CB0 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5CB0 { SI_5CB0 *p; ~Str_5CB0() { if (p) dec_5CB0(p); } };
extern "C" void ts_5CB0(Str_5CB0 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5CB0(void *, int, Str_5CB0 *) __asm__("func_0001B190");
extern "C" void as_5CB0(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5CB0(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5CB0(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025CB0");
extern "C" int fn_5CB0(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5CB0(ret, er_5CB0(ctx, 3, 0));
    } else {
        Str_5CB0 s;
        ts_5CB0(&s, a);
        as_5CB0(ret, mk_5CB0(ctx, 3, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025CB0);
#endif

#if FW_VERSION == 100
struct SI_5D4C;
extern "C" void dec_5D4C(SI_5D4C *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5D4C { SI_5D4C *p; ~Str_5D4C() { if (p) dec_5D4C(p); } };
extern "C" void ts_5D4C(Str_5D4C *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5D4C(void *, int, Str_5D4C *) __asm__("func_0001B190");
extern "C" void as_5D4C(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5D4C(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5D4C(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025D4C");
extern "C" int fn_5D4C(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5D4C(ret, er_5D4C(ctx, 4, 0));
    } else {
        Str_5D4C s;
        ts_5D4C(&s, a);
        as_5D4C(ret, mk_5D4C(ctx, 4, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025D4C);
#endif

#if FW_VERSION == 100
struct SI_5DE8;
extern "C" void dec_5DE8(SI_5DE8 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5DE8 { SI_5DE8 *p; ~Str_5DE8() { if (p) dec_5DE8(p); } };
extern "C" void ts_5DE8(Str_5DE8 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5DE8(void *, int, Str_5DE8 *) __asm__("func_0001B190");
extern "C" void as_5DE8(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5DE8(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5DE8(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025DE8");
extern "C" int fn_5DE8(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5DE8(ret, er_5DE8(ctx, 5, 0));
    } else {
        Str_5DE8 s;
        ts_5DE8(&s, a);
        as_5DE8(ret, mk_5DE8(ctx, 5, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025DE8);
#endif

#if FW_VERSION == 100
struct SI_5E84;
extern "C" void dec_5E84(SI_5E84 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_5E84 { SI_5E84 *p; ~Str_5E84() { if (p) dec_5E84(p); } };
extern "C" void ts_5E84(Str_5E84 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_5E84(void *, int, Str_5E84 *) __asm__("func_0001B190");
extern "C" void as_5E84(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_5E84(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_5E84(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00025E84");
extern "C" int fn_5E84(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_5E84(ret, er_5E84(ctx, 6, 0));
    } else {
        Str_5E84 s;
        ts_5E84(&s, a);
        as_5E84(ret, mk_5E84(ctx, 6, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025E84);
#endif

Class_000FE988::~Class_000FE988() {
}

#if FW_VERSION == 100
extern M2C_UNK D_000FEAC0;
extern "C" void func_00025FC8(char *t, char *c, int a, float f) {
    c13_00013FA0(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_000FEAC0;
    *(int *) (t + 0x1C) = a;
    *(float *) (t + 0x20) = f;
    a13_00013FA0(t + 0x14, b + 0xE0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025FC8);
#endif

#if FW_VERSION == 100
extern "C" void c26034(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a26034(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f26034(int *r, char **c, int x, float f) __asm__("func_00026034");
extern "C" void f26034(int *r, char **c, int x, float f) {
    c26034(r, c);
    r[0] = (int)&D_000FEAC0;
    r[7] = x;
    *(float *)(r + 8) = f;
    a26034(r + 5, *c + 0xE0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026034);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000260A0);

s32 func_000261C8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE9B8;
}

s32 func_000261DC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FE9B8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_00026210(void) {
    return &D_000FE9B8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_00026210(void) {
    return &D_000FE9B8;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002621C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026464);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026748);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026844);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_000FEAC0::~Class_000FEAC0() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000272A0);

#if FW_VERSION == 100
extern "C" void func_00026A44(char *t, char *c, int a) {
    c13_00013FA0(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_000FEBF0;
    *(int *) (t + 0x1C) = a;
    a13_00013FA0(t + 0x14, b + 0xDC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026A44);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027358);

s32 func_00027400(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEAF0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027414);

M2C_UNK *func_00027448(void) {
    return &D_000FEAF0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027454);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000276C0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA74);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA88);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAA8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAC0);

__asm__(".globl _ZTV14Class_000FEAC0\n_ZTV14Class_000FEAC0 = D_000FEAC0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAF0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB0C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB20);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027990);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027B54);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3E0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA5EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA600);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA620);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC36C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC380);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027C50);
#endif

#if FW_VERSION == 100
Class_000FEAC0::~Class_000FEAC0() {
}

#if FW_VERSION == 100
extern M2C_UNK D_000FEBF0;
extern "C" void func_000269E8(char *t, char *c, int a) {
    c13_00013FA0(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_000FEBF0;
    *(int *) (t + 0x1C) = a;
    a13_00013FA0(t + 0x14, b + 0xDC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000269E8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026A44);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026AA0);

s32 func_00026B48(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEAF0;
}

s32 func_00026B5C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEAF0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00026B90(void) {
    return &D_000FEAF0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026B9C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026E08);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000270D8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002729C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEBA4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEBB8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEBD8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEBF0);

__asm__(".globl _ZTV14Class_000FEBF0\n_ZTV14Class_000FEBF0 = D_000FEBF0 - 8\n");

Class_000FEBF0::~Class_000FEBF0() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000273E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027CF8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_00027440(void) {
    if (D_0010F1BC == 0) {
        D_0010F1C0 = sce_paf_private_malloc(D_0010DDEC);
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_0010F1CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_0010F1BC = D_0010F1BC + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027440);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_000274CC(void) {
    if (D_0010F1BC == 0) {
        D_0010F1C0 = sce_paf_private_malloc(D_0010DDEC);
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_0010F1CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_0010F1BC = D_0010F1BC + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000274CC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027E38);
#endif

#if FW_VERSION == 100
void func_00027558(void) {
    s32 temp_v0;

    temp_v0 = D_0010F1BC - 1;
    D_0010F1BC = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        }
        Heap_Destroy(D_0010F1C4);
        sce_paf_private_free(D_0010F1C0);
        D_0010F1C0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeapC1EPvj);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027F48);

void _ZN8PSJSHeapD1Ev(void) {
    s32 temp_v0;

    temp_v0 = D_000FC9B4 - 1;
    D_000FC9B4 = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_000FC9CC);
        }
        Heap_Destroy(D_0010F1C4);
        if (D_000FC9C0 != 0) {
            sce_paf_private_free(D_0010F1C0);
            D_000FC9C0 = 0;
        }
        D_0010F1C0 = 0;
        D_0010DDEC = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_000275D4(void) {
    s32 temp_v0;

    temp_v0 = D_0010F1BC - 1;
    D_0010F1BC = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        }
        Heap_Destroy(D_0010F1C4);
        sce_paf_private_free(D_0010F1C0);
        D_0010F1C0 = 0;
    }
}
#endif

#if FW_VERSION < 201
u8 func_00027650(void) {
    return D_0010F1C8;
}

#if FW_VERSION == 100
s32 func_0002765C(s32 *arg0, s32 *arg1) {
    s32 a = D_0010F1C0;
    s32 b = D_0010DDEC;
    *arg0 = a;
    *arg1 = b;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002765C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeap14private_mallocEj);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
void *func_0002767C(unsigned int n) {
    void *p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    if (p == 0 && D_0010F1C8 == 0) {
        D_0010F1C8 = 1;
        Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    }
    return p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002767C);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeap12private_freeEPv);

void func_0002772C(s32 arg0, s32 arg1) {
    func_000BD488(D_0010F1C4, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027758);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028610);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC24);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC44);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC54);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC5C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC80);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC8C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC98);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECA4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECB0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECC4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECCC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECD8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECE0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECF0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED08);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED1C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED3C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED40);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED44);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED4C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027BD0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027D24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027E84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027FDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002812C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000285E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002878C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000288C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028A20);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028BC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028D38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028EC8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029058);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A07C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" float c2F194(PSJSContext const *) __asm__("func_0002F194");
extern "C" s32 d2963C(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) __asm__("func_0002963C_v100");
extern "C" s32 d2963C(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) {
    float f = c2F194(c);
    *out = PSJSValueImpl::NewFromPool(*c, f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002963C_v100);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029688);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEDB4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEDB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029844);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029970);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029ABC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029BE8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029C60);

#if FW_VERSION == 100
extern "C" void *gB29CD8(void *, int, void *) __asm__("func_0000DE38");
extern "C" void hB29CD8(int, void *) __asm__("func_0002A1F4");
extern "C" void func_00029CD8(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        gB29CD8(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB29CD8(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029CD8);
#endif

#if FW_VERSION == 100
extern "C" void *gB29D48(void *, int, void *) __asm__("func_0000DE38");
extern "C" void hB29D48(int, void *) __asm__("func_0002A1F4");
extern "C" void func_00029D48(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        gB29D48(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB29D48(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029D48);
#endif

void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_00029D48(this);
        func_00029FEC((s32) this);
    }
}

void func_00029E00(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029E58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029EB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F04(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F58(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, *arg1 + 0x64, arg2, arg3);
}

#if FW_VERSION == 100
extern "C" void dNM(s32 a0, s32 *a1, s32 a2, s32 a3) __asm__("_ZN8psjsnameC1ERK11PSJSContextPKti");
extern "C" void dNM(s32 a0, s32 *a1, s32 a2, s32 a3) {
    func_0002A0C0(a0, *a1 + 0x64, a2, a3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8psjsnameC1ERK11PSJSContextPKti);
#endif

void func_00029F98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00029FEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A008(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A024(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A040(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A05C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A078(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A094(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002A0B0(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002A0B8(s32 arg0, s32 arg1) {
    return arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A0C0);

s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0002A298(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION == 282
s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B6B8(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void g_0002A1F4(void *, void *) __asm__("func_0002A35C");
extern "C" void func_0002A1F4_s92(void *a, int **b) __asm__("func_0002A1F4");
extern "C" void func_0002A1F4_s92(void *a, int **b) {
    int *x = *b;
    if (__builtin_expect(x != 0, 0)) g_0002A1F4(a, x + 2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A1F4);
#endif

#if FW_VERSION == 100
extern "C" void g2A224(void *, void *, void *) __asm__("func_0000DE38");
extern "C" void h2A224(void *, void *, void *) __asm__("func_0002A394");
extern "C" char *func_0002A224(void *t, int *key) {
    int *a[4];
    int *z[4];
    int *b[4];
    int *c[4];
    g2A224(a, t, key);
    int *r = a[0];
    z[0] = 0;
    if (!r) {
        b[0] = (int *) key[0];
        h2A224(c, t, b);
        return (char *) c[0] + 0xC;
    }
    return (char *) r + 0xC;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A224);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A298);

#if FW_VERSION == 100
extern "C" void *g_0002A35C(void *, const char *) __asm__("func_0002A298");
extern "C" void c_0002A35C(void *, void *) __asm__("func_0002A3D8");
extern "C" void func_0002A35C_s92(void *t, const char *s) __asm__("func_0002A35C");
extern "C" void func_0002A35C_s92(void *t, const char *s) { void *r = g_0002A35C(t, s); if (r) c_0002A35C(t, r); }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A35C);
#endif

#if FW_VERSION == 100
struct It_0002A394 { void *n; It_0002A394(void *p) : n(p) {} It_0002A394(const It_0002A394 &o) : n(o.n) {} };
struct Pr_0002A394 { It_0002A394 first; bool second; Pr_0002A394(const It_0002A394 &a, const bool &b) : first(a), second(b) {} Pr_0002A394(const Pr_0002A394 &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_0002A394(void *, void *, bool *) __asm__("func_0002A488");
extern "C" Pr_0002A394 f_0002A394(void *t, void *k) __asm__("func_0002A394");
extern "C" Pr_0002A394 f_0002A394(void *t, void *k) {
    bool b;
    It_0002A394 it(ins_0002A394(t, k, &b));
    return Pr_0002A394(it, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A394);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A3D8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A488);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A644);

#if FW_VERSION == 100
extern char D_000FEE50[];
extern "C" void c2A75C(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a2A75C(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f2A75C(int *r, char **c, int x, u8 b) __asm__("func_0002A75C");
extern "C" void f2A75C(int *r, char **c, int x, u8 b) {
    c2A75C(r, c);
    *(u8 *)(r + 8) = b;
    r[0] = (int)D_000FEE50;
    r[7] = x;
    a2A75C(r + 5, *c + 0xD8);
}
extern "C" void f2A7C8(int *r, char **c, int x, u8 b) __asm__("func_0002A7C8");
extern "C" void f2A7C8(int *r, char **c, int x, u8 b) {
    c2A75C(r, c);
    *(u8 *)(r + 8) = b;
    r[0] = (int)D_000FEE50;
    r[7] = x;
    a2A75C(r + 5, *c + 0xD8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A75C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A7C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A834);

s32 func_0002A8E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEDB8;
}

s32 func_0002A8F4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEDB8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_0002A928(void) {
    return &D_000FEDB8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0002A928(void) {
    return &D_000FEDB8;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void *n_0002A934(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void as_0002A934(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int g_0002A934(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" int f_0002A934(char *p, int *n, void *out) __asm__("func_0002A934");
extern "C" int f_0002A934(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return g_0002A934(p, n, out);
    if (out) as_0002A934(out, n_0002A934(ctx, *(u8 *)(p + 0x20)));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A934);
#endif

#if FW_VERSION == 100
extern "C" void g_0002A99C(void *, void *, void *) __asm__("_ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue");
extern "C" void func_0002A99C_s92(int *p, int *n, void *v) __asm__("func_0002A99C");
extern "C" void func_0002A99C_s92(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002A99C(p, n, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A99C);
#endif

#if FW_VERSION == 100
extern "C" void g_0002A9D8(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_0002A9D8_s92(int *p, int *n) __asm__("func_0002A9D8");
extern "C" void func_0002A9D8_s92(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002A9D8(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A9D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002AA14);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002ABC4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE50);

__asm__(".globl _ZTV14Class_000FEE50\n_ZTV14Class_000FEE50 = D_000FEE50 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE80);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE90);
#endif

#if FW_VERSION < 201
Class_000FEE50::~Class_000FEE50() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN10PSJSObjectC2ERK11PSJSContext);

#if FW_VERSION == 100
extern "C" void c2B024(void *, void *) __asm__("func_0000E794");
extern "C" void a2B024(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern M2C_UNK D_000FEF30;
extern "C" void func_0002B024(void *tt, const PSJSContext *cc) {
    char *t = (char *)tt;
    char **c = (char **)cc;
    int tmp[2];
    *(char **)t = (char *)&D_000FEF30;
    *(int *)(t + 4) = 0;
    c2B024(t + 8, tmp);
    char *x = *c;
    *(char ***)(t + 0x18) = c;
    *(int *)(t + 0x14) = 0;
    if (__builtin_expect(x != 0, 0)) a2B024(t + 0x14, x + 0xD0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B024);
#endif

s32 func_0002B094(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEE80;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_000FEE80;
}
#endif

#if FW_VERSION == 100
s32 *func_0002B0BC(void) {
    return &D_000FEE80;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0002B0BC(void) {
    return &D_000FEE80;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEEA8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEEBC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEEDC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEEEC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF0C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE50);

__asm__(".globl _ZTV14Class_000FEE50\n_ZTV14Class_000FEE50 = D_000FEE50 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE80);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC658);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6B0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA8F0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC670);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF30);

__asm__(".globl _ZTV10PSJSObject\n_ZTV10PSJSObject = D_000FEF30 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF60);
#endif

#if FW_VERSION < 201
int PSJSObject::GetAttr(psjsname const &name, PSJSValue *out) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0002BC94((s32 *) &tmp, (s32) &attrs, (s32) &name);
    it = tmp;
    if (it.node == 0) {
        return proto.GetAttr(*context, name, out);
    }
    if (out != 0) {
        *out = *(PSJSValue *) (it.node + 4);
    }
    return 1;
}

void PSJSObject::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValue *slot = func_0002BCCC(&attrs, &name);

    *slot = PSJSValue(func_0002FEB4(context, val.impl));
}

int PSJSObject::DelAttr(psjsname const &name) {
    return func_0002BD94(&attrs, name);
}

int PSJSObject::GetAttr(int i, PSJSValue *out) const {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    return GetAttr(n, out);
}

void PSJSObject::SetAttr(int i, PSJSValue const &val) {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    SetAttr(n, val);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN10PSJSObject7DelAttrEi);

#if FW_VERSION == 100
extern "C" void h12DC4(s32) __asm__("func_00012DC4");
extern "C" void hDecRef(void *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void d2B598(s32 *a0) __asm__("func_0002B598");
extern "C" void d2B598(s32 *a0) {
    s32 p;
    h12DC4((s32) (a0 + 2));
    p = a0[5];
    if (p != 0) hDecRef((void *) p);
    a0[5] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B598);
#endif

void func_0002B5E0(s32 arg0) {
    func_00012DC4(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B5FC);

#if FW_VERSION == 100
extern "C" void tp2B6D4(PSJSValue *, void *, int) __asm__("_ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint");
extern "C" void *np2B6D4(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" void ab2B6D4(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void ap2B6D4(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int func_0002B6D4(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    void *o = (impl && impl[1] == 9) ? (void *) impl[2] : 0;
    if (!o) {
        ap2B6D4(out, np2B6D4(c));
        return 1;
    }
    PSJSValue r;
    tp2B6D4(&r, o, 1);
    ab2B6D4(out, &r);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B6D4);
#endif

#if FW_VERSION == 100
extern "C" void tp2B774(PSJSValue *, void *, int) __asm__("_ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint");
extern "C" void *np2B774(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" void ab2B774(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void ap2B774(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int func_0002B774(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    void *o = (impl && impl[1] == 9) ? (void *) impl[2] : 0;
    if (!o) {
        ap2B774(out, np2B774(c));
        return 1;
    }
    PSJSValue r;
    tp2B774(&r, o, 0);
    ab2B774(out, &r);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B774);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B814);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BB3C);

void _ZN10PSJSObjectnwEj(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void _ZN10PSJSObjectdlEPv(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002BC40(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002BC5C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DF48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E138);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E36C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E4A4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E6EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E740);
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
void func_0000E794(void *arg0) {
    func_0000E7B0(arg0);
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" int g_0002BC94(int, int) __asm__("func_0002BDD8");
extern "C" int *func_0002BC94_s92(int *r, int a, int b) __asm__("func_0002BC94");
extern "C" int *func_0002BC94_s92(int *r, int a, int b) { r[0] = g_0002BC94(a, b); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BC94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BCCC);

#if FW_VERSION == 100
extern "C" int g1_0002BD94(int *) __asm__("func_0002BDD8");
extern "C" void g2_0002BD94(int *, int) __asm__("func_0002BEAC_v100");
extern "C" void func_0002BD94_s92(int *p) __asm__("func_0002BD94");
extern "C" void func_0002BD94_s92(int *p) {
    int x = g1_0002BD94(p);
    if (__builtin_expect(x != 0, 1)) g2_0002BD94(p, x);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BD94);
#endif
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
#if FW_VERSION == 100
void func_0000E7B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E7B0);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
static inline bool lt2BDD8(const s32 &a, const s32 &b) {
    return a < b;
}
extern "C" void *func_0002BDD8(void **arg0, s32 *arg1) {
    void *n = *arg0;
    s32 pad;

    if (n != 0) {
        do {
            if (lt2BDD8(*arg1, M2C_FIELD(n, s32 *, 0xC))) {
                n = M2C_FIELD(n, void **, 4);
            } else if (lt2BDD8(M2C_FIELD(n, s32 *, 0xC), *arg1)) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return n;
            }
        } while (n != 0);
    }
    __asm__ volatile("" : "=m"(pad));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BDD8);

#endif
#if FW_VERSION == 100
extern "C" int g_0002BE30(int, int) __asm__("func_0002BDD8");
extern "C" int *func_0002BE30_s92(int *r, int a, int b) __asm__("func_0002BE30");
extern "C" int *func_0002BE30_s92(int *r, int a, int b) { r[0] = g_0002BE30(a, b); return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BE30);
#endif

#if FW_VERSION == 100
struct It_0002BE68 { void *n; It_0002BE68(void *p) : n(p) {} It_0002BE68(const It_0002BE68 &o) : n(o.n) {} };
struct Pr_0002BE68 { It_0002BE68 first; bool second; Pr_0002BE68(const It_0002BE68 &a, const bool &b) : first(a), second(b) {} Pr_0002BE68(const Pr_0002BE68 &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_0002BE68(void *, void *, bool *) __asm__("func_0002C034");
extern "C" Pr_0002BE68 f_0002BE68(void *t, void *k) __asm__("func_0002BE68");
extern "C" Pr_0002BE68 f_0002BE68(void *t, void *k) {
    bool b;
    It_0002BE68 it(ins_0002BE68(t, k, &b));
    return Pr_0002BE68(it, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BE68);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8EC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BEAC_v100);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C034);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C208);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C278);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C45C);

void func_0002C5D0(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0002C610(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

#if FW_VERSION == 100
void func_0002C650(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C650);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000FEF30;
extern "C" void func_0002C6A0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C6A0);
#endif

#if FW_VERSION == 100
extern char D_000FEFB0[];
extern "C" void c2C6F8(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a2C6F8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f2C6F8(int *r, char **c, int x, u8 b, u16 h) __asm__("func_0002C6F8");
extern "C" void f2C6F8(int *r, char **c, int x, u8 b, u16 h) {
    c2C6F8(r, c);
    *(u8 *)(r + 8) = b;
    r[0] = (int)D_000FEFB0;
    r[7] = x;
    *(u16 *)((char *)r + 0x22) = h;
    a2C6F8(r + 5, *c + 0xD4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C6F8);
#endif

#if FW_VERSION == 100
extern "C" void c2C774(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a2C774(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void f2C774(int *r, char **c, int x, u8 b, u16 h) __asm__("func_0002C774");
extern "C" void f2C774(int *r, char **c, int x, u8 b, u16 h) {
    c2C774(r, c);
    *(u8 *)(r + 8) = b;
    r[0] = (int)D_000FEFB0;
    r[7] = x;
    *(u16 *)((char *)r + 0x22) = h;
    a2C774(r + 5, *c + 0xD4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C774);
#endif

s32 func_0002C7F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEF60;
}

s32 func_0002C804(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEF60) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_0002C838(void) {
    return &D_000FEF60;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0002C838(void) {
    return &D_000FEF60;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void *n_0002C844(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void as_0002C844(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int g_0002C844(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" int f_0002C844(char *p, int *n, void *out) __asm__("func_0002C844");
extern "C" int f_0002C844(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return g_0002C844(p, n, out);
    if (out) as_0002C844(out, n_0002C844(ctx, *(u8 *)(p + 0x20)));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C844);
#endif

#if FW_VERSION == 100
extern "C" void g_0002C8AC(void *, void *, void *) __asm__("_ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue");
extern "C" void func_0002C8AC_s92(int *p, int *n, void *v) __asm__("func_0002C8AC");
extern "C" void func_0002C8AC_s92(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002C8AC(p, n, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8AC);
#endif

#if FW_VERSION == 100
extern "C" void g_0002C8E8(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_0002C8E8_s92(int *p, int *n) __asm__("func_0002C8E8");
extern "C" void func_0002C8E8_s92(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002C8E8(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8E8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C924);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CA68);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6A4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6B4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6D4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF30);

__asm__(".globl _ZTV10PSJSObject\n_ZTV10PSJSObject = D_000FEF30 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF60);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D4A8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFB0);

__asm__(".globl _ZTV14Class_000FEFB0\n_ZTV14Class_000FEFB0 = D_000FEFB0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFE0);

Class_000FEFB0::~Class_000FEFB0() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CD2C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D7BC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D814);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void c2CDD4(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a2CDD4(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern M2C_UNK D_000FF168;
extern "C" void func_0002CDD4(char *t, char **c, int **r) {
    c2CDD4(t, c);
    int *p = *r;
    *(char **)t = (char *)&D_000FF168;
    *(int **)(t + 0x1C) = p;
    if (p) ++*p;
    a2CDD4(t + 0x14, *c + 0xE4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CDD4);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void c2CE44(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void a2CE44(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");

extern "C" void func_0002CE44(char *t, char **c, int **r) {
    c2CE44(t, c);
    int *p = *r;
    *(char **)t = (char *)&D_000FF168;
    *(int **)(t + 0x1C) = p;
    if (p) ++*p;
    a2CE44(t + 0x14, *c + 0xE4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CE44);
#endif

s32 func_0002CEB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEFE0;
}

s32 func_0002CEC8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEFE0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 *func_0002CEFC(void) {
    return &D_000FEFE0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
M2C_UNK *func_0002CEFC(void) {
    return &D_000FEFE0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct S2CF08 { char p[0x18]; PSJSContext const *ctx; psjsstring s; };
extern "C" PSJSValue *d2CF08(PSJSValue *o, S2CF08 *x) __asm__("func_0002CF08");
extern "C" PSJSValue *d2CF08(PSJSValue *o, S2CF08 *x) {
    PSJSContext const &c = *x->ctx;
    PSJSValueImpl *v = PSJSValueImpl::NewFromPool(c, x->s);
    o->impl = v;
    if (v != 0) (*(s32 *) v)++;
    return o;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CF08);
#endif

#if FW_VERSION == 100
extern "C" int g2CF54(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" void *n2CF54(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void a2CF54(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int func_0002CF54(int *p, int *n, void *out) {
    int *ctx = (int *)p[6];
    int key = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) return g2CF54(p, n, out);
    if (out) {
        int *q = (int *)p[7];
        a2CF54(out, n2CF54(ctx, q ? q[1] : 0));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CF54);
#endif

#if FW_VERSION == 100
extern "C" void g_0002CFCC(void *, void *, void *) __asm__("_ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue");
extern "C" void func_0002CFCC_s92(int *p, int *n, void *v) __asm__("func_0002CFCC");
extern "C" void func_0002CFCC_s92(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002CFCC(p, n, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CFCC);
#endif

#if FW_VERSION == 100
extern "C" void g_0002D008(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void func_0002D008_s92(int *p, int *n) __asm__("func_0002D008");
extern "C" void func_0002D008_s92(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) g_0002D008(p, n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D008);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D044);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D19C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D298);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF028);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF03C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF04C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF05C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF074);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFB0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFE0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DBDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DCD8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC830);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC844);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC854);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC864);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC87C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC88C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC89C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8B4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8D0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC908);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC92C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC944);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA70);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA84);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA94);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAAA4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAABC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAACC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAADC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAAF4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB10);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB1C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB84);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC7F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC804);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC814);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC824);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC83C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC84C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC85C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC874);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC890);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC89C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC904);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF084);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF094);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF0AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF0C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF0D4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF0E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF100);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF124);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF13C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF168);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF198);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D394);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D548);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D6C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D8B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DB0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DD84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DEC0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E130);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E390);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E4D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E618);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E75C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E8A0);

#if FW_VERSION == 100
extern M2C_UNK D_000FF168;
extern "C" void func_0002E9AC(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF168;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E9AC);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000FF168;
extern "C" void func_0002EA24(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF168;
    if (temp_v1 == 0) {

    } else {
        ((psjsstring_impl *) (temp_v1))->psjsstring_impl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EA24);
#endif

#if FW_VERSION == 100
extern "C" void func_0002EAA4(s32 *t, void *src, s32 n) {
    t[0] = 0;
    t[1] = n;
    char *buf = (char *) PSJS_Malloc(n * 2 + 2);
    t[2] = (s32) buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t[1] * 2);
        ((u16 *) t[2])[t[1]] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EAA4);
#endif

#if FW_VERSION == 100
extern "C" void func_0002EB18(void *tt, unsigned short const *src, s32 n) {
    s32 *t = (s32 *) tt;
    t[0] = 0;
    t[1] = n;
    char *buf = (char *) PSJS_Malloc(n * 2 + 2);
    t[2] = (s32) buf;
    if (__builtin_expect(buf != 0, 0)) {
        sce_paf_private_memcpy(buf, src, t[1] * 2);
        ((u16 *) t[2])[t[1]] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EB18);
#endif

void func_0002EB8C(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

#if FW_VERSION == 100
extern "C" void fr_0002EBBC(void *) __asm__("_Z9PSJS_FreePv");
extern "C" void func_0002EBBC_s92(int *p) __asm__("func_0002EBBC");
extern "C" void func_0002EBBC_s92(int *p) {
    int x = p[2];
    if (x) fr_0002EBBC((void *)x);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EBBC);
#endif

void psjsstring_impl::DecRef() {
    if (--refCount <= 0) {
        func_0002EBBC(this);
        func_0002EF64((s32) this);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EC34);

psjsstring::psjsstring(unsigned short const *s) {
    s32 len = 0;

    if (s != 0) {
        len = func_0002F038((s32) s);
    } else {
        s = D_000FF198;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, len);
    impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            impl = 0;
        }
    }
}

#if FW_VERSION == 100
extern "C" void f2ED8C(psjsstring *t, unsigned short const *s, s32 n) __asm__("func_0002ED8C");
extern "C" void f2ED8C(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_000FF198;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002ED8C);
#endif

#if FW_VERSION == 100
extern "C" void f2EE30(psjsstring *t, unsigned short const *s, s32 n) __asm__("func_0002EE30");
extern "C" void f2EE30(psjsstring *t, unsigned short const *s, s32 n) {
    if (s == 0) {
        s = D_000FF198;
        n = 0;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, n);
    t->impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            t->impl = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EE30);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EED4);

void *func_0002EF48(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF64(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EF80(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF9C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *func_0002EFB8(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EFD4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EFF0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002F00C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002F028(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002F030(s32 arg0, s32 arg1) {
    return arg1;
}

#if FW_VERSION == 100
s32 func_0002F038(u16 *arg0) {
    s32 var_v1 = 0;
    while (*arg0 != 0) {
        arg0 += 1;
        var_v1 += 1;
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F038);
#endif

#if FW_VERSION == 100
u16 *func_0002F05C(u16 *arg0, u16 *arg1) {
    u16 *ret = arg0;
    while (*arg1 != 0) {
        *arg0 = *arg1;
        arg1 += 1;
        arg0 += 1;
    }
    *arg0 = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F05C);
#endif

u16 *func_0002F084(u16 *d, u16 *s) {
    u16 *r = d;
    while (*d) d++;
    while (*s) { *d++ = *s++; }
    *d = 0;
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F0CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F130);

#if FW_VERSION == 100
extern "C" float func_0002F194(void) {
    return (float) sce_paf_private_rand() / 32767.0f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F194);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FC04);

#if FW_VERSION == 100
extern "C" u8 *func_0002F22C(u16 *s) {
    s32 n = func_0002F038(s) + 1;
    u8 *buf = (u8 *) PSJS_Malloc(n);
    for (s32 i = 0; i < n; i++) buf[i] = (u8) s[i];
    return buf;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F22C);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1AC);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" unsigned short *func_0002F1C4(const char *s) {
    int n = sce_paf_private_strlen(s) + 1;
    unsigned short *d = (unsigned short *) PSJS_Malloc(n * 2);
    for (int i = 0; i < n; i++) d[i] = (unsigned char) s[i];
    return d;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F1C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F22C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" char *func_0002F22C(s32);
extern "C" void func_0002F294(s32 arg0) {
    char *s = func_0002F22C(arg0);
    sce_paf_private_printf("%s", s);
    ::PSJS_Free(s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F294);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F2D0);
#endif

#if FW_VERSION == 100
void *PSJS_Malloc(unsigned int size) {
    return func_0002767C(size);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void _Z11PSJS_Mallocj(void) {
    _ZN8PSJSHeap14private_mallocEj();
}
#endif

#if FW_VERSION < 201
void _Z9PSJS_FreePv(void) {
    _ZN8PSJSHeap12private_freeEPv();
}
#endif

#if FW_VERSION == 282
void func_0000E808(void) {
    func_0000E824();
}
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void c_0000E824(void) __asm__("func_0003032C");
extern "C" void func_0000E824_s92(void) __asm__("func_0000E824");
extern "C" void func_0000E824_s92(void) { c_0000E824(); }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E824);
#endif
#endif

#if FW_VERSION < 201
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx) {
    PSJSValueImpl *r = 0;
    u8 *pool = *(u8 **) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32) (pool + 8));
    }
    return r;
}

s32 func_0002FC50(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0003032C(temp_v0 + 8);
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        }
    }
    return var_v1;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, bool b) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 2;
            r->b = b;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, int i) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 3;
            r->i = i;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, float f) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 4;
            r->f = f;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, psjsstring const &s) {
    PSJSValueImpl *v = 0;
    s32 c = *(s32 *) &ctx;

    if (c != 0) {
        v = (PSJSValueImpl *) func_0003032C(c + 8);
        if (v != 0) {
            v->str = new (func_0002EFB8(4)) psjsstring(s);
            v->type = 8;
        }
    }
    return v;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, PSJSObject *obj) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->obj = obj;
            if (obj != 0) {
                s32 n = obj->unk4;
                r->type = 9;
                obj->unk4 = n + 1;
            }
        }
    } else if (obj != 0 && obj->unk4 <= 0) {
        delete obj;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 xA2FEB4(s32) __asm__("func_0003032C");
extern "C" s32 *xB2FEB4(s32) __asm__("func_0002EFB8");
extern "C" s32 x2FEB4(s32 **ctx, s32 *src) __asm__("func_0002FEB4");
extern "C" s32 x2FEB4(s32 **ctx, s32 *src) {
    s32 *dst = 0;
    if (*ctx != 0) {
        dst = (s32 *)xA2FEB4((s32)*ctx + 8);
        if (dst != 0) {
        dst[1] = src[1];
        switch (src[1]) {
        case 2:
            *(u8 *)(dst + 2) = *(u8 *)(src + 2);
            break;
        case 3:
            dst[2] = src[2];
            break;
        case 4:
            *(float *)(dst + 2) = *(float *)(src + 2);
            break;
        case 8: {
            s32 *t = xB2FEB4(4);
            s32 *p = **(s32 ***)(src + 2);
            *(s32 **)t = p;
            if (p != 0) ++*p;
            dst[2] = (s32)t;
            break;
        }
        case 9: {
            s32 *p;
            dst[2] = src[2];
            p = (s32 *)src[2];
            if (p == 0) dst[1] = 0;
            else ++p[1];
            break;
        }
        default:
            break;
        }
        }
    }
    return (s32)dst;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FEB4);
#endif

#if FW_VERSION == 100
extern "C" void ds2FFA8(void *) __asm__("_ZN15psjsstring_impl6DecRefEv");
extern "C" void func_0002FFA8(int *v) {
    int t = v[1];
    if (t == 8) {
        int *s = (int *) v[2];
        if (s) {
            register int *im __asm__("$4") = (int *) s[0];
            if (im) ds2FFA8(im);
            func_0002EFD4((s32) s);
        }
    } else if (t == 9) {
        register int *o __asm__("$4") = (int *) v[2];
        if (o) {
            int c = o[1] - 1;
            o[1] = c;
            if (c <= 0) {
                register int *vt __asm__("$3") = (int *) o[0];
                ((void (*)(void *)) vt[1])(o);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FFA8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1DC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA0C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA5C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC74);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC9C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC9CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC9F4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030A84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueImpl6DecRefEv);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030B84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030C78);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003032C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030EB4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030F10);

void PSJSValue::operator=(PSJSValue const &o) {
    if (impl != o.impl) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = o.impl;
        if (impl != 0) {
            impl->refCount++;
        }
    }
}

void PSJSValue::operator=(PSJSValueImpl *v) {
    if (impl != v) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = v;
        if (v != 0) {
            v->refCount++;
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF204);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF22C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF254);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF27C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF280);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF294);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF300);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF310);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF338);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF344);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF350);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF378);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF418);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030044);

int PSJSValueImpl::DecRef() {
    if (--refCount <= 0) {
        if (unkC != 0) {
            func_000303B0(unkC, this);
        } else {
            func_00030044(this);
            operator delete(this);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030144);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030238);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003032C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000303B0);

#if FW_VERSION == 100
struct N_30474 { int a; int b; int c; int d; N_30474 *next; };
struct P_30474 { int tag; N_30474 n[100]; };
void func_00030474_s(P_30474 *p, int a5, int a6, N_30474 **a7) __asm__("func_00030474");
void func_00030474_s(P_30474 *p, int a5, int a6, N_30474 **a7) {
    N_30474 *n;
    int i;
    p->tag = a6;
    n = p->n;
    i = 99;
    do {
        i--;
        n->a = 0;
        n->b = 0;
        n->d = 0;
        n->next = 0;
        n++;
    } while (i != -1);
    __asm__("" : "+r"(p));
    N_30474 *head = *a7;
    n = &p->n[99];
    i = 99;
    do {
        i--;
        n->next = head;
        head = n;
        n->d = a5;
        n--;
    } while (i >= 0);
    *a7 = p->n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030474);
#endif

#if FW_VERSION == 100
void func_000304D0_s(P_30474 *p, int a5, int a6, N_30474 **a7) __asm__("func_000304D0");
void func_000304D0_s(P_30474 *p, int a5, int a6, N_30474 **a7) {
    N_30474 *n;
    int i;
    p->tag = a6;
    n = p->n;
    i = 99;
    do {
        i--;
        n->a = 0;
        n->b = 0;
        n->d = 0;
        n->next = 0;
        n++;
    } while (i != -1);
    __asm__("" : "+r"(p));
    N_30474 *head = *a7;
    n = &p->n[99];
    i = 99;
    do {
        i--;
        n->next = head;
        head = n;
        n->d = a5;
        n--;
    } while (i >= 0);
    *a7 = p->n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000304D0);
#endif

void PSJSValue::operator=(PSJSValue const &o) {
    if (impl != o.impl) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = o.impl;
        if (impl != 0) {
            impl->refCount++;
        }
    }
}

void PSJSValue::operator=(PSJSValueImpl *v) {
    if (impl != v) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = v;
        if (v != 0) {
            v->refCount++;
        }
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000305F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030C18);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030E88);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue7ToInt32Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000311A4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue8ToUint32Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031300);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue7ToFloatEv);

#if FW_VERSION == 100
extern const char D_000FF27C[];
int sn_31524(char *, int, const char *, int) __asm__("sce_paf_private_snprintf");
int sl_31524(const char *) __asm__("sce_paf_private_strlen");
psjsstring *func_00031524_s(psjsstring *out, int v) __asm__("func_00031524");
psjsstring *func_00031524_s(psjsstring *out, int v) {
    unsigned char b[0x30];
    unsigned short w[0x28];
    sn_31524((char *)b, 0x21, D_000FF27C, v);
    int n = sl_31524((char *)b) + 1;
    for (int i = 0; i < n; i++) w[i] = b[i];
    return new (out) psjsstring(w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031524);
#endif

#if FW_VERSION == 100
extern "C" void u1_315A0(u8 *, s32) __asm__("func_0002F2D0");
extern "C" s32 u3_315A0(u8 *) __asm__("sce_paf_private_strlen");
extern "C" void u4_315A0(void *, u16 *) __asm__("_ZN10psjsstringC1EPKt");
extern "C" void *u2_315A0(void *t) __asm__("func_000315A0");
extern "C" void *u2_315A0(void *t) {
    u8 buf[64];
    u16 w[64];
    u1_315A0(buf, 0x3F);
    s32 n = u3_315A0(buf) + 1;
    for (s32 i = 0; i < n; i++) w[i] = buf[i];
    u4_315A0(t, w);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000315A0);
#endif

#if FW_VERSION == 100
extern const unsigned short ts280[] __asm__("D_000FF280");
extern const unsigned short ts294[] __asm__("D_000FF294");
extern const unsigned short ts2A0[] __asm__("D_000FF2A0");
extern const unsigned short ts2B0[] __asm__("D_000FF2B0");
extern const unsigned short ts2C0[] __asm__("D_000FF2C0");
extern const unsigned short ts2C8[] __asm__("D_000FF2C8");
extern const unsigned short ts2DC[] __asm__("D_000FF2DC");
extern const unsigned short ts2F0[] __asm__("D_000FF2F0");
extern const unsigned short ts300[] __asm__("D_000FF300");
extern "C" psjsstring *g_31610(psjsstring *out, unsigned k) __asm__("func_00031610");
extern "C" psjsstring *g_31610(psjsstring *out, unsigned k) {
    const unsigned short *p = 0;
    switch (k) {
    case 0: p = ts280; break;
    case 1: p = ts294; break;
    case 2: p = ts2A0; break;
    case 3: case 4: p = ts2B0; break;
    case 5: p = ts2C0; break;
    case 6: p = ts2C8; break;
    case 7: p = ts2DC; break;
    case 8: p = ts2F0; break;
    case 9: p = ts300; break;
    }
    new (out) psjsstring(p);
    return out;
}

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF338);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF344);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF350);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF378);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF418);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF440);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF444);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF448);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF44C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF450);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF454);

#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031670);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003167C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031688);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031694);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316C4);

#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue8ToStringEv);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue6ToBoolEv);

s32 func_00031854(void) {
    return 0;
}

#if FW_VERSION == 100
extern "C" int func_0003185C_s209(void *a0, int ***a1) __asm__("func_0003185C");
extern "C" int func_0003185C_s209(void *a0, int ***a1) {
    int *q = **(int ***) ((char *) a1 + 8);
    register int r __asm__("$4") = 0;
    if (q == 0 || q[1] == 0) r = 1;
    return r ^ 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003185C);

#endif
s32 func_00031884(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003188C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031A50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031BC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031D44);

int PSJSValue::IsClass(unsigned short const *cls) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->IsClass(cls);
    }
    return 0;
}

#if FW_VERSION == 100
struct VT_31DD0 { int pad[3]; int (*fn)(void *, const unsigned short *); };
struct O_31DD0 { VT_31DD0 *vt; };
struct I_31DD0 { int a; int type; O_31DD0 *obj; };
int func_00031DD0_s(I_31DD0 **p, const unsigned short *cls) __asm__("func_00031DD0");
int func_00031DD0_s(I_31DD0 **p, const unsigned short *cls) {
    I_31DD0 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, cls);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031DD0);
#endif

int PSJSValue::GetAttr(PSJSContext const &ctx, psjsname const &name, PSJSValue *out) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->GetAttr(name, out);
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(ctx);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN9PSJSValue7SetAttrERK8psjsnameRKS_);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031EE4);

#if FW_VERSION == 100
struct VT_31F28 { int pad[9]; int (*fn)(void *, int, void *); };
struct O_31F28 { VT_31F28 *vt; };
struct I_31F28 { int a; int type; O_31F28 *obj; };
void *nf_31F28(const void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
void as_31F28(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
int func_00031F28_s(I_31F28 **p, const void *ctx, int idx, void *out) __asm__("func_00031F28");
int func_00031F28_s(I_31F28 **p, const void *ctx, int idx, void *out) {
    I_31F28 *v = *p;
    if (v != 0 && v->type == 9) {
        return v->obj->vt->fn(v->obj, idx, out);
    }
    if (out != 0) {
        as_31F28(out, nf_31F28(ctx));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031F28);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031FA8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031FEC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032030);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032668);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003281C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl);

void func_00032D50(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032D6C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_00032D88(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032DA4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void _ZN9PSJSValuenaEj(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void _ZN9PSJSValuedaEPv(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_00032DF8(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00032E00(s32 arg0, s32 arg1) {
    return arg1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E850);

void PSJSHeap::private_malloc(unsigned int cxxp1) {
    sce_paf_private_malloc();
}

void PSJSHeap::private_free(void* cxxp1) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000E950(void *arg0, void **arg1) {
    s32 r = 0;
    void *t = M2C_FIELD(arg0, void **, 0xC);
    u8 *p = (u8 *) t + 0xA4;
    if (__builtin_expect(((p[1] << 8) | p[0]) == 0x101, 1)) {
        *arg1 = p;
    } else {
        *arg1 = NULL;
        r = -0x64;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E950);

#endif
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeTable);

#if FW_VERSION == 100
extern "C" s32 dFC(u8 *p, s32 *out) __asm__("PAF_Resource_DOMGetNodeFirstChild");
extern "C" s32 dFC(u8 *p, s32 *out) {
    u32 b1 = p[0xD];
    u32 b3 = p[0xF];
    u32 b0 = p[0xC];
    u32 b2 = p[0xE];
    u32 v = (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
    if (v != 0) {
        *out = (s32) (p + v);
        return 0;
    }
    *out = 0;
    return -0x67;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeFirstChild);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FD8);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EAD0);
#endif

#if FW_VERSION == 100
extern "C" s32 dNX(u8 *p, s32 *out) __asm__("PAF_Resource_DOMGetNodeNext");
extern "C" s32 dNX(u8 *p, s32 *out) {
    u32 b1 = p[0x15];
    u32 b3 = p[0x17];
    u32 b0 = p[0x14];
    u32 b2 = p[0x16];
    u32 v = (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
    if (v != 0) {
        *out = (s32) (p + v);
        return 0;
    }
    *out = 0;
    return -0x68;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeNext);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByPos);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FAC);
#endif

#if FW_VERSION < 151
s32 func_0003330C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x13) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0x12) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0x11) << 8) | M2C_FIELD(arg0, u8 *, 0x10)));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED00);
#endif

s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0) {
    return (arg0->unk1 << 8) | arg0->unk0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeData);

#if FW_VERSION == 100
extern "C" char *ed54_def(char *p) __asm__("func_0000ED54");
extern "C" char *ed54_def(char *p) { return p + 0x20; }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED54);
#endif

#if FW_VERSION < 282
#if FW_VERSION < 151
s32 func_000333F8(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000333F8);
#endif

#if FW_VERSION < 151
s32 func_00033440(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033440);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00033EEC(s32 arg0, s32 arg1, s32 *arg2) {
    void *sp0;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00035DCC(arg0, arg1, func_000334B8(arg0), &sp0, 0x800);
    var_v1 = 0;
    if (temp_v0 == 0) {
        *arg2 = sp0;
    } else {
        *arg2 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000330D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000334B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ECB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetScript);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000330FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033130);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033164);
#endif

#if FW_VERSION < 151
s32 func_00033488(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000334B8);

s32 func_00033500(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

s32 func_00033554(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000335A8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003366C);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED5C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED88);

s32 PAF_Resource_GetWidgetNodeByID(s32 arg0, s32 arg1, s32 *arg2) {
    void *sp0;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000106C8(arg0, arg1, func_0000EE38(arg0), &sp0, 0x800);
    var_v1 = 0;
    if (temp_v0 == 0) {
        *arg2 = sp0;
    } else {
        *arg2 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EE28);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EE38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_SetLocale);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EEB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetScript);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EF70);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetWString);

void func_0000F1E0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000FF30(arg0, arg1, 0x400, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F204);

void func_0000F2D0(s32 arg0, s32 arg1, s32 arg2) {
    func_0000FF30(arg0, arg1, 0x500, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F2F4);

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003361C);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033B6C);
#endif

void func_0000F458(s32 arg0, s32 arg1, s32 arg2) {
    func_0000FF30(arg0, arg1, 0x600, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F47C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D54);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F69C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F728);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetPageNodeByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003411C);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefNode);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003419C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034270);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F918);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefString);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033E24);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035074);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000351E8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034538);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000346AC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefWString);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033F80);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034888);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003495C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000340DC);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034AA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FDD4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FE9C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010084);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003436C);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034E18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001012C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000102D0);
#endif

#if FW_VERSION == 100
extern "C" u32 func_00010540(char *s, u32 m) {
    s32 n = sce_paf_private_strlen(s);
    u32 h = 0;
    if (m == 0) return 0;
    for (s32 i = 0; i < n; i++) h += s[i];
    return h % m;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010540);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034580);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035DCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010420);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Unload);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034898_v152);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034898_v151);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003602C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035268);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035448);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035640);

#if FW_VERSION == 100
extern "C" s32 func_00035708(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0xC);
    if (__builtin_expect(p != NULL, 0)) {
        s32 fd;
        sce_paf_private_free(p);
        fd = M2C_FIELD(arg0, s32 *, 4);
        if (fd != -1) {
            sceIoClose(fd);
        }
        sce_paf_private_free(arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035708);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035768);

#if FW_VERSION == 100
extern "C" void fr_000357D4(void *) __asm__("sce_paf_private_free");
extern "C" s32 func_000357D4_s92(void *p) __asm__("func_000357D4");
extern "C" s32 func_000357D4_s92(void *p) {
    if (p) fr_000357D4(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000357D4);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000105B0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000106C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000108C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Unload);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_LoadMem);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_UnloadMem);
#endif

s32 func_00010E38(struct Unk_func_00010E38_0 *arg0) {
    s32 temp_v0;
    s32 var_a0;

    var_a0 = -0x78;
    if (arg0->unk0 == 1) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != -1) {
            sceIoClose(temp_v0);
        }
        arg0->unk4 = -1;
        var_a0 = 0;
    }
    return var_a0;
}

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1AC0);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035858);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E98);
#endif

s32 func_00011374(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001137C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011418);

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000351FC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036AD8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 xa35D7C(s32 *, s32, s32 *) __asm__("func_0000F458");
extern "C" s32 xb35D7C(s32 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00035E38");
extern "C" s32 xc35D7C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) __asm__("func_00035D7C");
extern "C" s32 xc35D7C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = xa35D7C(self, p1, &loc);
        if (r == 0) {
            r = xb35D7C(self, loc, p2, p3, p4, p5, p6, p7);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035D7C);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035E38);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035488);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036E68);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 xa360A8(s32 *, s32, s32 *) __asm__("func_0000F2D0");
extern "C" s32 xb360A8(s32 *, s32, s32, s32, s32, s32) __asm__("func_00036144");
extern "C" s32 xc360A8(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) __asm__("func_000360A8");
extern "C" s32 xc360A8(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = xa360A8(self, p1, &loc);
        if (r == 0) {
            r = xb360A8(self, loc, p2, p3, p4, p5);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000360A8);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035524);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036F04);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036144);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011668);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011838);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118D4);
#endif

#if FW_VERSION == 100
extern "C" void fr_00011A68(void *) __asm__("sce_paf_private_free");
extern "C" s32 func_00011A68_s92(void *p) __asm__("func_00011A68");
extern "C" s32 func_00011A68_s92(void *p) {
    if (p) fr_00011A68(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A68);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003635C);
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A8C);
#endif

#if FW_VERSION == 100
extern "C" void fr_00011C1C(void *) __asm__("sce_paf_private_free");
extern "C" s32 func_00011C1C_s92(void *p) __asm__("func_00011C1C");
extern "C" s32 func_00011C1C_s92(void *p) {
    if (p) fr_00011C1C(p);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011C1C);
#endif

#if FW_VERSION == 100
extern const char D_000FF4C8[0x20] __asm__("D_000FF4C8") = "sceGzipDecompress returns 0x%x\n";
extern "C" s32 g11C40(s32, s32, s32, s32) __asm__("func_000EC45C");
extern "C" s32 func_00011C40(s32 a, s32 b, s32 c) {
    s32 r = g11C40(a, b, c, 0);
    if (r < 0) sce_paf_private_printf(D_000FF4C8, r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011C40);
#endif

#if FW_VERSION == 100
void a_3657C(void *, int) __asm__("func_0001895C");
void b_3657C(void *) __asm__("func_00019278");
void c_3657C(void *, int, void *, void *) __asm__("func_00012F68");
void func_0003657C_s(char *p) __asm__("func_0003657C");
void func_0003657C_s(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    a_3657C(p + 4, 0);
    a_3657C(p + 0x18, 0);
    b_3657C(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    c_3657C(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003657C);
#endif

#if FW_VERSION == 100
extern "C" void p11D00_1895C(void *, int) __asm__("func_0001895C");
extern "C" void p11D00_19278(void *) __asm__("func_00019278");
extern "C" void p11D00_12F68(void *, int, int *, void *) __asm__("func_00012F68");
extern "C" void func_00011D00(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    p11D00_1895C(t + 1, 0);
    p11D00_1895C(t + 6, 0);
    p11D00_19278(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p11D00_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D00);
#endif

#if FW_VERSION == 100
extern "C" void p11D74_1895C(void *, int) __asm__("func_0001895C");
extern "C" void p11D74_19278(void *) __asm__("func_00019278");
extern "C" void p11D74_12F68(void *, int, int *, void *) __asm__("func_00012F68");
extern "C" void func_00011D74(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    p11D74_1895C(t + 1, x);
    p11D74_1895C(t + 6, x);
    p11D74_19278(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p11D74_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D74);
#endif

#if FW_VERSION == 100
extern "C" void p11DF0_1895C(void *, int) __asm__("func_0001895C");
extern "C" void p11DF0_19278(void *) __asm__("func_00019278");
extern "C" void p11DF0_12F68(void *, int, int *, void *) __asm__("func_00012F68");
extern "C" void func_00011DF0(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    p11DF0_1895C(t + 1, x);
    p11DF0_1895C(t + 6, x);
    p11DF0_19278(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p11DF0_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011DF0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011E6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5ImageD1Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj);

void _ZN3paf5Image4OpenEPvjS1_NS_11ImageFormatE(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_000FF7CC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00017A78(temp_v0, arg0, arg1);
#endif
    func_00012214((s32) temp_v0, arg2, arg3);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_1BD0E905);
#endif

#if FW_VERSION == 282
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_00016DA0(temp_v0, arg0, arg3, arg4);
    func_00012214((s32) temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image7OpenGIMEPvj);
#endif

#if FW_VERSION < 201
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_000FF7B0(arg0, arg1);
    func_00012214((s32) temp_v0, 0, 4);
}
#endif

#if FW_VERSION == 282
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00017E18(temp_v0, arg0, arg1);
    func_00012214((s32) temp_v0, 0, 6);
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012214);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image4LoadEb);

#if FW_VERSION < 201
s32 func_00036CA8(void) {
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image12ToCLUTBufferEb);

#if FW_VERSION == 100
struct P36 { s32 x; s32 y; };
struct R36 { s32 a; s32 b; P36 s; };
extern "C" s32 func_00036E18(char *arg0, P36 *arg1) {
    P36 o;
    P36 sz;
    s32 r = 0;
    R36 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R36 *) (arg0 + 4);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x80) = arg1->x;
                *(s32 *) (arg0 + 0x84) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036E18);

#endif
#if FW_VERSION == 100
struct P12618 { s32 x; s32 y; };
struct R12618 { s32 a; s32 b; P12618 s; };
extern "C" s32 func_00012618(char *arg0, P12618 *arg1) {
    P12618 o;
    P12618 sz;
    s32 r = 0;
    R12618 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R12618 *) (arg0 + 0x18);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x88) = arg1->x;
                *(s32 *) (arg0 + 0x8C) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012618);
#endif
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012684);

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_000196A0(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012778);

#if FW_VERSION == 100
extern "C" void func_0001301C(void *, s32);
struct V12808 { s32 *data; s32 n; };
struct O12808 { char pad[0x90]; V12808 v; };
extern "C" void func_00012808(O12808 *o, s32 x) {
    V12808 *v = &o->v;
    s32 n = v->n;
    func_0001301C(v, n + 1);
    s32 *d = o->v.data;
    d += n;
    *d = x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012808);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001285C);

#if FW_VERSION == 100
extern "C" void d128F8(void ***pp) __asm__("func_000128F8");
extern "C" void d128F8(void ***pp) {
    void **p = *pp;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(void **)) ((void **) *p)[0x10 / 4])(p);
    }
    *pp = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000128F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6UnLoadEv);

s32 func_00012988(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_00012A50(struct Unk_func_00012A50_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00012A94(struct Unk_func_00012A94_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0001A34C(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6ResizeERKNS_11ImageExtentENS_12OpResizeTypeE);
#else
#if FW_VERSION == 100
void *nw_375A0(unsigned int) __asm__("_Znwj");
void ct_375A0(void *, int, int) __asm__("func_0001A9F8");
int rg_375A0(void *, void *) __asm__("func_00012684");
int func_000375A0_s(void *self, int a, int b) __asm__("func_000375A0");
int func_000375A0_s(void *self, int a, int b) {
    void *o = nw_375A0(0x14);
    ct_375A0(o, a, b);
    if (o) {
        return rg_375A0(self, o);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000375A0);
#endif
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image10Rotation90Ei);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000125D4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000376A4(u32 arg0) {
    s32 v;
    switch (arg0) {
    case 2: v = 2; break;
    default:
        D_000E067C = 1;
        return 0;
    case 1: v = 1; break;
    case 3: v = 3; break;
    case 4: v = 4; break;
    case 5: v = 5; break;
    case 6: v = 6; break;
    case 7: v = 7; break;
    }
    D_000E067C = v;
    return 1;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000376A4);
#endif

#if FW_VERSION == 282
s32 func_00012E6C(s32 arg0) {
    D_000E067C = arg0;
    return 1;
}
#endif

s32 paf::Image::GetErrorType() {
    return D_000E067C;
}

s32 paf::Image::SetCancelFunc(bool (*cxxp1)(void*), void* cxxp2) {
    struct Unk_scePaf_87E5F9C7_0 *arg0 = (struct Unk_scePaf_87E5F9C7_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    arg0->unkA0 = arg1;
    arg0->unkA4 = arg2;
    return 1;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image12CopyWithEdgeEv);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6MirrorEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012654);
#endif

#if FW_VERSION == 282
s32 paf::Image::CopyWithEdge() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0001A9F8(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 paf::Image::Mirror() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_00013410(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 func_00012F40(struct Unk_func_00012F40_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0->unk15 != 0) && (arg0->unk29 != 0)) {
        var_v1 = arg0->unk0 != 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
struct V12F68 { int *d; int n; int cap; };
extern "C" void *mal12F68(int) __asm__("sce_paf_private_malloc2");
extern "C" void func_00012F68(V12F68 *v, int n, int *val) {
    int *p = (int *) mal12F68(n * 4);
    v->cap = n;
    v->d = p;
    v->n = n;
    if (n > 0) {
        int *q = p;
        int c = n;
        do {
            if (q)
                *q = *val;
            c--;
            q++;
        } while (c);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F68);
#endif

#if FW_VERSION == 100
struct S_00012FDC { void *p; s32 n; };
extern "C" void fr_00012FDC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00012FDC_s92(S_00012FDC *t) __asm__("func_00012FDC");
extern "C" void func_00012FDC_s92(S_00012FDC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00012FDC(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012FDC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001301C);

#if FW_VERSION == 100
struct V_310C { void **d; int n; int cap; };
struct It_310C { void **p; It_310C(void **q) : p(q) {} It_310C(const It_310C &o) : p(o.p) {}
    int operator-(const It_310C &o) const { return p - o.p; }
    It_310C operator+(int n) const { return It_310C(p + n); } };
extern "C" void gr_310C(V_310C *, int) __asm__("func_000131F8");
extern "C" It_310C er_310C(V_310C *a, const It_310C &first, const It_310C &last) __asm__("func_0001310C");
extern "C" It_310C er_310C(V_310C *a, const It_310C &first, const It_310C &last) {
    typedef void *T;
    It_310C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        gr_310C(a, a->cap - 10);
    }
    return It_310C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001310C);
#endif

#if FW_VERSION == 100
struct V_000131F8 { void **d; int n; int cap; };
extern "C" void *ma_000131F8(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000131F8(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000131F8(V_000131F8 *, int) __asm__("func_000131F8");
extern "C" void gr_000131F8(V_000131F8 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000131F8(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000131F8(n * sizeof(T));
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
        fr_000131F8(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000131F8);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct C0_00037A9C { int a, b, c, d; char e, f; };
extern "C" void f_37A9C(C0_00037A9C *o) __asm__("func_00037A9C");
extern "C" void f_37A9C(C0_00037A9C *o) {
    o->a = 0; o->b = 0; o->c = 0; o->d = 0; o->e = 0; o->f = 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00037A9C);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_891B7F7F);

void func_00013410(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1B28;
}

Class_000D1E30::~Class_000D1E30() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000134C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013644);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000136E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001386C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000139F0);

s32 func_00013B60(void) {
    return 0;
}

void func_00013B68(struct Unk_func_00013B68_0 *arg0) {
    arg0->unk0 = &D_000D1B4C;
    arg0->unk4 = 0;
}

void func_00013B7C(struct Unk_func_00013B7C_0 *arg0) {
    arg0->unk0 = &D_000D1B4C;
    arg0->unk4 = 0;
}

Class_000FF5D8::~Class_000FF5D8() {
    this->unk4 = 0;
}

s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012F40(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013C80);

void func_00013DA8(Class_000D0798 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013DD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013E84);

void func_0001408C(void) {
}

void func_00014094(M2C_UNK **arg0) {
    *arg0 = &D_000D1B70;
}

void func_000140A4(M2C_UNK **arg0) {
    *arg0 = &D_000D1B70;
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000140CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014128);

Class_000D1E74::~Class_000D1E74() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001420C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B28);

__asm__(".globl _ZTV14Class_000D1E30\n_ZTV14Class_000D1E30 = D_000D1B28 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B70);

__asm__(".globl _ZTV14Class_000FF5D8\n_ZTV14Class_000FF5D8 = D_000D1B70 - 8\n");

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014388);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000145C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014654);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014688);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000146F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014778);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000147CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001483C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014C48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014E94);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014F0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015700);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000157B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015B8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015E2C);
#endif
