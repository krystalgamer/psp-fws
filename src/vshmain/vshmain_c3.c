/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[151]: unmerged */
/* cst[152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for paf::MusicResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef();
template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p);

#if FW_VERSION < 201
namespace paf {
Str_0000F020 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
extern "C" {
extern const char D_0002AC54[];
}
static inline const u16 *str_buf(const Str_0000F020 &x) { return x.buf; }
static inline Str_0000F020 &str_assign(Str_0000F020 &dst, const Str_0000F020 &src) { return dst = src; }
#endif

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p);
#endif

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013388);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 100
void func_0000EFE0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<paf::MovieResource> *) arg0)->AddRef();
}

void func_0000F000(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<paf::MusicResource> *) arg0)->AddRef();
}

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION < 201
VList::~VList() {
    VListNode *h = this->head;
    VListNode *n = h->next;

    while (n != h) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        h = this->head;
        n = next;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Str_00003E3C &Str_00003E3C::Append(const char *s, u32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    u32 newLen = this->len + n;

    sce_paf_private_memcpy(p, this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

// symbol: func_0000F19C
VListIter VList::Insert(VListIter pos, VmBarItem *const &value) {
    VListNode *at = pos.node;
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    VmBarItem **vp = &n->value;
    if (vp != 0) {
        *vp = value;
    }
    n->next = at;
    n->prev = at->prev;
    this->count++;
    at->prev->next = n;
    at->prev = n;
    return VListIter(n);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013700(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00010D9C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00011194((s32) arg0);
}
#endif

#if FW_VERSION < 201
// symbol: func_0001D86C
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void ***func_0000F22C(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    VshListNode *temp_v1;

    temp_v1 = (VshListNode *)(*arg2);
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    ((VshListNode *)temp_v1->next)->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    ((VshList *)arg1)->count -= 1;
    return arg0;
}

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

void func_0000F360(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0001D9BC();
}

template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p) : ptr(p) {
    AddRef();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013894(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Str_00003E3C &Str_00003E3C::Append(u32 n, char c) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    u32 newLen = this->len + n;

    sce_paf_private_memcpy(p, this->buf, this->len);
    for (u32 i = 0; i < n; i++) {
        p[this->len + i] = c;
    }
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_0001D8C8
template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION == 100
// symbol: func_0000F19C
VListIter VList::Insert(VListIter pos, VmBarItem *const &value) {
    VListNode *at = pos.node;
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    VmBarItem **vp = &n->value;
    if (vp != 0) {
        *vp = value;
    }
    n->next = at;
    n->prev = at->prev;
    this->count++;
    at->prev->next = n;
    at->prev = n;
    return VListIter(n);
}

void ***func_0000F22C(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    VshListNode *temp_v1;

    temp_v1 = (VshListNode *)(*arg2);
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    ((VshListNode *)temp_v1->next)->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    ((VshList *)arg1)->count -= 1;
    return arg0;
}

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

void func_0000F360(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0001D9BC();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00013BE8(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00011194(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}
#endif

#if FW_VERSION < 201
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

void func_0001D9DC(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
}

void func_0000F588(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

void func_0000F5E8(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
}

void func_0000F640(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

Class_0002ABF0::~Class_0002ABF0() {
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);

extern "C" void func_0000FA40(paf::PhInfoList *list);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void sceVshCommonGui_5D36BCE6(void *, float, float);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 id);
extern "C" void func_0001437C(paf::PhWidget *list);

extern "C" void func_0001DB84(paf::PhWidget *w) {
    const float t = 200.0f;

    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    ((paf::PhXmList *) ColAt(D_0003089C->xmbar->columns, D_0003089C->xmbar->curList))->BlinkEnd(10.0f);
    D_0003089C->xmbar->SetTopAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->HideLabel(D_0003089C->xmbar->curList, 0.0f, 0.0f);
    {
        vec4 v(-80.0f, 85.0f, 0.0f, 1.0f);
        D_0003089C->xmbar->IconMove(v, t, 0.0f, true);
    }
    paf::PhWidget *list = (paf::PhWidget *)D_0001A9C0->FindWidget("info_list");
    func_0000FA40((paf::PhInfoList *)list);
    s32 r = func_0000F448(D_0003089C);
    if (D_0003089C->unk70 != 0) {
        ((vsh::ContentInfo *) D_0003089C->unk70)->SetType(func_0000F3AC(D_0003089C, r) ? 0x100 : 0x1000, 0);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_5D36BCE6(D_0003089C->unk70, t, 0.0f);
    }
    if (D_0003089C->unk102_30 != 1) {
        func_0000FD5C(list);
    } else {
        func_0001437C(list);
    }
    {
        vec4 v(1.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, 400.0f, 400.0f, 4, v);
    }
    D_0001A9D4 = vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void sceVshCommonGui_5D36BCE6(void *, float, float);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" s32 func_0000F3AC(Unk_D_0003089C *m, s32 id);
extern "C" void func_00011910(paf::PhWidget *list);

extern "C" void func_0001DB84(paf::PhWidget *w) {
    const float t = 200.0f;

    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    ((paf::PhXmList *) ColAt(D_0003089C->xmbar->columns, D_0003089C->xmbar->curList))->BlinkEnd(10.0f);
    D_0003089C->xmbar->SetTopAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->HideLabel(D_0003089C->xmbar->curList, 0.0f, 0.0f);
    {
        vec4 v(-80.0f, 85.0f, 0.0f, 1.0f);
        D_0003089C->xmbar->IconMove(v, t, 0.0f, true);
    }
    paf::PhWidget *list = (paf::PhWidget *)D_0001A9C0->FindWidget("info_list");
    func_0000FA40((paf::PhInfoList *)list);
    s32 r = func_0000F448(D_0003089C);
    if (D_0003089C->unk70 != 0) {
        ((vsh::ContentInfo *) D_0003089C->unk70)->SetType(func_0000F3AC(D_0003089C, r) ? 0x100 : 0x1000, 0);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_5D36BCE6(D_0003089C->unk70, t, 0.0f);
    }
    if (D_0003089C->unk102_30 == 0) {
        func_00011910(list);
    } else {
        func_0000FD5C(list);
    }
    {
        vec4 v(1.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, 400.0f, 400.0f, 4, v);
    }
    D_0001A9D4 = vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION < 201
struct VInfoFA40;
extern "C" void func_0000FA40(paf::PhInfoList *);
extern "C" void func_0000FB94(paf::PhWidget *list);
extern "C" void sceVshCommonGui_5D36BCE6(void *, float, float);
#endif

#if FW_VERSION == 100
extern "C" void func_0001DB84(paf::PhWidget *w) {
    const float t = 200.0f;

    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    ((paf::PhXmList *) ColAt(D_0003089C->xmbar->columns, D_0003089C->xmbar->curList))->BlinkEnd(10.0f);
    D_0003089C->xmbar->SetTopAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->HideLabel(D_0003089C->xmbar->curList, 0.0f, 0.0f);
    {
        vec4 v(-80.0f, 85.0f, 0.0f, 1.0f);
        D_0003089C->xmbar->IconMove(v, t, 0.0f, true);
    }
    paf::PhWidget *list = (paf::PhWidget *)D_0001A9C0->FindWidget("info_list");
    func_0000FA40((paf::PhInfoList *)list);
    if (*(s32 *)((u8 *)D_0003089C + 0x24) != 0) {
        func_0000FD5C(list);
    } else {
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_5D36BCE6(D_0003089C->unk70, t, 0.0f);
        }
        func_0000FB94(list);
    }
    {
        vec4 v(1.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, 400.0f, 400.0f, 4, v);
    }
    D_0001A9D4 = vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000141F4(void);

extern "C" void func_00014098(paf::PhWidget *w) {
    float time;

    if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk150_2C == 1) {
        return;
    }
    if (D_0003089C->unk58 > 0) {
        return;
    }
    D_0003089C->unk5C->PlaySound("snd_cancel");
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        time = 200.0f;
        D_0003089C->xmbar->IconMove(v, time, 0.0f, false);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, time, 0.0f);
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, time, 0.0f, 4, v);
    }
    w->SetTimeout(0x378, time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000141F4, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}

extern "C" void func_000141F4(void) {
    func_00007CF0(1, 4);
    D_00020E80->PageClose(D_0002AC20);
}
#endif

#if FW_VERSION == 152
extern "C" extern char D_0002AC2C[];
extern "C" s32 func_00016AC4(void *);
extern "C" s32 func_0001692C(void *);
extern "C" void func_00014228(paf::PhInfoList *list) {
    s32 n = func_0001692C(D_0003089C);
    if (n == 0) return;
    list->SetItemNum(n);
    for (s32 i = 0; i < n; i++) {
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, (char *)func_00016AC4(D_0003089C) + i * 0x18, -1));
            list->vfuncB0(&s, (i << 16) | 0xC8);
        }
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1));
            list->vfuncB0(&s, (i << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" extern char D_0002AC2C[];
extern "C" s32 func_00016AC4(void *);
extern "C" s32 func_0001692C(void *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" void func_00014228(paf::PhInfoList *list) {
    s32 n = func_0001692C(D_0003089C);
    if (n == 0) return;
    list->SetItemNum(n);
    for (s32 i = 0; i < n; i++) {
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, (char *)func_00016AC4(D_0003089C) + i * 0x18, -1));
            list->vfuncB0(&s, (i << 16) | 0xC8);
        }
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1));
            list->vfuncB0(&s, (i << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
extern "C" VmBarItem *func_0000CB1C(Unk_D_0003089C *m);
/* title and parental level of the focused title */
extern "C" void func_0001437C(paf::PhWidget *list) {
    Str_0000F020 title;
    s32 level;
    VmBarItem *item = func_0000CB1C(D_0003089C);
    if (item == 0) {
        return;
    }
    switch (item->unk0) {
    case 0xB:
    case 0xD:
        title = func_00011B04(D_0003089C, 1);
        level = D_0003089C->disc.unk102_30;
        break;
    case 0xE:
        title = func_00011B04(D_0003089C, 5);
        level = D_0003089C->disc.unk102_48;
        break;
    case 0x12:
        title = func_00011B04(D_0003089C, 9);
        level = D_0003089C->disc.unk14;
        break;
    default:
        return;
    }
    list->vfuncB0(&title, 0xC9);
    Str_0000F020 text;
    if (level == 0) {
        text = scePaf_BB3CBD19(D_00020E80, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (level >= 10) {
            buf[0] = level / 10 + 0x30;
            buf[1] = level % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16) level + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00020E80, "msgshare_info_level", -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}
#else
/* title and parental level of the focused title */
extern "C" void func_0001437C(paf::PhWidget *list) {
    Str_0000F020 title;
    s32 level;
    switch (D_0003089C->xmbar->curList) {
    case 2:
        title = func_00011B04(D_0003089C, 1);
        level = D_0003089C->disc.unk102_30;
        break;
    case 3:
        title = func_00011B04(D_0003089C, 4);
        level = D_0003089C->disc.unk102_48;
        break;
    case 4:
    default:
        title = func_00011B04(D_0003089C, 8);
        level = D_0003089C->disc.unk14;
        break;
    }
    list->vfuncB0(&title, 0xC9);
    Str_0000F020 text;
    if (level == 0) {
        text = scePaf_BB3CBD19(D_00020E80, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (level >= 10) {
            buf[0] = level / 10 + 0x30;
            buf[1] = level % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16) level + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00020E80, "msgshare_info_level", -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}
#endif
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC54);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);
#endif

#if FW_VERSION == 102
/* leave the page: move the bar back */
extern "C" void func_0000F8EC(paf::PhWidget *w) {
    float time;

    if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
        return;
    }
    if (D_0003089C->unk58 > 0) {
        return;
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        time = 200.0f;
        D_0003089C->xmbar->IconMove(v, time, 0.0f, false);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, time, 0.0f);
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, time, 0.0f, 4, v);
    }
    w->SetTimeout(0x378, time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000FA0C, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION == 103
extern "C" void func_000119C4(void);

extern "C" void func_00011868(paf::PhWidget *w) {
    float time;

    if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
        return;
    }
    if (D_0003089C->unk58 > 0) {
        return;
    }
    D_0003089C->unk5C->PlaySound("snd_cancel");
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        time = 200.0f;
        D_0003089C->xmbar->IconMove(v, time, 0.0f, false);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, time, 0.0f);
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, time, 0.0f, 4, v);
    }
    w->SetTimeout(0x378, time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000119C4, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}

