/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

void func_000274C4(struct Unk_func_000274C4_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027B10((s32) arg0, arg1);
    }
}

#if FW_VERSION < 200
struct R_74F8 { int rc; };
struct V_74F8 { R_74F8 **d; int n; int cap; };
extern "C" void func_000274F8(V_74F8 *v, R_74F8 **xp);

extern "C" void func_000274F8(V_74F8 *v, R_74F8 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_74F8 *,int))func_00027B10)(v, v->cap + 10);
    R_74F8 **p = ((R_74F8 **(*)(int,void *))func_00031DA0)(4, v->d + v->n);
    R_74F8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000274F8);
#endif

void func_00027584(struct Unk_func_00027584_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027C28((s32) arg0, arg1);
    }
}

#if FW_VERSION < 200
struct R_75B8 { int rc; };
struct V_75B8 { R_75B8 **d; int n; int cap; };
extern "C" void func_000275B8(V_75B8 *v, R_75B8 **xp);

extern "C" void func_000275B8(V_75B8 *v, R_75B8 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_75B8 *,int))func_00027C28)(v, v->cap + 10);
    R_75B8 **p = ((R_75B8 **(*)(int,void *))func_0002CD8C)(4, v->d + v->n);
    R_75B8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000275B8);
#endif

void func_00027644(struct Unk_func_00027644_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027D40((struct V_00027D40 *) arg0, arg1);
    }
}

#if FW_VERSION < 200
struct PSJSVal_27678 {
    long tag;
    PSJSValueImpl *impl;
};
struct Vec_27678 {
    PSJSVal_27678 *d;
    s32 n;
    s32 cap;
};

extern "C" void func_00027678(Vec_27678 *v, const PSJSVal_27678 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) {
        func_00027D40((struct V_00027D40 *) v, v->cap + 10);
    }
    PSJSVal_27678 *p = &v->d[v->n];
    if (p != 0) {
        p->tag = x->tag;
        p->impl = x->impl;
        if (p->impl != 0) {
            p->impl->refCount++;
        }
    }
    v->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027678);
#endif

void func_0002770C(struct Unk_func_0002770C_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027E50((s32) arg0, arg1);
    }
}

#if FW_VERSION < 200
struct V211 { PSJSValueImpl **d; int n; int cap; };

extern "C" void func_00027740(V211 *v) {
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
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027740);
#endif

#if FW_VERSION < 200
struct R_77C8 { int rc; };
struct V_77C8 { R_77C8 **d; int n; int cap; 
    void Fn_000277C8(void *xp_);
};

void V_77C8::Fn_000277C8(void *xp_) {
    R_77C8 **xp = (R_77C8 **)xp_;
    if (__builtin_expect(this->cap < this->n + 1, 1)) ((void(*)(V_77C8 *,int))func_00027E50)(this, this->cap + 10);
    R_77C8 **p = ((R_77C8 **(*)(int,void *))func_000334DC)(4, this->d + this->n);
    R_77C8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    this->n = this->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000277C8);
#endif

#if FW_VERSION < 200
struct V212 { PSJSValueImpl **d; int n; int cap; 
    void Fn_00027854();
};

void V212::Fn_00027854() {
    PSJSValueImpl **d = this->d; int n = this->n; PSJSValueImpl **e = d + n; PSJSValueImpl *r = e[-1];
    if (__builtin_expect(r != 0, 0)) {
        r->DecRef();
    }
    int m = this->n - 1;
    this->n = m;
    if (m < this->cap - 0x14) ((void(*)(void *,int))func_00027E50)(this, this->cap - 0xA);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027854);
#endif

#if FW_VERSION < 200
struct Val_278D0 {
    PSJSValueImpl *impl;
    static void *operator new(u32 sz, void *p) { return (void *) func_000334DC((s32) sz, (s32) p); }
    Val_278D0() : impl(0) {}
    Val_278D0(const Val_278D0 &o) : impl(o.impl) {
        if (impl != 0) (*(s32 *)impl)++;
    }
    ~Val_278D0() {
        if (impl != 0) impl->DecRef();
    }
};

struct Vec_278D0 {
    Val_278D0 *data;
    s32 size;
    s32 cap;

    void Resize(s32 new_size);
};
#endif

#if FW_VERSION < 200
void Vec_278D0::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->data[this->size - 1].~Val_278D0();
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00027E50((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00027E50((s32) this, cap);
        }
        Val_278D0 val;
        for (s32 i = this->size; i < new_size; i++) {
            new (&this->data[i]) Val_278D0(val);
        }
        this->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000278D0);
#endif

void func_00027A24(struct Unk_func_00027A24_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00027F68((s32) arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION < 200
struct E_7A68 { int a[1]; };
struct V_7A68 { E_7A68 *d; int n; int cap; };
extern "C" void func_00027A68(V_7A68 *v, E_7A68 *x);

extern "C" void func_00027A68(V_7A68 *v, E_7A68 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_7A68 *,int))func_00027F68)(v, v->cap + 10);
    E_7A68 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027A68);
#endif

#if FW_VERSION < 260
void func_00027AE4(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027AE4);
#endif

#if FW_VERSION < 200
extern "C" void func_0002802C(void *);
extern "C" void func_00027AF4(void);

void func_00027AF4(void) { ((void (*)(void)) func_0002802C)(); }
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027AF4);
#endif

#if FW_VERSION < 200
struct V_00027B10 { psjsstring_impl **d; int n; int cap; 
    void Fn_00027B10(s32 cap);
};

void V_00027B10::Fn_00027B10(s32 cap) {
    if (!this->d) {
        this->d = (psjsstring_impl **)func_00027D60(cap << 2);
        this->cap = cap;
        return;
    }
    psjsstring_impl **nd = (psjsstring_impl **)func_00027D60(cap << 2);
    for (int i = 0; i < this->n; i++) {
        psjsstring_impl **s = this->d + i;
        psjsstring_impl **p = ((psjsstring_impl **(*)(int, void *))func_00031DA0)(4, nd + i);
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
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027B10);
#endif

#if FW_VERSION < 200
struct V_00027C28 { psjsname_impl **d; int n; int cap; 
    void Fn_00027C28(s32 cap);
};

void V_00027C28::Fn_00027C28(s32 cap) {
    if (!this->d) {
        this->d = (psjsname_impl **)func_00027D60(cap << 2);
        this->cap = cap;
        return;
    }
    psjsname_impl **nd = (psjsname_impl **)func_00027D60(cap << 2);
    for (int i = 0; i < this->n; i++) {
        psjsname_impl **s = this->d + i;
        psjsname_impl **p = ((psjsname_impl **(*)(int, void *))func_0002CD8C)(4, nd + i);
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
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027C28);
#endif

#if FW_VERSION < 200
struct E_27D40 { void *k; PSJSValueImpl *v; };
struct V_00027D40 { E_27D40 *d; int n; int cap; };

extern "C" void func_00027D40(V_00027D40 *v, s32 cap) {
    if (!v->d) {
        v->d = (E_27D40 *)func_00027D60(cap << 3);
        v->cap = cap;
        return;
    }
    E_27D40 *nd = (E_27D40 *)func_00027D60(cap << 3);
    int i = 0; while (i < v->n) {
        E_27D40 *p = nd + i;
        E_27D40 *s = v->d + i;
        i++;
        if (p) {
            p->k = s->k;
            p->v = s->v;
            if (p->v) p->v->refCount = p->v->refCount + 1;
        }
    }
    for (int j = 0; j < v->n; j++) {
        E_27D40 *q = v->d + j;
        if (q->v) q->v->DecRef();
    }
    E_27D40 *o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027D40);
#endif

#if FW_VERSION < 200
struct V_00027E50 { PSJSValueImpl **d; int n; int cap; 
    void Fn_00027E50(s32 cap);
};

void V_00027E50::Fn_00027E50(s32 cap) {
    if (!this->d) {
        this->d = (PSJSValueImpl **)func_00027D60(cap << 2);
        this->cap = cap;
        return;
    }
    PSJSValueImpl **nd = (PSJSValueImpl **)func_00027D60(cap << 2);
    for (int i = 0; i < this->n; i++) {
        PSJSValueImpl **s = this->d + i;
        PSJSValueImpl **p = ((PSJSValueImpl **(*)(int, void *))func_000334DC)(4, nd + i);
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
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027E50);
#endif

#if FW_VERSION < 200
struct VArrE27F68 { s32 v; ~VArrE27F68() {} };
struct VArr27F68 { VArrE27F68 *data; s32 count; s32 capacity; };
#endif

#if FW_VERSION < 200
extern "C" void func_00027F68(VArr27F68 *a, s32 n) {
    if (a->data == 0) {
        a->data = (VArrE27F68 *) func_00027D60(n * 4);
        a->capacity = n;
        return;
    }
    VArrE27F68 *nd = (VArrE27F68 *) func_00027D60(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        VArrE27F68 *s = &a->data[i];
        VArrE27F68 *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    VArrE27F68 *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~VArrE27F68();
    }
    PSJSHeap::private_free(old);
    a->data = nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027F68);
#endif

#if FW_VERSION < 200
struct HashNode_2802C {
    HashNode_2802C *prev;
    HashNode_2802C *next;
};
struct HashTable_2802C {
    HashNode_2802C **buckets;
    s32 bucket_count;
    s32 count;

    void Fn_0002802C();
};

void HashTable_2802C::Fn_0002802C() {
    for (s32 i = 0; i < this->bucket_count; i++) {
        HashNode_2802C *n = this->buckets[i];
        while (n != 0) {
            HashNode_2802C *next = n->next;
            PSJSHeap::private_free(n);
            n = next;
        }
    }
    {
        HashNode_2802C **b = this->buckets;
        PSJSHeap::private_free(b);
    }
    this->buckets = 0;
    this->bucket_count = 0;
    this->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002802C);
#endif

#if FW_VERSION < 200
struct Alloc_22234 {
    Alloc_22234() {}
};

struct Arr_22234 {
    PSJSValue *elems;
    s32 count;
    Arr_22234(const Alloc_22234 &a = Alloc_22234()) { func_0002742C((struct Unk_func_0002742C_0 *) this, (void *) &a); }
    void Resize(s32 n) {
        if (n != count) {
            func_000278D0((u8 *) this, n);
        }
    }
    void ResizeDirect(s32 n) { func_000278D0((u8 *) this, n); }
};

class PSJSArgs : public PSJSObject {
public:
    void Init(s32 count, PSJSValue *vals, PSJSValue *extra);
    PSJSValue f1C;
    Arr_22234 arr;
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027770);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028134);

s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);

M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002231C);
#endif

