/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,102,103,150,152]: -O2 -fno-merge-constants -ffunction-sections */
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00006F7C(s32 a0, s32 a1) {
    func_00006768();
    D_0001157C.unk8->PlaySound("snd_cancel");
    paf::View *v = D_0001157C.view;
    func_00007500(&D_0001157C);
    paf::View::Unload(v, 0);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32)) D_00012A70)(a1, D_00012A74);
    }
}

extern "C" {
#if FW_VERSION == 152
extern s32 D_00012A48;
#define GP_PBP_SZ_7004 D_00012A48
#else
extern s32 D_00012A68;
#define GP_PBP_SZ_7004 D_00012A68
#endif
void func_000071AC(s32 arg0);
}
struct PbpHdr7004 {
    char magic[4];
    s32 ver;
    u32 offsets[8];
};

extern "C" void func_00007004(paf::PhWidget *w) {
    paf::PhScene *scene = (w != 0 && w->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w : 0;
    PbpHdr7004 hdr;
    sce_paf_private_memcpy(&hdr, (void *) D_00012A5C, 0x28);
    s32 err;
    if (hdr.magic[0] != 0) {
        goto bad;
    }
    if (hdr.magic[1] != 'P') {
        goto bad;
    }
    if (hdr.magic[2] != 'B') {
        goto bad;
    }
    if (hdr.magic[3] != 'P') {
        goto bad;
    }
    GP_PBP_SZ_7004 = hdr.offsets[7] - hdr.offsets[6];
    D_0001166C = D_00012A5C + hdr.offsets[6];
    switch (((s32 (*)(const void *, const char *)) vsh_EF3DAF7D)((const void *) (D_00012A5C + hdr.offsets[0]), "WG")) {
    case 2:
    bad:
        err = 0x80108502;
        break;
    case 3:
        err = 0x80108509;
        break;
    case 4:
    case 5:
        err = 0x80108507;
        break;
    case 6:
        err = 0x80108508;
        break;
    case 0:
    case 1:
    default:
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(5);
        return;
    }
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) func_00006F7C, 0, 0);
}

extern "C" void func_000071AC(s32 arg0) {
    sceKernelPowerLock(0);
    D_000116C4 = arg0;
    func_00006F48();
}

void func_00006F48(void)
{
    D_000116A8 = new paf::Module("flash0:/vsh/module/opening_plugin.prx", "opening_plugin_main", 1);
#if FW_VERSION >= 103
    void (**iface)(void) = (void (**)(void)) D_000116A8->GetInterface(1);
#else
    GamePluginIface *iface = (GamePluginIface *) D_000116A8->GetInterface(1);
#endif
    paf::View::InitParam param;

    param.name.Assign("opening_plugin");
    param.module.Assign("game_plugin");
#if FW_VERSION >= 103
    param.iface.unk0 = iface[0];
    param.iface.unk4 = iface[1];
    param.iface.unkC = iface[3];
#else
    param.iface = *iface;
#endif
    param.unk34 = 0x96;
    param.rco.Assign("flash0:/vsh/resource/opening_plugin.rco");
#if FW_VERSION >= 102
    param.unk38 = 0x25800;
#endif
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00006030);
}
#endif

#if FW_VERSION == 152
extern "C" {
extern char D_000129D8[];
extern s32 D_00012A48;
extern s32 D_00012A60;
extern s32 D_00012A64;
}
#define GP_BOOT_PATH D_000129D8
#define GP_BOOT_ARG0 D_00012A48
#define GP_BOOT_ARG2 D_00012A60
#define GP_BOOT_ARG3 D_00012A64
#endif

#if FW_VERSION == 150
extern "C" {
extern char D_000129D8[];
extern s32 D_00012A68;
}
#define GP_BOOT_PATH D_000129D8
#define GP_BOOT_ARG0 D_00012A68
#define GP_BOOT_ARG2 D_00011660
#define GP_BOOT_ARG3 D_00011664_v100
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F40(s32 ev)
{
    D_000116B0 = ev;
#if FW_VERSION == 100
    if (ev == 1) {
#else
    if (ev == 2) {
#endif
        if (D_000116C4 == 0) {
            vsh_FDEE4109();
        } else if (D_000116C4 == 1) {
            vsh_80FB409B();
        } else if (D_000116C4 == 2) {
            vsh_F1A72B42(GP_BOOT_PATH);
        } else if (D_000116C4 == 3) {
            vsh_B55C095C(GP_BOOT_PATH);
        } else if (D_000116C4 == 5) {
            vsh_A3C7DF11(GP_BOOT_ARG0, D_0001166C, GP_BOOT_ARG2, GP_BOOT_ARG3);
        } else if (D_000116C4 == 4) {
            vsh_7DA81064(GP_BOOT_ARG0, D_0001166C);
        }
    }
}

#undef GP_BOOT_PATH
#undef GP_BOOT_ARG0
#undef GP_BOOT_ARG2
#undef GP_BOOT_ARG3

void func_00006030(paf::View *arg0) {
    GpIface *temp_v0;

    D_00012AC8 = arg0;
    temp_v0 = (GpIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04((M2C_UNK *)&func_00005F40);
    }
}

INCLUDE_ASM("nonmatchings/game_plugin_006F7C", func_0000606C);

void func_000060EC(void) {
    func_0000606C(1, 0xFFFF);
}

void func_0000610C(void) {
    func_0000606C(0, 0xFFFF);
}

void func_0000612C(GpPageMgr *arg0) {
    arg0->unk0 = 0;
    arg0->view = 0;
    arg0->unk8 = 0;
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

void GameJob::Cancel()
{
    if (state == 1 && job != 0) {
        Job_Cancel2(0, job);
        state = 3;
        job = 0;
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

INCLUDE_ASM("nonmatchings/game_plugin_006F7C", func_000076E0);

union VListIterU_744C_2bb0 {
    VListNode *p;
    unsigned char b[4];
};
struct Poly744C_2bb0 {
    virtual ~Poly744C_2bb0();
};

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

void Class_00011F38::Reset() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        Poly744C_2bb0 *p = (Poly744C_2bb0 *)((VListIterU_744C_2bb0 *)&it)->p->value;
        if (p != NULL) {
            delete p;
        }
    }
    list.Clear();
    unk0C = -1;
    unk04 = 0;
}

void Class_00011F38::CancelJobs()
{
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        ((GameListEntry *) *it)->jobA.Cancel();
        ((GameListEntry *) *it)->jobB.Cancel();
    }
}

void Class_00011F38::Dump()
{
    VList::iterator it = list.begin();

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", list.count);
    for (; it != list.end(); it++) {
        GameListEntry *e = (GameListEntry *) *it;
        sce_paf_private_printf("id[%d] ; type[%d] ; path=[%s]\n", e->id, *(s32 *)((u8 *)e + 8), e->path);
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}
/* three unreferenced empty strings follow the dump strings in 1.50-1.52 */
extern const char D_dump_pad0[] __attribute__((aligned(4))) = "";
extern const char D_dump_pad1[] __attribute__((aligned(4))) = "";
extern const char D_dump_pad2[] __attribute__((aligned(4))) = "";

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
