/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION < 201
Arr_0000E7B0::Arr_0000E7B0(const VAlloc_0000E7B0 &) : data(NULL), count(0), capacity(0) {
}

struct ListElem12 {
    s32 a, b, c;
    ~ListElem12();
};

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

void func_0000E9B8(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}

void func_0000E9F4(SuJobList *list) {
    SuJobNode *end = list->head;
    SuJobNode *node = end->next;
    SuJobNode *next;

    if (node != end) {
        do {
            next = node->next;
            sce_paf_private_free2(node);
            end = list->head;
            node = next;
        } while (next != end);
    }
    sce_paf_private_free2(end);
}

void func_0000EA4C(SuJobList *list) {
    SuJobNode *end = list->head;
    SuJobNode *node = end->next;
    SuJobNode *next;

    if (node != end) {
        do {
            next = node->next;
            sce_paf_private_free2(node);
            end = list->head;
            node = next;
        } while (next != end);
    }
    end->next = end;
    list->count = 0;
    list->head->prev = list->head;
}

void func_0000EAA8(SuJobQueues *v, const SuJobList *e) {
    if (v->capacity < v->count + 1) {
        func_0000EE4C(v, v->capacity + 10);
    }
    SuJobList *p = &v->data[v->count];
    if (p != 0) {
        func_0000EF5C(p, e);
    }
    v->count++;
}

void func_0000EB30(SuJobQueues *v) {
    func_0000E9F4(&v->data[v->count - 1]);
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0000EE4C(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION == 100
SuJobNode **func_0000C38C(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION < 201
void func_0000C3F4(SuCbVec *v) {
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0000C760(v, v->capacity - 10);
    }
}

void func_0000ECAC(SuJobList *l, const SuJobEntry *e) {
    SuJobNode *n = SuJobList::createNode(*e);
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SuJobNode **func_0000D4E8(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SuJobNode **func_0000CB0C(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
    SuJobNode *node = *pos;
    SuJobNode *next = node->next;

    next->prev = node->prev;
    node->prev->next = next;
    sce_paf_private_free2(node);
    *ret = next;
    l->count--;
    return ret;
}
#endif

#if FW_VERSION < 201
void func_0000EDB8(SuCbVec *v, const SuCb12 *e) {
    if (v->capacity < v->count + 1) {
        func_0000C760(v, v->capacity + 10);
    }
    SuCb12 *p = &v->data[v->count];
    if (p != 0) {
        *p = *e;
    }
    v->count++;
}

void func_0000EE4C(SuJobQueues *v, s32 n) {
    if (v->data == 0) {
        v->data = (SuJobList *) sce_paf_private_malloc2(n * sizeof(SuJobList));
        v->capacity = n;
        return;
    }
    SuJobList *data = (SuJobList *) sce_paf_private_malloc2(n * sizeof(SuJobList));
    for (s32 i = 0; i < v->count; i++) {
        SuJobList *src = &v->data[i];
        SuJobList *p = &data[i];
        if (p != 0) {
            func_0000EF5C(p, src);
        }
    }
    for (s32 i = 0; i < v->count; i++) {
        func_0000E9F4(&v->data[i]);
    }
    {
        SuJobList *old = v->data;
        sce_paf_private_free2(old);
    }
    v->data = data;
    v->capacity = n;
}

void func_0000EF5C(SuJobList *dst, const SuJobList *src) {
    dst->count = src->count;
    SuJobNode *h = (SuJobNode *) sce_paf_private_malloc2(sizeof(SuJobNode));
    dst->head = h;
    SuJobNode *cur = h;
    SuJobIter it;
    for (it = src->begin(); it != src->end(); it++) {
        SuJobNode *n = SuJobList::createNode(*it);
        cur->next = n;
        n->prev = cur;
        cur = n;
    }
    cur->next = dst->head;
    dst->head->prev = cur;
}

void func_0000C760(SuCbVec *v, s32 n) {
    if (v->data == 0) {
        v->data = (SuCb12 *) sce_paf_private_malloc2(n * sizeof(SuCb12));
        v->capacity = n;
        return;
    }
    SuCb12 *data = (SuCb12 *) sce_paf_private_malloc2(n * sizeof(SuCb12));
    for (s32 i = 0; i < v->count; i++) {
        SuCb12 *src = &v->data[i];
        SuCb12 *p = &data[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < v->count; i++) {
        v->data[i].~SuCb12();
    }
    {
        SuCb12 *old = v->data;
        sce_paf_private_free2(old);
    }
    v->data = data;
    v->capacity = n;
}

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
#if FW_VERSION < 150
        func_0000F3D4((SuStateObj *)((s32) arg0));
#endif
    }
}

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

Class_00022560::Class_00022560(s32 owner) : Class_00022578(owner) {
    Init();
}

Class_00022560::~Class_00022560() {
}

void func_0000F50C(struct Unk_func_0000F50C_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_0000F518(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_0000F298((Class_00022578 *) this, idx, 1);
    if (p == 0) {
        return;
    }
    if (p->unk53) {
        return;
    }
    if (p->unk51 != 0) {
        return;
    }
    if (func_0000CA78((SuStateObj *)(this)) != 0) {
        return;
    }
    if (q != 0) {
        void *w;
        this->owner = p;
        this->item = q;
        func_0000C9A4((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (M2C_UNK *) ((void ( *)()) func_0000CD7C), this, -1, -1, (M2C_UNK *) ((s32 ( *)(int)) func_0000CDFC));
        func_0000E500(w, this->jobId);
        func_0000E554(this->owner->jobMgr, (void *) this->jobId, 2);
    }
}
#endif

#if FW_VERSION == 102
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_0000F298((Class_00022578 *) ((this)), idx, 1);
    if (func_0000CA78((SuStateObj *)(this)) != 0) {
        return;
    }
    if (p->unk51 != 0) {
        return;
    }
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        this->owner = p;
        this->item = q;
        func_0000C9A4((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (M2C_UNK *) ((void (*)()) func_0000CD7C), (s32) this, -1, -1, (M2C_UNK *) ((s32 (*)(s32)) func_0000CDFC));
        func_0000E500(w, this->jobId);
        func_0000E554(this->owner->jobMgr, (void *) this->jobId, 2);
    }
}
#endif
