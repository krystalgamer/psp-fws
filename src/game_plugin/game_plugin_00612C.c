/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);
/* paf::SurfaceRCPtr<paf::Surface> (its AddRef and ctor are in game_plugin_0005CC / game_plugin) */
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION == 100
Arr_0000613C::Arr_0000613C(const VAlloc &a) : data(0), count(0), capacity(0), alloc(a)
{
}

Arr_0000613C::~Arr_0000613C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

extern "C" void func_00007148(GameJob *self) {
    if (self->state == 1 && self->job != 0) {
        Job_Cancel2(0, self->job);
        self->state = 3;
        self->job = 0;
    }
}

Class_00011F38::Class_00011F38() : unk04(0), unk08(0), unk0C(-1)
{
    list.Clear();
}

Class_00011F38::~Class_00011F38()
{
    Reset();
}

void func_00006330(Class_00011F38 *mgr, s32 id)
{
    mgr->Dump();
    VList::iterator it = mgr->list.begin();
    for (; it != mgr->list.end(); it++) {
        if (((VListItem *) *it)->id == id) {
            mgr->list.Erase(it);
            break;
        }
    }
    mgr->Dump();
    s32 i = 0;
    for (it = mgr->list.begin(); it != mgr->list.end(); it++) {
        ((VListItem *) *it)->id = i++;
    }
    mgr->Dump();
    VList *L = &mgr->list;
    s32 n = L->count;
    mgr->unk08 = n;
    if (n == 0) {
        mgr->unk0C = -1;
    } else if (id >= n) {
        mgr->unk0C = n - 1;
    } else {
        mgr->unk0C = id;
    }
}

extern "C" VListItem *func_00007400(Class_00011F38 *self, s32 id) {
    for (VList::iterator it = self->list.begin(); it != self->list.end(); it++) {
        VListItem *item = (VListItem *) *it;
        if (item->id == id) {
            return item;
        }
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" void func_000066A4(VList *);
union VListIterU_744C {
    VListNode *p;
    unsigned char b[4];
};
struct Obj744C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    VList list;
};
struct Poly744C {
    virtual ~Poly744C();
};

extern "C" void func_0000744C(void *self_raw) {
    Obj744C *self = (Obj744C *)self_raw;
    for (VList::iterator it = self->list.begin(); it != self->list.end(); it++) {
        Poly744C *p = (Poly744C *)((VListIterU_744C *)&it)->p->value;
        if (p != NULL) {
            delete p;
        }
    }
    func_000066A4(&self->list);
    self->unkC = -1;
    self->unk4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_0000744C);
#endif

extern "C" void func_000074D0(Class_00011F38 *self) {
    for (VList::iterator it = self->list.begin(); it != self->list.end(); it++) {
        ((GameListEntry *) *it)->jobA.Cancel();
        ((GameListEntry *) *it)->jobB.Cancel();
    }
}

extern "C" void func_00006578(Class_00011F38 *self) {
    VList::iterator it = self->list.begin();

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", self->list.count);
    for (; it != self->list.end(); it++) {
        GameListEntry *e = (GameListEntry *) *it;
        sce_paf_private_printf("id[%d] ; path=[%s]\n", e->id, e->path);
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

/* two unreferenced empty strings follow the dump strings in 1.00 (literals of code optimised away) */
__asm__(".section .rodata\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.previous");

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

VList::~VList()
{
    VListNode *h = head;
    VListNode *node = h->next;

    if (node != h) {
        VListNode *next;

        do {
            next = node->next;
            sce_paf_private_free2(node);
            h = head;
            node = next;
        } while (next != h);
    }
    sce_paf_private_free2(h);
}

extern "C" void func_000066A4(VList *self) {
    VListNode *h = self->head;
    VListNode *node = h->next;

    if (node != h) {
        VListNode *next;

        do {
            next = node->next;
            sce_paf_private_free2(node);
            h = self->head;
            node = next;
        } while (next != h);
    }
    h->next = h;
    self->count = 0;
    self->head->prev = self->head;
}

VList::iterator VList::Erase(iterator pos)
{
    VListNode *n = pos.node;
    VListNode *next = n->next;

    next->prev = n->prev;
    n->prev->next = next;
    sce_paf_private_free2(n);
    count--;
    return iterator(next);
}

void func_00006768(void)
{
    D_000116C8 = 0;
}
#endif
