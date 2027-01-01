/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
/* cst4[102]: first */
/* cst4[103]: first */
/* cst4[150]: first */
/* cst4[152]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o);
#endif

/* the module's instance of the paf smart pointer for Mp_00005BC4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef();
template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p);

/* the module's instance of the paf smart pointer for Mp_00005B94 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef();
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p);

/* up to func_00003E68 these are still functions of savedata_plugin_002D00's object (emitted after its static initialiser) */
#if FW_VERSION < 201
extern "C" s32 sceVshCommonGui_566AA22F(s32 gui, paf::SurfaceRCPtr<paf::Surface> *tex, s32 n);

template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p) : ptr(p) {
    AddRef();
}

extern "C" M2C_UNK func_00005A64(void *a0, paf::Surface *p) {
    paf::SurfaceRCPtr<paf::Surface> *self = (paf::SurfaceRCPtr<paf::Surface> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0 && --self->ptr->refCount <= 0) {
            delete self->ptr;
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

extern "C" M2C_UNK func_00005ADC(void *a0, Mp_00005B94 *p) {
    paf::MiconRCPtr<Mp_00005B94> *self = (paf::MiconRCPtr<Mp_00005B94> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

extern "C" M2C_UNK func_00005B38(void *a0, Mp_00005BC4 *p) {
    paf::MiconRCPtr<Mp_00005BC4> *self = (paf::MiconRCPtr<Mp_00005BC4> *)a0;
    if (self->ptr != p) {
        if (self->ptr != 0) {
            self->ptr->Release();
        }
        self->ptr = p;
        self->AddRef();
    }
    return self;
}

template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

Class_00020A08::~Class_00020A08() {
    s32 temp_v1;

    temp_v1 = this->unk8;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(this->unkC, 0, temp_v1);
    }
}

Class_00021DC0::~Class_00021DC0() {
    s32 temp_v1;

    temp_v1 = this->unk8;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(this->unkC, 0, temp_v1);
    }
}

extern "C" void func_00003E58(s32 **arg0) {
    *arg0 = &D_00021DD0;
}

void func_00003E68(M2C_UNK **arg0) {
    *arg0 = &D_00021DD0;
    operator delete((void *) (arg0));
}

Class_00021E38::Class_00021E38(s32 arg1) : Class_000226A0(arg1) {
}

Class_00021E38::~Class_00021E38() {
}
#endif

#if FW_VERSION < 201
struct SdHost3F78 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual paf::View *GetView();
};
struct SdItem3F78 { u8 pad0[0x10]; s32 id; u8 pad14[8]; void *sub; u8 pad20[4]; paf::SurfaceRCPtr<paf::Surface> tex; };
extern "C" void func_0000EAD0(paf::View *view, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> &tex);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
struct SdXmList : public paf::PhXmList {
    void IconSize(int idx, const vec4 &size, float time, float delay);
};
struct SdGui4140 { u8 pad0[0x28]; s32 state; };
/* the icon of an entry in the list: the picture itself, or the one for broken or refused data */
extern "C" s32 func_00004140(SuPageCtx *ctx, SdItem3F78 *item) {
    if (ctx->unk51 != 0) return 0;
    if (ctx->unk24->unk04 == 0) return 0;
    paf::PhXmList *list = ctx->list;
    if (list == 0) return 0;
    paf::View *view = ctx->host->GetView24();
    if (view == 0) return 0;
    SdSaveEntry *entry = (SdSaveEntry *) item->sub;
    if (entry == 0) return 0;
    if (entry->state == 2) {
        func_0000E6A0(view, list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
        return 1;
    }
    if (ctx->unk50 != 0 && entry->unkA30 != 0 && ctx->unk50 < entry->unkA30) {
        func_0000E8B8(view, list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
        return 1;
    }
    func_0000EAD0(view, list, item->id, item->tex);
    {
        paf::SurfaceRCPtr<paf::Surface> t(0);
        func_00005A64(&item->tex, (M2C_UNK) t.ptr);
    }
    SuStateObj *panel = ctx->pageMgr->unk58;
    if (panel != 0 && ((SdGui4140 *) panel->unk1C)->state == 2) {
        ((SdXmList *) ctx->list)->IconSize(item->id, vec4(72.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
    }
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00003F78(SuPageCtx *obj, SdItem3F78 *item) {
    if (obj->unk51 != 0) return 0;
    paf::PhWidget *list = (paf::PhWidget *) obj->list;
    paf::View *view = obj->host->GetView24();
    SdSaveParam *sub = (SdSaveParam *)(item->sub);
    if (sub->unk10 == 2) {
        func_0000E6A0((paf::View *)((s32) view), list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    } else if (obj->unk50 != 0 && sub->unkA30 != 0 && obj->unk50 < sub->unkA30) {
        func_0000E8B8((paf::View *)((s32) view), list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    } else {
        func_0000EAD0(view, list, item->id, item->tex);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000FA5C(paf::View *view, paf::PhWidget *widget, s32 idx);
extern "C" void func_0000FC10_v150(paf::View *view, paf::PhWidget *widget, s32 idx, void *p, vec4 size);
struct SdGui3F78 { u8 pad0[0x2C]; s32 state; };
/* the icon of an entry in the list: the picture itself, or the one for broken or refused data */
extern "C" s32 func_00003F78(SuPageCtx *ctx, SdItem3F78 *item) {
    if (ctx->unk51 != 0) return 0;
    if (ctx->unk24->unk04 == 0) return 0;
    paf::PhXmList *list = ctx->list;
    if (list == 0) return 0;
    paf::View *view = ctx->host->GetView24();
    if (view == 0) return 0;
    SdSaveEntry *entry = (SdSaveEntry *) item->sub;
    if (entry == 0) return 0;
    if (entry->state == 2) {
        func_0000E6A0(view, list, item->id);
        if (((SdGui3F78 *) ctx->pageMgr->unk58->unk1C)->state == 2 && ctx->list->GetFocus() == item->id) {
            {
                paf::SurfaceRCPtr<paf::Surface> t(0);
                func_00005A64(&item->tex, (M2C_UNK) t.ptr);
            }
            paf::PhXmList *l = ctx->list;
            l->InfoEnter(0.0f, 0.0f);
        }
        return 1;
    }
    if (ctx->unk50 != 0 && entry->unkA30 != 0 && ctx->unk50 < entry->unkA30) {
        func_0000FA5C(view, list, item->id);
        {
            paf::SurfaceRCPtr<paf::Surface> t(0);
            func_00005A64(&item->tex, (M2C_UNK) t.ptr);
        }
        return 1;
    }
    func_0000FC10_v150(view, list, item->id, &item->tex, vec4(144.0f, 80.0f, 0.0f, 1.0f));
    {
        paf::SurfaceRCPtr<paf::Surface> t(0);
        func_00005A64(&item->tex, (M2C_UNK) t.ptr);
    }
    SuStateObj *panel = ctx->pageMgr->unk58;
    if (panel != 0 && ((SdGui3F78 *) panel->unk1C)->state == 2) {
        paf::PhXmList *l = ctx->list;
        if (l->GetFocus() == item->id) {
            l->InfoEnter(0.0f, 0.0f);
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o);

extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (obj == 0) return;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    l = (Class_000227B8Ex *) obj->pageMgr;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD3);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(p)) != 0) {
        w->KillTimerCB(0xD3);
        func_00004158(w, (Obj4158 *)obj);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00010C74(void *, void *, s32);
extern "C" s32 func_0000EDCC(void *, void *, s32);
extern "C" void func_000040D0(SuStateObj *);
extern "C" void func_0000459C(paf::PhWidget *, paf::PhTimer *, s32, SuPageCtx *);

struct SurfRC4158 {
    paf::Surface *ptr;
    bool ok() const { return ptr != 0; }
    SurfRC4158() {}
    SurfRC4158(paf::Surface *p) {
        new (this) paf::SurfaceRCPtr<paf::Surface>(p);
    }
    SurfRC4158(const SurfRC4158 &o) {
        new (this) paf::SurfaceRCPtr<paf::Surface>(*(const paf::SurfaceRCPtr<paf::Surface> *)&o);
    }
    ~SurfRC4158() {
        if (ptr != 0) {
            if (--((s32 *)ptr)[1] <= 0) {
                ((void (*)(void *))(*(void ***)ptr)[1])(ptr);
            }
        }
    }
};

struct VWStr4158 {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr4158(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct Host4158 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};

struct XmListVt4158 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4();
    virtual s32 SetTexV(const SurfRC4158 &, s32);
    virtual void vAC();
    virtual s32 SetTextV(const VWStr &, s32);
};

struct Sub58_4158 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    void *gui1C;
    SurfRC4158 surf20;
};

struct Sub20_4158 {
    u8 pad0[0x58];
    Sub58_4158 *f58;
};

struct Sub2C_4158 {
    u32 f00;
    struct {
        u8 pad0[0x30];
        s32 id30;
    } *f04;
};

struct Info4158 {
    u8 pad0[0x14];
#if FW_VERSION == 102
    u8 date14[0x10];            /* the directory's modification date */
#endif
    u16 str14[0x80];
    s32 len114;
    u16 str118[0x400];
    s32 len918;
    u16 str91C[0x80];
    s32 lenA1C;
};

struct Item4158 {
    u8 pad0[0x10];
    s32 idx10;
    u8 pad14[8];
    Info4158 *f1C;
};

struct Obj4158 {
    u8 pad0[0x1C];
    Host4158 *host1C;
    Sub20_4158 *f20;
    u8 pad24[8];
    Sub2C_4158 *f2C;
    s32 id30;
    u8 pad34[4];
    paf::PhXmList *list38;
    u8 pad3C[0x15];
    u8 f51;
};

extern char D_00020A40[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o) {
    const float time = 200.0f;
    if (o == 0) {
        return 0;
    }
    if (o->f51 != 0) {
        return 0;
    }
    Sub58_4158 *s58 = o->f20->f58;
    Sub2C_4158 *s2C = o->f2C;
    if (s58 == 0) {
        return 0;
    }
    if (func_0000CA3C((SuStateObj *)(s58)) == 0) {
        return 0;
    }
    Class_000227B8Ex *tbl = (Class_000227B8Ex *)o->f20;
    Item4158 *item = (Item4158 *)func_00012CB4(tbl, o->list38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Sub58_4158 *p58 = o->f20->f58;
    if (p58 == 0) {
        return 0;
    }
    s32 f58_idx = p58->idx10;
    if (f58_idx != o->list38->GetFocus()) {
        s32 d1 = o->f20->f58->idx10;
        s32 d2 = o->list38->GetFocus();
        sce_paf_private_printf("different focus item = %d, %d\n", d1, d2);
        w->KillTimerCB(0xC8);
        return 0;
    }
    Info4158 *info = item->f1C;
    if (info == 0) {
        return 0;
    }
    if (func_00010C74(o, info, item->idx10) != 0 || func_0000EDCC(o, info, item->idx10) != 0) {
        if (likely(o->f20->f58 != 0)) {
            func_000040D0((SuStateObj *)o->f20->f58);
        }
        o->list38->SetLabelAlpha(1.0f, time, 0.0f);
        XmListVt4158 *lw = (XmListVt4158 *)o->list38;
        lw->SetTexV(SurfRC4158(0), (item->idx10 << 16) | 0xA);
        return 1;
    }
    {
        void *gui = o->f20->f58->gui1C;
        SurfRC4158 tmp(s58->surf20);
        sceVshCommonGui_566AA22F((s32)gui, (paf::SurfaceRCPtr<paf::Surface> *)&tmp, 0);
    }
    XmListVt4158 *tw = (XmListVt4158 *)w->FindChild((const char *)func_0000FB1C(s2C->f04->id30, 2), 0);
    if (info->lenA1C > 0) {
        tw->SetTextV(VWStr4158(info->str91C), 0);
    }
    tw = (XmListVt4158 *)w->FindChild((const char *)func_0000FB1C(o->id30, 3), 0);
    if (tw != 0 && info->len918 > 0) {
        tw->SetTextV(VWStr4158(info->str118), 0);
    }
    {
        SurfRC4158 tex;
        new (&tex) paf::SurfaceRCPtr<paf::Surface>(o->host1C->GetView()->GetTexture(D_00020A40));
        if (tex.ok()) {
            ((XmListVt4158 *)o->list38)->SetTexV(tex, (item->idx10 << 16) | 0xA);
        }
    }
    if (info->len114 > 0) {
        XmListVt4158 *lw = (XmListVt4158 *)o->list38;
        lw->SetTextV(VWStr4158(info->str14), (item->idx10 << 16) | 4);
    }
    s32 idx58 = s58->idx10;
    if (idx58 == o->list38->GetFocus()) {
        w->SetInterval(0xC8, 16.0f, func_0000459C, o);
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
extern "C" const char D_00022004[]; /* "tex_line_s" */
/* put the picture and the texts of the entry under the focus on the page */
extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o) {
    if (o == 0) {
        return 0;
    }
    if (o->f51 != 0) {
        return 0;
    }
    Sub58_4158 *panel = o->f20->f58;
    Sub2C_4158 *s2C = o->f2C;
    if (panel == 0) {
        return 0;
    }
    if (func_0000CA3C((SuStateObj *) panel) == 0) {
        return 0;
    }
    Class_000227B8Ex *tbl = (Class_000227B8Ex *) o->f20;
    Item4158 *item = (Item4158 *) func_00012CB4(tbl, o->list38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Sub58_4158 *p58 = o->f20->f58;
    if (p58 == 0) {
        return 0;
    }
    s32 shown = p58->idx10;
    if (shown != o->list38->GetFocus()) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    if (func_0000CA3C((SuStateObj *) o->f20->f58) == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Info4158 *info = item->f1C;
    if (info == 0) {
        return 0;
    }
    if (func_00010C74(o, info, item->idx10) != 0 || func_0000EDCC(o, info, item->idx10) != 0) {
        if (likely(o->f20->f58 != 0)) {
            func_000040D0((SuStateObj *) o->f20->f58);
        }
        {
            paf::PhXmList *list = o->list38;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->idx10 << 16) | 0xA);
        }
        {
            paf::PhXmList *list = o->list38;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->idx10 << 16) | 0xB);
        }
        if (sce_paf_private_strncmp((const char *) func_0001351C((s32) o->host1C), D_00020A4C, 0xE) != 0) {
            return 1;
        }
        float time = 200.0f;
        o->list38->SetLabelAlpha(1.0f, time, 0.0f);
        return 1;
    }
    {
        void *gui = o->f20->f58->gui1C;
        paf::SurfaceRCPtr<paf::Surface> tmp(*(paf::SurfaceRCPtr<paf::Surface> *) &panel->surf20);
        sceVshCommonGui_566AA22F((s32) gui, &tmp, 0);
    }
    paf::PhWidget *text = w->FindChild((const char *) func_0000FB1C(s2C->f04->id30, 2), 0);
    if (info->lenA1C > 0) {
        VWStr4158 s(info->str91C);
        text->vfuncB0(&s, 0);
    }
    text = w->FindChild((const char *) func_0000FB1C(o->id30, 3), 0);
    if (text != 0 && info->len918 > 0) {
        VWStr4158 s(info->str118);
        text->vfuncB0(&s, 0);
    }
    {
        paf::PhXmList *list = o->list38;
        paf::View *v = o->host1C->GetView();
        list->SetTexture(v->GetTexture(D_00020A40), (item->idx10 << 16) | 0xA);
    }
    {
        paf::PhXmList *list = o->list38;
        paf::View *v = o->host1C->GetView();
        list->SetTexture(v->GetTexture(D_00022004), (item->idx10 << 16) | 0xB);
    }
    if (info->len114 > 0) {
        paf::PhXmList *list = o->list38;
        VWStr4158 s(info->str14);
        list->vfuncB0(&s, (item->idx10 << 16) | 4);
    }
    s32 idx = panel->idx10;
    if (idx == o->list38->GetFocus()) {
#if FW_VERSION == 103
        w->SetInterval(0xC8, 16.0f, func_0000459C, o);
#else
        w->SetInterval(0xC8, 16.67f, func_0000459C, o);
#endif
        return 1;
    }
    return 0;
}
#else
static inline bool rc_ok_4158(const paf::SurfaceRCPtr<paf::Surface> &t) { return t.ptr != 0; }
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
extern "C" s32 func_00004158(paf::PhWidget *w, struct Obj4158 *o) {
    if (o == 0) {
        return 0;
    }
    if (o->f51 != 0) {
        return 0;
    }
    Sub58_4158 *panel = o->f20->f58;
    Sub2C_4158 *s2C = o->f2C;
    if (panel == 0) {
        return 0;
    }
    if (func_0000CA3C((SuStateObj *) panel) == 0) {
        return 0;
    }
    Class_000227B8Ex *tbl = (Class_000227B8Ex *) o->f20;
    Item4158 *item = (Item4158 *) func_00012CB4(tbl, o->list38->GetFocus());
    if (item == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Sub58_4158 *p58 = o->f20->f58;
    if (p58 == 0) {
        return 0;
    }
    s32 shown = p58->idx10;
    if (shown != o->list38->GetFocus()) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    if (func_0000CA3C((SuStateObj *) o->f20->f58) == 0) {
        w->KillTimerCB(0xC8);
        return 0;
    }
    Info4158 *info = item->f1C;
    if (info == 0) {
        return 0;
    }
    if (func_00010C74(o, info, item->idx10) != 0 || func_0000EDCC(o, info, item->idx10) != 0) {
        if (likely(o->f20->f58 != 0)) {
            func_000040D0((SuStateObj *) o->f20->f58);
        }
        {
            paf::PhXmList *list = o->list38;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (item->idx10 << 16) | 0xA);
        }
        if (sce_paf_private_strncmp((const char *) func_0001351C((s32) o->host1C), D_00020A4C, 0xE) != 0) {
            return 1;
        }
        float time = 200.0f;
        o->list38->SetLabelAlpha(1.0f, time, 0.0f);
        return 1;
    }
    {
        void *gui = o->f20->f58->gui1C;
        paf::SurfaceRCPtr<paf::Surface> tmp(*(paf::SurfaceRCPtr<paf::Surface> *) &panel->surf20);
        sceVshCommonGui_566AA22F((s32) gui, &tmp, 0);
    }
    paf::PhWidget *text = w->FindChild((const char *) func_0000FB1C(s2C->f04->id30, 2), 0);
    if (info->lenA1C > 0) {
        VWStr4158 s(info->str91C);
        text->vfuncB0(&s, 0);
    }
    text = w->FindChild((const char *) func_0000FB1C(o->id30, 3), 0);
    if (text != 0 && info->len918 > 0) {
        VWStr4158 s(info->str118);
        text->vfuncB0(&s, 0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = o->host1C->GetView()->GetTexture(D_00020A40);
        if (rc_ok_4158(tex)) {
            o->list38->SetTexture(tex, (item->idx10 << 16) | 0xA);
        }
    }
    if (info->len114 > 0) {
        paf::PhXmList *list = o->list38;
        VWStr4158 s(info->str14);
        list->vfuncB0(&s, (item->idx10 << 16) | 4);
    }
    s32 idx = panel->idx10;
    if (idx == o->list38->GetFocus()) {
#if FW_VERSION == 103
        w->SetInterval(0xC8, 16.0f, func_0000459C, o);
#else
        w->SetInterval(0xC8, 16.0f, func_0000459C, o);
#endif
        return 1;
    }
    return 0;
}
#endif
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);
extern "C" void func_00004670(paf::PhWidget *w, struct Obj4670 *o, s32 x);

extern "C" void func_0000459C(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj) {
    paf::PhWidget *c;
    void *l;
    s32 idx;
    const char *key;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    l = obj->pageMgr->unk58;
    idx = -1;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    if (func_0000CA04((SuStateObj *)(l), idx) == 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    key = (const char *) func_0000FB1C(obj->keyTable, 3);
    c = w->FindChild(key, 0);
    if (c != 0 && ((c->unk10 >> 12) & 1)) return;
    if (sce_paf_private_strncmp((const char *) func_0001351C((s32) obj->host), D_00020A4C, 0xE) != 0) {
        w->KillTimerCB(0xC8);
        return;
    }
    func_00004670(w, (Obj4670 *)obj, 0);
    w->KillTimerCB(0xC8);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A98);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020AB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00021DF0);

#endif

#if FW_VERSION < 201
static inline bool rc_ok_4670(const paf::SurfaceRCPtr<paf::Surface> &t) { return t.ptr != NULL; }
extern char D_00020A40[];
extern "C" void sceVshCommonGui_9C50A821(void *, float, float);
extern "C" void sceVshCommonGui_4016357A(void *, float, float);
extern "C" void sceVshCommonGui_1BCCB74A(void *, float, float);

struct Host4670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};
struct Elem1C_4670 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0xA30 - 0x14];
#if FW_VERSION == 102
    u8 pad102[0x10];            /* the directory's modification date */
#endif
    u8 bA30;
};
struct Elem4670 {
    u8 pad0[0x1C];
    Elem1C_4670 *p1C;
};
struct Sub58_4670 {
    u8 pad0[8];
    s32 f08;
    u8 padC[4];
    s32 f10;
    u8 pad14[8];
    void *p1C;
};
struct Sub20_4670 {
    u8 pad0[0x58];
    Sub58_4670 *p58;
};
struct Obj4670 {
    u8 pad0[0x1C];
    Host4670 *host;
    Sub20_4670 *p20;
    u8 pad24[0x14];
    paf::PhXmList *xl;
    u8 pad3C[0x14];
    u8 b50;
};
struct PhXmListV4670 : public paf::PhXmList {
    void SetTexA8(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32)) (*(void ***) this)[0xA8 / 4])(this, t, a);
    }
};

#endif

#if FW_VERSION == 100
extern "C" void func_00004670(paf::PhWidget *w, Obj4670 *o, s32 mode) {
    const float time = 200.0f;
    if (o == NULL) {
        return;
    }
    Class_000227B8Ex *p20 = (Class_000227B8Ex *) o->p20;
    Elem4670 *e = (Elem4670 *) func_00012CB4(p20, o->xl->GetFocus());
    if (e != NULL) {
        Sub58_4670 *p58 = o->p20->p58;
        if (p58 == NULL) {
            return;
        }
        paf::PhXmList *xl = o->xl;
        s32 f10 = p58->f10;
        if (f10 != xl->GetFocus()) {
            if (o->p20->p58->f08 != 8) {
                if (mode == 0) {
                    return;
                }
            }
        }
        Elem1C_4670 *p1c = e->p1C;
        if (p1c != NULL) {
            if (p1c->f10 != 1 || (o->b50 != 0 && p1c->bA30 != 0 && o->b50 < p1c->bA30)) {
                if (mode == 0) {
                    xl->SetLabelAlpha(1.0f, time, 0.0f);
                    ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
                    void *c = o->p20->p58->p1C;
                    if (c != NULL) {
                        sceVshCommonGui_4016357A(c, time, 0.0f);
                    }
                    return;
                }
            }
        }
    }
    void *c = o->p20->p58->p1C;
    if (c != NULL) {
        if (mode == 0) {
            sceVshCommonGui_1BCCB74A(c, time, 0.0f);
        } else if (mode == 1) {
            sceVshCommonGui_4016357A(c, time, 0.0f);
        } else {
            sceVshCommonGui_9C50A821(c, time, 0.0f);
        }
    }
    if (mode == 0) {
        o->xl->SetLabelAlpha(1.0f, time, 0.0f);
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_00020A40);
        if (rc_ok_4670(tex)) {
            ((PhXmListV4670 *) o->xl)->SetTexA8(tex, 10);
        }
        return;
    } else {
        func_000049E4(w, (Ctx49E4 *)o, 0);
        o->xl->SetLabelAlpha(0.0f, time, 0.0f);
        ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" const char D_00022004[]; /* "tex_line_s" */
/* fade the panel and the line under the focused row in (0), out (1) or away (2) */
extern "C" void func_00004670(paf::PhWidget *w, Obj4670 *o, s32 mode) {
    const float time = 200.0f;
    if (o == NULL) {
        return;
    }
    s32 idx = o->xl->GetFocus();
    Elem4670 *e = (Elem4670 *) func_00012CB4((Class_000227B8Ex *) o->p20, idx);
    if (e == NULL) {
        return;
    }
    Sub58_4670 *panel = o->p20->p58;
    if (panel == NULL) {
        return;
    }
    paf::PhXmList *xl = o->xl;
    s32 shown = panel->f10;
    if (shown != xl->GetFocus()) {
        if (o->p20->p58->f08 != 8) {
            if (mode == 0) {
                return;
            }
        }
    }
    Elem1C_4670 *entry = e->p1C;
    if (entry == NULL) {
        return;
    }
    if (entry->f10 != 1 || (o->b50 != 0 && entry->bA30 != 0 && o->b50 < entry->bA30)) {
        if (mode == 0) {
            xl->SetLabelAlpha(1.0f, time, 0.0f);
            {
                paf::PhXmList *list = o->xl;
                list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 0xA);
            }
            {
                paf::PhXmList *list = o->xl;
                list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 0xB);
            }
            void *gui = o->p20->p58->p1C;
            if (gui != NULL) {
                sceVshCommonGui_4016357A(gui, time, 0.0f);
            }
            return;
        }
    }
    void *gui = o->p20->p58->p1C;
    if (gui != NULL) {
        if (mode == 0) {
            sceVshCommonGui_1BCCB74A(gui, time, 0.0f);
        } else if (mode == 1) {
            sceVshCommonGui_4016357A(gui, time, 0.0f);
        } else {
            sceVshCommonGui_9C50A821(gui, time, 0.0f);
        }
    }
    if (mode == 0) {
        o->xl->SetLabelAlpha(1.0f, time, 0.0f);
        {
            paf::PhXmList *list = o->xl;
            paf::View *v = o->host->GetView();
            list->SetTexture(v->GetTexture(D_00020A40), (idx << 16) | 0xA);
        }
        {
            paf::PhXmList *list = o->xl;
            paf::View *v = o->host->GetView();
            list->SetTexture(v->GetTexture(D_00022004), (idx << 16) | 0xB);
        }
    } else {
        func_000049E4(w, (Ctx49E4 *) o, 0);
        o->xl->SetLabelAlpha(0.0f, time, 0.0f);
        {
            paf::PhXmList *list = o->xl;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 0xA);
        }
        {
            paf::PhXmList *list = o->xl;
            list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 0xB);
        }
    }
}
#else
extern "C" void func_00004670(paf::PhWidget *w, Obj4670 *o, s32 mode) {
    const float time = 200.0f;
    if (o == NULL) {
        return;
    }
    Class_000227B8Ex *p20 = (Class_000227B8Ex *) o->p20;
    Elem4670 *e = (Elem4670 *) func_00012CB4(p20, o->xl->GetFocus());
    if (e == NULL) {
        return;
    }
    Sub58_4670 *p58 = o->p20->p58;
    if (p58 == NULL) {
        return;
    }
    paf::PhXmList *xl = o->xl;
    s32 f10 = p58->f10;
    if (f10 != xl->GetFocus()) {
        if (o->p20->p58->f08 != 8) {
            if (mode == 0) {
                return;
            }
        }
    }
    Elem1C_4670 *p1c = e->p1C;
    if (p1c == NULL) {
        return;
    }
    {
        if (p1c->f10 != 1 || (o->b50 != 0 && p1c->bA30 != 0 && o->b50 < p1c->bA30)) {
            if (mode == 0) {
                xl->SetLabelAlpha(1.0f, time, 0.0f);
                ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
                void *c = o->p20->p58->p1C;
                if (c != NULL) {
                    sceVshCommonGui_4016357A(c, time, 0.0f);
                }
                return;
            }
        }
    }
    void *c = o->p20->p58->p1C;
    if (c != NULL) {
        if (mode == 0) {
            sceVshCommonGui_1BCCB74A(c, time, 0.0f);
        } else if (mode == 1) {
            sceVshCommonGui_4016357A(c, time, 0.0f);
        } else {
            sceVshCommonGui_9C50A821(c, time, 0.0f);
        }
    }
    if (mode == 0) {
        o->xl->SetLabelAlpha(1.0f, time, 0.0f);
        paf::SurfaceRCPtr<paf::Surface> tex = o->host->GetView()->GetTexture(D_00020A40);
        if (rc_ok_4670(tex)) {
            ((PhXmListV4670 *) o->xl)->SetTexA8(tex, 10);
        }
        return;
    } else {
        func_000049E4(w, (Ctx49E4 *)o, 0);
        o->xl->SetLabelAlpha(0.0f, time, 0.0f);
        ((PhXmListV4670 *) o->xl)->SetTexA8(paf::SurfaceRCPtr<paf::Surface>(NULL), 10);
    }
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005170(SuPageCtx *arg0) {
    sceVshCommonGui_FA1DE461(arg0->pageMgr->unk58->unk1C, &func_000051A0, arg0);
}
#endif

#if FW_VERSION < 150
void func_00004950(SuPageCtx *arg0) {
    sceVshCommonGui_FA1DE461(arg0->pageMgr->unk58->unk1C, (M2C_UNK *) &func_00004980, arg0);
}
#endif

#if FW_VERSION < 201
void func_00004980(SuPageCtx *arg0) {
    SuHost *o = arg0->host;
    s32 page = (s32) o->GetView24()->PageRoot(D_00020A4C);

    if (page != 0) {
        func_000049E4((paf::PhWidget *) page, (Ctx49E4 *)arg0, 1);
    }
}

extern u16 D_00020A5C[];

struct VWStr49E4 {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr49E4(const u16 *src) {
        s.buf = (u16 *) &PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct PhTextV49E4 : public paf::PhText {
    void SetTextV(const VWStr &s, s32 a) {
        ((void (*)(void *, const VWStr &, s32)) (*(void ***) this)[0xB0 / 4])(this, s, a);
    }
};

struct Ctx49E4_1C {
#if FW_VERSION >= 150
    u8 pad0[0x2C];
#else
    u8 pad0[0x28];
#endif
    s32 state28;
};
struct Ctx49E4_58 {
    u8 pad0[0x1C];
    Ctx49E4_1C *p1C;
};
struct Ctx49E4_20 {
    u8 pad0[0x58];
    Ctx49E4_58 *p58;
};
struct Ctx49E4 {
    u8 pad0[0x20];
    Ctx49E4_20 *p20;
    u8 pad24[0xC];
    SuKeyTable *id30;
};

void func_000049E4(paf::PhWidget *page, Ctx49E4 *ctx, s32 show_) {
    u8 show = (u8) show_;
    if (ctx == NULL) {
        return;
    }
    Ctx49E4_1C *p1c = ctx->p20->p58->p1C;
    if (p1c == NULL) {
        return;
    }
    if (p1c->state28 != 0) {
        if (p1c->state28 != 1) {
            if (show == 1) {
                return;
            }
        }
    }
    vec4 color;
    if (show != 0) {
        color.x = 1.0f; color.y = 1.0f; color.z = 1.0f; color.w = 1.0f;
    } else {
        color.x = 0.0f; color.y = 0.0f; color.z = 0.0f; color.w = 0.0f;
    }
    float delay = (show != 0) ? 300.0f : 0.0f;

    paf::PhWidget *w = (paf::PhWidget *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 2), 0);
    if (w != NULL) {
        w->SetAnim(0x1000003, 200.0f, delay, 0, color);
    }

    const char *name3 = (const char *) func_0000FB1C(ctx->id30, 3);
    if (name3 != NULL) {
        w = (paf::PhWidget *) page->FindChild(name3, 0);
        if (w != NULL) {
            if (show != 0) {
                float vis = ((paf::PhText *) w)->GetVisibleLines();
                float cnt = (float) (u32) ((paf::PhText *) w)->GetLineCount();
                if (vis < cnt) {
                    PhTextV49E4 *w4 = (PhTextV49E4 *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 4), 0);
                    if (w4 != NULL) {
                        VWStr49E4 s(D_00020A5C);
                        w4->SetTextV(s, 0);
                    }
                } else {
                    PhTextV49E4 *w4 = (PhTextV49E4 *) page->FindChild((const char *) func_0000FB1C(ctx->id30, 4), 0);
                    if (w4 != NULL) {
                        VWStr49E4 s((const u16 *) 0);
                        w4->SetTextV(s, 0);
                    }
                }
            }
            w->SetAnim(0x1000003, 200.0f, delay, 0, color);
        }
    }

    const char *name4 = (const char *) func_0000FB1C(ctx->id30, 4);
    if (name4 != NULL) {
        w = (paf::PhWidget *) page->FindChild(name4, 0);
        if (w != NULL) {
            w->SetAnim(0x1000003, 200.0f, delay, 0, color);
        }
    }
}

void func_00004C98(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
#if FW_VERSION >= 150
    w->SetInterval(0xD4, 16.67f, func_00004CE0, arg);
#else
    w->SetInterval(0xD4, 16.0f, func_00004CE0, arg);
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00004F68(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *o) {
    if (o == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    if (likely(func_0000CA3C(o->pageMgr->unk58) == 0)) return;
#if FW_VERSION == 102
    if (func_00003214(o->pageMgr->unk58) == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
#endif
    void *gui = (void *) o->pageMgr->unk58->unk1C;
    sceVshCommonGui_1BCCB74A(gui, 200.0f, 0.0f);
    w->KillTimerCB(0xD4);
}

void func_00004D70(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
    w->SetInterval(0xD2, 16.0f, func_00004DB8, arg);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void sceVshCommonGui_1BCCB74A(void *gui, float time, float delay);
/* once the panel is ready and still shows the entry under the focus: fade it in */
extern "C" void func_00005500(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *o) {
    if (o == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    if (func_0000CA3C(o->pageMgr->unk58) == 0) {
        return;
    }
    s32 shown = o->pageMgr->unk58->unk10;
    if (shown != ListFocus(o->list)) {
        return;
    }
    void *gui = (void *) o->pageMgr->unk58->unk1C;
    sceVshCommonGui_1BCCB74A(gui, 200.0f, 0.0f);
    w->KillTimerCB(0xD4);
}
#endif

#if FW_VERSION < 201
extern "C" void sceVshCommonGui_1BCCB74A(void *gui, float time, float delay);
#endif

#if FW_VERSION == 100
extern "C" void func_00004CE0(paf::PhWidget * w, paf::PhTimer * t, int id, SuPageCtx *o) {
    if (o == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    if (likely(func_0000CA3C(o->pageMgr->unk58) == 0)) return;
    if (func_00003214(o->pageMgr->unk58) == 0) {
        w->KillTimerCB(0xD4);
        return;
    }
    void *g = ((SpVolatile20 *)o)->unk20;
    void *h = ((SuPageCtx *)(g))->unk58;
    g = ((SuListItem *)(h))->entry;
    sceVshCommonGui_1BCCB74A(g, 200.0f, 0.0f);
    w->KillTimerCB(0xD4);
}

#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00004D70(paf::PhWidget *w, void *arg) {
    if (w == NULL || arg == NULL) {
        return;
    }
#if FW_VERSION >= 150
    w->SetInterval(0xD2, 16.67f, func_00004DB8, arg);
#else
    w->SetInterval(0xD2, 16.0f, func_00004DB8, arg);
#endif
}
#endif

#if FW_VERSION < 201
extern "C" void func_00004E58(paf::PhWidget *w, struct Obj4E58 *o);

extern "C" void func_00004DB8(paf::PhWidget * w, paf::PhTimer * t, s32 b, SuPageCtx *o) {
    void *p;
    Class_000227B8Ex *l;
    s32 idx;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    l = (Class_000227B8Ex *) o->pageMgr;
    idx = -1;
    if (o->list->itemCount != 0) {
        idx = o->list->curIndex;
    }
    p = func_00012CB4(l, idx);
    if (p == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(p)) == 0) return;
    w->KillTimerCB(0xD2);
    func_00004E58(w, (Obj4E58 *)o);
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A98);
#endif

#if FW_VERSION < 201
struct VWStr4E58_Big {
    Str_000020C4 s;
    u8 pad[0x18];
    VWStr4E58_Big() {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
    }
    operator const VWStr &() const { return s; }
    operator VWStr &() { return s; }
};

struct VWStr4E58 {
    Str_000020C4 s;
    VWStr4E58(const u16 *src) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    operator const VWStr &() const { return s; }
};

struct Host4E58 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 GetResource();
};

struct List4E58 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 SetTextV(const VWStr &, s32);
};

struct Info4E58 {
    u8 pad0[0x10];
    s32 type10;
#if FW_VERSION == 102
    u8 date14[0x10];            /* the directory's modification date */
#endif
    u16 str14[0x80];
    s32 len114;
    u16 str118[0x400];
    s32 len918;
    u16 str91C[0x80];
    s32 lenA1C;
    u8 padA20[0x10];
    u8 fA30;
};

struct Item4E58 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[8];
    Info4E58 *f1C;
};

struct Obj4E58 {
    u8 pad0[0x1C];
    Host4E58 *host1C;
    Class_000227B8Ex *f20;
    u8 pad24[4];
    void *f28;
    u8 pad2C[0xC];
    paf::PhXmList *list38;
    u8 pad3C[0x14];
    u8 f50;
    u8 f51;
};

extern char D_00020A64[];
extern char D_00020A70[];
extern char D_00020A84[];
extern char D_00020A98[];
extern "C" Item4E58 *func_00012D18(void *);
extern "C" void func_00006080(const u16 *fmt, VWStr *out, s32 n);
extern "C" void func_000052DC(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *obj);
extern "C" void func_00005464(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *o);
#endif

#if FW_VERSION < 201
extern "C" void func_00004E58(paf::PhWidget *w, Obj4E58 *o) {
    if (o == 0 || o->f51 != 0) {
        return;
    }
    Info4E58 *info = func_00012D18(o->f20)->f1C;
    s32 res = o->host1C->GetResource();
    VWStr4E58_Big str;
    List4E58 *list = (List4E58 *)w->FindChild(D_00020A64, 0);
    if (list == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (info->type10 == 2) {
        list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0xC9);
    } else {
        u8 lvl = info->fA30;
        if (o->f50 != 0 && o->f50 < lvl) {
            if (info->fA30 != 0) {
                list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0xC9);
                func_00006080((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A84, -1), &str.s, info->fA30);
                if (str.s.len != 0) {
                    list->SetTextV(str, 0x100C9);
                }
                goto after_text;
            }
            list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0x100C9);
        }
        if (info->len114 > 0) {
            list->SetTextV(VWStr4E58(info->str14), 0xC9);
        }
        func_00006080((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A84, -1), &str.s, info->fA30);
        if (str.s.len != 0) {
            list->SetTextV(str, 0x100C9);
        }
        if (info->lenA1C > 0) {
            list->SetTextV(VWStr4E58(info->str91C), 0x200C9);
        }
        if (info->len918 > 0) {
            list->SetTextV(VWStr4E58(info->str118), 0x300C9);
        }
    }
after_text:
    if (info->type10 != 2) {
        Class_000227B8Ex *tbl = o->f20;
        Item4E58 *e = (Item4E58 *)func_00012CB4(tbl, o->list38->GetFocus());
        const paf::DateTime *entry = 0;
        if (e != 0) {
#if FW_VERSION == 102
            entry = (const paf::DateTime *)info->date14;
#else
            entry = (const paf::DateTime *)func_00009FB4(o->f28, e->f10);
#endif
        }
        if (entry != 0) {
            func_00010268(entry, scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A98, -1), &str.s);
            list->SetTextV(str, 0x400C9);
        } else {
            list->SetTextV(VWStr4E58((const u16 *)scePaf_BB3CBD19(res, (M2C_UNK *)D_00020A70, -1)), 0x400C9);
        }
    }
