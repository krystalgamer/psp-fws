/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 150
Arr_0000B39C::Arr_0000B39C(const VAlloc_0000B39C &) : data(NULL), count(0), capacity(0) {
}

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

void func_0000B590(SuJobList *list) {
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

void func_0000B5E8(SuJobList *list) {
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

void func_0000B644(SuJobQueues *v, const SuJobList *e) {
    if (v->capacity < v->count + 1) {
        func_0000B914(v, v->capacity + 10);
    }
    SuJobList *p = &v->data[v->count];
    if (p != 0) {
        func_0000BA24(p, e);
    }
    v->count++;
}

void func_0000B6CC(SuJobQueues *v) {
    func_0000B590(&v->data[v->count - 1]);
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0000B914(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION == 100
SuJobNode **func_0000B740(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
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

#if FW_VERSION < 150
void func_0000B7A8(SuCbVec *v) {
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0000BB14(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 150
void func_0000B7EC(SuJobList *l, const SuJobEntry *e) {
    SuJobNode *n = SuJobList::createNode(*e);
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SuJobNode **func_0000C3E4(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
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

#if FW_VERSION < 150
void func_0000B888(SuCbVec *v, const SuCb12 *e) {
    if (v->capacity < v->count + 1) {
        func_0000BB14(v, v->capacity + 10);
    }
    SuCb12 *p = &v->data[v->count];
    if (p != 0) {
        *p = *e;
    }
    v->count++;
}

void func_0000B914(SuJobQueues *v, s32 n) {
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
            func_0000BA24(p, src);
        }
    }
    for (s32 i = 0; i < v->count; i++) {
        func_0000B590(&v->data[i]);
    }
    {
        SuJobList *old = v->data;
        sce_paf_private_free2(old);
    }
    v->data = data;
    v->capacity = n;
}

void func_0000BA24(SuJobList *dst, const SuJobList *src) {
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
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 150
void func_0000BB14(SuCbVec *v, s32 n) {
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

void func_0000BBF8(void) {
    sce_paf_private_malloc();
}

void func_0000BC14(void) {
    sce_paf_private_memalign();
}

void func_0000BC30(void) {
    sce_paf_private_free();
}

void func_0000BC4C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}

Class_0001FEA0::Class_0001FEA0(s32 arg1) {
    func_0000BD48((SuStateObj *)(this));
    this->owner = (SuPageCtx *) arg1;
    this->curIndex = -1;
    this->nextIndex = -1;
}

Class_0001FEA0::~Class_0001FEA0() {
}

void func_0000BD48(SuStateObj *arg0) {
    arg0->unk08 = 1;
    arg0->unk0C = 0;
}

void func_0000BD58(SuStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

extern "C" void func_0000BD60(SuStateObj *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk08 & 0x19) {
        arg0->unk10 = arg1;
        arg0->unk14 = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            func_0000BD48((SuStateObj *)(arg0));
        }
    } else {
        arg0->unk14 = arg1;
        func_0000BE3C((SuStateObj *)(arg0));
    }
}

s32 func_0000BDB8(SuStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (!(arg0->unk08 & 0x18) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BDE0(SuFlagEntry *arg0) {
    return (arg0->flags >> 4) & 1;
}

s32 func_0000BDF0(SuStateObj *arg0) {
    return (arg0->unk08 & 0x18) != 0;
}

s32 func_0000BE00(SuFlagEntry *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((((u8)arg0->flags ^ 1) & 1) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000BE2C(SuStateObj *arg0) {
    return (arg0->unk08 & 0x19) == 0;
}

void func_0000BE3C(SuStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        arg0->unk08 = 1;
        arg0->unk0C = 0;
    }
}

Class_0001FE90::Class_0001FE90(s32 arg1) : Class_0001FEA0(arg1) {
    func_0000BF7C((SuStateObj *)(this));
}

Class_0001FE90::~Class_0001FE90() {
}

void func_0000BF7C(SuStateObj *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000BF88(s32 job) {
    if (unlikely(job == 0)) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION == 103
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_0000BD60((SuStateObj *)this, idx, 1);
    if (p == 0) {
        return;
    }
    if (p->unk53) {
        return;
    }
    if (p->unk51 != 0) {
        return;
    }
    if (func_0000BE2C((SuStateObj *)(this)) != 0) {
        return;
    }
    if (q != 0) {
        void *w;
        this->owner = p;
        this->item = q;
        func_0000BD58((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (void ( *)()) func_0000C130, this, -1, -1, (s32 ( *)(int)) func_0000C1B0);
        func_0000AFC4(w, this->jobId);
        func_0000B084(this->owner->jobMgr, (void *) this->jobId, 2);
    }
}
#endif

#if FW_VERSION == 102
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_0000BD60((SuStateObj *)(this), idx, 1);
    if (func_0000BE2C((SuStateObj *)(this)) != 0) {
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
        func_0000BD58((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (void (*)()) func_0000C130, (s32) this, -1, -1, (s32 (*)(s32)) func_0000C1B0);
        func_0000AFC4(w, this->jobId);
        func_0000B084(this->owner->jobMgr, (void *) this->jobId, 2);
    }
}
#endif
