/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_000EBF40[], D_000EC5BC[], D_000EC5D8[];
#define STR_020CB4_ARRAY D_000EBF40
#define STR_020CB4_CALL D_000EC5BC
#define STR_020CB4_APPLY D_000EC5D8
#if FW_VERSION == 152
extern const char D_000EC5D4[];
#define STR_020CB4_NEST D_000EC5D4
#else
extern const char D_000EC594[];
#define STR_020CB4_NEST D_000EC594
#endif
#endif

#if FW_VERSION == 150
extern const char D_000EBF48[], D_000EBF64[], D_000EC0A0[], D_000EC0C0[], D_000EC204[], D_000EC220[], D_000EC338[], D_000EC354[];
extern "C" const u16 D_000EC3E8[], D_000EC658[], D_000EC66C[];
extern "C" const float D_000EC518, D_000EC51C, D_000EC520, D_000EC524, D_000EC528, D_000EC52C;
extern "C" const float D_000EC530, D_000EC534, D_000EC538, D_000EC53C, D_000EC540, D_000EC544, D_000EC548, D_000EC54C, D_000EC550;
extern "C" const float D_000EC554, D_000EC558, D_000EC55C, D_000EC560, D_000EC564, D_000EC568, D_000EC56C, D_000EC570, D_000EC574, D_000EC578;
#define STR_020CB4_ARR_TOSTR D_000EBF48
#define STR_020CB4_ARR_TOLOC D_000EBF64
#define STR_020CB4_BOOL_TOSTR D_000EC0A0
#define STR_020CB4_BOOL_VALOF D_000EC0C0
#define STR_020CB4_FLT_TOSTR D_000EC204
#define STR_020CB4_FLT_VALOF D_000EC220
#define STR_020CB4_INT_TOSTR D_000EC338
#define STR_020CB4_INT_VALOF D_000EC354
#define U16_020CB4_MATH_E D_000EC3E8
#define U16_020CB4_OBJ_OPEN D_000EC658
#define U16_020CB4_OBJ_CLOSE D_000EC66C
#define F_M2_P1 D_000EC518
#define F_M2_M1 D_000EC51C
#define F_M3_P1 D_000EC520
#define F_M3_M1 D_000EC524
#define F_M4_PPI2 D_000EC528
#define F_M4_MPI2 D_000EC52C
#define F_A2_PPI2 D_000EC530
#define F_A2_MPI2 D_000EC534
#define F_A2_PPI D_000EC538
#define F_A2_M0 D_000EC53C
#define F_A2_MPI D_000EC540
#define F_A2_PPI4 D_000EC544
#define F_A2_P3PI4 D_000EC548
#define F_A2_MPI4 D_000EC54C
#define F_A2_M3PI4 D_000EC550
#define F_M5_M1 D_000EC554
#define F_M5_M0 D_000EC558
#define F_M6_P1 D_000EC55C
#define F_M7_P1 D_000EC560
#define F_PW_M0 D_000EC564
#define F_PW_P1 D_000EC568
#define F_PW_M1 D_000EC56C
#define F_M8_P05 D_000EC570
#define F_M8_M05 D_000EC574
#define F_M8_M0 D_000EC578
#elif FW_VERSION == 151
extern const char D_000EA1C8[], D_000EA1E4[], D_000EA320[], D_000EA340[], D_000EA484[], D_000EA4A0[], D_000EA5B8[], D_000EA5D4[];
extern "C" const u16 D_000EA668[], D_000EC658[], D_000EA8EC[];
extern "C" const float D_000EA798, D_000EA79C, D_000EA7A0, D_000EA7A4, D_000EA7A8, D_000EA7AC;
extern "C" const float D_000EA7B0, D_000EA7B4, D_000EA7B8, D_000EA7BC, D_000EA7C0, D_000EA7C4, D_000EA7C8, D_000EA7CC, D_000EA7D0;
extern "C" const float D_000EA7D4, D_000EA7D8, D_000EA7DC, D_000EA7E0, D_000EA7E4, D_000EA7E8, D_000EA7EC, D_000EA7F0, D_000EA7F4, D_000EA7F8;
#define STR_020CB4_ARR_TOSTR D_000EA1C8
#define STR_020CB4_ARR_TOLOC D_000EA1E4
#define STR_020CB4_BOOL_TOSTR D_000EA320
#define STR_020CB4_BOOL_VALOF D_000EA340
#define STR_020CB4_FLT_TOSTR D_000EA484
#define STR_020CB4_FLT_VALOF D_000EA4A0
#define STR_020CB4_INT_TOSTR D_000EA5B8
#define STR_020CB4_INT_VALOF D_000EA5D4
#define U16_020CB4_MATH_E D_000EA668
#define U16_020CB4_OBJ_OPEN D_000EC658
#define U16_020CB4_OBJ_CLOSE D_000EA8EC
#define F_M2_P1 D_000EA798
#define F_M2_M1 D_000EA79C
#define F_M3_P1 D_000EA7A0
#define F_M3_M1 D_000EA7A4
#define F_M4_PPI2 D_000EA7A8
#define F_M4_MPI2 D_000EA7AC
#define F_A2_PPI2 D_000EA7B0
#define F_A2_MPI2 D_000EA7B4
#define F_A2_PPI D_000EA7B8
#define F_A2_M0 D_000EA7BC
#define F_A2_MPI D_000EA7C0
#define F_A2_PPI4 D_000EA7C4
#define F_A2_P3PI4 D_000EA7C8
#define F_A2_MPI4 D_000EA7CC
#define F_A2_M3PI4 D_000EA7D0
#define F_M5_M1 D_000EA7D4
#define F_M5_M0 D_000EA7D8
#define F_M6_P1 D_000EA7DC
#define F_M7_P1 D_000EA7E0
#define F_PW_M0 D_000EA7E4
#define F_PW_P1 D_000EA7E8
#define F_PW_M1 D_000EA7EC
#define F_M8_P05 D_000EA7F0
#define F_M8_M05 D_000EA7F4
#define F_M8_M0 D_000EA7F8
#elif FW_VERSION == 152
extern const char D_000EBF88[], D_000EBFA4[], D_000EC0E0[], D_000EC100[], D_000EC244[], D_000EC260[], D_000EC378[], D_000EC394[];
extern "C" const u16 D_000EC428[], D_000EC658[], D_000EC6AC[];
extern "C" const float D_000EC558, D_000EC55C, D_000EC560, D_000EC564, D_000EC568, D_000EC56C;
extern "C" const float D_000EC570, D_000EC574, D_000EC578, D_000EC57C, D_000EC580, D_000EC584, D_000EC588, D_000EC58C, D_000EC590;
extern "C" const float D_000EC594, D_000EC598, D_000EC59C, D_000EC5A0, D_000EC5A4, D_000EC5A8, D_000EC5AC, D_000EC5B0, D_000EC5B4, D_000EC5B8;
#define STR_020CB4_ARR_TOSTR D_000EBF88
#define STR_020CB4_ARR_TOLOC D_000EBFA4
#define STR_020CB4_BOOL_TOSTR D_000EC0E0
#define STR_020CB4_BOOL_VALOF D_000EC100
#define STR_020CB4_FLT_TOSTR D_000EC244
#define STR_020CB4_FLT_VALOF D_000EC260
#define STR_020CB4_INT_TOSTR D_000EC378
#define STR_020CB4_INT_VALOF D_000EC394
#define U16_020CB4_MATH_E D_000EC428
#define U16_020CB4_OBJ_OPEN D_000EC658
#define U16_020CB4_OBJ_CLOSE D_000EC6AC
#define F_M2_P1 D_000EC558
#define F_M2_M1 D_000EC55C
#define F_M3_P1 D_000EC560
#define F_M3_M1 D_000EC564
#define F_M4_PPI2 D_000EC568
#define F_M4_MPI2 D_000EC56C
#define F_A2_PPI2 D_000EC570
#define F_A2_MPI2 D_000EC574
#define F_A2_PPI D_000EC578
#define F_A2_M0 D_000EC57C
#define F_A2_MPI D_000EC580
#define F_A2_PPI4 D_000EC584
#define F_A2_P3PI4 D_000EC588
#define F_A2_MPI4 D_000EC58C
#define F_A2_M3PI4 D_000EC590
#define F_M5_M1 D_000EC594
#define F_M5_M0 D_000EC598
#define F_M6_P1 D_000EC59C
#define F_M7_P1 D_000EC5A0
#define F_PW_M0 D_000EC5A4
#define F_PW_P1 D_000EC5A8
#define F_PW_M1 D_000EC5AC
#define F_M8_P05 D_000EC5B0
#define F_M8_M05 D_000EC5B4
#define F_M8_M0 D_000EC5B8
#endif

#if FW_VERSION == 100
#define STR_020CB4_ARRAY "Array()"
#define STR_020CB4_NEST "function call nesting reached to limit."
#define STR_020CB4_CALL "Function.prototype.call()"
#define STR_020CB4_APPLY "Function.prototype.apply()"
#define STR_020CB4_ARR_TOSTR "Array.prototype.toString()"
#define STR_020CB4_ARR_TOLOC "Array.prototype.toLocaleString()"
#define STR_020CB4_BOOL_TOSTR "Boolean.prototype.toString()"
#define STR_020CB4_BOOL_VALOF "Boolean.prototype.valueOf()"
#define STR_020CB4_FLT_TOSTR "Float.prototype.toString()"
#define STR_020CB4_FLT_VALOF "Float.prototype.valueOf()"
#define STR_020CB4_INT_TOSTR "Int.prototype.toString()"
#define STR_020CB4_INT_VALOF "Int.prototype.valueOf()"
#define F_M2_P1 1.0f
#define F_M2_M1 -1.0f
#define F_M3_P1 1.0f
#define F_M3_M1 -1.0f
#define F_M4_PPI2 1.570796013f
#define F_M4_MPI2 -1.570796013f
#define F_A2_PPI2 1.570796f
#define F_A2_MPI2 -1.570796f
#define F_A2_PPI 3.141593f
#define F_A2_M0 -0.0f
#define F_A2_MPI -3.141593f
#define F_A2_PPI4 0.785398f
#define F_A2_P3PI4 2.356194f
#define F_A2_MPI4 -0.785398f
#define F_A2_M3PI4 -2.356194f
#define F_M5_M1 -1.0f
#define F_M5_M0 -0.0f
#define F_M6_P1 1.0f
#define F_M7_P1 1.0f
#define F_PW_M0 -0.0f
#define F_PW_P1 1.0f
#define F_PW_M1 -1.0f
#define F_M8_P05 0.5f
#define F_M8_M05 -0.5f
#define F_M8_M0 -0.0f
#endif

#if FW_VERSION < 201
struct V212 { PSJSValueImpl **d; int n; int cap; };
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" float func_0002F194(PSJSContext const *);
extern "C" void func_0002A1F4(void *, int **);
extern "C" void func_0002A35C(void *, const char *);
struct Pr_0002A394;
extern "C" Pr_0002A394 func_0002A394(void *, void *);
extern "C" void *func_0002BDD8(void **, s32 *);
extern "C" void *func_0002C034(void *, const void *, bool *);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE71C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE738);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE768);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE774);