#if FW_VERSION < 270
s32 func_00022404(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0012600C;
}

s32 func_00022418(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0012600C) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_0002244C(void) {
    return &D_001703B0;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_0002244C(void) {
    return &D_001703B0;
}
#endif

#if FW_VERSION < 200
extern "C" int func_00022458(int *p, int *n, PSJSValue *out) {
    register int *ctx __asm__("$9") = (int *)p[6]; /* stand-in */
    register int key __asm__("$8") = n[0]; /* stand-in */
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) {
        if (__builtin_expect(key != ((int **)ctx)[0][0xB8 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), out));
        if (out) out->operator=(*(PSJSValue *)(p + 7));
        return 1;
    }
    if (out) out->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(p[9])))));
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022458);
#endif

#if FW_VERSION < 200
static inline bool eq_224E8(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}

extern "C" void func_000224E8(char *p, const psjsname &n, const PSJSValue &val) {
    if (eq_224E8(n, *(const psjsname *)(**(char ***)(p + 0x18) + 0xB4))) {
        s32 len = val.ToInt32();
        if (len >= 0) {
            char *arr = p + 0x20;
            if (len != *(s32 *)(arr + 4)) {
                func_000278D0(arr, len);
            }
        }
    } else if (eq_224E8(n, *(const psjsname *)(**(char ***)(p + 0x18) + 0xB8))) {
        ((PSJSValue *)(p + 0x1C))->Assign(**(const PSJSContext **)(p + 0x18), *(PSJSValueImpl *const *)&val);
    } else {
        ((PSJSObject *)p)->PSJSObject::SetAttr(n, val);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000224E8);
#endif

#if FW_VERSION < 200
extern "C" void func_0002257C(int *p, int *n) {
    int *k = *(int **)p[6];
    if (n[0] != k[0xB4 / 4]) {
        if (__builtin_expect(n[0] == k[0xB8 / 4], 1)) {
            ((PSJSValue *)(p + 7))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)((void *)p[6])))));
        } else {
            ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002257C);
#endif

#if FW_VERSION < 200
extern "C" int func_000225E0(char *t, int i, PSJSValue *out) {
    if (i >= 0 && i < *(int *) (t + 0x24)) {
        if (out) {
            out->operator=(*(PSJSValue *)(*(char **) (t + 0x20) + i * 4));
        }
        return 1;
    }
    if (out) {
        out->operator=(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))));
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000225E0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022654);
#endif

#if FW_VERSION < 200
void func_00022654(void *arg0, s32 arg1, s32 *arg2) {
    struct PSJSVec *temp_s1;

    temp_s1 = (struct PSJSVec *)((u8 *)arg0 + 0x20);
    if (arg1 >= temp_s1->count) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= temp_s1->count) {

        } else {
            ((PSJSValue *) ((s32)((struct PSJSDomObj *) arg0)->arr20.data + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (((struct PSJSDomObj *) arg0)->ctx18), (PSJSValueImpl*) (*arg2));
        }
    }
}

struct S2200C { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_000226F0(S2200C *o, s32 i);

extern "C" void func_000226F0(S2200C *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x24)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x20) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000226F0);
#endif

#if FW_VERSION < 200
struct V22064 { PSJSValueImpl **d; int n; int cap; };
struct S22064 { char p[0x1C]; PSJSValueImpl *k; V22064 v; };
extern "C" void func_00022748(S22064 *t);

extern "C" void func_00022748(S22064 *t) {
    unsigned i = 0;
    V22064 *vv = &t->v;
    if (vv->n != 0) {
        do {
            PSJSValueImpl **e = t->v.d + i;
            i++;
            PSJSValueImpl *p = *e;
            if (__builtin_expect(p != 0, 0)) p->DecRef();
            else __asm__ volatile("" ::: "memory"); /* stand-in */
            *e = 0;
        } while (i < (unsigned) vv->n);
    }
    if (t->k) t->k->DecRef();
    t->k = 0;
    func_0002E248((s32) t);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022748);
#endif

#if FW_VERSION < 200
void PSJSArgs::Init(s32 count, PSJSValue *vals, PSJSValue *extra) {
    arr.Resize(count);
    const PSJSContext &ctx = *context;
    for (s32 i = 0; i < count; i++) {
        PSJSValue *p = vals + i;
        arr.elems[i].Assign(ctx, p->impl);
    }
    f1C.Assign(ctx, extra->impl);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000227F4);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;

extern "C" void func_000228A4(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_00126028;
    arg0->arr20.~PSJSValueArray();
    if ((s32) arg0->ref1C != 0) {
        ((PSJSValueImpl *) ((s32) arg0->ref1C))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000228A4);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;

extern "C" void func_00022924(struct PSJSDomObj *arg0) {
    arg0->vtable = &D_00126028;
    arg0->arr20.~PSJSValueArray();
    if ((s32) arg0->ref1C != 0) {
        ((PSJSValueImpl *) ((s32) arg0->ref1C))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022924);
#endif

#if FW_VERSION < 200
Class_00126170::Class_00126170(PSJSContext const &c) : PSJSObject(c) {
    proto = *(PSJSValue *)(*(char **)&c + 0xEC);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0003B844);
#endif

#if FW_VERSION < 270
s32 func_00022A64(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00170F78;
}

s32 func_00022A78(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00170F78) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_00022AAC(void) {
    return &D_00170F78;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_00022AAC(void) {
    return &D_00170F78;
}
#endif

#if FW_VERSION < 200
s32 PSJSObject::GetAttrLength(psjsname const *n, PSJSValue *out) {
    PSJSContext const *ctx = *(PSJSContext const **)((char *)this + 0x18);
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)this + 0x18) + 0xB4 / 4), 0)) {
        return PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, *(s32 *)((char *)this + 0x20));
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022AB8);
#endif

#if FW_VERSION < 200
extern "C" void func_00022B20(char *p, int *n, PSJSValue const *v) {
    char *ctx = ((char **) p)[6];
    if (__builtin_expect(n[0] == (*(int **) ctx)[0xB4 / 4], 1)) {
        s32 i = v->ToInt32();
        u8 *arr = (u8 *) p + 0x1C;
        if (i >= 0 && i != *(s32 *) (arr + 4)) {
            func_000278D0(arr, i);
        }
    } else {
        ((PSJSObject *) p)->PSJSObject::SetAttr(*(psjsname const *) n, *v);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022B20);
#endif

#if FW_VERSION < 200
extern "C" void func_00022B90(char *p, s32 *n);

void func_00022B90(char *p, s32 *n) {
    char **o = *(char ***)(p + 0x18);
    if (__builtin_expect(*n != *(s32 *)(*o + 0xB4), 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022B90);
#endif

#if FW_VERSION < 200
extern "C" int func_00022BCC(char *t, int i, PSJSValue *out) {
    if (i >= 0 && i < *(int *) (t + 0x20)) {
        if (out) {
            out->operator=(*(PSJSValue *)(*(char **) (t + 0x1C) + i * 4));
        }
        return 1;
    }
    if (out) {
        out->operator=(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))));
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022BCC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022C40);
#endif

#if FW_VERSION < 200
void func_00022C40(void *arg0, s32 arg1, s32 *arg2) {
    struct PSJSVec *temp_s1;

    temp_s1 = (struct PSJSVec *)((u8 *)arg0 + 0x1C);
    if (arg1 >= temp_s1->count) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= temp_s1->count) {

        } else {
            ((PSJSValue *) ((s32) ((struct PSJSDomObj *) arg0)->ref1C + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (((struct PSJSDomObj *) arg0)->ctx18), (PSJSValueImpl*) (*arg2));
        }
    }
}

struct S225F8 { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_00022CDC(S225F8 *o, s32 i);

extern "C" void func_00022CDC(S225F8 *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x20)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x1C) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022CDC);
#endif

#if FW_VERSION < 200
struct Vec_22D34 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_22D34 {
    u8 pad[0x18];
    const PSJSContext *ctx;
    Vec_22D34 vec;

    PSJSValue DefaultValueArray(int);
};

struct Sep_22D34 {
    s16 c[2];
};

extern "C" Sep_22D34 D_00126064;
extern "C" u16 D_00170848[];
extern "C" s32 func_00031DB0(u16 *);
extern "C" u16 *func_00031DFC(u16 *, u16 *);

static inline s32 str_len_22D34(const psjsstring &s) {
    return s.impl ? *(s32 *)((char *)s.impl + 4) : 0;
}

static inline const u16 *str_cstr_22D34(const psjsstring &s) {
    const u16 *p = D_00170848;
    if (s.impl != 0) p = *(const u16 **)((char *)s.impl + 8);
    return p;
}
#endif

#if FW_VERSION < 200
PSJSValue ArrObj_22D34::DefaultValueArray(int) {
    PSJSValue ret;
    ret.impl = 0;
    s32 len = this->vec.size;
    const PSJSContext *ctx = this->ctx;
    if (len <= 0) {
        ret = PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)0));
        return ret;
    }
    Sep_22D34 sep = D_00126064;
    s32 total = 0;
    for (s32 i = 0; i < len; i++) {
        total += str_len_22D34(this->vec[i].ToString());
    }
    total += func_00031DB0((u16 *)sep.c) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_00031DFC(buf, (u16 *)sep.c);
            }
            PSJSValue v(this->vec[i]);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                func_00031DFC(buf, (u16 *)str_cstr_22D34(v.ToString()));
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022D34);
#endif

#if FW_VERSION < 200
void PSJSObject::PushElem(PSJSValue const *v) {
 PSJSContext const *c = context;
 PSJSValue t(func_00030598(c, v->impl));
 func_000277C8(this + 1, &t);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0003BDD8);
#endif

#if FW_VERSION < 200
struct ValImpl_23024 {
    s32 refcnt;
    s32 type;
    float f08;
};
struct Val_23024 {
    ValImpl_23024 *p;
    static s32 Array_New(void *ctx, void *self_v, s32 a2, s32 argc, Val_23024 *argv, void *ret_v);
};
#endif

#if FW_VERSION == 100
s32 Val_23024::Array_New(void *ctx, void *self_v, s32 a2, s32 argc, Val_23024 *argv, void *ret_v) {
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
            *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr);
            return 1;
        }
        if (t == 5) goto range_err;
        if (t == 6) goto range_err;
        if (t == 7) {
        range_err:
            void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(2), "Array()");
            *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err);
            return 0;
        }
    }
    void *arr = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), argc, (PSJSValue *)(argv));
    *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00022D34(PSJSObject *, int);
#endif

#if FW_VERSION == 100
int PSJSBuiltins::Array_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_00170F78)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_00170F78)) ? o : 0;
    out = func_00022D34(p, 1);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00022D34(PSJSObject *, int);
#endif

#if FW_VERSION == 100
int PSJSBuiltins::Array_ToLocaleString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_00170F78)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toLocaleString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_00170F78)) ? o : 0;
    out = func_00022D34(p, 1);
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260C4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260E4);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260F4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001651C8);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126100);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126108);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126114);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 200 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126124);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126130);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0012600C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126028);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126064);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0002802C(void *);
extern "C" void func_00027AF4(void);

extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;

extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;

extern "C" void func_00022B90(char *p, s32 *n);

extern "C" PSJSValue func_00022D34(PSJSObject *, int);

extern "C" PSJSValue func_00022D34(PSJSObject *, int);

extern "C" int func_0002F5B8(psjsstring *, psjsstring *);

extern "C" PSJSValue func_00025CB0(PSJSObject *, int);

extern "C" PSJSValue func_00025CB0(PSJSObject *, int);

extern "C" int func_00028538(PSJSContext const *, int, int, int, PSJSValue const *, PSJSValue *);

extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);

extern "C" u16 D_0016FD14[], D_0016FD28[], D_0016FD3C[], D_0016FD44[], D_0016FD68[];

extern "C" PSJSValue func_00028AFC(PSJSObject *, int);

extern "C" PSJSValue func_00028AFC(PSJSObject *, int);

extern "C" u16 D_0016FE88[], D_0016FE9C[], D_0016FEB0[], D_0016FEB8[], D_0016FEDC[];

extern "C" PSJSValue func_000294FC(PSJSObject *, int);

extern "C" u16 D_0016FFF4[], D_00170000[], D_00170008[], D_00170014[], D_00170024[], D_0017002C[], D_0017003C[];
extern "C" const float D_00170230, D_00170234, D_00170238, D_0017023C, D_00170240, D_00170244, D_00170248, D_0017024C;

extern "C" float func_00031F0C(PSJSContext const *);
extern "C" s32 func_0002C304(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out);

extern "C" float func_0014DE90(float);

extern "C" s32 func_0002CF00(s32, s32 *);

s32 Val_23024::Array_New(void *ctx, void *self_v, s32 a2, s32 argc, Val_23024 *argv, void *ret_v) {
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
            *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr);
            return 1;
        }
        if (t == 5) goto range_err;
        if (t == 6) goto range_err;
        if (t == 7) {
        range_err:
            void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(2), "Array()");
            *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err);
            return 0;
        }
    }
    void *arr = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), argc, (PSJSValue *)(argv));
    *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(arr);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000238DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSBuiltins::Array_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_00170F78)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_00170F78)) ? o : 0;
    out = func_00022D34(p, 1);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023A04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSBuiltins::Array_ToLocaleString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_00170F78)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toLocaleString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_00170F78)) ? o : 0;
    out = func_00022D34(p, 1);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023B00);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0012613C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126148);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126158);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126170);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261A0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261BC);
#endif

#if FW_VERSION < 200
struct Vec_23344 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_23344 {
    u8 pad[0x1C];
    Vec_23344 vec;
};

extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);

static inline PSJSValueImpl *CopyVal_Arr(const PSJSContext &ctx, const PSJSValue &val) {
    return func_00030598(&ctx, val.impl);
}

