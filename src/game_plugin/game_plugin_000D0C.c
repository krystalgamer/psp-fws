/* cflags: -O2 -ffunction-sections */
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

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

void VList::PushBack(void *const &v)
{
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    /* placement construction of the value (with the throw() placement new's NULL check) */
    void **slot = &n->value;

    if (slot != 0) {
        *slot = v;
    }
    count++;
    n->prev = head->prev;
    n->next = head;
    head->prev->next = n;
    head->prev = n;
}

void VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    Assign(s, n);
}

void func_00000E6C(VMap *map) {
    func_00000FE4(map);
}

Str_00000E88::~Str_00000E88() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00000FE4(VMap *map)
{
    map->Clear();
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

void *func_000010AC(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_000010E4);

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_00001150);

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_000011C4);

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_00001298);

Class_00011860::~Class_00011860() {
    ((Str_00000EA0 *) ((s32) ((u8 *) (u8 *) this + 0x3C)))->~Str_00000EA0();
    func_000011C4((s32) ((u8 *) (u8 *) this + 0x1C));
    func_000010E4((s32) ((u8 *) (u8 *) this + 0xC));
}

PmPageArray::~PmPageArray()
{
    u8 *p = (u8 *) items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_00000EA0);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_00000EA0 *) (p + off))->~Str_00000EA0();
                off -= sizeof(Str_00000EA0);
                if (i < 0) {
                    break;
                }
                p = (u8 *) items;
            }
            p = (u8 *) items;
        }
        sce_paf_private_free2(p);
    }
}

Class_00011890::~Class_00011890() {
}

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_000014BC);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011860);

__asm__(".globl _ZTV14Class_00011860\n_ZTV14Class_00011860 = D_00011860 - 8\n");

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011870);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011880);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011890);

__asm__(".globl _ZTV14Class_00011890\n_ZTV14Class_00011890 = D_00011890 - 8\n");

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_00001614);

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_00001CC8);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011980);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011990);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119A0);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119C4);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119D0);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_000119F8);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A08);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A18);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00010B38);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A28);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A30);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A3C);

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011A4C);

INCLUDE_ASM("nonmatchings/game_plugin_000D0C", func_00002104);

void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s1;

    if (func_00002B38() == 0) {
        if (D_00011680 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            ((paf::View *) (temp_s1))->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            ((paf::View *) (temp_s1))->paf::View::PageActivate((char const*) ((s32) &D_00011980));
        }
    }
}

void func_000026F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    paf::PhXmList *list = D_00011674_v100;
    s32 focus = list->GetFocus();
    s32 start = D_00011674_v100->unk33C - D_00011674_v100->unk338;
    s32 last = D_00011674_v100->unk33C + (D_00011674_v100->unk334 - D_00011674_v100->unk338) - 1;
    s32 i;

    if (D_000115B0.unk08 < last + 1 - start) {
        last = start + D_000115B0.unk08 - 1;
    }
    for (i = start; i < last + 1; i++) {
        GameListEntry *e = (GameListEntry *) D_000115B0.Find(i);
        if (e == 0) {
            break;
        }
        e->jobA.state = 1;
        e->jobA.job = Job_Start(0, (s32 (*)(void *)) func_000014BC, e, -1, -1, func_00001614);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    VListItem *item = D_000115B0.Find(focus);
    if (item != 0) {
        GameListEntry *e = (GameListEntry *) item;
        e->jobB.state = 1;
        e->jobB.job = Job_Start(0, func_00001CC8, e, -1, -1, func_00002104);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    D_00011680 = 1;
}

void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s0;

    if (D_0001167C != 0) {

    } else {
        w->KillTimerCB(1);
        temp_s0 = D_00011678;
        if (temp_s0 == 0) {

        } else {
            sceVshCommonGui_57F57F40(temp_s0);
            operator delete((void *) (temp_s0));
        }
        D_00011678 = 0;
        vsh::ShowButtonNavigation_Enter((bool) 0);
        vsh::ShowButtonNavigation_Back((bool) 0);
        D_0001157C.PageManager::ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 gui;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        gui = D_00011678;
        if (gui != 0) {
            sceVshCommonGui_57F57F40(gui);
            operator delete((void *) gui);
        }
        D_00011678 = 0;
        D_000115B0.Reset();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_000026F0, 0);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    InputDevice_PspPad_Lock();
    w->SetInterval(1, 100.0f, cb, arg);
    D_000115B0.CancelJobs();
}

void func_00002A98(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 4) == 0x401) {
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0) {
            func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
        }
    }
}

void func_00002ADC(paf::PhWidget *w, bool start)
{
    if (start) {
        func_00002A60(w, func_00002918, 0);
    } else {
        func_00002A60(w, func_00002880, 0);
    }
}

void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    func_00002A60(w, cb, arg);
}

s32 func_00002B38(void) {
    return D_0001167C;
}
#endif