PSJSValueArray::~PSJSValueArray() {
    PSJSValueImpl **p = data;
    if (p) {
        s32 i = count - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                PSJSValueImpl *s = *(PSJSValueImpl **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { s->DecRef(); p = data; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#endif

#if FW_VERSION < 201
void func_00020D28(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct SI_020D38;
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void func_00020D38(Arr_020D38 *a);

extern "C" void func_00020D38(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsstring_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020DAC(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct SI_020DBC;
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void func_00020DBC(Arr_020DBC *a);

extern "C" void func_00020DBC(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsname_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020E30(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct SI_020E40;
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };
extern "C" void func_00020E40(Arr_020E40 *a);

extern "C" void func_00020E40(Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020EB4(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00020EC4(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct A20ED4 { void *p; int n; };

extern "C" void func_00020ED4(A20ED4 *a) {
    void *p = a->p;
    if (p) {
        for (int i = a->n - 1; i >= 0; i--) {}
        PSJSHeap::private_free(p);
    }
}

void func_00020F14(void *arg0) {
    func_00021570(arg0);
}

void func_00020F30(void) {
    func_00021580();
}

void func_00020F4C_v100(struct PSJSVec *arg0, s32 arg1) {
    if (arg0->cap >= arg1) {

    } else {
        func_0002159C((s32) arg0, arg1);
    }
}

struct R_00020F80 { int rc; };
struct V_00020F80 { R_00020F80 **d; int n; int cap; };
extern "C" void func_00020F80(V_00020F80 *v, R_00020F80 **xp);

extern "C" void func_00020F80(V_00020F80 *v, R_00020F80 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_00020F80 *,int))func_0002159C)(v, v->cap + 10);
    R_00020F80 **p = ((R_00020F80 **(*)(int,void *))func_0002F028)(4, v->d + v->n);
    R_00020F80 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

void func_0002100C_v100(struct PSJSVec *arg0, s32 arg1) {
    if (arg0->cap >= arg1) {

    } else {
        func_000216B4((s32) arg0, arg1);
    }
}

struct R_1040 { int rc; };
struct V_1040 { R_1040 **d; int n; int cap; };
extern "C" void func_00021040(V_1040 *v, R_1040 **xp);

extern "C" void func_00021040(V_1040 *v, R_1040 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_1040 *,int))func_000216B4)(v, v->cap + 10);
    R_1040 **p = ((R_1040 **(*)(int,void *))func_0002A0B0)(4, v->d + v->n);
    R_1040 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

void func_000210CC(struct PSJSVec *arg0, s32 arg1) {
    if (arg0->cap >= arg1) {

    } else {
        func_000217CC((s32) arg0, arg1);
    }
}

struct PSJSVal_21100 {
    long tag;
    PSJSValueImpl *impl;
};
struct Vec_21100 {
    PSJSVal_21100 *d;
    s32 n;
    s32 cap;
};

extern "C" void func_00021100(Vec_21100 *v, const PSJSVal_21100 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) {
        func_000217CC((s32) v, v->cap + 10);
    }
    PSJSVal_21100 *p = &v->d[v->n];
    if (p != 0) {
        p->tag = x->tag;
        p->impl = x->impl;
        if (p->impl != 0) {
            p->impl->refCount++;
        }
    }
    v->n++;
}

void func_00021194(struct PSJSVec *arg0, s32 arg1) {
    if (arg0->cap >= arg1) {

    } else {
        func_000218DC((s32) arg0, arg1);
    }
}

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

struct R_1250 { int rc; };
struct V_1250 { R_1250 **d; int n; int cap; };

extern "C" void func_00021250(V_1250 *v, R_1250 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_1250 *,int))func_000218DC)(v, v->cap + 10);
    R_1250 **p = ((R_1250 **(*)(int,void *))func_00032DF8)(4, v->d + v->n);
    R_1250 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

extern "C" void func_000212DC(V212 *v) {
    PSJSValueImpl **d = v->d; int n = v->n; PSJSValueImpl **e = d + n; PSJSValueImpl *r = e[-1];
    if (__builtin_expect(r != 0, 0)) {
        r->DecRef();
    }
    int m = v->n - 1;
    v->n = m;
    if (m < v->cap - 0x14) ((void(*)(void *,int))func_000218DC)(v, v->cap - 0xA);
}

struct Val_21358 {
    PSJSValueImpl *impl;
    static void *operator new(u32 sz, void *p) { return (void *) func_00032DF8((s32) sz, (s32) p); }
    Val_21358() : impl(0) {}
    Val_21358(const Val_21358 &o) : impl(o.impl) {
        if (impl != 0) (*(s32 *)impl)++;
    }
    ~Val_21358() {
        if (impl != 0) impl->DecRef();
    }
};

struct Vec_21358 {
    Val_21358 *data;
    s32 size;
    s32 cap;

    void Resize(s32 new_size);
};
#endif

#if FW_VERSION < 200
void Vec_21358::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->data[this->size - 1].~Val_21358();
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_000218DC((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_000218DC((s32) this, cap);
        }
        Val_21358 val;
        for (s32 i = this->size; i < new_size; i++) {
            new (&this->data[i]) Val_21358(val);
        }
        this->size = new_size;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00021358);
#endif

#if FW_VERSION < 201
void func_000214B0(struct PSJSVec *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->cap;
    temp_v0 = arg0->count - 1;
    arg0->count = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000219F4((VArr219F4 *)arg0, temp_v1 - 0xA);
    }
}

struct E_14F4 { int a[1]; };
struct V_14F4 { E_14F4 *d; int n; int cap; };
extern "C" void func_000214F4(V_14F4 *v, E_14F4 *x);

extern "C" void func_000214F4(V_14F4 *v, E_14F4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_14F4 *,int))func_000219F4)(v, v->cap + 10);
    E_14F4 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_00021570(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00021580(void) {
#if FW_VERSION == 100
    ((void (*)(void)) func_00021AB8)();
#else
    func_00021AB8();
#endif
}

struct V_0002159C { psjsstring_impl **d; int n; int cap; 
    void Fn_0002159C(s32 cap);
};

void V_0002159C::Fn_0002159C(s32 cap) {
    if (!this->d) {
        this->d = (psjsstring_impl **)func_0002767C(cap << 2);
        this->cap = cap;
        return;
    }
    psjsstring_impl **nd = (psjsstring_impl **)func_0002767C(cap << 2);
    for (int i = 0; i < this->n; i++) {
        psjsstring_impl **s = this->d + i;
        psjsstring_impl **p = ((psjsstring_impl **(*)(int, void *))func_0002F028)(4, nd + i);
        psjsstring_impl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < this->n; j++) {
        psjsstring_impl **q = this->d + j;
        if (*q) (*q)->DecRef();
    }
    psjsstring_impl **o = this->d;
    PSJSHeap::private_free(o);
    this->d = nd;
    this->cap = cap;
}

struct V_000216B4 { psjsname_impl **d; int n; int cap; 
    void Fn_000216B4(s32 cap);
};

void V_000216B4::Fn_000216B4(s32 cap) {
    if (!this->d) {
        this->d = (psjsname_impl **)func_0002767C(cap << 2);
        this->cap = cap;
        return;
    }
    psjsname_impl **nd = (psjsname_impl **)func_0002767C(cap << 2);
    for (int i = 0; i < this->n; i++) {
        psjsname_impl **s = this->d + i;
        psjsname_impl **p = ((psjsname_impl **(*)(int, void *))func_0002A0B0)(4, nd + i);
        psjsname_impl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < this->n; j++) {
        psjsname_impl **q = this->d + j;
        if (*q) (*q)->DecRef();
    }
    psjsname_impl **o = this->d;
    PSJSHeap::private_free(o);
    this->d = nd;
    this->cap = cap;
}

struct E_217CC { void *k; PSJSValueImpl *v; };
struct V_000217CC { E_217CC *d; int n; int cap; };

extern "C" void func_000217CC(V_000217CC *v, s32 cap) {
    if (!v->d) {
        v->d = (E_217CC *)func_0002767C(cap << 3);
        v->cap = cap;
        return;
    }
    E_217CC *nd = (E_217CC *)func_0002767C(cap << 3);
    int i = 0; while (i < v->n) {
        E_217CC *p = nd + i;
        E_217CC *s = v->d + i;
        i++;
        if (p) {
            p->k = s->k;
            p->v = s->v;
            if (p->v) p->v->refCount = p->v->refCount + 1;
        }
    }
    for (int j = 0; j < v->n; j++) {
        E_217CC *q = v->d + j;
        if (q->v) q->v->DecRef();
    }
    E_217CC *o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}

struct V_000218DC { PSJSValueImpl **d; int n; int cap; 
    void Fn_000218DC(s32 cap);
};

void V_000218DC::Fn_000218DC(s32 cap) {
    if (!this->d) {
        this->d = (PSJSValueImpl **)func_0002767C(cap << 2);
        this->cap = cap;
        return;
    }
    PSJSValueImpl **nd = (PSJSValueImpl **)func_0002767C(cap << 2);
    for (int i = 0; i < this->n; i++) {
        PSJSValueImpl **s = this->d + i;
        PSJSValueImpl **p = ((PSJSValueImpl **(*)(int, void *))func_00032DF8)(4, nd + i);
        PSJSValueImpl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < this->n; j++) {
        PSJSValueImpl **q = this->d + j;
        if (*q) (*q)->DecRef();
    }
    PSJSValueImpl **o = this->d;
    PSJSHeap::private_free(o);
    this->d = nd;
    this->cap = cap;
}

struct VArrE219F4 { s32 v; ~VArrE219F4() {} };
struct VArr219F4 { VArrE219F4 *data; s32 count; s32 capacity; };

void func_000219F4(VArr219F4 *a, s32 n) {
    if (a->data == 0) {
        a->data = (VArrE219F4 *) func_0002767C(n * 4);
        a->capacity = n;
        return;
    }
    VArrE219F4 *nd = (VArrE219F4 *) func_0002767C(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        VArrE219F4 *s = &a->data[i];
        VArrE219F4 *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    VArrE219F4 *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~VArrE219F4();
    }
    PSJSHeap::private_free(old);
    a->data = nd;
    a->capacity = n;
}

struct HashNode_21AB8 {
    HashNode_21AB8 *prev;
    HashNode_21AB8 *next;
};
struct HashTable_21AB8 {
    HashNode_21AB8 **buckets;
    s32 bucket_count;
    s32 count;

    void Fn_00021AB8();
};

void HashTable_21AB8::Fn_00021AB8() {
    for (s32 i = 0; i < this->bucket_count; i++) {
        HashNode_21AB8 *n = this->buckets[i];
        while (n != 0) {
            HashNode_21AB8 *next = n->next;
            PSJSHeap::private_free(n);
            n = next;
        }
    }
    {
        HashNode_21AB8 **b = this->buckets;
        PSJSHeap::private_free(b);
    }
    this->buckets = 0;
    this->bucket_count = 0;
    this->count = 0;
}

struct Alloc_21B50 {
    Alloc_21B50() {}
};

struct Arr_21B50 {
    PSJSValue *elems;
    s32 count;
    Arr_21B50(const Alloc_21B50 &a = Alloc_21B50()) { func_00020EB4((VecHeader *)this, (void *) &a); }
    void Resize(s32 n) {
        if (n != count) {
            func_00021358((u8 *) this, n);
        }
    }
    void ResizeDirect(s32 n) { func_00021358((u8 *) this, n); }
};

class PSJSArgs : public PSJSObject {
public:
    void Init(s32 count, PSJSValue *vals, PSJSValue *extra);
    PSJSValue f1C;
    Arr_21B50 arr;
    PSJSArgs(const PSJSContext &ctx, s32 count, PSJSValue *vals, PSJSValue *extra);
    virtual ~PSJSArgs();
};

PSJSArgs::PSJSArgs(const PSJSContext &ctx, s32 count, PSJSValue *vals, PSJSValue *extra)
    : PSJSObject(ctx), f1C((PSJSValueImpl *) 0) {
    proto = *(PSJSValue *) (*(char **) &ctx + 0xD0);
    arr.ResizeDirect(count);
    for (s32 i = 0; i < count; i++) {
        PSJSValue *p = vals + i;
        arr.elems[i].Assign(ctx, p->impl);
    }
    f1C.Assign(ctx, extra->impl);
}

s32 func_00021D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE71C;
}

extern "C" s32 func_00021D34(PSJSObject *a0, s32 a1);

extern "C" s32 func_00021D34(PSJSObject *a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE71C) r = a0->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_00021D68(void) {
    return &D_000FEE80;
}

static inline bool eq_21D74(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}

extern "C" int func_00021D74(int *p, const psjsname &n, PSJSValue *out) {
    if (eq_21D74(n, *(const psjsname *)(((char ***)p)[6][0] + 0xB4))) {
        if (out) *out = PSJSValueImpl::NewFromPool(*(PSJSContext const *)p[6], p[9]);
        return 1;
    }
    if (eq_21D74(n, *(const psjsname *)(((char ***)p)[6][0] + 0xB8))) {
        if (out) *out = *(PSJSValue *)(p + 7);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}

extern "C" void func_00021E04(char *p, const psjsname &n, const PSJSValue &val) {
    if (eq_21D74(n, *(const psjsname *)(**(char ***)(p + 0x18) + 0xB4))) {
        s32 len = val.ToInt32();
        if (len >= 0) {
            char *arr = p + 0x20;
            if (len != *(s32 *)(arr + 4)) {
                func_00021358(arr, len);
            }
        }
    } else if (eq_21D74(n, *(const psjsname *)(**(char ***)(p + 0x18) + 0xB8))) {
        ((PSJSValue *)(p + 0x1C))->Assign(**(const PSJSContext **)(p + 0x18), *(PSJSValueImpl *const *)&val);
    } else {
        ((PSJSObject *)p)->PSJSObject::SetAttr(n, val);
    }
}

extern "C" void func_00021E98(int *p, int *n) {
    int *k = *(int **)p[6];
    if (n[0] != k[0xB4 / 4]) {
        if (__builtin_expect(n[0] == k[0xB8 / 4], 1)) {
            ((PSJSValue *)(p + 7))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)((void *)p[6])))));
        } else {
            ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
        }
    }
}

extern "C" int func_00021EFC(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x24)) {
        if (out) {
            ((PSJSValue *)(out))->operator=(*(PSJSValue *)(*(char **) (t + 0x20) + i * 4));
        }
        return 1;
    }
    if (out) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))))));
    }
    return 0;
}

struct HO_021F70 { u8 pad[0x18]; s32 ctx; s32 pad2; u8 *data; s32 n; };
extern "C" void func_00021F70(HO_021F70 *a, s32 i, s32 *v);

extern "C" void func_00021F70(HO_021F70 *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x20;
    if (i >= *(s32 *)(arr + 4)) { func_00021358(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { ((PSJSValue *)(*(u8 **)arr + i * 4))->Assign(*(PSJSContext const *)a->ctx, (PSJSValueImpl *)*v); }
    }
}

struct S2200C { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_0002200C(S2200C *o, s32 i);

extern "C" void func_0002200C(S2200C *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x24)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x20) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}

struct V22064 { int *d; int n; int cap; };
struct S22064 { char p[0x1C]; PSJSValueImpl *k; V22064 v; };

extern "C" void func_00022064(S22064 *t) {
    unsigned i = 0;
    V22064 *vv = &t->v;
    if (vv->n != 0) {
        for (;;) {
            int *e = t->v.d + i;
            i++;
            PSJSValueImpl *p = (PSJSValueImpl *)*e;
            if (__builtin_expect(p != 0, 0)) p->DecRef();
            unsigned n = vv->n;
            *e = 0;
            if (i >= n) break;
        }
    }
    if (t->k) t->k->DecRef();
    t->k = 0;
    func_0002B5E0(t);
}