int PSJSBuiltins::Array_Concat(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_00126170 *out = new Class_00126170(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (self.IsClass((const unsigned short *)&D_00170F78)) {
            ArrObj_23344 *arr = (ArrObj_23344 *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
            s32 n = arr->vec.size;
            for (s32 i = 0; i < n; i++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[i]));
                func_000277C8((Vec_23344 *)&out->unk1C, &v);
            }
        } else {
            PSJSValue v(CopyVal_Arr(ctx, self));
            func_000277C8((Vec_23344 *)&out->unk1C, &v);
        }
        for (int i = 0; i < argc; i++) {
            if (argv[i].IsClass((const unsigned short *)&D_00170F78)) {
                ArrObj_23344 *arr = (ArrObj_23344 *)((argv[i].impl != 0 && argv[i].impl->type == 9) ? argv[i].impl->obj : 0);
                s32 n = arr->vec.size;
                for (s32 j = 0; j < n; j++) {
                    PSJSValue v(CopyVal_Arr(ctx, arr->vec[j]));
                    func_000277C8((Vec_23344 *)&out->unk1C, &v);
                }
            } else {
                PSJSValue v(CopyVal_Arr(ctx, argv[i]));
                func_000277C8((Vec_23344 *)&out->unk1C, &v);
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023344);
#endif

#if FW_VERSION < 200
static inline PSJSObject *GetObj_Arr2(const PSJSValue &v) {
    return (v.impl != 0 && v.impl->type == 9) ? v.impl->obj : 0;
}

static inline void assign_str_235fc(psjsstring &dst, const psjsstring &src) {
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
    ArrObj_23344 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        isArr = true;
        arr = (ArrObj_23344 *)GetObj_Arr2(self);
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
    Sep_22D34 defaultSep = D_00126064;
    const u16 *sep = (const u16 *)defaultSep.c;
    if (argc > 0) {
        assign_str_235fc(sepStr, argv[0].ToString());
        sep = str_cstr_22D34(sepStr);
    }
    s32 total = 0;
    if (isArr) {
        for (s32 i = 0; i < len; i++) {
            total += str_len_22D34(arr->vec[i].ToString());
        }
    } else {
        for (s32 i = 0; i < len; i++) {
            PSJSValue v;
            v.impl = 0;
            obj->GetAttr(i, &v);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                total += str_len_22D34(v.ToString());
            }
        }
    }
    total += func_00031DB0((u16 *)sep) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_00031DFC(buf, (u16 *)sep);
            }
            if (isArr) {
                PSJSValue *vp = &arr->vec[i];
                if (vp->impl != 0 && vp->impl->type != 0 && vp->impl->type != 1) {
                    func_00031DFC(buf, (u16 *)str_cstr_22D34(vp->ToString()));
                }
            } else {
                PSJSValue v;
                v.impl = 0;
                obj->GetAttr(i, &v);
                if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                    func_00031DFC(buf, (u16 *)str_cstr_22D34(v.ToString()));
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

int PSJSBuiltins::Array_Pop(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool isArr = false;
    PSJSObject *obj = 0;
    ArrObj_23344 *arr = 0;
    u32 len = 0;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        isArr = true;
        arr = (ArrObj_23344 *)GetObj_Arr2(self);
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = lv.ToUint32();
        if (len == 0) {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, 0)));
        }
    }
    if (len == 0) {
        ret = PSJSValueImpl::NewFromPool(ctx);
        return 1;
    }
    len--;
    if (isArr) {
        ret = arr->vec[len];
        func_000278D0(&arr->vec, len);
    } else {
        obj->GetAttr((int)len, &ret);
        obj->DelAttr((int)len);
        const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
        obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)len)));
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000235FC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023AEC);
#endif

#if FW_VERSION < 200
static inline void PushBack_23D2C(Vec_23344 *v, const PSJSValue &x) {
    func_000277C8(v, (void *)&x);
}
static inline s32 GetSize_23D2C(Vec_23344 *v) {
    return v->size;
}
#endif

#if FW_VERSION < 200
extern "C" int func_00023D2C(const PSJSContext &ctx, const PSJSValue &val, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (val.IsClass((const unsigned short *)&D_00170F78)) {
        ArrObj_23344 *arr = (ArrObj_23344 *)GetObj_Arr2(val);
        s32 i = 0;
        if (argc > 0) {
            do {
                PushBack_23D2C(&arr->vec, PSJSValue(CopyVal_Arr(ctx, argv[i])));
                i++;
            } while (i < argc);
        }
        ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, GetSize_23D2C(&arr->vec));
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023D2C);
#endif

#if FW_VERSION < 200
struct Vec_23FD0 {
    PSJSValue *data;
    s32 size;
};

struct ArrObj_23FD0 {
    u8 pad[0x1C];
    Vec_23FD0 vec;
};

extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);

int PSJSBuiltins::Array_Push(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        ArrObj_23FD0 *arr = (ArrObj_23FD0 *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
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
                    vHi = PSJSValue(func_00030598(&ctx, vHi.impl));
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023FD0);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Reverse(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        ArrObj_23344 *arr = (ArrObj_23344 *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
        Vec_23344 *vec = &arr->vec;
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
        func_000278D0((u8 *)vec, len);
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
            obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)len)));
        } else {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, 0)));
            ret = PSJSValueImpl::NewFromPool(ctx);
        }
    } else {
        ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000242B8);
#endif

#if FW_VERSION < 200
static inline PSJSObject *GetObj_Arr(const PSJSValue &v) {
    return (v.impl != 0 && v.impl->type == 9) ? v.impl->obj : 0;
}

extern "C" PSJSValue func_00034D44(const PSJSValue *, const PSJSContext &);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Shift(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *obj = 0;
    ArrObj_23344 *arr = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        arr = (ArrObj_23344 *)GetObj_Arr(self);
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }
    PSJSValue startVal = func_00034D44(&argv[0], ctx);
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
        PSJSValue endVal = func_00034D44(&argv[1], ctx);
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
    Class_00126170 *out = new Class_00126170(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (arr != 0) {
            for (s32 i = 0; i < count; i++, start++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[start]));
                func_000277C8((Vec_23344 *)&out->unk1C, &v);
            }
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            for (s32 i = 0; i < count; i++, start++) {
                obj->GetAttr(start, &tmp);
                PSJSValue v(CopyVal_Arr(ctx, tmp));
                func_000277C8((Vec_23344 *)&out->unk1C, &v);
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00024608);
#endif

#if FW_VERSION < 200
extern "C" int func_0002F5B8(psjsstring *, psjsstring *);

bool PSJSBuiltins::Array_Slice(const PSJSContext &ctx, PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    ret = self;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        ArrObj_23344 *arr = (ArrObj_23344 *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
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
                            cmp = func_0002F5B8(&s0, &s1);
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
                                cmp = func_0002F5B8(&s0, &s1);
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000249B0);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Sort(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_00126170 *out = new Class_00126170(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out == 0) {
        return 1;
    }
    if (argc < 2) {
        return 1;
    }

    ArrObj_23344 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        arr = (ArrObj_23344 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }

    PSJSValue startVal = func_00034D44(&argv[0], ctx);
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
        PSJSValue delVal = func_00034D44(&argv[1], ctx);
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
            func_000277C8((Vec_23344 *)&out->unk1C, &arr->vec[idx]);
        }
    } else if (obj != 0) {
        PSJSValue tmp;
        tmp.impl = 0;
        for (s32 i = 0, idx = start; i < delCount; i++, idx++) {
            obj->GetAttr(idx, &tmp);
            PSJSValue v(CopyVal_Arr(ctx, tmp));
            func_000277C8((Vec_23344 *)&out->unk1C, &v);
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
            func_000278D0((u8 *)&arr->vec, len + insCount - delCount);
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
            func_000278D0((u8 *)&arr->vec, len + insCount - delCount);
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025078);
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Array_Splice(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    s32 newLen;
    if (self.IsClass((const unsigned short *)&D_00170F78)) {
        ArrObj_23344 *arr = (ArrObj_23344 *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
        Vec_23344 *vec = &arr->vec;
        s32 i = vec->size;
        newLen = i + argc;
        func_000278D0((u8 *)vec, newLen);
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
            obj->SetAttr(lenName, PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, newLen)));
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
    ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, newLen);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000257FC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025B28);
#endif

#if FW_VERSION < 200
Class_00126170::~Class_00126170() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025B8C);
#endif

#if FW_VERSION < 200
Class_00126230::Class_00126230(PSJSContext const &c, bool flag) : PSJSObject(c) {
    int x = *(int *)&c;
    PSJSValue *s = (PSJSValue *)(x + 0xE8);
    unk1C = flag;
    proto = *s;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025C54);
#endif

#if FW_VERSION < 200
extern const u16 D_001261B0[];
extern const u16 D_001261BC[];

struct PSJSBoolean_25CB0 : PSJSObject {
    bool val;

    PSJSValue DefaultValueBool(int hint);
};

PSJSValue PSJSBoolean_25CB0::DefaultValueBool(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        if (this->val == 1) {
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_001261B0)));
        }
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_001261BC)));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025CB0);
#endif

#if FW_VERSION < 270
s32 func_00025D6C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001261A0;
}

s32 func_00025D80(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001261A0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_00025DB4(void) {
    return &D_001261A0;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_00025DB4(void) {
    return &D_001261A0;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00025DC0(const PSJSContext &ctx, void *arg1, s32 isCall, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool b = false;
    if (argc > 0) {
        b = argv[0].ToBool();
    }
    if (!isCall) {
        *ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) new Class_00126230(ctx, b));
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, b);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025DC0);
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00025CB0(PSJSObject *, int);
#endif

#if FW_VERSION == 100
int PSJSBuiltins::Bool_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001261A0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001261A0)) ? o : 0;
    out = func_00025CB0(p, 1);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00025CB0(PSJSObject *, int);
#endif

#if FW_VERSION == 100
int PSJSBuiltins::Bool_ValueOf(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001261A0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001261A0)) ? o : 0;
    out = func_00025CB0(p, 0);
    return 1;
}
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126204);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A0C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A2C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A3C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A48);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A50);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A5C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A6C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A84);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A90);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113AA0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165338);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126170);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261A0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSBuiltins::Bool_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001261A0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001261A0)) ? o : 0;
    out = func_00025CB0(p, 1);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026724);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSBuiltins::Bool_ValueOf(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_001261A0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_001261A0)) ? o : 0;
    out = func_00025CB0(p, 0);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026820);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026064);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000260B4);

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B6F0);

