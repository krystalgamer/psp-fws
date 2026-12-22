/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION == 100
PageManager::PageManager(int n) {
    this->view = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->callbacks = 0;
    this->unk18 = 0;
    this->unk1C = 0;
    func_0000E06C(&this->pages, VAlloc());
    func_00023AF4(&this->pages, n);
}

// symbol: _ZN11PageManager4InitEPN3paf4ViewE
void PageManager::Init(paf::View *v) {
    view = v;
    unk8 = (paf::View *) paf::View::Find("system_plugin");
    if (unk8 != 0) {
        unk10 = (PmListener *) unk8->GetInterface(1);
    }
    unkC = (s32) paf::View::Find("topmenu_plugin");
    if (unkC != 0) {
        callbacks = (PmCallbacks *) ((paf::View *) unkC)->GetInterface(1);
    }
    unk1C = 0;
    unk18 = (s32) view->resource;
    unk1C = 0;
    func_00023B28(&pages);
}

void PageManager::Exit() {
    this->view = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->callbacks = 0;
    this->unk18 = 0;
    this->unk1C = 0;
}

void PageManager::Clear() {
    this->view->PageCloseAll();
    this->unk1C = 0;
    func_00023B28(&this->pages);
}

int PageManager::ReturnTopmenu(int a) {
    Clear();
    this->callbacks->onReturnTop(a);
    return 0;
}

// symbol: _ZN11PageManager4PushEPKc
int PageManager::Push(const char *page) {
    PmPageArray *a = &pages;
    s32 root;

    if (a->count == 0) {
        Str_00003E3CLocal s(page);
        ((VStrArray *) a)->PushBack(s.str);
    } else {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            Str_00003E3CLocal s(page);
            ((VStrArray *) a)->PushBack(s.str);
        }
    }
    view->PageOpen(page, 0, 0);
    root = (s32) view->PageRoot(page);
    if (root != 0) {
        unk1C = root;
        view->PageActivate(page);
    } else {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            ((VStrArray *) a)->PopBack();
        }
    }
    return 0;
}

// symbol: _ZN11PageManager3PopEv
int PageManager::Pop() {
    PmPageArray *a = &pages;

    if ((u32) a->count < 2) {
        ReturnTopmenu(2);
    } else {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        const char *name;
        s32 page;

        view->PageClose(top[-1].buf);
        ((VStrArray *) a)->PopBack();
        Str_00003E3C *top2 = (Str_00003E3C *) pages.items + a->count;
        name = top2[-1].buf;
        page = (s32) view->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            unk1C = page;
            view->PageActivate(name);
        } else {
            unk1C = 0;
        }
    }
    return 0;
}

// symbol: vsh_1A62E6EA
int PageManager::ReplacePage(const char *page) {
    PmPageArray *a = &pages;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        view->PageClose(top[-1].buf);
        ((VStrArray *) a)->PopBack();
    }

    if (a->count == 0) {
        Str_00003E3CLocal s(page);
        ((VStrArray *) a)->PushBack(s.str);
    } else {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            Str_00003E3CLocal s(page);
            ((VStrArray *) a)->PushBack(s.str);
        }
    }
    view->PageOpen(page, 0, 0);
    root = (s32) view->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        unk1C = root;
        view->PageActivate(page);
    } else {
        Str_00003E3C *top = (Str_00003E3C *) pages.items + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            ((VStrArray *) a)->PopBack();
        }
    }
    return 0;
}

void PageManager::Dump() {
    PmPageArray *a = &pages;
    PmPageArray::iterator it;

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", a->count);
    it = pages.begin();
    for (;;) {
        PmPageArray::iterator end = pages.end();
        if (!(it != end)) {
            break;
        }
        sce_paf_private_printf("\t%s\n", it->name);
        it++;
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

void func_00023AF4(PmPageArray *pages, s32 n) {
    if (pages->capacity >= n) {

    } else {
        func_00023CB8((s32) pages, n);
    }
}

// symbol: func_00023B28

void func_00023B28(void *pages) {
    PmPageArray *a = (PmPageArray *) pages;
    if (a->items != NULL) {
        if (a->count <= 0) {
            sce_paf_private_free2(a->items);
        } else {
            for (s32 i = 0; i < a->count; i++) {
                ((Str_00003E3C *) a->items)[i].~Str_00003E3C();
            }
            sce_paf_private_free2(a->items);
        }
        a->items = NULL;
        a->count = 0;
        a->capacity = 0;
    }
}

void VStrArray::PushBack(const VStr &s_raw) {
    const Str_00003E3C &s = *(const Str_00003E3C *)&s_raw;
    Str_00003E3C *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

extern "C" void func_00023C44(void *self_raw) {
    VStrArray *self = (VStrArray *)self_raw;
    (self->data + self->count)[-1].~Str_00003E3C();
    self->count--;
    if (self->count < self->capacity - 20) {
        self->Reserve(self->capacity - 10);
    }
}

// symbol: func_00023CB8

extern "C" void func_00023CB8(s32 self_raw, s32 n) {
    VStrArray *self = (VStrArray *)self_raw;
    if (self->data == 0) {
        self->data = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
        self->capacity = n;
        return;
    }
    Str_00003E3C *nd = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
    for (s32 i = 0; i < self->count; i++) {
        Str_00003E3C *src = &self->data[i];
        Str_00003E3C *p = &nd[i];
        if (p != 0) {
            new (p) Str_00003E3C(*src);
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        self->data[i].~Str_00003E3C();
    }
    {
        Str_00003E3C *old = self->data;
        sce_paf_private_free2(old);
    }
    self->data = nd;
    self->capacity = n;
}

PageManager::~PageManager() {
}

s32 func_00014A3C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00014A44(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00014A4C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00014A54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00014A5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00014A64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00014A6C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_00023E78(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}

void func_00014A98(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00014AB4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00014AD0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

/* a zero word before the vtable (its offset-to-top word follows) */
__asm__(".pushsection .rodata\n.word 0\n.popsection");

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);

#endif