void PSJSArgs::Init(s32 count, PSJSValue *vals, PSJSValue *extra) {
    arr.Resize(count);
    const PSJSContext &ctx = *context;
    for (s32 i = 0; i < count; i++) {
        PSJSValue *p = vals + i;
        arr.elems[i].Assign(ctx, p->impl);
    }
    f1C.Assign(ctx, extra->impl);
}

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern "C" void func_000221C0(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if ((s32) arg0->ref1C != 0) {
        ((PSJSValueImpl *) ((s32) arg0->ref1C))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern "C" void func_00022240(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if ((s32) arg0->ref1C != 0) {
        ((PSJSValueImpl *) ((s32) arg0->ref1C))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FE880::Class_000FE880(PSJSContext const &c) : PSJSObject(c) {
    int tmp[3];
    func_00020EB4((VecHeader *)&unk1C, tmp);
    proto = *(PSJSValue *)(*(char **)&c + 0xEC);
}

s32 func_00022380(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE768;
}

extern "C" s32 func_00022394(PSJSObject *a0, s32 a1);

extern "C" s32 func_00022394(PSJSObject *a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE768) r = a0->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_000223C8(void) {
    return &D_000FE768;
}

extern "C" int func_000223D4(char *p, int *n, void *out);

extern "C" int func_000223D4(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(*(int *)(p + 0x20))))));
    return 1;
}

extern "C" void func_0002243C(char *p, int *n, PSJSValue const *v) {
    char *ctx = ((char **) p)[6];
    if (__builtin_expect(n[0] == (*(int **) ctx)[0xB4 / 4], 1)) {
        s32 i = v->ToInt32();
        u8 *arr = (u8 *) p + 0x1C;
        if (i >= 0 && i != *(s32 *) (arr + 4)) {
            func_00021358(arr, i);
        }
    } else {
        ((PSJSObject *) p)->PSJSObject::SetAttr(*(psjsname const *) n, *v);
    }
}

extern "C" void func_000224AC(int *p, int *n);

extern "C" void func_000224AC(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

extern "C" int func_000224E8(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x20)) {
        if (out) {
            ((PSJSValue *)(out))->operator=(*(PSJSValue *)(*(char **) (t + 0x1C) + i * 4));
        }
        return 1;
    }
    if (out) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))))));
    }
    return 0;
}

struct HO_02255C { u8 pad[0x18]; s32 ctx; u8 *data; s32 n; };
extern "C" void func_0002255C(HO_02255C *a, s32 i, s32 *v);

extern "C" void func_0002255C(HO_02255C *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x1C;
    if (i >= *(s32 *)(arr + 4)) { func_00021358(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { ((PSJSValue *)(*(u8 **)arr + i * 4))->Assign(*(PSJSContext const *)a->ctx, (PSJSValueImpl *)*v); }
    }
}

struct S225F8 { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_000225F8(S225F8 *o, s32 i);

extern "C" void func_000225F8(S225F8 *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x20)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x1C) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}

struct Vec_22650 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_22650 {
    u8 pad[0x18];
    const PSJSContext *ctx;
    Vec_22650 vec;

    PSJSValue DefaultValueArray(int);
};

struct Sep_22650 {
    s16 c[2];
};

extern "C" Sep_22650 D_000FE774;

static inline s32 str_len_22650(const psjsstring &s) {
    return s.impl ? *(s32 *)((char *)s.impl + 4) : 0;
}

static inline const u16 *str_cstr_22650(const psjsstring &s) {
    const u16 *p = D_000FF198;
    if (s.impl != 0) p = *(const u16 **)((char *)s.impl + 8);
    return p;
}
#endif

#if FW_VERSION < 200
PSJSValue ArrObj_22650::DefaultValueArray(int) {
    PSJSValue ret;
    ret.impl = 0;
    s32 len = this->vec.size;
    const PSJSContext *ctx = this->ctx;
    if (len <= 0) {
        ret = PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)0));
        return ret;
    }
    Sep_22650 sep = D_000FE774;
    s32 total = 0;
    for (s32 i = 0; i < len; i++) {
        total += str_len_22650(this->vec[i].ToString());
    }
    total += func_0002F038((u16 *)sep.c) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_0002F084(buf, (u16 *)sep.c);
            }
            PSJSValue v(this->vec[i]);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                func_0002F084(buf, (u16 *)str_cstr_22650(v.ToString()));
            }
        }
    }
    ret = PSJSValueImpl::NewFromPool(*ctx, psjsstring(buf));
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return ret;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00022650);
#endif

#if FW_VERSION < 201
void PSJSObject::PushElem(const PSJSValue *v) {
 PSJSContext const *c = context;
 PSJSValue t(func_0002FEB4(c, v->impl));
 func_00021250((V_1250 *)(this + 1), (R_1250 **)&t);
}

struct ValImpl_22940 {
    s32 refcnt;
    s32 type;
    float f08;
};
struct Val_22940 {
    ValImpl_22940 *p;
    static s32 Array_New(void *ctx, void *self_v, s32 a2, s32 argc, Val_22940 *argv, void *ret_v);
};

s32 Val_22940::Array_New(void *ctx, void *self_v, s32 a2, s32 argc, Val_22940 *argv, void *ret_v) {
    if (argc == 1 && argv[0].p != 0) {
        s32 t = argv[0].p->type;
        if (t == 3) goto is_num;
        if (t == 4) {
        is_num:
            s32 n = ((const PSJSValue *)(&argv[0]))->ToInt32();
            if (n < 0 || (argv[0].p != 0 && argv[0].p->type == 4 && argv[0].p->f08 != (float)n)) {
                goto range_err;
            }
            void *arr = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), n, (PSJSValue *)(0));
            (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr));
            return 1;
        }
        if (t == 5) goto range_err;
        if (t == 6) goto range_err;
        if (t == 7) {
        range_err:
            void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(2), STR_020CB4_ARRAY);
            (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err));
            return 0;
        }
    }
    void *arr = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), argc, (PSJSValue *)(argv));
    (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr));
    return 1;
}

extern "C" PSJSValue func_00022650(PSJSObject *, int);

static inline PSJSObject *CastClass_22A68(const PSJSValue &self) {
    PSJSObject *o = self.GetObject();
    if (o && o->IsSubClass((const unsigned short *) &D_000FE768)) return o;
    return 0;
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE768)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_ARR_TOSTR);
        return 0;
    }
    PSJSObject *p = CastClass_22A68(self);
    out = func_00022650(p, 1);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00022650(PSJSObject *, int);
#endif

#if FW_VERSION < 200
extern "C" int func_00022B64_v100(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE768)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_ARR_TOLOC);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE768)) ? o : 0;
    out = func_00022650(p, 1);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE7C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE7D4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE7F4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE818);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE824);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE834);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE840);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE84C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE858);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE868);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE880);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE8B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE8CC);
#endif

#if FW_VERSION < 201
struct Vec_22C60 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_22C60 {
    u8 pad[0x1C];
    Vec_22C60 vec;
};

static inline PSJSValueImpl *CopyVal_Arr(const PSJSContext &ctx, const PSJSValue &val) {
    return func_0002FEB4(&ctx, val.impl);
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00023320);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002341C);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Array_Concat(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (self.IsClass((const unsigned short *)&D_000FE768)) {
            ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
            s32 n = arr->vec.size;
            for (s32 i = 0; i < n; i++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[i]));
                func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
            }
        } else {
            PSJSValue v(CopyVal_Arr(ctx, self));
            func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
        }
        for (int i = 0; i < argc; i++) {
            if (argv[i].IsClass((const unsigned short *)&D_000FE768)) {
                ArrObj_22C60 *arr = (ArrObj_22C60 *)argv[i].GetObject();
                s32 n = arr->vec.size;
                for (s32 j = 0; j < n; j++) {
                    PSJSValue v(CopyVal_Arr(ctx, arr->vec[j]));
                    func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
                }
            } else {
                PSJSValue v(CopyVal_Arr(ctx, argv[i]));
                func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
            }
        }
    }
    return 1;
}

static inline void assign_str_22f18(psjsstring &dst, const psjsstring &src) {
    if (dst.impl != src.impl) {
        if (dst.impl != 0) dst.impl->DecRef();
        dst.impl = src.impl;
        if (dst.impl != 0) (*(s32 *)dst.impl)++;
    }
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Join(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool isArr = false;
    ArrObj_22C60 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        isArr = true;
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = lv.ToInt32();
    }
    if (len <= 0) {
        ret = PSJSValueImpl::NewFromPool(ctx, psjsstring((const u16 *)0));
        return 1;
    }
    psjsstring sepStr((const u16 *)0);
    Sep_22650 defaultSep = D_000FE774;
    const u16 *sep = (const u16 *)defaultSep.c;
    if (argc > 0) {
        assign_str_22f18(sepStr, argv[0].ToString());
        sep = str_cstr_22650(sepStr);
    }
    s32 total = 0;
    if (isArr) {
        for (s32 i = 0; i < len; i++) {
            total += str_len_22650(arr->vec[i].ToString());
        }
    } else {
        for (s32 i = 0; i < len; i++) {
            PSJSValue v;
            v.impl = 0;
            obj->GetAttr(i, &v);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                total += str_len_22650(v.ToString());
            }
        }
    }
    total += func_0002F038((u16 *)sep) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_0002F084(buf, (u16 *)sep);
            }
            if (isArr) {
                PSJSValue *vp = &arr->vec[i];
                if (vp->impl != 0 && vp->impl->type != 0 && vp->impl->type != 1) {
                    func_0002F084(buf, (u16 *)str_cstr_22650(vp->ToString()));
                }
            } else {
                PSJSValue v;
                v.impl = 0;
                obj->GetAttr(i, &v);
                if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                    func_0002F084(buf, (u16 *)str_cstr_22650(v.ToString()));
                }
            }
        }
    }
    ret = PSJSValueImpl::NewFromPool(ctx, psjsstring(buf));
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00022F18);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Array_Pop(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool isArr = false;
    PSJSObject *obj = 0;
    ArrObj_22C60 *arr = 0;
    u32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        isArr = true;
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = lv.ToUint32();
        if (len == 0) {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0)));
        }
    }
    if (len == 0) {
        ret = PSJSValueImpl::NewFromPool(ctx);
        return 1;
    }
    len--;
    if (isArr) {
        ret = arr->vec[len];
        func_00021358((u8 *)&arr->vec, len);
    } else {
        obj->GetAttr((int)len, &ret);
        obj->DelAttr((int)len);
        const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
        obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)len)));
    }
    return 1;
}

static inline void PushBack_23648(Vec_22C60 *v, const PSJSValue &x) {
    func_00021250((V_1250 *)v, (R_1250 **)&x);
}
static inline s32 GetSize_23648(Vec_22C60 *v) {
    return v->size;
}

extern "C" int func_00023648(const PSJSContext &ctx, const PSJSValue &val, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (val.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)val.GetObject();
        s32 i = 0;
        if (argc > 0) {
            do {
                PushBack_23648(&arr->vec, PSJSValue(CopyVal_Arr(ctx, argv[i])));
                i++;
            } while (i < argc);
        }
        ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, GetSize_23648(&arr->vec));
    } else if (val.impl != 0 && val.impl->type == 9) {
        PSJSObject *obj = val.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        u32 len = lv.ToUint32();
        for (s32 i = 0; i < argc; i++) {
            obj->SetAttr((int)len, PSJSValue(CopyVal_Arr(ctx, argv[i])));
            len++;
        }
        const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
        obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)len)));
        ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)len);
    } else {
        ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

struct Vec_238EC {
    PSJSValue *data;
    s32 size;
};

struct ArrObj_238EC {
    u8 pad[0x1C];
    Vec_238EC vec;
};

int PSJSBuiltins::Array_Push(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_238EC *arr = (ArrObj_238EC *)self.GetObject();
        s32 len = arr->vec.size;
        s32 half = len >> 1;
        PSJSValue tmp;
        tmp.impl = 0;
        s32 hi = len - 1;
        for (s32 lo = 0; lo < half; lo++, hi--) {
            tmp = arr->vec.data[lo];
            arr->vec.data[lo] = arr->vec.data[hi];
            arr->vec.data[hi] = tmp;
        }
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        u32 len = lv.ToUint32();
        u32 half = len / 2;
        u32 hi = len - 1;
        PSJSValue vLo;
        vLo.impl = 0;
        PSJSValue vHi;
        vHi.impl = 0;
        for (s32 lo = 0; lo < (s32)half; lo++, hi--) {
            int hasLo = obj->GetAttr((int)lo, &vLo);
            int hasHi = obj->GetAttr((int)hi, &vHi);
            if (hasLo) {
                if (hasHi) {
                    vHi = PSJSValue(func_0002FEB4(&ctx, vHi.impl));
                }
                obj->SetAttr((int)hi, vLo);
                if (hasHi) {
                    obj->SetAttr((int)lo, vHi);
                } else {
                    obj->DelAttr((int)lo);
                }
            } else if (hasHi) {
                obj->SetAttr((int)lo, vHi);
                obj->DelAttr((int)hi);
            }
        }
    }
    ret = self;
    return 1;
}