s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);

M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654A4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654B8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654C8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165500);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016553C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016556C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001144CC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00111CCC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113B4C);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026064);
#endif

#if FW_VERSION < 200
Class_00126230::~Class_00126230() {
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000260B4);
#endif

#if FW_VERSION < 200
Class_0016FCD0::Class_0016FCD0(PSJSContext const &c) : PSJSObject(c) {
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000280C4);
#endif

#if FW_VERSION == 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028160);
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);
#endif

#if FW_VERSION == 282
s32 PSJSError::IsSubClass(unsigned short const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FC7C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION < 200
s32 func_00026180(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FC7C) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B774);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC64);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC68);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC6C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC70);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC74);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC88);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCB8);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000281E4);
#endif

#if FW_VERSION < 200
extern "C" int func_00028538(PSJSContext const *, int, int, int, PSJSValue const *, PSJSValue *);

extern "C" int func_00028538(PSJSContext const *c, int a1, int a2, int argc, PSJSValue const *argv, PSJSValue *out) {
    if (argc <= 0) {
        out->operator=(PSJS_BuildValueImpl_Error(*c, (PSJS_EXCEPTION_TYPE)(0), (char const *)(0)));
        return 1;
    }
    {
        psjsstring s;
        new ((void *)(&s)) psjsstring(argv->ToString());
        out->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,void *))func_0001C3F8)(c, 0, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028538);
#endif

#if FW_VERSION < 200
struct Str_85D4 { psjsstring_impl *p; ~Str_85D4() { if (p) p->DecRef(); } };
extern "C" int func_000285D4(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_000285D4(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(1), (char const *)(0)));
    } else {
        Str_85D4 s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_85D4 *))func_0001C3F8)(ctx, 1, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000285D4);
#endif

#if FW_VERSION < 200
struct Str_8670 { psjsstring_impl *p; ~Str_8670() { if (p) p->DecRef(); } };
extern "C" int func_00028670(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_00028670(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(2), (char const *)(0)));
    } else {
        Str_8670 s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_8670 *))func_0001C3F8)(ctx, 2, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028670);
#endif

#if FW_VERSION < 200
struct Str_870C { psjsstring_impl *p; ~Str_870C() { if (p) p->DecRef(); } };
extern "C" int func_0002870C(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_0002870C(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(3), (char const *)(0)));
    } else {
        Str_870C s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_870C *))func_0001C3F8)(ctx, 3, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002870C);
#endif

#if FW_VERSION < 200
struct Str_87A8 { psjsstring_impl *p; ~Str_87A8() { if (p) p->DecRef(); } };
extern "C" int func_000287A8(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_000287A8(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(4), (char const *)(0)));
    } else {
        Str_87A8 s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_87A8 *))func_0001C3F8)(ctx, 4, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000287A8);
#endif

#if FW_VERSION < 200
struct Str_8844 { psjsstring_impl *p; ~Str_8844() { if (p) p->DecRef(); } };
extern "C" int func_00028844(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_00028844(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(5), (char const *)(0)));
    } else {
        Str_8844 s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_8844 *))func_0001C3F8)(ctx, 5, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028844);
#endif

#if FW_VERSION < 200
struct Str_88E0 { psjsstring_impl *p; ~Str_88E0() { if (p) p->DecRef(); } };
extern "C" int func_000288E0(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret);

extern "C" int func_000288E0(PSJSContext const *ctx, int, int, int argc, PSJSValue const *a, PSJSValue *ret) {
    if (argc <= 0) {
        ret->operator=(PSJS_BuildValueImpl_Error(*ctx, (PSJS_EXCEPTION_TYPE)(6), (char const *)(0)));
    } else {
        Str_88E0 s;
        new ((void *)(&s)) psjsstring(a->ToString());
        ret->operator=((PSJSValueImpl *)(((void *(*)(const void *,int,Str_88E0 *))func_0001C3F8)(ctx, 6, &s)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000288E0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002897C);
#else
Class_0016FCD0::~Class_0016FCD0() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000289CC);
#endif

#if FW_VERSION < 200
Class_0016FE50::Class_0016FE50(PSJSContext const &c, int a, float f) : PSJSObject(c), unk1C(a), unk20(f) {
    char *b = *(char **)&c;
    proto = *(PSJSValue *)(b + 0xE0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028A90);
#endif

#if FW_VERSION < 200
struct PSJSFloat_28AFC : PSJSObject {
    s32 kind;
    float val;

    PSJSValue DefaultValueNumber(int hint);
};

extern "C" psjsstring func_00031C84(float);
extern "C" psjsstring func_00031CF4(s32);

PSJSValue PSJSFloat_28AFC::DefaultValueNumber(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        if (this->kind == 0) {
            psjsstring s = func_00031C84(this->val);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (this->kind == 2) {
            psjsstring s = func_00031CF4(6);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (this->kind == 3) {
            psjsstring s = func_00031CF4(7);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        psjsstring s = func_00031CF4(5);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    if (this->kind == 0) {
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
    }
    if (this->kind == 2) {
        return PSJSValue((PSJSValueImpl *) func_00030334((s32 *) &ctx, 6));
    }
    if (this->kind == 3) {
        return PSJSValue((PSJSValueImpl *) func_00030334((s32 *) &ctx, 7));
    }
    return PSJSValue((PSJSValueImpl *) func_00030334((s32 *) &ctx, 5));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028AFC);
#endif

s32 func_00028C24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FD08;
}

s32 func_00028C38(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FD08) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00028C6C(void) {
    return &D_0016FD08;
}

#if FW_VERSION < 200
extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);

int PSJSBuiltins::Number_Call(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        Class_0016FE50 *obj;
        if (argc > 0) {
            PSJSValue v = func_00032134(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_0016FE50(ctx, 0, argv[0].ToFloat());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_0016FE50(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_0016FE50(ctx, 3, 0.0f);
            } else {
                obj = new Class_0016FE50(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_0016FE50(ctx, 0, 0.0f);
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
                PSJSValue tmp(func_00030598(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00032134(argv[0], ctx);
        return 1;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, 0.0f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028C78);
#endif

#if FW_VERSION < 200
extern "C" u16 D_0016FD14[], D_0016FD28[], D_0016FD3C[], D_0016FD44[], D_0016FD68[];

extern "C" void func_00028EC0(const PSJSContext &ctx, PSJSValue &obj) {
    union { u32 u; float f; } mx;
    mx.u = 0x7F7FFFFF;
    float fmax = mx.f;
    obj.SetAttr(psjsname(ctx, D_0016FD14, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, fmax)));
    union { u32 u; float f; } mn;
    mn.u = 1;
    obj.SetAttr(psjsname(ctx, D_0016FD28, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, mn.f)));
    obj.SetAttr(psjsname(ctx, D_0016FD3C, 3), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_0016FD44, 17), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_0016FD68, 17), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 6)));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028EC0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCC8);

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126230);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCD0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD08);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD14);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD28);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD3C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD44);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD68);

#if FW_VERSION < 200
extern "C" PSJSValue func_00028AFC(PSJSObject *, int);

int PSJSBuiltins::Number_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_0016FD08)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Float.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_0016FD08)) ? o : 0;
    out = func_00028AFC(p, 1);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000291A4);
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00028AFC(PSJSObject *, int);

int PSJSBuiltins::Number_ValueOf(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_0016FD08)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Float.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_0016FD08)) ? o : 0;
    out = func_00028AFC(p, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000292A0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002939C);
#else
Class_0016FE50::~Class_0016FE50() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000293EC);
#endif

#if FW_VERSION < 200
Class_0016FFC0::Class_0016FFC0(PSJSContext const &c, int a) : PSJSObject(c), unk1C(a) {
    char *b = *(char **)&c;
    proto = *(PSJSValue *)(b + 0xDC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000294A0);
#endif

#if FW_VERSION < 200
struct PSJSNumber_294FC : PSJSObject {
    s32 val;

    PSJSValue DefaultValueString(int hint);
};

PSJSValue PSJSNumber_294FC::DefaultValueString(int hint) {
    const PSJSContext &ctx = *this->context;
    if (hint == 1) {
        psjsstring s(this->val);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, this->val));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000294FC);
#endif

s32 func_000295A4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FE80;
}

s32 func_000295B8(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FE80) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000295EC(void) {
    return &D_0016FE80;
}

