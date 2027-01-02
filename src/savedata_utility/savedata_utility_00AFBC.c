/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION < 250
SuMem_00012980::SuMem_00012980(const VAlloc_00012980 &) : data(NULL), count(0), capacity(0) {
}

struct ListElem12 {
    s32 a, b, c;
    ~ListElem12();
};

SuMem_00012980::~SuMem_00012980() {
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

SuMem_00012A5C::SuMem_00012A5C(const VAlloc_00012A5C &) : unk0(NULL), unk4(0), unk8(0) {
}

SuMem_00012A5C::~SuMem_00012A5C() {
    void *data = this->unk0;

    if (data != NULL) {
        s32 i;

        for (i = this->unk4 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}

void SuMem_00012A5C::Clear() {
    VArrElem *p = (VArrElem *) this->unk0;

    if (p != NULL) {
        for (s32 i = 0; i < this->unk4; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->unk0 = NULL;
        this->unk4 = 0;
        this->unk8 = 0;
    }
}

void SuMem_00012980::Clear() {
    if (data != 0) {
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                func_00012BB4((SuJobList *) data + i);
            }
            sce_paf_private_free2(data);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}

void func_00012B78(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}

void func_00012BB4(SuJobList *list) {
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

void func_00012C0C(SuJobList *list) {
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

void func_00012C68(SuJobQueues *v, const SuJobList *e) {
    if (v->capacity < v->count + 1) {
        func_0001300C(v, v->capacity + 10);
    }
    SuJobList *p = &v->data[v->count];
    if (p != 0) {
        func_0001311C(p, e);
    }
    v->count++;
}

void func_00012CF0(SuJobQueues *v) {
    func_00012BB4(&v->data[v->count - 1]);
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0001300C(v, v->capacity - 10);
    }
}
#endif

#if FW_VERSION == 100
SuJobNode **func_0000B360(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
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

#if FW_VERSION < 250
void func_0000B3C8(SuCbVec *v) {
    v->count--;
    if (v->count < v->capacity - 20) {
        func_0000B734(v, v->capacity - 10);
    }
}

void func_00012E6C(SuJobList *l, const SuJobEntry *e) {
    SuJobNode *n = SuJobList::createNode(*e);
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
SuJobNode **func_0000CFF0(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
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
SuJobNode **func_0000BEFC(SuJobNode **ret, SuJobList *l, SuJobNode **pos) {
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

#if FW_VERSION < 250
void func_00012F78(SuCbVec *v, const SuCb12 *e) {
    if (v->capacity < v->count + 1) {
        func_0000B734(v, v->capacity + 10);
    }
    SuCb12 *p = &v->data[v->count];
    if (p != 0) {
        *p = *e;
    }
    v->count++;
}

void func_0001300C(SuJobQueues *v, s32 n) {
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
            func_0001311C(p, src);
        }
    }
    for (s32 i = 0; i < v->count; i++) {
        func_00012BB4(&v->data[i]);
    }
    {
        SuJobList *old = v->data;
        sce_paf_private_free2(old);
    }
    v->data = data;
    v->capacity = n;
}

void func_0001311C(SuJobList *dst, const SuJobList *src) {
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

void func_0000B734(SuCbVec *v, s32 n) {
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

void func_0000B818(void) {
    sce_paf_private_malloc();
}

void func_0000B834(void) {
    sce_paf_private_memalign();
}

void func_0000B850(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION < 250
void func_0000B86C(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}
#endif

#if FW_VERSION < 250
Class_00025160::Class_00025160(s32 owner) {
    Reset();
    this->owner = owner;
    unk10 = -1;
    unk14 = -1;
}

Class_00025160::~Class_00025160() {
}

void Class_00025160::Reset() {
    state = 1;
    jobId = 0;
}

void func_0000B978(SuJobSlot *slot, s32 arg1) {
    slot->state = arg1;
}
#endif

#if FW_VERSION < 150
void func_00013458(SuJobSlot *slot, s32 arg1, s32 arg2) {
    if (slot->state & 0x19) {
        slot->curIndex = arg1;
        slot->nextIndex = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            ((Class_00025160 *) (slot))->Class_00025160::Reset();
        }
    } else {
        slot->nextIndex = arg1;
        func_0000BA5C(slot);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_00AFBC", func_00013458);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013458(SuJobSlot *slot, s32 arg1, s32 arg2) {
    if (slot->state & 0x19) {
        slot->curIndex = arg1;
        slot->nextIndex = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            ((Class_00025160 *) (slot))->Class_00025160::Reset();
        }
    } else {
        slot->nextIndex = arg1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250

s32 func_0000D580(SuJobSlot *slot, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((slot->state & 0x18) == 0) || (arg1 != slot->curIndex)) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_0000B9D8(SuJobSlot *slot, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (!(slot->state & 0x18) || (arg1 != slot->curIndex)) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 250
s32 func_0000BA00(SuStateObj *arg0) {
    return (((SuFlagEntry *)arg0)->flags >> 4) & 1;
}

s32 func_0000BA10(SuJobSlot *slot) {
    return (slot->state & 0x18) != 0;
}

s32 func_0000BA20(SuFlagEntry *arg0, s32 arg1) {
    if (!(((u8)arg0->flags) & 1) && arg1 == arg0->unk10) {
        return 1;
    }
    return 0;
}

s32 func_0000BA4C(SuJobSlot *slot) {
    return (slot->state & 0x19) == 0;
}

void func_0000BA5C(SuJobSlot *slot) {
    s32 temp_v0;

    temp_v0 = slot->jobId;
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        slot->state = 1;
        slot->jobId = 0;
    }
}

Class_00025148::Class_00025148(s32 owner) : Class_00025160(owner) {
    Init();
}

Class_00025148::~Class_00025148() {
}

void Class_00025148::Init() {
    unk18 = 0;
    unk1C = 0;
}
#endif