int PSJSBuiltins::Array_Reverse(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        Vec_22C60 *vec = &arr->vec;
        s32 len = vec->size;
        if (len <= 0) {
            ret = PSJSValueImpl::NewFromPool(ctx);
            return 1;
        }
        ret = arr->vec[0];
        len--;
        for (s32 i = 0; i < len; i++) {
            arr->vec[i] = arr->vec[i + 1];
        }
        func_00021358((u8 *)vec, len);
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        u32 len = lv.ToUint32();
        if (len != 0) {
            PSJSValue first;
            first.impl = 0;
            obj->GetAttr(0, &first);
            ret = PSJSValue(CopyVal_Arr(ctx, first));
            len--;
            for (u32 i = 0; i < len; i++) {
                if (obj->GetAttr((int)(i + 1), &lv)) {
                    obj->SetAttr((int)i, lv);
                } else {
                    obj->DelAttr((int)i);
                }
            }
            obj->DelAttr((int)len);
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)len)));
        } else {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0)));
            ret = PSJSValueImpl::NewFromPool(ctx);
        }
    } else {
        ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

extern "C" PSJSValue func_00031BC4(const PSJSValue *, const PSJSContext &);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Shift(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *obj = 0;
    ArrObj_22C60 *arr = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }
    PSJSValue startVal = func_00031BC4(&argv[0], ctx);
    s32 start = 0;
    if (startVal.impl != 0) {
        if (startVal.impl->type == 3) {
            start = startVal.impl->i;
            if (start < 0) {
                start += len;
                if (start < 0) start = 0;
            } else if (start > len) {
                start = len;
            }
        } else if (startVal.impl->type == 6) {
            start = len;
        }
    }
    s32 end = len;
    if (argc >= 2) {
        PSJSValue endVal = func_00031BC4(&argv[1], ctx);
        if (endVal.impl != 0) {
            if (endVal.impl->type == 3) {
                end = endVal.impl->i;
                if (end < 0) {
                    end += len;
                    if (end < 0) end = 0;
                } else if (end > len) {
                    end = len;
                }
            } else {
                end = (endVal.impl->type == 7) ? 0 : len;
            }
        }
    }
    s32 count = end - start;
    if (count < 0) count = 0;
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (arr != 0) {
            for (s32 i = 0; i < count; i++, start++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[start]));
                func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
            }
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            for (s32 i = 0; i < count; i++, start++) {
                obj->GetAttr(start, &tmp);
                PSJSValue v(CopyVal_Arr(ctx, tmp));
                func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" int func_0002EED4(psjsstring *, psjsstring *);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00023F24);
#endif

#if FW_VERSION < 201
bool PSJSBuiltins::Array_Slice(const PSJSContext &ctx, PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    ret = self;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        s32 len = arr->vec.size;
        if (len >= 2) {
            len--;
            PSJSValue pair[2];
            pair[0].impl = 0;
            pair[1].impl = 0;
            PSJSValue cmpRes;
            cmpRes.impl = 0;
            for (s32 i = 0; i < len; i++) {
                s32 minIdx = i;
                PSJSValue orig(arr->vec[i]);
                pair[0] = orig;
                for (s32 j = i + 1; j <= len; j++) {
                    pair[1] = arr->vec[j];
                    s32 cmp;
                    if (pair[0].impl != 0 && pair[0].impl->type != 0 && pair[1].impl != 0 && pair[1].impl->type != 0) {
                        if (argc > 0) {
                            if (PSJS_InternalExecFunc(ctx, argv[0], self, 2, pair, &cmpRes) != 0) {
                                ret = cmpRes;
                                return false;
                            }
                            cmp = cmpRes.ToInt32();
                        } else {
                            psjsstring s0 = pair[0].ToString();
                            psjsstring s1 = pair[1].ToString();
                            cmp = func_0002EED4(&s0, &s1);
                        }
                    } else if (pair[0].impl == 0 || pair[0].impl->type == 0) {
                        cmp = 1;
                    } else {
                        cmp = -1;
                    }
                    if (cmp > 0) {
                        minIdx = j;
                        pair[0] = pair[1];
                    }
                }
                if (minIdx != i) {
                    arr->vec[i] = pair[0];
                    arr->vec[minIdx] = orig;
                }
            }
        }
    } else {
        if (self.impl != 0 && self.impl->type == 9) {
            PSJSObject *obj = self.impl->obj;
            PSJSValue tmp;
            tmp.impl = 0;
            obj->GetAttr(*(const psjsname *)(*(u8 **)&ctx + 0xB4), &tmp);
            s32 len = tmp.ToUint32();
            if (len >= 2) {
                len--;
                PSJSValue pair[2];
                pair[0].impl = 0;
                pair[1].impl = 0;
                PSJSValue cmpRes;
                cmpRes.impl = 0;
                for (s32 i = 0; i < len; i++) {
                    s32 minIdx = i;
                    s32 hasI = obj->GetAttr(i, &tmp);
                    s32 hasMin = hasI;
                    pair[0].Assign(ctx, tmp.impl);
                    for (s32 j = i + 1; j <= len; j++) {
                        s32 hasJ = obj->GetAttr(j, &pair[1]);
                        s32 cmp;
                        if (pair[0].impl != 0 && pair[0].impl->type != 0 && pair[1].impl != 0 && pair[1].impl->type != 0) {
                            if (argc > 0) {
                                if (PSJS_InternalExecFunc(ctx, argv[0], self, 2, pair, &cmpRes) != 0) {
                                    ret = cmpRes;
                                    return false;
                                }
                                cmp = cmpRes.ToInt32();
                            } else {
                                psjsstring s0 = pair[0].ToString();
                                psjsstring s1 = pair[1].ToString();
                                cmp = func_0002EED4(&s0, &s1);
                            }
                        } else if (pair[0].impl == 0 || pair[0].impl->type == 0) {
                            cmp = 1;
                        } else {
                            cmp = -1;
                        }
                        if (cmp > 0) {
                            hasMin = hasJ;
                            minIdx = j;
                            pair[0].Assign(ctx, pair[1].impl);
                        }
                    }
                    if (minIdx != i) {
                        if (hasMin != 0) {
                            tmp = PSJSValue(CopyVal_Arr(ctx, tmp));
                            obj->SetAttr(i, pair[0]);
                        } else {
                            obj->DelAttr(i);
                        }
                        if (hasI != 0) {
                            obj->SetAttr(minIdx, tmp);
                        } else {
                            obj->DelAttr(minIdx);
                        }
                    }
                }
            }
        }
    }
    return true;
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Sort(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out == 0) {
        return 1;
    }
    if (argc < 2) {
        return 1;
    }

    ArrObj_22C60 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }

    PSJSValue startVal = func_00031BC4(&argv[0], ctx);
    s32 start = 0;
    if (startVal.impl != 0) {
        if (startVal.impl->type == 3) {
            start = startVal.impl->i;
            if (start < 0) {
                start += len;
                if (start < 0) {
                    start = 0;
                }
            } else if (start > len) {
                start = len;
            }
        } else if (startVal.impl->type == 6) {
            start = len;
        }
    }

    s32 maxDel = len - start;
    s32 delCount = maxDel;
    if (argc >= 2) {
        PSJSValue delVal = func_00031BC4(&argv[1], ctx);
        if (delVal.impl != 0) {
            if (delVal.impl->type == 3) {
                delCount = delVal.impl->i;
                if (delCount < 0) {
                    delCount = 0;
                }
                if (delCount > maxDel) {
                    delCount = maxDel;
                }
            } else {
                delCount = (delVal.impl->type == 7) ? 0 : delCount;
            }
        }
    }

    if (arr != 0) {
        for (s32 i = 0, idx = start; i < delCount; i++, idx++) {
            func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&arr->vec[idx]);
        }
    } else if (obj != 0) {
        PSJSValue tmp;
        tmp.impl = 0;
        for (s32 i = 0, idx = start; i < delCount; i++, idx++) {
            obj->GetAttr(idx, &tmp);
            PSJSValue v(CopyVal_Arr(ctx, tmp));
            func_00021250((V_1250 *)&out->unk1C, (R_1250 **)&v);
        }
    }

    s32 insCount = 0;
    if (argc >= 3) {
        insCount = argc - 2;
    }
    if (insCount < delCount) {
        s32 tail = len - delCount;
        if (arr != 0) {
            for (s32 i = start; i < tail; i++) {
                arr->vec[i + insCount] = arr->vec[i + delCount];
            }
            func_00021358((u8 *)&arr->vec, len + insCount - delCount);
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            for (s32 i = start; i < tail; i++) {
                if (obj->GetAttr(i + delCount, &tmp)) {
                    obj->SetAttr(i + insCount, tmp);
                } else {
                    obj->DelAttr(i + insCount);
                }
            }
            for (s32 i = len + insCount - delCount; i < len; i++) {
                obj->DelAttr(i);
            }
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, len + insCount - delCount)));
        }
    } else if (insCount > delCount) {
        if (arr != 0) {
            func_00021358((u8 *)&arr->vec, len + insCount - delCount);
            for (s32 i = len - delCount; i > start; i--) {
                arr->vec[i + insCount - 1] = arr->vec[i + delCount - 1];
            }
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, len + insCount - delCount)));
            for (s32 i = len - delCount; i > start; i--) {
                if (obj->GetAttr(i + delCount - 1, &tmp)) {
                    obj->SetAttr(i + insCount - 1, tmp);
                } else {
                    obj->DelAttr(i + insCount - 1);
                }
            }
        }
    }

    if (arr != 0) {
        for (s32 i = 0; i < insCount; i++) {
            arr->vec[start + i] = PSJSValue(CopyVal_Arr(ctx, argv[i + 2]));
        }
    } else if (obj != 0) {
        for (s32 i = 0; i < insCount; i++) {
            obj->SetAttr(start + i, argv[i + 2]);
        }
    }

    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00024994);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Array_Splice(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    s32 newLen;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        Vec_22C60 *vec = &arr->vec;
        s32 i = vec->size;
        newLen = i + argc;
        func_00021358((u8 *)vec, newLen);
        i--;
        s32 j = newLen - 1;
        while (i >= 0) {
            arr->vec[j] = arr->vec[i];
            i--;
            j--;
        }
        for (s32 k = 0; k < argc; k++) {
            arr->vec[k] = PSJSValue(CopyVal_Arr(ctx, argv[k]));
        }
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        s32 i = (s32)lv.ToUint32();
        newLen = i + argc;
        {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, newLen)));
        }
        i--;
        s32 j = newLen - 1;
        while (i >= 0) {
            if (obj->GetAttr(i, &lv)) {
                obj->SetAttr(j, lv);
            } else {
                obj->DelAttr(j);
            }
            i--;
            j--;
        }
        for (s32 k = 0; k < argc; k++) {
            obj->SetAttr(k, PSJSValue(CopyVal_Arr(ctx, argv[k])));
        }
    } else {
        newLen = argc;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, newLen);
    return 1;
}

Class_000FE880::~Class_000FE880() {
}

extern int D_000FE940;
#endif

#if FW_VERSION < 200
Class_000FE940::Class_000FE940(PSJSContext const &c, u8 flag) : PSJSObject(c) {
    char *rt = *(char **)&c;
    unk1C = flag;
    proto = *(PSJSValue *)(rt + 0xE8);
}
#endif

#if FW_VERSION < 201
extern int D_000FE940;

extern const u16 D_000FE8C0[];
extern const u16 D_000FE8CC[];

struct PSJSBoolean_255CC : PSJSObject {
    bool val;

    PSJSValue DefaultValueBool(int hint);
};
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00025514);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00025570);
#endif

#if FW_VERSION < 201
PSJSValue PSJSBoolean_255CC::DefaultValueBool(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        if (this->val == 1) {
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE8C0)));
        }
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE8CC)));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
}

s32 func_00025688(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE8B0;
}

extern "C" s32 func_0002569C(s32 a0, s32 a1);

extern "C" s32 func_0002569C(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE8B0) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_000256D0(void) {
    return &D_000FE8B0;
}

extern "C" s32 func_000256DC(const PSJSContext &ctx, void *arg1, s32 isCall, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool b = false;
    if (argc > 0) {
        b = argv[0].ToBool();
    }
    if (!isCall) {
        *ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) new Class_000FE940(ctx, b));
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, b);
    }
    return 1;
}

extern "C" PSJSValue func_000255CC(PSJSObject *, int);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Bool_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE8B0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_BOOL_TOSTR);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE8B0)) ? o : 0;
    out = func_000255CC(p, 1);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_000255CC(PSJSObject *, int);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Bool_ValueOf(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE8B0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_BOOL_VALOF);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE8B0)) ? o : 0;
    out = func_000255CC(p, 0);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE914);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE928);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE940);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE970);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE988);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE9B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE9C4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE9D8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE9EC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FE9F4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEA18);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00026040);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002613C);
#endif

#if FW_VERSION < 201
Class_000FE940::~Class_000FE940() {
}

Class_000FE988::Class_000FE988(PSJSContext const &c) : PSJSObject(c) {
}

s32 func_00025A88(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE970;
}

extern "C" s32 func_00025A9C(s32 a0, s32 a1);

extern "C" s32 func_00025A9C(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE970) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_00025AD0(void) {
    return &D_000FE970;
}

extern "C" int func_00025ADC(void *c, int a1, int a2, int argc, void *argv, void *out) {
    if (argc <= 0) {
        ((PSJSValue *)(out))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(c), (PSJS_EXCEPTION_TYPE)(0), (char const *)(0)));
        return 1;
    }
    {
        psjsstring s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(argv))->ToString());
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,void *))func_0001B190)(c, 0, &s)));
    }
    return 1;
}

struct SI_5B78;
struct Str_5B78 { SI_5B78 *p; ~Str_5B78() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025B78(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025B78(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(1), (char const *)(0)));
    } else {
        Str_5B78 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5B78 *))func_0001B190)(ctx, 1, &s)));
    }
    return 1;
}

struct SI_5C14;
struct Str_5C14 { SI_5C14 *p; ~Str_5C14() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025C14(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025C14(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(2), (char const *)(0)));
    } else {
        Str_5C14 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5C14 *))func_0001B190)(ctx, 2, &s)));
    }
    return 1;
}

struct SI_5CB0;
struct Str_5CB0 { SI_5CB0 *p; ~Str_5CB0() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025CB0(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025CB0(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(3), (char const *)(0)));
    } else {
        Str_5CB0 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5CB0 *))func_0001B190)(ctx, 3, &s)));
    }
    return 1;
}

