/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
Arr_0000B39C::Arr_0000B39C(const VAlloc_0000B39C &) : data(NULL), count(0), capacity(0) {
}

struct ListElem12 {
    s32 a, b, c;
    ~ListElem12();
};

Arr_0000B39C::~Arr_0000B39C() {
    if (this->data != 0) {
        s32 i = this->count - 1;
        if (i < 0) {
            sce_paf_private_free2(this->data);
        } else {
            for (i = this->count - 1; i >= 0; i--) {
                ((ListElem12 *) this->data)[i].~ListElem12();
            }
            sce_paf_private_free2(this->data);
        }
    }
}

Arr_0000B438::Arr_0000B438(const VAlloc_0000B438 &) : data(NULL), count(0), capacity(0) {
}

Arr_0000B438::~Arr_0000B438() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0000B438::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_0000B39C::Clear() {
    if (this->data != 0) {
        if (this->count <= 0) {
            sce_paf_private_free2(this->data);
        } else {
            for (s32 i = 0; i < this->count; i++) {
                ((ListElem12 *) this->data)[i].~ListElem12();
            }
            sce_paf_private_free2(this->data);
        }
        this->data = 0;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0000B554(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}

void func_0000B590(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_0000B5E8(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

void func_0000B644(void *arg0, const void *e) {
    Vec12 *v = (Vec12 *) arg0;
    if (M2C_FIELD(v, s32 *, 8) < v->count + 1) {
        func_0000B914((s32) v, M2C_FIELD(v, s32 *, 8) + 10);
    }
    Elem12 *p = &v->data[v->count];
    if (__builtin_expect(p != 0, 1)) {
        func_0000BA24(p, e);
    }
    v->count++;
}

s32 func_0000B6CC(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_0000B590((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC);
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0000B914(arg0, temp_v0 - 0xA);
    }
    return var_v0;
}

void ***func_0000B740(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

void func_0000B7A8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000BB14((s32) arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
struct Val20 {
    s32 a, b, c, d, e;
};
struct Node20 {
    Node20 *prev;
    Node20 *next;
    Val20 val;
};
struct List20Iter {
    Node20 *p;
    List20Iter() : p(0) {}
    List20Iter(Node20 *q) : p(q) {}
    List20Iter(const List20Iter &o) : p(o.p) {}
    List20Iter operator++(int) {
        List20Iter tmp(*this);
        p = p->next;
        return tmp;
    }
    Val20 &operator*() const { return p->val; }
    bool operator!=(const List20Iter &o) const { return p != o.p; }
};
struct List20 {
    Node20 *head;
    unsigned long size;
    List20Iter begin() const { return List20Iter(head->next); }
    List20Iter end() const { return List20Iter(head); }
    static inline Node20 *createNode(const Val20 &v) {
        Node20 *n = (Node20 *) sce_paf_private_malloc2(sizeof(Node20));
        Val20 *p = &n->val;
        if (p != 0) {
            *p = v;
        }
        return n;
    }
};
void func_0000B7EC(void *a0, void *a1) {
    List20 *l = (List20 *) a0;
    const Val20 *v = (const Val20 *) a1;
    Node20 *n = List20::createNode(*v);
    l->size++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00B39C", func_0000B7EC);
#endif

void func_0000B888(void *arg0, const SuCb12 *e) {
    Vec12 *v = (Vec12 *) arg0;
    if (M2C_FIELD(v, s32 *, 8) < v->count + 1) {
        func_0000BB14((s32) v, M2C_FIELD(v, s32 *, 8) + 10);
    }
    SuCb12 *p = (SuCb12 *) &v->data[v->count];
    if (__builtin_expect(p != 0, 1)) {
        *p = *e;
    }
    v->count++;
}

#if FW_VERSION == 100
s32 func_0000B914(s32 a0, s32 n) {
    Vec12 *a = (Vec12 *) a0;
    if (a->data == 0) {
        a->data = (Elem12 *) sce_paf_private_malloc2(n * sizeof(Elem12));
        M2C_FIELD(a, s32 *, 8) = n;
        return;
    }
    Elem12 *nd = (Elem12 *) sce_paf_private_malloc2(n * sizeof(Elem12));
    for (s32 i = 0; i < a->count; i++) {
        Elem12 *src = &a->data[i];
        Elem12 *p = &nd[i];
        if (p != 0) {
            func_0000BA24(p, src);
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        func_0000B590((void **) &a->data[i]);
    }
    {
        Elem12 *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    M2C_FIELD(a, s32 *, 8) = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00B39C", func_0000B914);
#endif

#if FW_VERSION == 100
void func_0000BA24(void *a0, const void *a1) {
    List20 *dst = (List20 *) a0;
    const List20 *src = (const List20 *) a1;
    dst->size = src->size;
    Node20 *h = (Node20 *) sce_paf_private_malloc2(sizeof(Node20));
    dst->head = h;
    Node20 *cur = h;
    List20Iter it;
    for (it = src->begin(); it != src->end(); it++) {
        Node20 *n = List20::createNode(*it);
        cur->next = n;
        n->prev = cur;
        cur = n;
    }
    cur->next = dst->head;
    dst->head->prev = cur;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00B39C", func_0000BA24);
#endif

#if FW_VERSION == 100
struct Elem12Ptr {
    void *a;
    void *b;
    void *c;
    ~Elem12Ptr() {}
};
struct Vec12Ptr {
    Elem12Ptr *data;
    s32 count;
    s32 capacity;
};
void func_0000BB14(s32 a0, s32 n) {
    Vec12Ptr *a = (Vec12Ptr *) a0;
    if (a->data == 0) {
        a->data = (Elem12Ptr *) sce_paf_private_malloc2(n * sizeof(Elem12Ptr));
        a->capacity = n;
        return;
    }
    Elem12Ptr *nd = (Elem12Ptr *) sce_paf_private_malloc2(n * sizeof(Elem12Ptr));
    for (s32 i = 0; i < a->count; i++) {
        Elem12Ptr *src = &a->data[i];
        Elem12Ptr *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        a->data[i].~Elem12Ptr();
    }
    {
        Elem12Ptr *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->capacity = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00B39C", func_0000BB14);
#endif

void func_0000BBF8(void) {
    sce_paf_private_malloc();
}

void func_0000BC14(void) {
    sce_paf_private_memalign();
}

void func_0000BC30(void) {
    sce_paf_private_free();
}

#if FW_VERSION == 100
void func_0000BC4C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}
#else
void func_0000BC4C(s32 arg0) {
    sce_paf_private_qsort();
}
#endif

void _ZN14Class_0001FEA0C2Ei(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001FEA0;
    func_0000BD48(arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
}

void _ZN14Class_0001FEA0C1Ei(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001FEA0;
    func_0000BD48(arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
}

Class_0001FEA0::~Class_0001FEA0() {
}

void func_0000BD48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_0000BD58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

void func_0000BD60(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) & 0x19) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        M2C_FIELD(arg0, s32 *, 0x14) = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            func_0000BD48(arg0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        func_0000BE3C(arg0);
    }
}

s32 func_0000BDB8(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (!(M2C_FIELD(arg0, s32 *, 8) & 0x18) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BDE0(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 8) >> 4) & 1;
}

s32 func_0000BDF0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x18) != 0;
}

s32 func_0000BE00(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if ((((M2C_FIELD(arg0, u8 *, 8) ^ 1) & 1) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BE2C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x19) == 0;
}

void func_0000BE3C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

Class_0001FE90::Class_0001FE90(s32 arg1) : Class_0001FEA0(arg1) {
    func_0000BF7C(this);
}

Class_0001FE90::~Class_0001FE90() {
}

void func_0000BF7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