extern "C" void func_000119C4(void) {
    func_000074D0(1, 5);
    D_0001A9C0->PageClose(D_0002AC20);
}

extern "C" extern char D_0002AC2C[];
extern "C" s32 func_00016AC4(void *);
extern "C" paf::View *D_0001DEE8;
extern "C" s32 func_0001692C(void *);

extern "C" void func_000119F8(paf::PhInfoList *list) {
    s32 n = func_0001692C(D_0003089C);
    if (n == 0) return;
    list->SetItemNum(n);
    for (s32 i = 0; i < n; i++) {
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001DEE8, (char *)func_00016AC4(D_0003089C) + i * 0x18, -1));
            list->vfuncB0(&s, (i << 16) | 0xC8);
        }
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001DEE8, D_0002AC2C, -1));
            list->vfuncB0(&s, (i << 16) | 0xC9);
        }
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind);
/* title and parental level of the focused title */
extern "C" void func_00011B4C(paf::PhWidget *list) {
    Str_0000F020 title;
    s32 level;
    switch (D_0003089C->xmbar->curList) {
    case 2:
        title = func_0000F520(D_0003089C, 1);
        level = D_0003089C->disc.unk102_30;
        break;
    case 3:
        title = func_0000F520(D_0003089C, 4);
        level = D_0003089C->disc.unk102_48;
        break;
    case 4:
    default:
        title = func_0000F520(D_0003089C, 8);
        level = D_0003089C->disc.unk14;
        break;
    }
    list->vfuncB0(&title, 0xC9);
    Str_0000F020 text;
    if (level == 0) {
        text = scePaf_BB3CBD19(D_0001DEE8, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (level >= 10) {
            buf[0] = level / 10 + 0x30;
            buf[1] = level % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16) level + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0001DEE8, "msgshare_info_level", -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000FD5C(paf::PhWidget *w) {
    u16 text[8];

    vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(text), 8, func_0000D8EC(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0xC9);
    }
    vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(text), 8, func_0000D914(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_0000F8EC
extern "C" void func_0000F8EC(paf::PhWidget *w) {
    float time;
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        time = 200.0f;
        D_0003089C->xmbar->IconMove(v, time, 0.0f, false);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, time, 0.0f);
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, time, 0.0f, 4, v);
    }
    w->SetTimeout(0x378, time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000FA0C, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}

void func_0000FA0C(void) {
    func_00006378(1, 4);
    D_0001A9C0->PageClose(D_0002AC20);
}
#endif

#if FW_VERSION == 102
extern "C" paf::View *D_0001DEE8;

void func_0000FA0C(void) {
    func_000074D0(1, 5);
    D_0001DEE8->PageClose(D_0002AC20);
}
#endif

#if FW_VERSION < 201
extern char D_0002AC2C[];
extern "C" s32 func_0001692C(void *);
extern "C" s32 func_00016AC4(void *);
struct VInfoFA40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void vfuncB0(Str_0000F020 *, s32);
};
#endif

#if FW_VERSION < 103
extern "C" void func_0000FA40(paf::PhInfoList *list) {
    s32 n = func_0001692C(D_0003089C);
    if (n == 0) return;
    list->SetItemNum(n);
    for (s32 i = 0; i < n; i++) {
        {
#if FW_VERSION >= 102
            Str_0000F020 s(scePaf_BB3CBD19(D_0001DEE8, (char *)func_00016AC4(D_0003089C) + i * 0x18, -1));
#else
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, (char *)func_00016AC4(D_0003089C) + i * 0x24, -1));
#endif
            list->vfuncB0(&s, (i << 16) | 0xC8);
        }
        {
#if FW_VERSION >= 102
            Str_0000F020 s(scePaf_BB3CBD19(D_0001DEE8, D_0002AC2C, -1));
#else
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1));
#endif
            list->vfuncB0(&s, (i << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION == 102
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind);
/* title and parental level of the focused title */
extern "C" void func_00011910(paf::PhWidget *list) {
    Str_0000F020 title;
    s32 level;
    switch (D_0003089C->xmbar->curList) {
    case 2:
        title = func_0000F520(D_0003089C, 1);
        level = D_0003089C->disc.unk102_30;
        break;
    case 3:
        title = func_0000F520(D_0003089C, 4);
        level = D_0003089C->disc.unk102_48;
        break;
    case 4:
    default:
        title = func_0000F520(D_0003089C, 8);
        level = D_0003089C->disc.unk14;
        break;
    }
    list->vfuncB0(&title, 0xC9);
    Str_0000F020 text;
    if (level == 0) {
        text = scePaf_BB3CBD19(D_0001DEE8, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (level >= 10) {
            buf[0] = level / 10 + 0x30;
            buf[1] = level % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16) level + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0001DEE8, D_0002AC54, -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000FB94(paf::PhWidget *list) {
    {
        Str_0000F020 s(D_0003089C->unkBC->unk28());
        list->vfuncB0(&s, 0xC9);
    }
    Str_0000F020 text;
    if (D_0003089C->disc.unk14 == 0) {
        text = scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (D_0003089C->disc.unk14 >= 10) {
            buf[0] = D_0003089C->disc.unk14 / 10 + 0x30;
            buf[1] = D_0003089C->disc.unk14 % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16)D_0003089C->disc.unk14 + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *)scePaf_BB3CBD19(D_0001A9C0, D_0002AC54, -1), (const wchar_t *)buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION < 103
void func_0000FD5C(paf::PhWidget *w) {
    u16 text[8];

#if FW_VERSION == 100
    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D8EC(D_0003089C));
#else
    vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(text), 8, func_0000D8EC(D_0003089C));
#endif
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0xC9);
    }
#if FW_VERSION == 100
    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D914(D_0003089C));
#else
    vsh::FormatFreeSize_KB(reinterpret_cast<wchar_t *>(text), 8, func_0000D914(D_0003089C));
#endif
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000FE40(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    float time = 200.0f;
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);

    w->SetAnim(0x1000003, time, 0.0f, 4, v);
    w->SetTimeout(0x378, time, func_0000FEF8, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000FE40(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_0000FC50(D_0003089C, 1);
    float time = 200.0f;
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);

    w->SetAnim(0x1000003, time, 0.0f, 4, v);
    w->SetTimeout(0x378, time, func_0000FEF8, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* fade out the error panel and set the back button again */
extern "C" void func_0000FE40(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_0001228C(D_0003089C, 1);
    if ((u8) w->KillTimerCB(0x7A)) {
        func_0001228C(D_0003089C, 0);
    }
    float time = 200.0f;
    w->SetAnim(0x1000003, time, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetTimeout(0x7A, time, func_0000FEF8, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION == 100
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_0002AC20);
    D_0001A9C0->PageActivate(D_000186C8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_0002AC20);
    func_0001EA7C((paf::PhWidget *) D_0001A9C0->PageRoot(D_000186C8), 0, 0);
    func_0000FC50(D_0003089C, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_0002AC20);
    func_00014D54_v150((paf::PhWidget *) D_0001A9C0->PageRoot(D_000186C8), 0, 0);
    func_0001228C(D_0003089C, 0);
}
#endif

#if FW_VERSION < 201
/* constructed and destroyed by this TU's static initialization (the back-button label) */

Str_0000F020 D_0001A9D4;
#endif