struct SI_5D4C;
struct Str_5D4C { SI_5D4C *p; ~Str_5D4C() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025D4C(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025D4C(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(4), (char const *)(0)));
    } else {
        Str_5D4C s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5D4C *))func_0001B190)(ctx, 4, &s)));
    }
    return 1;
}

struct SI_5DE8;
struct Str_5DE8 { SI_5DE8 *p; ~Str_5DE8() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025DE8(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025DE8(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(5), (char const *)(0)));
    } else {
        Str_5DE8 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5DE8 *))func_0001B190)(ctx, 5, &s)));
    }
    return 1;
}

struct SI_5E84;
struct Str_5E84 { SI_5E84 *p; ~Str_5E84() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025E84(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025E84(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(6), (char const *)(0)));
    } else {
        Str_5E84 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5E84 *))func_0001B190)(ctx, 6, &s)));
    }
    return 1;
}

Class_000FE988::~Class_000FE988() {
}

Class_000FEAC0::Class_000FEAC0(PSJSContext const &c, int a, float f) : PSJSObject(c) {
    unk1C = a;
    unk20 = f;
    proto = *(PSJSValue *)(*(char **)&c + 0xE0);
}

struct PSJSFloat_260A0 : PSJSObject {
    s32 kind;
    float val;

    PSJSValue DefaultValueNumber(int hint);
};

extern "C" psjsstring func_000315A0(float);
extern "C" psjsstring func_00031610(s32);

PSJSValue PSJSFloat_260A0::DefaultValueNumber(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        if (this->kind == 0) {
            psjsstring s = func_000315A0(this->val);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (this->kind == 2) {
            psjsstring s = func_00031610(6);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (this->kind == 3) {
            psjsstring s = func_00031610(7);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        psjsstring s = func_00031610(5);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    if (this->kind == 0) {
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
    }
    if (this->kind == 2) {
        return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6));
    }
    if (this->kind == 3) {
        return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7));
    }
    return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5));
}

s32 func_000261C8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE9B8;
}

s32 func_000261DC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FE9B8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00026210(void) {
    return &D_000FE9B8;
}

int PSJSBuiltins::Number_Call(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        Class_000FEAC0 *obj;
        if (argc > 0) {
            PSJSValue v = func_00031A50(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_000FEAC0(ctx, 0, argv[0].ToFloat());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_000FEAC0(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_000FEAC0(ctx, 3, 0.0f);
            } else {
                obj = new Class_000FEAC0(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_000FEAC0(ctx, 0, 0.0f);
        }
        ret = PSJSValueImpl::NewFromPool(ctx, obj);
        return 1;
    }
    if (argc > 0) {
        if (argv[0].impl != 0) {
            int t = argv[0].impl->type;
            if (t == 3) {
                ret = PSJSValueImpl::NewFromPool(ctx, argv[0].ToFloat());
                return 1;
            }
            if (t == 4) goto do_clone;
            if (t == 5) goto do_clone;
            if (t == 6) goto do_clone;
            if (t == 7) {
            do_clone:
                PSJSValue tmp(func_0002FEB4(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00031A50(argv[0], ctx);
        return 1;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, 0.0f);
    return 1;
}

extern "C" u16 D_000FE9C4[], D_000FE9D8[], D_000FE9EC[], D_000FE9F4[], D_000FEA18[];

extern "C" void func_00026464(const PSJSContext &ctx, PSJSValue &obj) {
    union { u32 u; float f; } mx;
    mx.u = 0x7F7FFFFF;
    float fmax = mx.f;
    obj.SetAttr(psjsname(ctx, D_000FE9C4, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, fmax)));
    union { u32 u; float f; } mn;
    mn.u = 1;
    obj.SetAttr(psjsname(ctx, D_000FE9D8, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, mn.f)));
    obj.SetAttr(psjsname(ctx, D_000FE9EC, 3), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_000FE9F4, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_000FEA18, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6)));
}

extern "C" PSJSValue func_000260A0(PSJSObject *, int);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Number_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE9B8)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_FLT_TOSTR);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE9B8)) ? o : 0;
    out = func_000260A0(p, 1);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_000260A0(PSJSObject *, int);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Number_ValueOf(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE9B8)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_FLT_VALOF);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE9B8)) ? o : 0;
    out = func_000260A0(p, 0);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEA74);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEA88);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEAA8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEAC0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEAF0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEAF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEB0C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEB20);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEB28);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEB4C);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00026748);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00026844);
#endif

#if FW_VERSION < 201
Class_000FEAC0::~Class_000FEAC0() {
}

Class_000FEBF0::Class_000FEBF0(PSJSContext const &c, int a) : PSJSObject(c) {
    unk1C = a;
    proto = *(PSJSValue *)(*(char **)&c + 0xDC);
}

struct PSJSNumber_26AA0 : PSJSObject {
    s32 val;

    PSJSValue DefaultValueString(int hint);
};

PSJSValue PSJSNumber_26AA0::DefaultValueString(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        psjsstring s(this->val);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
}

s32 func_00026B48(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEAF0;
}

s32 func_00026B5C(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEAF0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00026B90(void) {
    return &D_000FEAF0;
}

int PSJSBuiltins::String_Call(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        PSJSObject *obj;
        if (argc > 0) {
            PSJSValue v = func_00031A50(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_000FEBF0(ctx, v.ToInt32());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_000FEAC0(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_000FEAC0(ctx, 3, 0.0f);
            } else {
                obj = new Class_000FEAC0(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_000FEBF0(ctx, 0);
        }
        ret = PSJSValueImpl::NewFromPool(ctx, obj);
        return 1;
    }
    if (argc > 0) {
        if (argv[0].impl != 0) {
            int t = argv[0].impl->type;
            if (t == 4) {
                ret = PSJSValueImpl::NewFromPool(ctx, argv[0].ToInt32());
                return 1;
            }
            if (t == 3) goto do_clone;
            if (t == 5) goto do_clone;
            if (t == 6) goto do_clone;
            if (t == 7) {
            do_clone:
                PSJSValue tmp(func_0002FEB4(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00031A50(argv[0], ctx);
        if (ret.impl != 0 && ret.impl->type == 4) {
            ret = PSJSValueImpl::NewFromPool(ctx, ret.ToInt32());
        }
        return 1;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, 0);
    return 1;
}

extern "C" u16 D_000FEAF8[], D_000FEB0C[], D_000FEB20[], D_000FEB28[], D_000FEB4C[];

extern "C" void func_00026E08(const PSJSContext &ctx, PSJSValue &obj) {
    obj.SetAttr(psjsname(ctx, D_000FEAF8, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0x7FFFFFFF)));
    obj.SetAttr(psjsname(ctx, D_000FEB0C, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)0x80000000)));
    obj.SetAttr(psjsname(ctx, D_000FEB20, 3), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_000FEB28, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_000FEB4C, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6)));
}

struct IntObj_270D8 {
    u8 pad[0x1C];
    s32 val;
};
#endif

#if FW_VERSION < 200
int PSJSBuiltins::String_FromCharCode(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!self.IsClass((const unsigned short *)&D_000FEAF0)) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, STR_020CB4_INT_TOSTR);
        return 0;
    }
    int radix = 10;
    if (argc > 0) {
        radix = argv[0].ToInt32();
        if (radix < 2 || radix > 36) {
            radix = 10;
        }
    }
    IntObj_270D8 *obj = (IntObj_270D8 *)self.GetObject();
    s32 v = obj->val;
    int neg = 0;
    if (v < 0) {
        v = -v;
        neg = 1;
    }
    u16 buf[34];
    int pos = 33;
    buf[pos] = 0;
    if (v == 0) {
        pos--;
        buf[pos] = '0';
    } else {
        do {
            pos--;
            int d = v % radix;
            v /= radix;
            if (d < 10) {
                buf[pos] = d + '0';
            } else {
                buf[pos] = d + ('a' - 10);
            }
            if (v == 0) break;
        } while (pos > 0);
    }
    if (neg) {
        pos--;
        buf[pos] = '-';
    }
    psjsstring s(&buf[pos]);
    ret = PSJSValueImpl::NewFromPool(ctx, s);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00026AA0(PSJSObject *, int);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::String_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FEAF0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, STR_020CB4_INT_VALOF);
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FEAF0)) ? o : 0;
    out = func_00026AA0(p, 0);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEBA4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEBB8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEBD8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEBF0);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027990);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027B54);
#endif

#if FW_VERSION < 151
Class_000FEBF0::~Class_000FEBF0() {
}
#endif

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

extern "C" void func_000274CC(void) {
    if (D_0010F1BC == 0) {
        D_0010F1C0 = sce_paf_private_malloc(D_0010DDEC);
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_0010F1CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_0010F1BC = D_0010F1BC + 1;
}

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

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" void func_00027C50(PSJSObject *obj) {
    *(void **) obj = (void *) &D_000FEF30;
    if (obj->proto.impl != 0) {
        obj->proto.impl->DecRef();
    }
    obj->attrs.~PSJSAttrMap();
}

extern "C" void func_000273E8(PSJSObject *obj) {
    *(void **) obj = (void *) &D_000FEF30;
    if (obj->proto.impl != 0) {
        obj->proto.impl->DecRef();
    }
    obj->attrs.~PSJSAttrMap();
    PSJSObject::operator delete(obj);
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027C50);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_000273E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 200
struct PSJSHeap_150 {
    PSJSHeap_150();
    PSJSHeap_150(void *buf, u32 size);
    ~PSJSHeap_150();
};

PSJSHeap_150::PSJSHeap_150() {
    if (D_000FC9B4 == 0) {
        D_0010DDEC = 0x80000;
        *(void **) &D_0010F1C0 = sce_paf_private_malloc(0x80000);
        D_000FC9C0 = 1;
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_000FC9CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_000FC9B4 = D_000FC9B4 + 1;
}

PSJSHeap_150::PSJSHeap_150(void *buf, u32 size) {
    if (D_000FC9B4 == 0) {
        D_0010DDEC = size;
        D_0010F1C0 = (s32) buf;
        D_0010F1C4 = Heap_Create(0, size, (s32) buf);
        D_0010F1C8 = 0;
        D_000FC9CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_000FC9B4 = D_000FC9B4 + 1;
}

PSJSHeap_150::~PSJSHeap_150() {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027CF8);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_000274CC);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027E38);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", _ZN8PSJSHeapC1EPvj);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027F48);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", _ZN8PSJSHeapD1Ev);
#endif
#endif

#if FW_VERSION < 201
u8 func_00027650(void) {
    return D_0010F1C8;
}

s32 func_0002765C(s32 *arg0, s32 *arg1) {
    s32 a = D_0010F1C0;
    s32 b = D_0010DDEC;
    *arg0 = a;
    *arg1 = b;
    return 0;
}
#endif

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00021D34(PSJSObject *a0, s32 a1);

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern "C" s32 func_00022394(PSJSObject *a0, s32 a1);

extern "C" int func_000223D4(char *p, int *n, void *out);

extern "C" void func_000224AC(int *p, int *n);

extern "C" PSJSValue func_00022650(PSJSObject *, int);

extern "C" PSJSValue func_00031BC4(const PSJSValue *, const PSJSContext &);

extern "C" int func_0002EED4(psjsstring *, psjsstring *);

extern int D_000FE940;

extern "C" s32 func_0002569C(s32 a0, s32 a1);

extern "C" PSJSValue func_000255CC(PSJSObject *, int);

extern "C" PSJSValue func_000255CC(PSJSObject *, int);

extern "C" s32 func_00025A9C(s32 a0, s32 a1);

extern "C" u16 D_000FE9C4[], D_000FE9D8[], D_000FE9EC[], D_000FE9F4[], D_000FEA18[];

extern "C" PSJSValue func_000260A0(PSJSObject *, int);

extern "C" PSJSValue func_000260A0(PSJSObject *, int);

extern "C" u16 D_000FEAF8[], D_000FEB0C[], D_000FEB20[], D_000FEB28[], D_000FEB4C[];

extern "C" PSJSValue func_00026AA0(PSJSObject *, int);

extern "C" u16 D_000FEC24[], D_000FEC30[], D_000FEC38[], D_000FEC44[], D_000FEC54[], D_000FEC5C[], D_000FEC6C[];
extern "C" const float D_000FED30, D_000FED34, D_000FED38, D_000FED3C, D_000FED40, D_000FED44, D_000FED48, D_000FED4C;

extern "C" s32 func_0002963C_v100(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out);

extern "C" float func_000BF80C(float);

extern "C" int func_0002A934(char *p, int *n, void *out);

extern "C" void func_0002A99C(int *p, int *n, void *v);

extern "C" PSJSValue func_0003188C(const PSJSValue &, const PSJSContext &);

extern s32 D_000FEE90;

extern "C" void func_0002B598(s32 *a0);

extern "C" int func_000305F0(const PSJSValue *, int *, float *);
extern "C" int func_0002EED4(psjsstring *, psjsstring *);

extern "C" int *func_0002BC94(int *r, int a, int b);

extern "C" int *func_0002BE30(int *r, int a, int b);

extern "C" extern s32 D_000FC9CC;
void *func_0002767C(unsigned int n) {
    void *p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    if (p == 0 && D_0010F1C8 == 0) {
        D_0010F1C8 = 1;
        Heap_Free(D_0010F1C4, 0, D_000FC9CC);
        p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    }
    return p;
}
#endif