#if FW_VERSION >= 150
    w->SetInterval(0xCB, 16.67f, func_000052DC, o);
#else
    w->SetInterval(0xCB, 16.0f, func_000052DC, o);
#endif
#if FW_VERSION >= 150
    w->SetInterval(0xD2, 16.67f, func_00005464, o);
#else
    w->SetInterval(0xD2, 16.0f, func_00005464, o);
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00022004);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A4C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A40);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00022004);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A64);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A84);

INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00020A98);
#endif

#if FW_VERSION < 201
namespace vsh {
void FormatFileSizeString(wchar_t *buf, int size, unsigned int bytes);
}
extern char D_00020A64[];
extern const char D_00020AB0[];
struct SdPage5358 { const char *name; s32 len; s32 cap; };
struct SdStack5358 { u8 pad0[0x20]; SdPage5358 *items; s32 count; };

/* show the free space text, but only while the page on top is the list page */
#endif

#if FW_VERSION < 201
extern "C" void func_00005358(paf::PhWidget *w, SuPageCtx *o, s32 size);

extern "C" void func_000052DC(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *obj) {
    SuListPage *l = obj->pageMgr;
    SdPreviewLoader *x = l->unk50;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(x)) == 0) {
        return;
    }
    func_00005358(w, obj, x->unk18);
    w->KillTimerCB(0xCB);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00005358(paf::PhWidget *w, SuPageCtx *o, s32 size) {
    u16 text[0x100];
    if (o == 0) {
        return;
    }
    SdStack5358 *st = (SdStack5358 *)o->host;
    s32 last = st->count - 1;
    s32 off = last * sizeof(SdPage5358);
    const char *top = ((SdPage5358 *) ((u8 *) st->items + off))->name;
    if (top != 0 && sce_paf_private_strcmp(top, D_00020AB0) != 0) {
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    vsh::FormatFileSizeString((wchar_t *) text, 0x100, size);
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign((const u16 *) text);
        c->vfuncB0(&sp, 0x500C9);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_00005358(paf::PhWidget *w, SuPageCtx *o, s32 size) {
    u16 text[0x100];
    if (o == 0) {
        return;
    }
    SdStack5358 *st = (SdStack5358 *)o->host;
    s32 last = st->count - 1;
    if (last >= 0) {
        SdPage5358 *page = st->items;
        page += last;
        const char *top = page->name;
        if (top != 0 && sce_paf_private_strcmp(top, "page_info") != 0) {
            return;
        }
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    vsh::FormatFileSizeString((wchar_t *) text, 0x100, size);
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign((const u16 *) text);
        c->vfuncB0(&sp, 0x500C9);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_003CE0", D_00021DF0);
#endif

#if FW_VERSION < 201
extern char D_00020A64[];
extern "C" void func_000054FC(paf::PhWidget *w, SuPageCtx *o, u8 flag);
#endif

#if FW_VERSION < 150
extern "C" void func_00005464(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *o) {
    paf::PhWidget *c;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if ((c->unk10 >> 12) & 1) return;
    func_000054FC(w, o, 1);
    w->KillTimerCB(0xD2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005464(paf::PhWidget *w, paf::PhTimer *t, s32 id, SuPageCtx *o) {
    paf::PhWidget *c;
    if (o == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (o->unk51 != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if ((c->unk10 >> 12) & 1) return;
    w->KillTimerCB(0xD2);
    func_000054FC(w, o, 1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_000054FC(paf::PhWidget *w, SuPageCtx *o, u8 flag) {
    paf::PhWidget *c;
    if (o == 0) return;
    if (o->unk51 != 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    c = (paf::PhWidget *) w->FindChild(D_00020A64, 0);
    if (c == 0) {
        w->KillTimerCB(0xD2);
        return;
    }
    if (flag != 0) {
        c->ShowFade(200.0f, 1, 0);
    } else {
        c->HideFade(200.0f, 1, 0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_swprintf(void *, s32, const void *, ...);
#endif

#if FW_VERSION < 201
extern "C" void func_00006080(const u16 *fmt, VWStr *out, s32 n) {
    u16 num[8];
    sce_paf_private_swprintf(num, 5, D_00021DF0, n);
    Str_000020C4 s = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) num, 0, 0, 0, 0, 0, 0, 0, 0);
    *out = *(VWStr *) &s;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D7B0(SpDlg103 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SpPageFlags *)arg0)->unk1C = 0;
    func_0000E840((SuStateObj *)arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005630(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00002144(arg0);
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o) : ptr(o.ptr) {
    AddRef();
}
#endif

#if FW_VERSION < 201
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