#if FW_VERSION < 200
int PSJSBuiltins::String_Call(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        PSJSObject *obj;
        if (argc > 0) {
            PSJSValue v = func_00032134(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_0016FFC0(ctx, v.ToInt32());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_0016FE50(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_0016FE50(ctx, 3, 0.0f);
            } else {
                obj = new Class_0016FE50(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_0016FFC0(ctx, 0);
        }
        ret = PSJSValueImpl::NewFromPool(ctx, obj);
        return 1;
    }
    if (argc > 0) {
        if (argv[0].impl != 0) {
            int t = argv[0].impl->type;
            if (t == 4) {
                ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, argv[0].ToInt32());
                return 1;
            }
            if (t == 3) goto do_clone;
            if (t == 5) goto do_clone;
            if (t == 6) goto do_clone;
            if (t == 7) {
            do_clone:
                PSJSValue tmp(func_00030598(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00032134(argv[0], ctx);
        if (ret.impl != 0 && ret.impl->type == 4) {
            ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, ret.ToInt32());
        }
        return 1;
    }
    ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000295F8);
#endif

#if FW_VERSION < 200
extern "C" u16 D_0016FE88[], D_0016FE9C[], D_0016FEB0[], D_0016FEB8[], D_0016FEDC[];

extern "C" void func_00029864(const PSJSContext &ctx, PSJSValue &obj) {
    obj.SetAttr(psjsname(ctx, D_0016FE88, 9), PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, 0x7FFFFFFF)));
    obj.SetAttr(psjsname(ctx, D_0016FE9C, 9), PSJSValue((PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)0x80000000)));
    obj.SetAttr(psjsname(ctx, D_0016FEB0, 3), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_0016FEB8, 17), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_0016FEDC, 17), PSJSValue((PSJSValueImpl *)func_00030334((s32 *)&ctx, 6)));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029864);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDC4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDD8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDF8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001656B8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE08);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE50);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE80);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE88);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE9C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEB0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEB8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEDC);

#if FW_VERSION < 200
struct IntObj_29B34 {
    u8 pad[0x1C];
    s32 val;
};
#endif

#if FW_VERSION < 200
int PSJSBuiltins::String_FromCharCode(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!self.IsClass((const unsigned short *)&D_0016FE80)) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Int.prototype.toString()");
        return 0;
    }
    int radix = 10;
    if (argc > 0) {
        radix = argv[0].ToInt32();
        if (radix < 2 || radix > 36) {
            radix = 10;
        }
    }
    IntObj_29B34 *obj = (IntObj_29B34 *)self.GetObject();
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
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029B34);
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_000294FC(PSJSObject *, int);

int PSJSBuiltins::String_ToString(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_0016FE80)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Int.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_0016FE80)) ? o : 0;
    out = func_000294FC(p, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029CF8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029DF4);
#else
Class_0016FFC0::~Class_0016FFC0() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029E44);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct PSJSHeap_150 {
    PSJSHeap_150();
    PSJSHeap_150(void *buf, u32 size);
    ~PSJSHeap_150();
};

PSJSHeap_150::PSJSHeap_150() {
    if (D_001268D4 == 0) {
        D_001A4E38 = 0x80000;
        *(void **) &D_001A4E3C = sce_paf_private_malloc(0x80000);
        D_001268E0 = 1;
        D_001A4E44 = Heap_Create(0, D_001A4E38, D_001A4E3C);
        D_001A4E48 = 0;
        D_001268EC = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_001268D4 = D_001268D4 + 1;
}

PSJSHeap_150::PSJSHeap_150(void *buf, u32 size) {
    if (D_001268D4 == 0) {
        D_001A4E38 = size;
        D_001A4E3C = (s32) buf;
        D_001A4E44 = Heap_Create(0, size, (s32) buf);
        D_001A4E48 = 0;
        D_001268EC = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_001268D4 = D_001268D4 + 1;
}

PSJSHeap_150::~PSJSHeap_150() {
    s32 temp_v0;

    temp_v0 = D_001268D4 - 1;
    D_001268D4 = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_001268EC);
        }
        Heap_Destroy(D_001A4E44);
        if (D_001268E0 != 0) {
            sce_paf_private_free(D_001A4E3C);
            D_001268E0 = 0;
        }
        D_001A4E3C = 0;
        D_001A4E38 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000283DC);
#endif
#else
extern "C" void func_00027B24(void) {
    if (D_00138F4C == 0) {
        D_001A4E3C = sce_paf_private_malloc(D_001A4E38);
        D_001A4E44 = Heap_Create(0, D_001A4E38, D_001A4E3C);
        D_001A4E48 = 0;
        D_00138F5C = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_00138F4C = D_00138F4C + 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapC1Ev);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002D56C_h);
#endif

#if FW_VERSION == 100
extern "C" void func_00027BB0(void) {
    if (D_00138F4C == 0) {
        D_001A4E3C = sce_paf_private_malloc(D_001A4E38);
        D_001A4E44 = Heap_Create(0, D_001A4E38, D_001A4E3C);
        D_001A4E48 = 0;
        D_00138F5C = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_00138F4C = D_00138F4C + 1;
}
#endif

#if FW_VERSION == 100
void func_00027C3C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00138F4C - 1;
    D_00138F4C = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_00138F5C);
        }
        Heap_Destroy(D_001A4E44);
        sce_paf_private_free(D_001A4E3C);
        D_001A4E3C = 0;
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapC1EPvj);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002862C);

PSJSHeap::~PSJSHeap() {
    s32 temp_v0;

    temp_v0 = D_001268D4 - 1;
    D_001268D4 = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_001268EC);
        }
        Heap_Destroy(D_001A4E44);
        if (D_001268E0 != 0) {
            sce_paf_private_free(D_001A4E3C);
            D_001268E0 = 0;
        }
        D_001A4E3C = 0;
        D_001A4E38 = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapD1Ev);
#endif

#if FW_VERSION == 100
void func_00027CB8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00138F4C - 1;
    D_00138F4C = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_00138F5C);
        }
        Heap_Destroy(D_001A4E44);
        sce_paf_private_free(D_001A4E3C);
        D_001A4E3C = 0;
    }
}
#endif

#if FW_VERSION == 282
PSJSHeap::~PSJSHeap() {
    s32 temp_v0;

    temp_v0 = D_001A4E34 - 1;
    D_001A4E34 = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_001A4E4C);
        }
        Heap_Destroy(D_001A4E44);
        D_001A4E44 = 0;
        if (D_001A4E40 != 0) {
            sce_paf_private_free(D_001A4E3C);
            D_001A4E40 = 0;
        }
        D_001A4E3C = 0;
        D_001A4E38 = 0;
    }
}
#endif

u8 func_0002A23C(void) {
    return D_001A4E48;
}

s32 func_0002A248(s32 *arg0, s32 *arg1) {
    s32 a = D_001A4E3C;
    s32 b = D_001A4E38;
    *arg0 = a;
    *arg1 = b;
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00027D60(s32 n) {
    void *p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    if (p == 0 && D_001A4E48 == 0) {
        D_001A4E48 = 1;
        Heap_Free(D_001A4E44, 0, D_001268EC);
        p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    }
    return (s32)p;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeap14private_mallocEj);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00027D60(s32 n) {
    void *p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    if (p == 0 && D_001A4E48 == 0) {
        D_001A4E48 = 1;
        Heap_Free(D_001A4E44, 0, D_00138F5C);
        p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    }
    return (s32)p;
}
#endif

#if FW_VERSION < 200
void PSJSHeap::private_free(void *p) {
    Heap_Free(D_001A4E44, 0, (s32) p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeap12private_freeEPv);
#endif

void func_0002A318(s32 arg0, s32 arg1) {
    func_0014BB0C(D_001A4E44, arg0, arg1);
}

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF34);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF48);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF68);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165828);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF78);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FFC0);

#if FW_VERSION < 200
extern "C" u16 D_0016FFF4[], D_00170000[], D_00170008[], D_00170014[], D_00170024[], D_0017002C[], D_0017003C[];
extern "C" const float D_00170230, D_00170234, D_00170238, D_0017023C, D_00170240, D_00170244, D_00170248, D_0017024C;

extern "C" void func_0002A344(const PSJSContext &ctx, PSJSValue &obj) {
    static const u16 kE[] = { 'E', 0 };
    obj.SetAttr(psjsname(ctx, kE, 1), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170230)));
    obj.SetAttr(psjsname(ctx, D_0016FFF4, 4), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170234)));
    obj.SetAttr(psjsname(ctx, D_00170000, 3), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170238)));
    obj.SetAttr(psjsname(ctx, D_00170008, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_0017023C)));
    obj.SetAttr(psjsname(ctx, D_00170014, 6), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170240)));
    obj.SetAttr(psjsname(ctx, D_00170024, 2), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170244)));
    obj.SetAttr(psjsname(ctx, D_0017002C, 7), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_00170248)));
    obj.SetAttr(psjsname(ctx, D_0017003C, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_0017024C)));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A344);