#if FW_VERSION < 200
void PSJSHeap::private_free(void *p) {
    Heap_Free(D_0010F1C4, 0, (s32) p);
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", _ZN8PSJSHeap12private_freeEPv);
#endif

#if FW_VERSION < 201
void func_0002772C(s32 arg0, s32 arg1) {
    func_000BD488(D_0010F1C4, arg0, arg1);
}

extern "C" u16 D_000FEC24[], D_000FEC30[], D_000FEC38[], D_000FEC44[], D_000FEC54[], D_000FEC5C[], D_000FEC6C[];
extern "C" const float D_000FED30, D_000FED34, D_000FED38, D_000FED3C, D_000FED40, D_000FED44, D_000FED48, D_000FED4C;
#endif

#if FW_VERSION < 200
extern "C" void func_00027758(const PSJSContext &ctx, PSJSValue &obj) {
#if FW_VERSION == 100
    static const u16 kE[] = { 'E', 0 };
    obj.SetAttr(psjsname(ctx, kE, 1), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED30)));
#else
    obj.SetAttr(psjsname(ctx, U16_020CB4_MATH_E, 1), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED30)));
#endif
    obj.SetAttr(psjsname(ctx, D_000FEC24, 4), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED34)));
    obj.SetAttr(psjsname(ctx, D_000FEC30, 3), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED38)));
    obj.SetAttr(psjsname(ctx, D_000FEC38, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED3C)));
    obj.SetAttr(psjsname(ctx, D_000FEC44, 6), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED40)));
    obj.SetAttr(psjsname(ctx, D_000FEC54, 2), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED44)));
    obj.SetAttr(psjsname(ctx, D_000FEC5C, 7), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED48)));
    obj.SetAttr(psjsname(ctx, D_000FEC6C, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED4C)));
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC24);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC30);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC38);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC44);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC54);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC5C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC6C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC78);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC80);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC8C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEC98);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECA4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECB0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECBC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECC4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECCC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECD8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECE0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECE8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECF0);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FECF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED08);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED14);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED1C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED28);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED30);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED34);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED38);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED3C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED40);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED44);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED48);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FED4C);
#endif

#if FW_VERSION < 201
struct PSJSMathImpl {
    s32 ref;
    s32 type;
    union { s32 i; float f; u32 u; };
};
struct PSJSMathVal {
    PSJSMathImpl *p;
    PSJSMathVal() : p(0) {}
    ~PSJSMathVal() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
    void operator=(const PSJSValue &o) { (*(PSJSValue *)(this) = o); }
    void operator=(s32 x) { (*(PSJSValue *)(this) = (PSJSValueImpl *)(x)); }
    void operator=(void *x) { (*(PSJSValue *)(this) = (PSJSValueImpl *)(x)); }
    float ToFloat() const { return ((const PSJSValue *)(this))->ToFloat(); }
    bool IsNum() const {
        if (p == 0) return false;
        if (p->type == 3) return true;
        if (p->type == 4) return true;
        return false;
    }
};
extern "C" float sce_paf_private_acosf(float);
extern "C" float func_000BEF58(float);
extern "C" float func_000BF0D0(float);
extern "C" float func_000EFB84(float);
extern "C" float sce_paf_private_floorf(float);
extern "C" float func_000EFAF4(float);

struct PSJSMathBuiltins {
    static s32 Math_Fn1(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn2(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn3(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn4(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn5(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn6(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn7(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
    static s32 Math_Fn8(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v);
};
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027758);
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn1(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 4) {
            float f = v.p->f;
            if (f < 0.0f) {
                f = -f;
            } else {
                union { float fv; u32 uv; } u;
                u.fv = f;
                if (u.uv == 0x80000000U) f = -f;
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
            return 1;
        }
        if (t == 3) {
            s32 n = v.p->i;
            if (n < 0) n = -n;
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(n));
            return 1;
        }
        if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 6);
    return 1;
}
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn2(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f < F_M2_P1 && f >= F_M2_M1) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_acosf(f));
        } else if (f == F_M2_P1) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_0002FC50((s32 *)&ctx, 5);
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn3(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f == 0.0f) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
        } else if (f <= F_M3_P1 && f >= F_M3_M1) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, func_000BEF58(f));
        } else {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_0002FC50((s32 *)&ctx, 5);
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn4(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f != 0.0f) {
                f = func_000BF0D0(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, F_M4_PPI2);
            return 1;
        }
        if (t == 7) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, F_M4_MPI2);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" float sce_paf_private_atan2f(float, float);

static inline bool a2_is_int(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 3; }
static inline bool a2_is_float(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 4; }
static inline bool a2_is_nan(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 5; }
static inline bool a2_is_posinf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 6; }
static inline bool a2_is_neginf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 7; }

static inline u32 a2_f2u(float f) {
    union { float f; u32 u; } u;
    u.f = f;
    return u.u;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0002812C(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        y = func_00031A50(argv[0], ctx);
        x = func_00031A50(argv[1], ctx);
    } else if (argc == 1) {
        y = func_00031A50(argv[0], ctx);
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else {
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    }

    if ((a2_is_int(y) || a2_is_float(y)) && (a2_is_int(x) || a2_is_float(x))) {
        float fy = y.ToFloat();
        float fx = x.ToFloat();
        float res;
        if (fy > 0.0f && fx == 0.0f) {
            res = F_A2_PPI2;
        } else if (fy < 0.0f && fx == 0.0f) {
            res = F_A2_MPI2;
        } else if (a2_f2u(fy) == 0) {
            if (!(fx > 0.0f) && a2_f2u(fx) != 0) {
                res = F_A2_PPI;
            } else {
                res = 0.0f;
            }
        } else if (a2_f2u(fy) == 0x80000000) {
            if (fx > 0.0f || a2_f2u(fx) == 0) {
                res = F_A2_M0;
            } else {
                res = F_A2_MPI;
            }
        } else {
            res = sce_paf_private_atan2f(fy, fx);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, res);
    } else if (a2_is_posinf(y) && a2_is_posinf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_PPI4);
    } else if (a2_is_posinf(y) && a2_is_neginf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_P3PI4);
    } else if (a2_is_neginf(y) && a2_is_posinf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_MPI4);
    } else if (a2_is_neginf(y) && a2_is_neginf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_M3PI4);
    } else if (a2_is_nan(y) || a2_is_nan(x)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else if (a2_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_M0);
        }
    } else if (a2_is_neginf(x)) {
        float fy = y.ToFloat();
        float r;
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            r = F_A2_PPI;
        } else {
            r = F_A2_MPI;
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, r);
    } else if (a2_is_posinf(y)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_PPI2);
    } else if (a2_is_neginf(y)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, F_A2_MPI2);
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn5(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 4) {
        float f = v.p->f;
        if (f < 0.0f && f > F_M5_M1) {
            f = F_M5_M0;
        } else if (f != 0.0f) {
            f = func_000EFB84(f);
        }
        *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
        } else if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" float sce_paf_private_cosf(float);
extern "C" float sce_paf_private_sinf(float);
extern "C" float sce_paf_private_sqrtf(float);
extern "C" float sce_paf_private_tanf(float);
extern "C" float func_000BF6FC(float);

static inline bool psjs_is_int(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 3; }
static inline bool psjs_is_float(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 4; }
static inline bool psjs_is_nan(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 5; }
static inline bool psjs_is_posinf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 6; }
static inline bool psjs_is_neginf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 7; }
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00028610);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027D24);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027E84);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00027FDC);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002812C);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_000285E8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002878C(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_cosf(x));
        }
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_000288C8(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, func_000BF6FC(x));
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else if (psjs_is_neginf(num)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, (int) 0);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn6(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 3) {
        *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < F_M6_P1) {
                f = 0.0f;
            } else if (f != 0.0f) {
                f = sce_paf_private_floorf(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
        } else if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
        }
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn7(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f < 0.0f) {
                *ret_v = func_0002FC50((s32 *)&ctx, 5);
                return 1;
            }
            if (f == 0.0f) {
                *ret_v = func_0002FC50((s32 *)&ctx, 7);
                return 1;
            }
            if (f == F_M7_P1) {
                *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
                return 1;
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, func_000EFAF4(f));
            return 1;
        }
        if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION < 151
extern "C" s32 func_00028D38(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00031A50(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            continue;
        }
        if (psjs_is_posinf(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
            return 1;
        }
        float x = num.ToFloat();
        if (first) {
            best = x;
            first = false;
        } else if (best < x) {
            best = x;
        } else if (*(u32 *) &best == 0x80000000U && *(u32 *) &x == 0) {
            best = x;
        }
    }
    if (first) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}

extern "C" s32 func_00028EC8(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00031A50(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
            return 1;
        }
        if (psjs_is_posinf(num)) {
            continue;
        }
        float x = num.ToFloat();
        if (first) {
            best = x;
            first = false;
        } else if (best > x) {
            best = x;
        } else if (*(u32 *) &best == 0 && *(u32 *) &x == 0x80000000U) {
            best = x;
        }
    }
    if (first) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00028D38);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00028EC8);
#endif

#if FW_VERSION < 201
extern "C" float sce_paf_private_powf(float, float);

static inline bool pow_is_odd_int(float f) {
    s32 n = (s32)f;
    return (f - (float)n == 0.0f) && (n & 1);
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00029058(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        x = func_00031A50(argv[0], ctx);
        y = func_00031A50(argv[1], ctx);
    } else if (argc == 1) {
        x = func_00031A50(argv[0], ctx);
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else {
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    }

    if ((psjs_is_int(x) || psjs_is_float(x)) && (psjs_is_int(y) || psjs_is_float(y))) {
        float fx = x.ToFloat();
        float fy = y.ToFloat();
        if (fx > 0.0f) {
            *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_powf(fx, fy));
        } else if (a2_f2u(fx) == 0) {
            if (fy > 0.0f) {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
            } else if (fy < 0.0f) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
            }
        } else if (a2_f2u(fx) == 0x80000000) {
            if (fy > 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = PSJSValueImpl::NewFromPool(ctx, F_PW_M0);
                } else {
                    *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
                }
            } else if (fy < 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7);
                } else {
                    *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
                }
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
            }
        } else {
            if (fy - (float)(s32)fy != 0.0f) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
            } else {
                *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_powf(fx, fy));
            }
        }
    } else if (psjs_is_nan(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else if (psjs_is_nan(x)) {
        if (y.ToFloat() == 0.0f) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        } else {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        }
    } else if (psjs_is_posinf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
    } else if (psjs_is_posinf(x) && psjs_is_neginf(y)) {
        *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
    } else if (psjs_is_neginf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
    } else if (psjs_is_neginf(x) && psjs_is_neginf(y)) {
        *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
    } else if (psjs_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        } else if (fy < 0.0f) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        }
    } else if (psjs_is_neginf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7);
            } else {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
            }
        } else if (fy < 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = PSJSValueImpl::NewFromPool(ctx, F_PW_M0);
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
            }
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        }
    } else if (psjs_is_posinf(y)) {
        float fx = x.ToFloat();
        if (fx > F_PW_P1 || fx < F_PW_M1) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        } else if (fx == F_PW_P1 || fx == F_PW_M1) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        }
    } else if (psjs_is_neginf(y)) {
        float fx = x.ToFloat();
        if (fx > F_PW_P1 || fx < F_PW_M1) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else if (fx == F_PW_P1 || fx == F_PW_M1) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        } else {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002963C_v100(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00028A20);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00028BC4);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00029058);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002963C_v100(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) {
    float f = ((float(*)(PSJSContext const *))func_0002F194)(c);
    *out = PSJSValueImpl::NewFromPool(*c, f);
    return 1;
}

extern "C" float func_000BF80C(float);
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn8(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
            return 1;
        }
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < F_M8_P05) {
                f = 0.0f;
            } else if (f < 0.0f && f >= F_M8_M05) {
                f = F_M8_M0;
            } else if (f != 0.0f) {
                f = func_000BF80C(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
            return 1;
        }
        if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEDB4);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEDB8);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_00029688);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00029844(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_sinf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00029970(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x >= 0.0f) {
            if (x != 0.0f) {
                x = sce_paf_private_sqrtf(x);
            }
            *ret = PSJSValueImpl::NewFromPool(ctx, x);
        } else {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00029ABC(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_tanf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

struct Str_29BE8 {
    s32 ref;
    s32 len;
    u16 *buf;
    s32 &ctx;
    Str_29BE8(s32 &c, const u16 *s, s32 n);
};

Str_29BE8::Str_29BE8(s32 &c, const u16 *s, s32 n) : ref(0), len(n), ctx(c) {
    buf = (u16 *)PSJS_Malloc(n * 2 + 2);
    if (buf != NULL) {
        sce_paf_private_memcpy(buf, s, len * 2);
        buf[len] = 0;
    }
}

extern "C" void func_00029CD8(char *o) {
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        ((void *(*)(void *,int,void *))func_0000DE38)(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            ((void(*)(int, void *))func_0002A1F4)(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}

extern "C" void func_00029D48(psjsname_impl *o) {
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)((char *)o + 8)) {
        k[0] = *(int *)((char *)o + 8);
        ((void *(*)(void *,int,void *))func_0000DE38)(out, *(int *)((char *)o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            ((void(*)(int, void *))func_0002A1F4)(*(int *)((char *)o + 0xC), s);
        }
        PSJS_Free(*(void **)((char *)o + 8));
    }
}

void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_00029D48(this);
        func_00029FEC((s32) this);
    }
}

void func_00029E00(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, (const u16 *)arg2, func_0002F038(arg2));
}

void func_00029E58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, (const u16 *)arg2, func_0002F038(arg2));
}

void func_00029EB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, (const u16 *)arg2, func_0002F038(arg2));
}

void func_00029F04(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, (const u16 *)arg2, func_0002F038(arg2));
}

void func_00029F58(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, *arg1 + 0x64, (const u16 *)arg2, arg3);
}

psjsname::psjsname(PSJSContext const &ctx, unsigned short const *s, int n) {
    func_0002A0C0((s32) this, *(s32 *) &ctx + 0x64, s, n);
}

