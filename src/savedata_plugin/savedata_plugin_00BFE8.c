/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION < 201
Arr_0000E7B0::Arr_0000E7B0(const VAlloc_0000E7B0 &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000E7C0);
#endif

#if FW_VERSION < 201
struct ListElem12 {
    s32 a, b, c;
    ~ListElem12();
};
#endif

#if FW_VERSION == 100
Arr_0000E7B0::~Arr_0000E7B0() {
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
#endif

#if FW_VERSION < 201
Arr_0000E88C::Arr_0000E88C(const VAlloc_0000E88C &) : data(NULL), count(0), capacity(0) {
}

Arr_0000E88C::~Arr_0000E88C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0000E88C::Clear() {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000E930);
#endif

#if FW_VERSION == 100
void Arr_0000E7B0::Clear() {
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
#endif

#if FW_VERSION < 201
void func_0000E9B8(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}

void func_0000E9F4(void **arg0) {
    VListNode *temp_s0;
    VListNode *var_a0;
    VListNode *var_v0;

    var_a0 = (VListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_0000EA4C(VList *list) {
    VListNode *temp_v0;
    VListNode *var_v1;
    VListNode *temp_s0;
    VListNode *var_v0;

    var_v1 = list->head;
    var_v0 = var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = list->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    list->count = 0;
    temp_v0 = list->head;
    temp_v0->prev = temp_v0;
}

void func_0000EAA8(Vec12 *arg0, const void * e) {
    if (arg0->capacity < arg0->count + 1) {
        func_0000EE4C((s32) arg0, arg0->capacity + 10);
    }
    Elem12 *p = &arg0->data[arg0->count];
    if (__builtin_expect(p != 0, 1)) {
        func_0000EF5C((List20 *)p, (const List20 *)e);
    }
    arg0->count++;
}

s32 func_0000EB30(SuStateObj *obj) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_0000E9F4((obj->unk00 + (obj->unk04 * 0xC)) - 0xC);
    temp_v1 = obj->unk04 - 1;
    temp_v0 = obj->unk08;
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    obj->unk04 = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0000EE4C((s32) obj, temp_v0 - 0xA);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
void ***func_0000C38C(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION < 201
void func_0000C3F4(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000C760((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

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

void func_0000ECAC(List20 *l, const Val20 *v) {
    Node20 *n = List20::createNode(*v);
    l->size++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000ECAC);

void ***func_0000D4E8(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000ECAC);

void ***func_0000D4E8(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000ECAC);

void ***func_0000CB0C(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000ECAC);

void ***func_0000CB0C(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION < 201
void func_0000EDB8(Vec12 *arg0, const SuCb12 * e) {
    if (arg0->capacity < arg0->count + 1) {
        func_0000C760((s32) arg0, arg0->capacity + 10);
    }
    SuCb12 *p = (SuCb12 *) &arg0->data[arg0->count];
    if (__builtin_expect(p != 0, 1)) {
        *p = *e;
    }
    arg0->count++;
}

s32 func_0000EE4C(Vec12 *a, s32 n) {
    if (a->data == 0) {
        a->data = (Elem12 *) sce_paf_private_malloc2(n * sizeof(Elem12));
        a->capacity = n;
        return;
    }
    Elem12 *nd = (Elem12 *) sce_paf_private_malloc2(n * sizeof(Elem12));
    for (s32 i = 0; i < a->count; i++) {
        Elem12 *src = &a->data[i];
        Elem12 *p = &nd[i];
        if (p != 0) {
            func_0000EF5C((List20 *)p, (const List20 *)src);
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        func_0000E9F4((void **) &a->data[i]);
    }
    {
        Elem12 *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->capacity = n;
}
#endif

#if FW_VERSION == 100
void func_0000EF5C(List20 *dst, const List20 *src) {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000EF5C);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
void func_0000C760(struct Vec12Ptr *a, s32 n) {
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000C760);
#endif

#if FW_VERSION < 201
void func_0000C844(void) {
    sce_paf_private_malloc();
}

void func_0000C860(void) {
    sce_paf_private_memalign();
}

void func_0000C87C(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 100
void func_0000C898(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000C898(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    ((void (*)(void *, s32, s32, s32 (*)(const char *, const char *)))sce_paf_private_qsort)(base, n, size, cmp);
}
#endif

#if FW_VERSION < 201
Class_00022578::Class_00022578(s32 arg1) {
    func_0000F280(this);
    this->owner = (SuPageCtx *) arg1;
    this->unk10 = -1;
    this->unk14 = -1;
}

Class_00022578::~Class_00022578() {
}

void func_0000F280(Class_00022578 *arg0) {
    arg0->unk8 = 1;
    arg0->unkC = 0;
}

void func_0000C9A4(SuStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}
#endif

#if FW_VERSION < 150
void func_0000F298(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk8 & 0x19) {
        arg0->unk10 = arg1;
        arg0->unk14 = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            func_0000F280(arg0);
        }
    } else {
        arg0->unk14 = arg1;
        func_0000F3D4((SuStateObj *)((s32) arg0));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F298);
#endif

#if FW_VERSION < 201
s32 func_0000CA04(SuStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((arg0->unk08 & 0x18) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000CA2C(SuStateObj *arg0) {
    return (((SuFlagEntry *)arg0)->flags >> 4) & 1;
}

s32 func_0000CA3C(SuStateObj *arg0) {
    return (arg0->unk08 & 0x18) != 0;
}

s32 func_0000CA4C(SuFlagEntry *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((((u8)arg0->flags ^ 1) & 1) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000CA78(SuStateObj *arg0) {
    return (arg0->unk08 & 0x19) == 0;
}

void func_0000F3D4(SuStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        arg0->unk08 = 1;
        arg0->unk0C = 0;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CAD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F44C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CAD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F44C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CAD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F44C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CAD0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F44C);
#endif

#if FW_VERSION == 100
Class_00022560::Class_00022560(s32 owner) : Class_00022578(owner) {
    Init();
}
#endif

#if FW_VERSION < 201
Class_00022560::~Class_00022560() {
}

void func_0000F50C(struct Unk_func_0000F50C_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F518);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000DD4C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F518);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000DD4C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F518);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000D36C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000F518);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000CC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00BFE8", func_0000D36C);
#endif