#endif

#if FW_VERSION < 200
struct PSJSMathImpl {
    s32 ref;
    s32 type;
    union { s32 i; float f; u32 u; };
};
extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
struct PSJSMathVal {
    PSJSMathImpl *p;
    PSJSMathVal() : p(0) {}
    ~PSJSMathVal() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
    void operator=(const PSJSValue &o) { (*(PSJSValue *)(this) = o); }
    void operator=(s32 x) { (*(PSJSValue *)(this) = (PSJSValueImpl *)((void *)x)); }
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
extern "C" float func_0014D5DC(float);
extern "C" float func_0014D754(float);
extern "C" float func_0010A634(float);
extern "C" float sce_paf_private_floorf(float);
extern "C" float func_0010A5A4(float);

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

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn1(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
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
            *ret_v = func_00030334((s32 *)&ctx, 5);
            return 1;
        }
    }
    *ret_v = func_00030334((s32 *)&ctx, 6);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000282B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A7BC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FFF4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170000);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170008);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170014);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170024);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017002C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017003C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170048);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170050);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017005C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170068);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170074);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170080);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017008C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170094);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017009C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700A8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700B8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700C0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700C8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700D8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700E4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700EC);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700F8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001659B0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170100);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170230);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170234);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170238);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017023C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170240);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170244);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170248);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017024C);

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn2(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f < 1.0f && f >= -1.0f) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_acosf(f));
        } else if (f == 1.0f) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret_v = func_00030334((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_00030334((s32 *)&ctx, 5);
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn3(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f == 0.0f) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
        } else if (f <= 1.0f && f >= -1.0f) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, func_0014D5DC(f));
        } else {
            *ret_v = func_00030334((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_00030334((s32 *)&ctx, 5);
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn4(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f != 0.0f) {
                f = func_0014D754(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, 1.570796013f);
            return 1;
        }
        if (t == 7) {
            *ret_v = PSJSValueImpl::NewFromPool(ctx, -1.570796013f);
            return 1;
        }
    }
    *ret_v = func_00030334((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028408);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028568);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000286C0);
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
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

extern "C" s32 func_00028810(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        y = func_00032134(argv[0], ctx);
        x = func_00032134(argv[1], ctx);
    } else if (argc == 1) {
        y = func_00032134(argv[0], ctx);
        x = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    } else {
        y = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
        x = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    }

    if ((a2_is_int(y) || a2_is_float(y)) && (a2_is_int(x) || a2_is_float(x))) {
        float fy = y.ToFloat();
        float fx = x.ToFloat();
        float res;
        if (fy > 0.0f && fx == 0.0f) {
            res = 1.570796f;
        } else if (fy < 0.0f && fx == 0.0f) {
            res = -1.570796f;
        } else if (a2_f2u(fy) == 0) {
            if (!(fx > 0.0f) && a2_f2u(fx) != 0) {
                res = 3.141593f;
            } else {
                res = 0.0f;
            }
        } else if (a2_f2u(fy) == 0x80000000) {
            if (fx > 0.0f || a2_f2u(fx) == 0) {
                res = -0.0f;
            } else {
                res = -3.141593f;
            }
        } else {
            res = sce_paf_private_atan2f(fy, fx);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, res);
    } else if (a2_is_posinf(y) && a2_is_posinf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, 0.785398f);
    } else if (a2_is_posinf(y) && a2_is_neginf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, 2.356194f);
    } else if (a2_is_neginf(y) && a2_is_posinf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, -0.785398f);
    } else if (a2_is_neginf(y) && a2_is_neginf(x)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, -2.356194f);
    } else if (a2_is_nan(y) || a2_is_nan(x)) {
        *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    } else if (a2_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, -0.0f);
        }
    } else if (a2_is_neginf(x)) {
        float fy = y.ToFloat();
        float r;
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            r = 3.141593f;
        } else {
            r = -3.141593f;
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, r);
    } else if (a2_is_posinf(y)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, 1.570796f);
    } else if (a2_is_neginf(y)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, -1.570796f);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028810);
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn5(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 4) {
        float f = v.p->f;
        if (f < 0.0f && f > -1.0f) {
            f = -0.0f;
        } else if (f != 0.0f) {
            f = func_0010A634(f);
        }
        *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
        } else if (t == 5) {
            *ret_v = func_00030334((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_00030334((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_00030334((s32 *)&ctx, 7);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028CCC);
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
extern "C" float sce_paf_private_cosf(float);
extern "C" float sce_paf_private_sinf(float);
extern "C" float sce_paf_private_sqrtf(float);
extern "C" float sce_paf_private_tanf(float);
extern "C" float func_0014DD80(float);

static inline bool psjs_is_int(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 3; }
static inline bool psjs_is_float(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 4; }
static inline bool psjs_is_nan(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 5; }
static inline bool psjs_is_posinf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 6; }
static inline bool psjs_is_neginf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 7; }

extern "C" s32 func_00028E70(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00032134(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_cosf(x));
        }
    } else {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00028FAC(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00032134(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, func_0014DD80(x));
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 6);
    } else if (psjs_is_neginf(num)) {
        *ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) 0);
    } else {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028E70);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028FAC);
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn6(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 3) {
        *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < 1.0f) {
                f = 0.0f;
            } else if (f != 0.0f) {
                f = sce_paf_private_floorf(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
        } else if (t == 5) {
            *ret_v = func_00030334((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_00030334((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_00030334((s32 *)&ctx, 7);
        }
    }
    return 1;
}

s32 PSJSMathBuiltins::Math_Fn7(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f < 0.0f) {
                *ret_v = func_00030334((s32 *)&ctx, 5);
                return 1;
            }
            if (f == 0.0f) {
                *ret_v = func_00030334((s32 *)&ctx, 7);
                return 1;
            }
            if (f == 1.0f) {
                *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
                return 1;
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, func_0010A5A4(f));
            return 1;
        }
        if (t == 6) {
            *ret_v = func_00030334((s32 *)&ctx, 6);
            return 1;
        }
    }
    *ret_v = func_00030334((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029104);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000292A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A90C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002AA74);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002ABD4);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002AD28);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B238);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B3C0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B504);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B664);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B7EC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0002B968(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 7);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00032134(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            continue;
        }
        if (psjs_is_posinf(num)) {
            *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 6);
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
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 7);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}

extern "C" s32 func_0002BB10(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 6);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00032134(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 7);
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
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 6);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B968);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002BB10);
#endif

#if FW_VERSION < 200
extern "C" float sce_paf_private_powf(float, float);

static inline bool pow_is_odd_int(float f) {
    s32 n = (s32)f;
    return (f - (float)n == 0.0f) && (n & 1);
}

extern "C" s32 func_0002973C(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        x = func_00032134(argv[0], ctx);
        y = func_00032134(argv[1], ctx);
    } else if (argc == 1) {
        x = func_00032134(argv[0], ctx);
        y = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    } else {
        x = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
        y = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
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
                *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
            }
        } else if (a2_f2u(fx) == 0x80000000) {
            if (fy > 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = PSJSValueImpl::NewFromPool(ctx, -0.0f);
                } else {
                    *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
                }
            } else if (fy < 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 7);
                } else {
                    *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
                }
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
            }
        } else {
            if (fy - (float)(s32)fy != 0.0f) {
                *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
            } else {
                *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_powf(fx, fy));
            }
        }
    } else if (psjs_is_nan(y)) {
        *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
    } else if (psjs_is_nan(x)) {
        if (y.ToFloat() == 0.0f) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        } else {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
        }
    } else if (psjs_is_posinf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
    } else if (psjs_is_posinf(x) && psjs_is_neginf(y)) {
        *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
    } else if (psjs_is_neginf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
    } else if (psjs_is_neginf(x) && psjs_is_neginf(y)) {
        *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
    } else if (psjs_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
        } else if (fy < 0.0f) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        }
    } else if (psjs_is_neginf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 7);
            } else {
                *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
            }
        } else if (fy < 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = PSJSValueImpl::NewFromPool(ctx, -0.0f);
            } else {
                *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
            }
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(1));
        }
    } else if (psjs_is_posinf(y)) {
        float fx = x.ToFloat();
        if (fx > 1.0f || fx < -1.0f) {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
        } else if (fx == 1.0f || fx == -1.0f) {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
        } else {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        }
    } else if (psjs_is_neginf(y)) {
        float fx = x.ToFloat();
        if (fx > 1.0f || fx < -1.0f) {
            *ret = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(0));
        } else if (fx == 1.0f || fx == -1.0f) {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 5);
        } else {
            *ret = (PSJSValueImpl *)func_00030334((s32 *)&ctx, 6);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002973C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002BCBC);
#endif

#if FW_VERSION < 200
extern "C" float func_00031F0C(PSJSContext const *);
extern "C" s32 func_0002C304(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out);

extern "C" s32 func_0002C304(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) {
    float f = func_00031F0C(c);
    *out = PSJSValueImpl::NewFromPool(*c, f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C304);
#endif

#if FW_VERSION < 200
extern "C" float func_0014DE90(float);
#endif

#if FW_VERSION < 200
s32 PSJSMathBuiltins::Math_Fn8(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00032134(argv[0], ctx);
    } else {
        v = func_00030334((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = (PSJSValueImpl *)PSJSValueImpl::NewFromPool(ctx, (int)(v.p->i));
            return 1;
        }
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < 0.5f) {
                f = 0.0f;
            } else if (f < 0.0f && f >= -0.5f) {
                f = -0.0f;
            } else if (f != 0.0f) {
                f = func_0014DE90(f);
            }
            *ret_v = PSJSValueImpl::NewFromPool(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = func_00030334((s32 *)&ctx, 6);
            return 1;
        }
        if (t == 7) {
            *ret_v = func_00030334((s32 *)&ctx, 7);
            return 1;
        }
    }
    *ret_v = func_00030334((s32 *)&ctx, 5);
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029D6C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00029F28(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00032134(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_sinf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_0002A054(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00032134(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x >= 0.0f) {
            if (x != 0.0f) {
                x = sce_paf_private_sqrtf(x);
            }
            *ret = PSJSValueImpl::NewFromPool(ctx, x);
        } else {
            *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 6);
    } else {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_0002A1A0(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00032134(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_tanf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_00030334((s32 *) &ctx, 5);
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029F28);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A054);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A1A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C350);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C508);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C63C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C790);
#endif

#if FW_VERSION < 200
struct Str_2C8C4 {
    s32 ref;
    s32 len;
    u16 *buf;
    s32 &ctx;
    Str_2C8C4(s32 &c, const u16 *s, s32 n);
};

Str_2C8C4::Str_2C8C4(s32 &c, const u16 *s, s32 n) : ref(0), len(n), ctx(c) {
    buf = (u16 *)PSJS_Malloc(n * 2 + 2);
    if (buf != NULL) {
        sce_paf_private_memcpy(buf, s, len * 2);
        buf[len] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C8C4);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C93C);
#endif

#if FW_VERSION < 200
extern "C" void func_0002A3BC(char *o) {
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        func_0002CE98(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            ((void(*)(int,void *))func_0002CED0)(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A3BC);
#endif

#if FW_VERSION < 200
extern "C" void func_0002CA24(psjsname_impl *o) {
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (o->str) {
        k[0] = (int) o->str;
        func_0002CE98(out, o->table, k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            ((void(*)(int,void *))func_0002CED0)(o->table, s);
        }
        PSJS_Free(o->str);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CA24);
#endif

#if FW_VERSION < 200
void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_0002CA24(this);
        func_0002CCC8(this);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN13psjsname_impl6DecRefEv);
#endif

#if FW_VERSION < 200
void func_0002A4E4(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + (0x64 + LAYOUT_200_P8), (const u16 *)arg2, func_00031DB0(arg2));
}
#endif

#if FW_VERSION < 282
void func_0002CB34(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + (0x64 + LAYOUT_200_P8), (const u16 *)arg2, func_00031DB0(arg2));
}
#else
void func_0002CB34(s32 arg0, s32 *arg1, M2C_UNK arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + 0x6C, (const u16 *)arg2, func_00031DB0(arg2));
}
#endif

void func_0002CB8C(s32 arg0, s32 arg1, s32 arg2) {
    func_0002CD9C(arg0, arg1, (const u16 *)arg2, func_00031DB0(arg2));
}

void func_0002CBE0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002CD9C(arg0, arg1, (const u16 *)arg2, func_00031DB0(arg2));
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CC34);
#else
void func_0002CC34(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, *arg1 + (0x64 + LAYOUT_282_P8), (const u16 *)arg2, arg3);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8psjsnameC1ERK11PSJSContextPKti);
#else
psjsname::psjsname(PSJSContext const &ctx, unsigned short const *s, int len) {
    func_0002CD9C((s32) this, (s32) ctx.impl + (0x64 + LAYOUT_282_P8), s, len);
}
#endif

void func_0002CC74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, arg1, (const u16 *)arg2, arg3);
}

void func_0002CC90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, arg1, (const u16 *)arg2, arg3);
}

void func_0002CCAC(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CCC8(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CCE4(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD00(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CD1C(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD38(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CD54(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD70(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002CD8C(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002CD94(s32 arg0, s32 arg1) {
    return arg1;
}

#if FW_VERSION < 200
struct psjsname_impl_2CD9C {
    s32 refcount;
    s32 len;
    u16 *str;
    void *table;
};
struct Node_2CD9C {
    u8 pad[0x0C];
    psjsname_impl_2CD9C *val;
};
struct Iter_2CD9C {
    Node_2CD9C *node;
    s32 pad[3];
    ~Iter_2CD9C() { node = 0; }
};
extern "C" void func_0002C93C(psjsname_impl_2CD9C *, s32, const u16 *, s32);
extern "C" s32 func_0002CF00(s32, s32 *);

void func_0002CD9C(s32 arg0, s32 arg1, const u16 *str, s32 arg3) {
    psjsname_impl_2CD9C **self = (psjsname_impl_2CD9C **)arg0;
    if (str == 0 || *str == 0) {
        *self = 0;
        return;
    }
    Node_2CD9C *it[4];
    it[0] = ((Iter_2CD9C (*)(s32, const u16 **))func_0002CE98)(arg1, &str).node;
    if (it[0] != 0) {
        psjsname_impl_2CD9C *impl = it[0]->val;
        *self = impl;
        impl->refcount++;
        return;
    }
    psjsname_impl_2CD9C *impl = ((psjsname_impl_2CD9C *(*)(s32))func_0002CCAC)(0x10);
    func_0002C93C(impl, arg1, str, arg3);
    *self = impl;
    if (impl != 0) {
        impl->refcount++;
        u16 *key = impl->str;
        if (key != 0) {
            u16 *k = key;
            *(psjsname_impl_2CD9C **)func_0002CF00(arg1, (s32 *)&k) = *self;
        } else {
            ((psjsname_impl *)impl)->DecRef();
            *self = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CD9C);
#endif

s32 *func_0002CE98(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0002CF30(arg1, arg2);
    return arg0;
}

void func_0002CED0(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0002CFF4(arg0, temp_v0 + 8);
    }
}

#if FW_VERSION < 200
extern "C" s32 func_0002CF00(s32, s32 *);

extern "C" s32 func_0002CF00(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3"); /* stand-in */
    s32 t;
    func_0002CE98(sp0, arg0, (s32)key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0xC;
    if (t == 0) {
        sp20[0] = key[0];
        func_0002AA78(sp30, arg0, sp20);
        t = sp30[0];
        r = t + 0xC;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CF00);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00031E44(const u16 *, const u16 *);

struct HashNode_2CF30 {
    HashNode_2CF30 *prev;
    HashNode_2CF30 *next;
    const u16 *key;
    s32 val;
    u32 hash;
};

struct HashTable_2CF30 {
    HashNode_2CF30 **buckets;
    u32 bucket_count;
    s32 count;

    s32 Fn_0002CF30(M2C_UNK key_);
};

struct HashFn_2CF30 {
    ~HashFn_2CF30() {}
    inline u32 operator()(const u16 *s) const {
        u32 h = 0;
        while (*s != 0) {
            h = (h << 1) ^ *s++;
        }
        return h;
    }
};

struct HashEq_2CF30 {
    ~HashEq_2CF30() {}
    inline s32 operator()(const u16 *a, const u16 *b) const {
        if (*a == *b) {
            return func_00031E44(a, b) == 0;
        }
        return 0;
    }
};

struct HashKey_2CF30 {
    const u16 *s;
};

s32 HashTable_2CF30::Fn_0002CF30(M2C_UNK key_) {
    const HashKey_2CF30 &key = *(const HashKey_2CF30 *) key_;
    HashFn_2CF30 hashFn;
    HashEq_2CF30 eq;
    u32 h = hashFn(key.s);
    HashNode_2CF30 *n = 0;
    if (this->buckets != 0) {
        n = this->buckets[h % this->bucket_count];
        while (n != 0 && !eq(n->key, key.s)) {
            n = n->next;
        }
    }
    return (s32) n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CF30);
#endif