void func_00029F98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, (const u16 *)arg2, arg3);
}

void func_00029FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, (const u16 *)arg2, arg3);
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

struct psjsname_impl_2A0C0 {
    s32 refcount;
    s32 len;
    u16 *str;
    void *table;
};
struct Node_2A0C0 {
    u8 pad[0x0C];
    psjsname_impl_2A0C0 *val;
};
struct Iter_2A0C0 {
    Node_2A0C0 *node;
    s32 pad[3];
    ~Iter_2A0C0() { node = 0; }
};
extern "C" void func_00029C60(psjsname_impl_2A0C0 *, s32, const u16 *, s32);
extern "C" char *func_0002A224(void *, int *);

void func_0002A0C0(s32 arg0, s32 arg1, const u16 *str, s32 arg3) {
    psjsname_impl_2A0C0 **self = (psjsname_impl_2A0C0 **)arg0;
    if (str == 0 || *str == 0) {
        *self = 0;
        return;
    }
    Node_2A0C0 *it[4];
    it[0] = ((Iter_2A0C0 (*)(s32, const u16 **))func_0000DE38)(arg1, &str).node;
    if (it[0] != 0) {
        psjsname_impl_2A0C0 *impl = it[0]->val;
        *self = impl;
        impl->refcount++;
        return;
    }
    psjsname_impl_2A0C0 *impl = ((psjsname_impl_2A0C0 *(*)(s32))func_00029FD0)(0x10);
    func_00029C60(impl, arg1, str, arg3);
    *self = impl;
    if (impl != 0) {
        impl->refcount++;
        u16 *key = impl->str;
        if (key != 0) {
            u16 *k = key;
            *(psjsname_impl_2A0C0 **)func_0002A224((void *)arg1, (int *)&k) = *self;
        } else {
            ((psjsname_impl *)impl)->DecRef();
            *self = 0;
        }
    }
}

s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0002A298(arg1, arg2);
    return arg0;
}

extern "C" void func_0002A1F4(void *a, int **b) {
    int *x = *b;
    if (__builtin_expect(x != 0, 0)) ((void(*)(void *, void *))func_0002A35C)(a, x + 2);
}

extern "C" char *func_0002A224(void *t, int *key) {
    int *a[4];
    int *z[4];
    int *b[4];
    int *c[4];
    ((void(*)(void *,void *,void *))func_0000DE38)(a, t, key);
    int *r = a[0];
    z[0] = 0;
    if (!r) {
        b[0] = (int *) key[0];
        ((void(*)(void *, void *, void *))func_0002A394)(c, t, b);
        return (char *) c[0] + 0xC;
    }
    return (char *) r + 0xC;
}

extern "C" void func_0002A644(void *, s32);
extern "C" void *func_0002767C(u32);
extern "C" s32 func_0002F0CC(const u16 *, const u16 *);

struct HashPair_2A298 {
    const u16 *key;
    s32 val;
};

struct HashNode_2A298 {
    HashNode_2A298 *prev;
    HashNode_2A298 *next;
    HashPair_2A298 kv;
    u32 hash;
};

struct HashTable_2A298 {
    HashNode_2A298 **buckets;
    u32 bucket_count;
    s32 count;

    void Fn_0002A644(s32 new_count);
    void * Fn_0002A488(const void *kv_, bool *inserted);
    void Fn_0002A3D8(HashNode_2A298 *node);
    void * Fn_0002A298(const char *key_);
};

struct HashFn_2A298 {
    ~HashFn_2A298() {}
    inline u32 operator()(const u16 *s) const {
        u32 h = 0;
        while (*s != 0) {
            h = (h << 1) ^ *s++;
        }
        return h;
    }
};

struct HashEq_2A298 {
    ~HashEq_2A298() {}
    inline s32 operator()(const u16 *a, const u16 *b) const {
        if (*a == *b) {
            return func_0002F0CC(a, b) == 0;
        }
        return 0;
    }
};

struct HashKey_2A298 {
    const u16 *s;
};

void * HashTable_2A298::Fn_0002A298(const char *key_) {
    const HashKey_2A298 &key = *(const HashKey_2A298 *) key_;
    HashFn_2A298 hashFn;
    HashEq_2A298 eq;
    u32 h = hashFn(key.s);
    HashNode_2A298 *n = 0;
    if (this->buckets != 0) {
        n = this->buckets[h % this->bucket_count];
        while (n != 0 && !eq(n->kv.key, key.s)) {
            n = n->next;
        }
    }
    return n;
}

extern "C" void func_0002A35C(void *t, const char *s) { void *r = func_0002A298(t, s); if (r) func_0002A3D8(t, r); }

struct It_0002A394 { void *n; It_0002A394(void *p) : n(p) {} It_0002A394(const It_0002A394 &o) : n(o.n) {} };
struct Pr_0002A394 { It_0002A394 first; bool second; Pr_0002A394(const It_0002A394 &a, const bool &b) : first(a), second(b) {} Pr_0002A394(const Pr_0002A394 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0002A488(void *table_, const void *kv_, bool *inserted);

extern "C" Pr_0002A394 func_0002A394(void *t, void *k) {
    bool b;
    It_0002A394 it(func_0002A488(t, k, &b));
    return Pr_0002A394(it, b);
}

void HashTable_2A298::Fn_0002A3D8(HashNode_2A298 *node) {
    if (node->prev != 0) {
        node->prev->next = node->next;
    } else {
        this->buckets[node->hash % this->bucket_count] = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    PSJSHeap::private_free(node);
    this->count--;
    if (this->count < (s32)this->bucket_count - 20) {
        func_0002A644(this, (s32)this->bucket_count - 10);
    }
}

void * HashTable_2A298::Fn_0002A488(const void *kv_, bool *inserted) {
    const HashPair_2A298 &kv = *(const HashPair_2A298 *) kv_;
    HashFn_2A298 hashFn;
    HashEq_2A298 eq;
    u32 h = hashFn(kv.key);

    HashNode_2A298 *n;
    if (this->buckets != 0) {
        n = this->buckets[h % this->bucket_count];
        while (n != 0 && !eq(n->kv.key, kv.key)) {
            n = n->next;
        }
        if (n != 0) {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    if ((s32)this->bucket_count < this->count + 1) {
        func_0002A644(this, (s32)this->bucket_count + 10);
    }
    u32 idx = h % this->bucket_count;
    n = (HashNode_2A298 *) func_0002767C(sizeof(HashNode_2A298));
    if (n != 0) {
        n->next = this->buckets[idx];
        n->kv.key = kv.key;
        n->kv.val = kv.val;
        n->hash = h;
        n->prev = 0;
    }
    if (this->buckets[idx] != 0) {
        this->buckets[idx]->prev = n;
    }
    this->buckets[idx] = n;
    this->count++;
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void HashTable_2A298::Fn_0002A644(s32 new_count) {
    if (this->buckets == 0) {
        this->bucket_count = new_count;
        this->buckets = (HashNode_2A298 **) func_0002767C(new_count * sizeof(HashNode_2A298 *));
        sce_paf_private_memset(this->buckets, 0, this->bucket_count * sizeof(HashNode_2A298 *));
        return;
    }
    HashNode_2A298 **nb = (HashNode_2A298 **) func_0002767C(new_count * sizeof(HashNode_2A298 *));
    sce_paf_private_memset(nb, 0, new_count * sizeof(HashNode_2A298 *));
    for (s32 i = 0; i < (s32) this->bucket_count; i++) {
        HashNode_2A298 *n = this->buckets[i];
        while (n != 0) {
            HashNode_2A298 *next = n->next;
            u32 idx = n->hash % (u32) new_count;
            n->prev = 0;
            n->next = nb[idx];
            if (nb[idx] != 0) {
                nb[idx]->prev = n;
            }
            nb[idx] = n;
            n = next;
        }
    }
    {
        HashNode_2A298 **old = this->buckets;
        PSJSHeap::private_free(old);
    }
    this->buckets = nb;
    this->bucket_count = new_count;
}

Class_000FEE50::Class_000FEE50(PSJSContext const &c, int x, u8 b) : PSJSObject(c) {
    unk20 = b;
    unk1C = x;
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}

struct PSJSNativeObj {
    u8 pad0[0x1C];
    s32 (*fn)(const PSJSContext &, s32, s32, s32, s32, PSJSValue &);
    s32 Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);
};
#endif

#if FW_VERSION < 152
s32 PSJSNativeObj::Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret) {
    if (fn != NULL) {
        u8 *impl = *(u8 *const *)&ctx;
        s32 depth = *(s32 *)(impl + 0xA4) + 1;
        *(s32 *)(impl + 0xA4) = depth;
        if (depth <= 0x80) {
            s32 r = fn(ctx, a2, a3, a4, a5, ret);
            --(*(s32 *)(*(u8 *const *)&ctx + 0xA4));
            return r;
        }
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, STR_020CB4_NEST);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002A834);
#endif

#if FW_VERSION < 201
s32 func_0002A8E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEDB8;
}

s32 func_0002A8F4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEDB8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_0002A928(void) {
    return &D_000FEDB8;
}

extern "C" int func_0002A934(char *p, int *n, void *out);

extern "C" int func_0002A934(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(*(u8 *)(p + 0x20))))));
    return 1;
}

extern "C" void func_0002A99C(int *p, int *n, void *v);

extern "C" void func_0002A99C(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_0002A9D8(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

extern "C" PSJSValue func_0003188C(const PSJSValue &, const PSJSContext &);
#endif

#if FW_VERSION < 151 || FW_VERSION == 152
int PSJSBuiltins::Func_Apply(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *o = self.GetObject();
    PSJSNativeObj *nf = (o && o->IsSubClass((const unsigned short *)&D_000FEDB8)) ? (PSJSNativeObj *)o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValue *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_0003188C(argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            n = argc - 1;
            args = &argv[1];
        }
        return nf->Call(ctx, (int)&thisVal, mode, n, (int)args, ret);
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, STR_020CB4_CALL);
    return 0;
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002AA14);
#endif

#if FW_VERSION < 201
struct PSJSValInit_2abc4 : PSJSValue {
    PSJSValInit_2abc4() { impl = 0; }
};

extern "C" int func_00031DD0(const PSJSValue *, const unsigned short *);
extern "C" int func_00031F28(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
#endif



#if FW_VERSION < 201
int PSJSBuiltins::Func_Call(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int res = 1;
    PSJSObject *o = self.GetObject();
    PSJSNativeObj *nf = (o && o->IsSubClass((const unsigned short *)&D_000FEDB8)) ? (PSJSNativeObj *)o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValInit_2abc4 *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_0003188C(argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            if (func_00031DD0(&argv[1], (const unsigned short *)&D_000FE768) || argv[1].IsClass((const unsigned short *)&D_000FE71C)) {
                PSJSValue lenVal;
                lenVal.impl = 0;
                argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
                n = lenVal.ToInt32();
                args = new PSJSValInit_2abc4[n];
                if (args != 0) {
                    for (int i = 0; i < n; i++) {
                        func_00031F28(&argv[1], ctx, i, &args[i]);
                    }
                } else {
                    res = 0;
                }
            } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
                res = 0;
                ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, STR_020CB4_APPLY);
            }
        }
        if (res) {
            res = nf->Call(ctx, (int)&thisVal, mode, n, (int)args, ret);
            if (args != 0) {
                delete[] args;
            }
        }
    } else {
        res = 0;
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, STR_020CB4_APPLY);
    }
    return res;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEE2C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEE38);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEE50);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEE80);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEE90);
#endif

#if FW_VERSION < 201
Class_000FEE50::~Class_000FEE50() {
}

PSJSObject::PSJSObject(PSJSContext const &c) : unk4(0), proto((PSJSValueImpl *)0), context(&c) {
    int x = *(int *)&c;
    if (x != 0) proto = *(PSJSValue *)(x + 0xD0);
}

s32 func_0002B094(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEE80;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_000FEE80;
}

s32 *func_0002B0BC(void) {
    return &D_000FEE80;
}

extern s32 D_000FEE90;
#endif

#if FW_VERSION < 200
PSJSValue PSJSObject::ToPrimitive(ToPrimitiveHint hint) const {
    const PSJSContext &ctx = *context;
    if (hint == 1) {
        u16 *cls = ((u16 *(*)(const PSJSObject *))(*(void ***)this)[4])(this);
#if FW_VERSION == 100
        static const u16 close_str[] = { ']', 0 };
        s32 len = func_0002F038((u16 *)&D_000FEE90) + func_0002F038(cls) + func_0002F038((u16 *)close_str);
        u16 *buf = (u16 *)PSJS_Malloc((len + 1) * 2);
        if (buf != 0) {
            func_0002F05C(buf, (u16 *)&D_000FEE90);
            func_0002F084(buf, cls);
            func_0002F084(buf, (u16 *)close_str);
        }
#else
        s32 len = func_0002F038((u16 *)U16_020CB4_OBJ_OPEN) + func_0002F038(cls) + func_0002F038((u16 *)U16_020CB4_OBJ_CLOSE);
        u16 *buf = (u16 *)PSJS_Malloc((len + 1) * 2);
        if (buf != 0) {
            func_0002F05C(buf, (u16 *)U16_020CB4_OBJ_OPEN);
            func_0002F084(buf, cls);
            func_0002F084(buf, (u16 *)U16_020CB4_OBJ_CLOSE);
        }
#endif
        PSJSValue ret(PSJSValueImpl::NewFromPool(ctx, psjsstring(buf)));
        if (buf != 0) {
            PSJS_Free(buf);
        }
        return ret;
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)this));
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEEA8);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEEBC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEEDC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEEEC);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEF0C);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEF28);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEF30);

