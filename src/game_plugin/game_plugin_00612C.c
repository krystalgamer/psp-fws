/* lang: c++ */
/* cflags: -Os -ffunction-sections */
/* cflags[100]: -O2 -fno-merge-constants -ffunction-sections */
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

#if FW_VERSION < 201
#if FW_VERSION == 100
Arr_0000613C::Arr_0000613C(const VAlloc &a) : data(0), count(0), capacity(0), alloc(a)
{
}
#else
void func_0000612C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

Arr_0000613C::~Arr_0000613C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION == 282
void func_00007024(s32 arg0) {
    struct Unk_func_00007024_temp_v0 *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (arg0))->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_00007058);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007058);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007678);

void func_00007720(void) {
    func_00007678(1, 0xFFFF);
}

void func_00007740(void) {
    func_00007678(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007760);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_0000782C);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000078C0);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007AD0);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007C08);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007C5C);
#endif

#if FW_VERSION == 100
void GameJob::Cancel()
{
    if (state == 1 && job != 0) {
        Job_Cancel2(0, job);
        state = 3;
        job = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007148);
#endif

#if FW_VERSION == 100
Class_00011F38::Class_00011F38() : unk04(0), unk08(0), unk0C(-1)
{
    list.Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000061D0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000071EC);
#endif

#if FW_VERSION < 271
Class_00011F38::~Class_00011F38()
{
    Reset();
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00612C", _ZN14Class_00011F38D2Ev);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", _ZN14Class_00011F38D1Ev);

INCLUDE_ASM("nonmatchings/game_plugin_00612C", _ZN14Class_00011F38D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00006FDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000076E0);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00006330);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000072F4);
#endif

#if FW_VERSION == 100
VListItem *Class_00011F38::Find(s32 id)
{
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        VListItem *item = (VListItem *) *it;
        if (item->id == id) {
            return item;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00007400);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_0000744C);

#if FW_VERSION == 100
void Class_00011F38::CancelJobs()
{
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        ((GameListEntry *) *it)->jobA.Cancel();
        ((GameListEntry *) *it)->jobB.Cancel();
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000074D0);
#endif

#if FW_VERSION == 100
void Class_00011F38::Dump()
{
    VList::iterator it = list.begin();

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", list.count);
    for (; it != list.end(); it++) {
        GameListEntry *e = (GameListEntry *) *it;
        sce_paf_private_printf("id[%d] ; path=[%s]\n", e->id, e->path);
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

/* two unreferenced empty strings follow the dump strings in 1.00 (literals of code optimised away) */
__asm__(".section .rodata\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.previous");
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00006578);
#endif

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

#if FW_VERSION < 282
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
#endif

#if FW_VERSION == 100
void VList::Clear()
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
    h->next = h;
    count = 0;
    head->prev = head;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_000066A4);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00006700);
#endif

#if FW_VERSION == 100
void func_00006768(void)
{
    D_000116C8 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00612C", func_00006768);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00006768(void) {
    D_0001176C = 0;
    vsh::ShowButtonNavigation_Enter((bool) 0);
    return ((M2C_UNK) vsh::ShowButtonNavigation_Back((bool) 0));
}
#endif

#if FW_VERSION >= 350
void func_00007584(void **arg0) {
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
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00007584(void **arg0) {
    void *temp_s0;
    struct Unk_func_00007584_var_a0 *var_a0;
    struct Unk_func_00007584_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif
