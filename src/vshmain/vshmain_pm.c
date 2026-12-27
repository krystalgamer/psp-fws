/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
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

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
// symbol: _ZN11PageManager4InitEPN3paf4ViewE
#endif

#if FW_VERSION < 103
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager4InitEPN3paf4ViewE);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager4PushEPKc);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_D0A3A365);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_D0A3A365);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_D0A3A365);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_D0A3A365);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_pm", _ZN11PageManager3PopEv);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_1A62E6EA);

INCLUDE_ASM("nonmatchings/vshmain_pm", vsh_D0A3A365);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
void func_00023AF4(PmPageArray *pages, s32 n) {
    if (pages->capacity >= n) {

    } else {
        func_00023CB8((s32) pages, n);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00023B28
#endif

#if FW_VERSION < 201
void func_00023B28(PmPageArray *a) {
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

void VStrArray::PopBack() {
    (data + count)[-1].~Str_00003E3C();
    count--;
    if (count < capacity - 20) {
        Reserve(capacity - 10);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00023CB8
#endif

#if FW_VERSION < 201
void VStrArray::Reserve(s32 n) {
    if (data == 0) {
        data = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
        capacity = n;
        return;
    }
    Str_00003E3C *nd = (Str_00003E3C *) sce_paf_private_malloc2(n * sizeof(Str_00003E3C));
    for (s32 i = 0; i < count; i++) {
        Str_00003E3C *src = &data[i];
        Str_00003E3C *p = &nd[i];
        if (p != 0) {
            new (p) Str_00003E3C(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~Str_00003E3C();
    }
    {
        Str_00003E3C *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}

PageManager::~PageManager() {
}

s32 func_00014A3C(VshMainObj *arg0) {
    return arg0->unk04;
}

s32 func_00014A44(VshMainObj *arg0) {
    return arg0->unk08;
}

s32 func_00014A4C(VshMainObj *arg0) {
    return arg0->unk0C;
}

s32 func_00014A54(VshMainObj *arg0) {
    return arg0->unk10;
}

s32 func_00014A5C(VshMainObj *arg0) {
    return arg0->unk14;
}

s32 func_00014A64(VshMainObj *arg0) {
    return arg0->unk18;
}

s32 func_00014A6C(VshMainObj *arg0) {
    return arg0->unk1C;
}

void func_00023E78(VshPageMgr *arg0, s32 * arg1) {
    arg0->view->PageOpen((char const*) ((s32) arg1), 0, 0);
}

void func_00014A98(VshPageMgr *arg0, s32 arg1) {
    arg0->view->PageActivate((char const*) (arg1));
}

void func_00014AB4(VshPageMgr *arg0, s32 arg1) {
    arg0->view->PageClose((char const*) (arg1));
}

void func_00014AD0(VshPageMgr *arg0, s32 arg1) {
    arg0->view->PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif

#if FW_VERSION == 100
/* a zero word before the vtable (its offset-to-top word follows) */
__asm__(".pushsection .rodata\n.word 0\n.popsection");

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B920);

INCLUDE_RODATA("nonmatchings/vshmain_pm", D_0002B928);
#endif