INCLUDE_RODATA("nonmatchings/pafmini_100_020CB4", D_000FEF60);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);
#endif

#if FW_VERSION < 200
bool PSJSObject::GetAttr(psjsname const &name, PSJSValue *out) const {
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
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", _ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue);
#endif

#if FW_VERSION < 201
void PSJSObject::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValue *slot = func_0002BCCC(&attrs, &name);

    *slot = PSJSValue(func_0002FEB4(context, val.impl));
}

void PSJSObject::DelAttr(psjsname const &name) {
    func_0002BD94((int *)&attrs, name);
}

bool PSJSObject::GetAttr(int i, PSJSValue *out) const {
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

void PSJSObject::DelAttr(int i) {
    psjsstring s(i);
    psjsname n;
    unsigned short const *str = s.c_str();
    func_00029E58((s32) &n, (s32 *) context, (s32) str);

    DelAttr(n);
}

extern "C" void func_0002B598(s32 *a0);

extern "C" void func_0002B598(s32 *a0) {
    s32 p;
    func_00012DC4((s32) (a0 + 2));
    p = a0[5];
    if (p != 0) ((PSJSValueImpl *)((void *) p))->DecRef();
    a0[5] = 0;
}

void func_0002B5E0(s32 arg0) {
    func_00012DC4(arg0 + 8);
}

extern "C" PSJSValue func_0003188C(const PSJSValue &, const PSJSContext &);

static inline bool psjs_is_type(const PSJSValue &v, s32 t) { return v.impl != NULL && v.impl->type == t; }

extern "C" s32 func_0002B5FC(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc > 0 && argv[0].impl != NULL) {
        if (psjs_is_type(argv[0], 9)) {
            *ret = argv[0];
            return 1;
        }
        if (psjs_is_type(argv[0], 8) || psjs_is_type(argv[0], 2) || psjs_is_type(argv[0], 3) || psjs_is_type(argv[0], 4) || psjs_is_type(argv[0], 5) || psjs_is_type(argv[0], 6) || psjs_is_type(argv[0], 7)) {
            *ret = func_0003188C(argv[0], ctx);
            return 1;
        }
    }
    *ret = PSJS_BuildValueImpl_Object(ctx);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" int func_0002B6D4(void *c, int **v, int a2, int a3, int a4, PSJSValue *out) {
    int *impl = v[0];
    PSJSObject *o = (impl && impl[1] == 9) ? (PSJSObject *) impl[2] : 0;
    if (!o) {
        out->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = o->PSJSObject::ToPrimitive((ToPrimitiveHint)1);
    out->operator=(*(PSJSValue *)(&r));
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" int func_0002B774(void *c, int **v, int a2, int a3, int a4, PSJSValue *out) {
    int *impl = v[0];
    PSJSObject *o = (impl && impl[1] == 9) ? (PSJSObject *) impl[2] : 0;
    if (!o) {
        out->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = o->PSJSObject::ToPrimitive((ToPrimitiveHint)0);
    out->operator=(*(PSJSValue *)(&r));
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" int func_000305F0(const PSJSValue *, int *, float *);
extern "C" int func_0002EED4(psjsstring *, psjsstring *);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002B6D4);

INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002B774);
#endif

#if FW_VERSION < 201
int PSJSBuiltins::Obj_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool found = false;
    if (argc > 0) {
        PSJSObject *obj = self.GetObject();
        PSJSValue *protoPtr = &obj->proto;
        PSJSValue savedProto(*protoPtr);
        *protoPtr = (PSJSValueImpl *)0;
        PSJSValue key(argv[0]);
        if (key.impl != 0 && key.impl->type == 3 && key.impl->i >= 0) {
            found = obj->GetAttr(key.impl->i, 0);
        } else if (key.impl != 0 && key.impl->type == 4 && (float)key.ToInt32() == key.impl->f) {
            int idx = (int)key.impl->f;
            if (idx >= 0) {
                found = obj->GetAttr(idx, 0);
            } else {
                psjsstring s;
                func_00031524(&s, idx);
                psjsname nm;
                func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(s));
                found = obj->GetAttr(nm, 0);
            }
        } else if (key.impl != 0 && key.impl->type == 8) {
            int iv;
            float fv;
            if (func_000305F0(&key, &iv, &fv) == 3 && iv >= 0) {
                psjsstring s;
                func_00031524(&s, iv);
                if (func_0002EED4(key.impl->str, &s) == 0) {
                    found = obj->GetAttr(iv, 0);
                } else {
                    psjsname nm;
                    func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(*key.impl->str));
                    found = obj->GetAttr(nm, 0);
                }
            } else {
                psjsname nm;
                func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(*key.impl->str));
                found = obj->GetAttr(nm, 0);
            }
        } else {
            psjsstring s = key.ToString();
            psjsname nm;
            func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(s));
            found = obj->GetAttr(nm, 0);
        }
        *protoPtr = savedProto;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, found);
    return 1;
}

s32 PSJSBuiltins::Obj_ValueOf(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool res = false;
    if (argc > 0 && argv[0].impl != NULL && argv[0].impl->type == 9) {
        PSJSObject *cur = (*(PSJSObject **) ((char *) argv[0].impl + 8))->proto.GetObject();
        PSJSObject *target = self.GetObject();
        while (cur != NULL) {
            if (cur == target) {
                res = true;
                break;
            }
            cur = cur->proto.GetObject();
        }
    }
    *ret = PSJSValueImpl::NewFromPool(ctx, res);
    return 1;
}

void *PSJSObject::operator new(unsigned int size) {
    return ::PSJS_Malloc(size);
}

void PSJSObject::operator delete(void *p) {
    ::PSJS_Free(p);
}

void func_0002BC40(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002BC5C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0000E794(void *arg0, void *arg1) {
    func_0000E7B0(arg0);
}

extern "C" int *func_0002BC94(int *r, int a, int b);

extern "C" int *func_0002BC94(int *r, int a, int b) { r[0] = ((int(*)(int, int))func_0002BDD8)(a, b); return r; }

struct Key_2BCCC {
    psjsname_impl *impl;
    Key_2BCCC() : impl(0) {}
    Key_2BCCC(const Key_2BCCC &o) : impl(o.impl) {
        if (impl != 0) {
            (*(s32 *) impl)++;
        }
    }
    Key_2BCCC &operator=(const Key_2BCCC &o) {
        if (impl != o.impl) {
            if (impl != 0) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != 0) {
                (*(s32 *) impl)++;
            }
        }
        return *this;
    }
    ~Key_2BCCC() {
        if (impl != 0) {
            impl->DecRef();
        }
    }
};

struct Val_2BCCC {
    PSJSValueImpl *impl;
    Val_2BCCC() : impl(0) {}
    ~Val_2BCCC() {
        if (impl != 0) {
            impl->DecRef();
        }
    }
};

struct Pair_2BCCC {
    Key_2BCCC key;
    Val_2BCCC val;
    Pair_2BCCC(const Key_2BCCC &k) {
        key = k;
    }
};

struct Node_2BCCC {
    Node_2BCCC *parent;
    Node_2BCCC *left;
    Node_2BCCC *right;
    psjsname_impl *key;
    PSJSValue val;
};

struct It_0002BE68 {
    void *n;
    It_0002BE68(void *p) : n(p) {}
    It_0002BE68(const It_0002BE68 &o) : n(o.n) {}
    bool operator==(const It_0002BE68 &o) const {
        return n == o.n;
    }
};

struct Pr_0002BE68 {
    It_0002BE68 first;
    bool second;
    Pr_0002BE68(const It_0002BE68 &a, const bool &b) : first(a), second(b) {}
    Pr_0002BE68(const Pr_0002BE68 &o) : first(o.first), second(o.second) {}
};

extern "C" Pr_0002BE68 func_0002BE68(void *t, void *k);
extern "C" int *func_0002BE30(int *r, int a, int b);

extern "C" PSJSValue *func_0002BCCC(void *m, const psjsname *key_) {
    const Key_2BCCC &key = *(const Key_2BCCC *) key_;
    It_0002BE68 it = ((It_0002BE68 (*)(void *, const void *)) func_0002BE30)(m, &key);
    if (it == It_0002BE68(0)) {
        Pair_2BCCC p(key);
        return &((Node_2BCCC *) func_0002BE68(m, &p).first.n)->val;
    }
    return &((Node_2BCCC *) it.n)->val;
}

extern "C" int func_0002BD94(int *p, psjsname const &k) {
    int x = ((int(*)(int *, psjsname const &))func_0002BDD8)(p, k);
    if (__builtin_expect(x != 0, 1)) func_0002BEAC_v100((RbTree_2BEAC *)p, (RbNode_2BEAC *)x);
}

void func_0000E7B0(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}

static inline bool lt2BDD8(const s32 &a, const s32 &b) {
    return a < b;
}

extern "C" void *func_0002BDD8(void **arg0, s32 *arg1) {
    PafRbNode *n = (PafRbNode *) *arg0;
    s32 pad[2];

    if (n != 0) {
        do {
            if (lt2BDD8(*arg1, (s32) n->key)) {
                n = n->left;
            } else if (lt2BDD8((s32) n->key, *arg1)) {
                n = n->right;
            } else {
                return n;
            }
        } while (n != 0);
    }
    return 0;
}

extern "C" int *func_0002BE30(int *r, int a, int b);

extern "C" int *func_0002BE30(int *r, int a, int b) { r[0] = func_0002BDD8(a, b); return r; }

extern "C" Pr_0002BE68 func_0002BE68(void *t, void *k) {
    bool b;
    It_0002BE68 it(((void *(*)(void *, void *, bool *))func_0002C034)(t, k, &b));
    return Pr_0002BE68(it, b);
}

struct RbNode_2BEAC {
    RbNode_2BEAC *parent;
    RbNode_2BEAC *left;
    RbNode_2BEAC *right;
    psjsname_impl *key;
    PSJSValueImpl *val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0002C208();
};

struct RbTree_2BEAC {
    RbNode_2BEAC *root;
    s32 count;
};

struct RbNode_2C278;
struct RbTree_2C278;
extern "C" void *func_0002C208(void *);
extern "C" void func_0002C278(RbTree_2C278 *tree, RbNode_2C278 *x, RbNode_2C278 *p);




// symbol: func_0002BEAC_v100
#endif

#if FW_VERSION < 200
extern "C" void func_0002BEAC_v100(RbTree_2BEAC *tree, RbNode_2BEAC *z) {
    RbNode_2BEAC *y;
    RbNode_2BEAC *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_2BEAC *) func_0002C208(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_2BEAC *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0002C278((RbTree_2C278 *) tree, (RbNode_2C278 *) x, (RbNode_2C278 *) p);
    }

    if (z->val != 0) {
        z->val->DecRef();
    }
    if (z->key != 0) {
        z->key->DecRef();
    }
    PSJSHeap::private_free(z);
    tree->count--;
}
#endif

#if FW_VERSION < 201
struct RbKey_2C034 {
    psjsname_impl *impl;
    RbKey_2C034(const RbKey_2C034 &o) : impl(o.impl) {
        if (impl != 0) {
            (*(s32 *) impl)++;
        }
    }
    RbKey_2C034 &operator=(const RbKey_2C034 &o) {
        if (impl != o.impl) {
            if (impl != 0) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != 0) {
                (*(s32 *) impl)++;
            }
        }
        return *this;
    }
};

struct RbPair_2C034 {
    RbKey_2C034 key;
    PSJSValue val;
};

struct RbLess_2C034 {
    ~RbLess_2C034() {}
    inline bool operator()(const RbKey_2C034 &a, const RbKey_2C034 &b) const {
        return (s32) a.impl < (s32) b.impl;
    }
};

struct RbNode_2C034 {
    RbNode_2C034 *parent;
    RbNode_2C034 *left;
    RbNode_2C034 *right;
    RbPair_2C034 kv;
    s8 red;
    RbNode_2C034(RbNode_2C034 *p, const RbPair_2C034 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_2C034 {
    RbNode_2C034 *root;
    s32 count;

    void * Fn_0002C034(const void *kv_, bool *inserted);
};

extern "C" void *func_0002767C(u32);
extern "C" void func_0002C45C(void *, void *);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_020CB4", func_0002C8EC);
#endif

#if FW_VERSION < 201
void * RbTree_2C034::Fn_0002C034(const void *kv_, bool *inserted) {
    const RbPair_2C034 &kv = *(const RbPair_2C034 *) kv_;
    RbNode_2C034 *parent = 0;
    s32 dir = 0;
    RbNode_2C034 *n = this->root;
    RbLess_2C034 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0002C45C(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_2C034 *) func_0002767C(sizeof(RbNode_2C034));
    if (n != 0) {
        new (n) RbNode_2C034(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0002C45C(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void * RbNode_2BEAC::Fn_0002C208() {
    if (this->right != 0) {
        RbNode_2BEAC *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_2BEAC *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

struct RbNode_2C278 {
    RbNode_2C278 *parent;
    RbNode_2C278 *left;
    RbNode_2C278 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_2C278 {
    RbNode_2C278 *root;
};

static inline bool rbIsBlack_2C278(const RbNode_2C278 *n) {
    if (n == 0) return true;
    return n->color == 0;
}












// symbol: func_0002C278

extern "C" void func_0002C278(RbTree_2C278 *tree, RbNode_2C278 *x, RbNode_2C278 *p) {
    while (p != 0 && rbIsBlack_2C278(x)) {
        RbNode_2C278 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0002C5D0((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_2C278 *wl = w->left;
            RbNode_2C278 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0002C610((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0002C5D0((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0002C610((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_2C278 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0002C5D0((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0002C610((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif
