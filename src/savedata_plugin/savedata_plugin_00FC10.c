/* data-align: 8 */
/* cflags: -O2 -ffunction-sections */
/* cflags[150,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION < 201
struct WStr20C4 {
    Str_000020C4 s;
    s32 unk8;
    WStr20C4(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
};
/* set the label text of a widget */
static inline s32 SetText(paf::PhWidget *w, const WStr20C4 &text, s32 a) { return w->vfuncB0(&text, a); }

extern "C" void func_0000FC10(SuAskDialog *arg0, paf::PhWidget *arg1) {
    if (arg1 == 0) return;
    const char *n;
    paf::PhWidget *w;
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 5);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 7);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 6);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
}

extern "C" s32 func_0000FE74(SuAskDialog *arg0, paf::PhWidget *arg1);

s32 func_0000FD8C(SuAskDialog *arg0, s32 a1, s32 arg2) {
    {
        paf::PhWidget *w = arg0->owner->list;
        SetText(w, WStr20C4(0), (arg2 << 16) | 4);
    }
    {
        paf::PhWidget *w = arg0->owner->list;
        SetText(w, WStr20C4(0), (arg2 << 16) | 5);
    }
    return func_0000FE74(arg0, (paf::PhWidget *)a1);
}

extern "C" s32 func_0000FE74(SuAskDialog *arg0, paf::PhWidget *arg1) {
    const char *n;
    paf::PhWidget *w;
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 2);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 3);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
    n = (const char *)func_0000FB1C(arg0->owner->keyTable, 4);
    if (n != 0) {
        w = arg1->FindChild(n, 0);
        if (w != 0) SetText(w, WStr20C4(0), 0);
    }
}

void func_0000D6C8(void) {
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1)))))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1)))))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1)))))); }
}

void func_00010104(u8 mask, bool on) {
    if (mask & 1) {
        vsh::ShowButtonNavigation_Enter(on);
    }
    if (mask & 2) {
        vsh::ShowButtonNavigation_Back(on);
    }
    if (mask & 4) {
        vsh::ShowButtonNavigation_Option(on);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E840(SuAskDialog *dlg, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(dlg);
    dlg->kind = arg3;
    dlg->dialog = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION < 150
void func_0000D7B0(SuAskDialog *dlg, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(dlg);
    dlg->kind = arg3;
    dlg->dialog = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION < 201
void func_0000D850(SuAskDialog *dlg) {
    vsh::MessageDialog *dialog = dlg->dialog;
    if (unlikely(dialog != NULL)) {
        dialog->HideDelete();
        dlg->dialog = NULL;
    }
}

void func_00010260(SuAskDialog *dlg) {
    dlg->dialog = NULL;
}
#endif

/* header words of the vtable at D_00022560 */

#if FW_VERSION < 201
struct D894Extent {
    s32 w;
    s32 h;
};

struct D894Buf {
    void *ptr;
    u32 size;
};

namespace paf {
enum ImageFormat {};

class Image {
public:
    u8 pad0[4];
    struct Attr {
        u8 pad0[8];
        s32 a8;
        s32 aC;
        D894Extent GetC() const { D894Extent e; e.w = a8; e.h = aC; return e; }
    } attr4;
    u8 pad14[0x18];
    struct Info {
        D894Extent ext;
        u8 pad8[0x30];
        ImageMode mode;
        ImageOrder order;
        u8 pad40[8];
        u16 align;
        u8 pad4A[6];
    } info2C;
    ImageMode clutMode7C;
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    D894Buf ToBuffer(bool);
    D894Buf ToCLUTBuffer(bool);
    ~Image();
};
}

struct WStr_E4B8 {
    Str_000020C4 s;
    s32 unk8;
    WStr_E4B8(const VAlloc &a = VAlloc()) { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStr_E4B8(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
    WStr_E4B8(const WStr_E4B8 &o) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        (VWStr &)s = (const VWStr &)o.s;
    }
    WStr_E4B8 &operator+=(const WStr_E4B8 &o) {
        return *(WStr_E4B8 *)&s.Append(o.s.buf, o.s.len);
    }
};
static inline WStr_E4B8 operator+(const u16 *lhs, const WStr_E4B8 &rhs) {
    WStr_E4B8 t(lhs);
    return t += rhs;
}
extern "C" M2C_UNK D_000210C4[];
extern "C" u16 D_000210E4[];
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000216D0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021D78);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022560_hdr);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022690);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E924(SuAskDialog *dlg, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    dlg->unk150_18 = (void (*)(s32, SuPageCtx *)) arg4;
    dlg->unk150_1C = true;
    func_0000E840(dlg, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022560);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022578);

extern "C" void func_00010260(SuAskDialog *dlg);
extern "C" void func_0000E9D0(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
/* the confirmation dialog was answered: tell its owner when it is gone */
extern "C" void func_0000E950(s32 answer, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_00010260(ctx->unk2C);
    ctx->unk2C->unk150_14 = answer;
    paf::PhWidget *w = ctx->host->vslot3C();
    if (unlikely(w != 0)) {
        w->SetTimeout(0xCF, 166.7f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000E9D0, ctx);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000226C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000226C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000226CC);

/* the confirmation dialog is gone: pass its answer on, unless it was about a memory stick that is no longer there */
extern "C" void func_0000E9D0(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    SuJobMgr *jobMgr = ctx->jobMgr;
    if (func_0000BC04(jobMgr) != 0) {
        return;
    }
    SuAskDialog *dlg = ctx->unk2C;
    if (dlg->unk150_1C) {
        if (!MsInserted()) {
            return;
        }
        dlg = ctx->unk2C;
    }
    if (likely(dlg->unk150_18 != 0)) {
        dlg->unk150_18(dlg->unk150_14, ctx);
    }
}
#endif

#if FW_VERSION == 152
class Rc_000156E0 {
public:
    virtual ~Rc_000156E0();
    s32 refCount;
};
#endif

#if FW_VERSION == 150
class Rc_000156E0 {
public:
    virtual ~Rc_000156E0();
    s32 refCount;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000EA70(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v, s32) {
    u32 size = (u32)size_v;
    if (buf == NULL || size == 0) {
        *out = (paf::Surface *)0;
        return 0;
    }
    paf::Image *img = paf::Image::Open(buf, size, NULL, (paf::ImageFormat)1);
    if (img == NULL) {
        return 0;
    }
    const paf::Image::Info *info = &img->info2C;
    D894Extent ext;
    D894Extent tmp1 = info->ext;
    ext = tmp1;
    D894Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = o->host->GetView24()->unk1B4;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = o->host->GetView24()->unk1B4;
    ImageMode mode2 = info->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(
        pool2,
        ext.w, ext.h,
        mode2,
        (ImageOrder)2,
        false,
        img->attr4.GetC().h
    );
    *out = surf;
    if (out->ptr != NULL) {
        paf::Surface *s = out->ptr;
        ImageOrder order = info->order;
        s32 rowBytes = ((((paf::SurfaceBase *)s)->PixelsToBytes(ext.w) + align - 1) / (s32)align) * (s32)align;
        s32 r = s->Copy(0, ibuf.ptr, order, rowBytes);
        if (r != 0) {
            return 0;
        }
    }
    ImageMode mode = info->mode;
    if (mode >= (ImageMode)4 && mode <= (ImageMode)7) {
        D894Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_000156E0> clut((Rc_000156E0 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 2);
                    break;
            }
            if (clut.ptr != NULL) {
                ((paf::SurfaceCLUT *)clut.ptr)->Copy(cbuf.ptr);
            }
            out->ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
        }
    }
    if (img != NULL) {
        delete img;
    }
    return 1;
}

extern "C" void func_0000DC30(paf::PhWidget *, SuPageCtx *);
extern "C" void func_0000ED90(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    s32 idx = -1;
    SuListPage *l = obj->pageMgr;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    void *r = func_00012CB4(l, idx);
    if (r != 0 && func_0000CA3C((SuStateObj *) r) != 0) {
        SdPreviewLoader *p = obj->pageMgr->unk50;
        if (func_0000CA3C((SuStateObj *) p) != 0) {
            s32 cur = ((SuStateObj *) p)->unk10;
            s32 focus = -1;
            if (obj->list->itemCount != 0) {
                focus = obj->list->curIndex;
            }
            if (cur == focus) {
                func_0000DC30(w, obj);
                w->KillTimerCB(0xCA);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000D894(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v) {
    u32 size = (u32)size_v;
    if (buf == NULL || size == 0) {
        *out = (paf::Surface *)0;
        return 0;
    }
    paf::Image *img = paf::Image::Open(buf, size, NULL, (paf::ImageFormat)1);
    if (img == NULL) {
        return 0;
    }
    const paf::Image::Info *info = &img->info2C;
    D894Extent ext;
    D894Extent tmp1 = info->ext;
    ext = tmp1;
    D894Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = o->host->GetView24()->unk1B4;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = o->host->GetView24()->unk1B4;
    ImageMode mode2 = info->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(
        pool2,
        ext.w, ext.h,
        mode2,
        (ImageOrder)2,
        false,
        img->attr4.GetC().h
    );
    *out = surf;
    paf::Surface *s = out->ptr;
    ImageOrder order = info->order;
    s32 rowBytes = ((((paf::SurfaceBase *)s)->PixelsToBytes(ext.w) + align - 1) / (s32)align) * (s32)align;
    s->Copy(0, ibuf.ptr, order, rowBytes);
    ImageMode mode = info->mode;
    if (mode >= (ImageMode)4 && mode <= (ImageMode)7) {
        D894Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_00011718> clut((Rc_00011718 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_00011718 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_00011718 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 2);
                    break;
            }
            if (clut.ptr != NULL) {
                ((paf::SurfaceCLUT *)clut.ptr)->Copy(cbuf.ptr);
            }
            out->ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
        }
    }
    if (img != NULL) {
        delete img;
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000DC30(paf::PhWidget *, SuPageCtx *);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000D894(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v, s32) {
    u32 size = (u32)size_v;
    if (buf == NULL || size == 0) {
        *out = (paf::Surface *)0;
        return 0;
    }
    paf::Image *img = paf::Image::Open(buf, size, NULL, (paf::ImageFormat)1);
    if (img == NULL) {
        return 0;
    }
    const paf::Image::Info *info = &img->info2C;
    D894Extent ext;
    D894Extent tmp1 = info->ext;
    ext = tmp1;
    D894Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = o->host->GetView24()->unk1B4;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = o->host->GetView24()->unk1B4;
    ImageMode mode2 = info->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(
        pool2,
        ext.w, ext.h,
        mode2,
        (ImageOrder)2,
        false,
        img->attr4.GetC().h
    );
    *out = surf;
    if (out->ptr != NULL) {
        paf::Surface *s = out->ptr;
        ImageOrder order = info->order;
        s32 rowBytes = ((((paf::SurfaceBase *)s)->PixelsToBytes(ext.w) + align - 1) / (s32)align) * (s32)align;
        s32 r = s->Copy(0, ibuf.ptr, order, rowBytes);
        if (r != 0) {
            return 0;
        }
    }
    ImageMode mode = info->mode;
    if (mode >= (ImageMode)4 && mode <= (ImageMode)7) {
        D894Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_00011718> clut((Rc_00011718 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_00011718 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_00011718 *)new paf::SurfaceCLUT(o->host->GetView24()->unk1B4, img->clutMode7C, cbuf.size >> 2);
                    break;
            }
            if (clut.ptr != NULL) {
                ((paf::SurfaceCLUT *)clut.ptr)->Copy(cbuf.ptr);
            }
            out->ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
        }
    }
    if (img != NULL) {
        delete img;
    }
    return 1;
}
#endif

#if FW_VERSION < 150
extern "C" void func_0000DB9C(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj)
{
    s32 idx;
    SuListPage *l;
    void *r;

    idx = -1;
    l = obj->pageMgr;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    r = func_00012CB4(l, idx);
    if (r != 0 && func_0000CA3C((SuStateObj *)(r)) != 0
        && func_0000CA3C((SuStateObj *)(obj->pageMgr->unk50)) != 0) {
        func_0000DC30(w, obj);
        w->KillTimerCB(0xCA);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022560);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022578);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 102
class Str_00003AAC : public VWStr {
public:
    ~Str_00003AAC();
};
typedef Str_00003AAC StrDC30;
#else
typedef Str_000020C4 StrDC30;
#endif
struct WStrDC30 {
    StrDC30 s;
    s32 unk8;
    WStrDC30() { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStrDC30(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
};

extern "C" {
extern const float D_000211BC;
extern M2C_UNK D_000210C4[];
void func_0000E0B4(paf::PhWidget *, paf::PhTimer *, int, SuPageCtx *);
}

namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000DC30(paf::PhWidget *w, SuPageCtx *o) {
    SuListPage *l = o->pageMgr;
    s32 idx = -1;
    if (o->list->itemCount != 0) {
        idx = o->list->curIndex;
    }
    SuListItem *item = func_00012CB4(l, idx);
    SdSaveEntry *info = item->entry;
    if (info == NULL) {
        return;
    }
    paf::PhWidget *c;
    const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)o->host->GetView24(), (M2C_UNK *)"msgshare_info_none", -1);
    if (info->state == 2 || (o->unk50 != 0 && info->unkA30 != 0 && o->unk50 < info->unkA30)) {
        const char *name = (const char *)func_0000FB1C(o->keyTable, 5);
        if (name != NULL) {
            c = w->FindChild(name, 0);
            if (c != NULL) {
                WStrDC30 ws(txt);
                c->vfuncB0(&ws, 0);
            }
        }
        WStrDC30 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->host->GetView24(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->state != 2) {
#if FW_VERSION == 102
            const paf::DateTime *entry = (const paf::DateTime *)info->date14;
#else
            const paf::DateTime *entry = (const paf::DateTime *)func_00009FB4((SuEntryTable *)o->table, item->id);
#endif
            if (entry != NULL) {
                func_00010268(entry, scePaf_BB3CBD19((s32)o->host->GetView24(), D_000210C4, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_0000FB1C(o->keyTable, 7);
        if (name != NULL) {
            c = w->FindChild(name, 0);
            if (c != NULL) {
                WStrDC30 ws(dateTxt);
                c->vfuncB0(&ws, 0);
            }
        }
    } else {
        if (info->state == 1 && info->subTitleLen > 0) {
            txt = info->subTitle;
        }
        const char *name = (const char *)func_0000FB1C(o->keyTable, 5);
        if (name != NULL) {
            c = w->FindChild(name, 0);
            if (c != NULL) {
                WStrDC30 ws(txt);
                c->vfuncB0(&ws, 0);
            }
        }
        WStrDC30 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->host->GetView24(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->state != 2) {
#if FW_VERSION == 102
            const paf::DateTime *entry = (const paf::DateTime *)info->date14;
#else
            const paf::DateTime *entry = (const paf::DateTime *)func_00009FB4((SuEntryTable *)o->table, item->id);
#endif
            if (entry != NULL) {
                func_00010268(entry, scePaf_BB3CBD19((s32)o->host->GetView24(), D_000210C4, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_0000FB1C(o->keyTable, 7);
        if (name != NULL) {
            c = w->FindChild(name, 0);
            if (c != NULL) {
                WStrDC30 ws(dateTxt);
                c->vfuncB0(&ws, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->pageMgr->unk50->unk18);
    const char *name = (const char *)func_0000FB1C(o->keyTable, 6);
    if (name != NULL) {
        c = w->FindChild(name, 0);
        if (c != NULL) {
            WStrDC30 ws(sizeBuf);
            c->vfuncB0(&ws, 0);
        }
    }
    w->KillTimerCB(0xC9);
    float dt = D_000211BC;
    w->SetInterval(0xC9, dt, func_0000E0B4, o);
}
#endif

#if FW_VERSION < 201
void func_0000E0B4(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    const char *r;
    paf::PhWidget *c;
    SuKeyTable *tb = obj->keyTable;
    r = (const char *) func_0000FB1C(tb, 5);
    if (r != 0) {
        c = w->FindChild(r, 0);
        if (c != 0 && ((c->unk10 >> 12) & 1)) {
            return;
        }
    }
    r = (const char *) func_0000FB1C(obj->keyTable, 7);
    if (r != 0) {
        c = w->FindChild(r, 0);
        if (c != 0 && ((c->unk10 >> 12) & 1)) {
            return;
        }
    }
    func_0000E180(w, obj, 1);
    w->KillTimerCB(0xC9);
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_0002258C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021DCC);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210E4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210FC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021110);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021124);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021138);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_0002114C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021160);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021168);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021170);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021184);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_0002119C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000211BC);
#endif

#if FW_VERSION < 201
extern const float D_000211C0;
extern const float D_000211C4;
extern const float D_000211C8;
extern const float D_000211CC;
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021800);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021804);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021EAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00021EB0);
#endif

#if FW_VERSION < 201
extern "C" void func_0000E180(paf::PhWidget *w, SuPageCtx *obj, u8 flag) {
    vec4 v;
    void *r;
    paf::PhWidget *c;
    if (unlikely(w->parent == NULL)) return;
    if (flag == 1) {
        v.x = D_000211C0; v.y = D_000211C0; v.z = D_000211C0; v.w = D_000211C0;
    } else {
        v.x = D_000211C0; v.y = D_000211C0; v.z = D_000211C0; v.w = 0.0f;
    }
    r = (void *) func_0000FB1C(obj->keyTable, 5);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_000211C4; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_0000FB1C(obj->keyTable, 7);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_000211C4; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_0000FB1C(obj->keyTable, 6);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_000211C4; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00010268(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0002258C);
    out->Assign(buf);
}

extern "C" void func_0000F6B8(s32, SuPageCtx *ctx, s32 size);
extern "C" void func_0000F588(paf::PhWidget *w, paf::PhTimer *, int, SuPageCtx *ctx) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    if (e == 0) return;
    SdSaveEntry *d = e->entry;
    if (d == 0) return;
    if (func_0000BC04(ctx->jobMgr) != 0) goto stop;
    if (ctx->unk51 != 0) goto stop;
    {
        s32 cur = ctx->pageMgr->unk50->curIndex;
        if (cur != ctx->list->GetFocus()) goto stop;
    }
    if (func_0000CA3C((SuStateObj *)(ctx->pageMgr->unk50)) == 0) return;
    if (func_0000CA3C((SuStateObj *)(e)) == 0) return;
    if (d->state != 1) goto stop;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) goto stop;
    if (w != 0) {
        s32 size = ctx->pageMgr->unk50->unk18;
        func_0000F6B8((s32)w, ctx, size);
    }
stop:
    w->KillTimerCB(0xCC);
}
#endif

#if FW_VERSION == 152
extern "C" const u16 D_00022710[];
#endif

#if FW_VERSION == 150
extern "C" const u16 D_00022710[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000F6B8(s32, SuPageCtx *ctx, s32 size) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    if (e == 0) return;
    SdSaveEntry *d = e->entry;
    if (d == 0) return;
    if (d->state != 1) return;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) return;
    s32 v = (s32)ctx->host->GetView24();
    WStr_E4B8 str(D_00022710);
    const paf::DateTime *info = (const paf::DateTime *) func_00009FB4((SuEntryTable *)ctx->table, e->id);
    if (info != 0) {
        s32 lbl = scePaf_BB3CBD19(v, D_000210C4, -1);
        func_00010268(info, lbl, (VWStr *)&str);
    }
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_000210E4 + WStr_E4B8(buf));
    }
    ctx->list->vfuncB0(&str, (e->id << 16) | 5);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_0002258C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022710);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000210E4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000211C0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000211C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000211C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000211CC);
#endif

#if FW_VERSION < 150
void func_00010268(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0002258C);
    out->Assign(buf);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000EB50(s32, SuPageCtx *, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
extern "C" void func_0000E4B8(s32, SuPageCtx *, s32);
#endif

#if FW_VERSION < 150
extern "C" void func_0000E364(paf::PhWidget *w, paf::PhTimer *, int, SuPageCtx *ctx) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    if (e == 0) return;
    SdSaveEntry *d = e->entry;
    if (d == 0) return;
    if (func_0000BC04(ctx->jobMgr) != 0) goto kill;
    if (ctx->unk51 != 0) goto kill;
    {
        s32 cur = ctx->pageMgr->unk50->curIndex;
        if (cur != ctx->list->GetFocus()) goto kill;
    }
    if (func_0000CA3C((SuStateObj *)(ctx->pageMgr->unk50)) == 0) return;
    if (func_0000CA3C((SuStateObj *)(e)) == 0) return;
    if (d->state != 1) goto kill;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) goto kill;
    {
        s32 cur2 = ctx->pageMgr->unk50->curIndex;
        if (cur2 == ctx->list->GetFocus() && w != 0) {
#if FW_VERSION == 102
            func_0000EB50((s32)w, ctx, ctx->pageMgr->unk50->unk18);
#else
            func_0000E4B8((s32)w, ctx, ctx->pageMgr->unk50->unk18);
#endif
        }
    }
kill:
    w->KillTimerCB(0xCC);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000E4B8(s32, SuPageCtx *ctx, s32 size) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    SdSaveEntry *d = e->entry;
    if (d->state != 1) return;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) return;
    s32 v = (s32)ctx->host->GetView24();
    WStr_E4B8 str;
    s32 info = func_00009FB4((SuEntryTable *)ctx->table, e->id);
    s32 lbl = scePaf_BB3CBD19(v, D_000210C4, -1);
    func_00010268((const paf::DateTime *)info, lbl, (VWStr *)&str);
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_000210E4 + WStr_E4B8(buf));
    }
    ctx->list->vfuncB0(&str, (e->id << 16) | 5);
}

void func_0000E6A0(paf::View *arg0, paf::PhWidget *arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        arg1->SetTexture(tex, temp_s2 | 1);
    }
    arg1->SetStyle(temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_000210EC));
        arg1->SetTexture(tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    arg1->SetStyle(temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_000210FC));
        arg1->SetTexture(tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    arg1->SetStyle(temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_00021110));
        arg1->SetTexture(tex, temp_s0_2);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000E6A0(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture("tex_broken_data"), idx << 16);
    widget->SetTexture(view->GetTexture("tex_broken_data_f"), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture("tex_broken_data_s"), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 152
extern "C" extern const char D_0002277C[];
extern "C" extern const char D_00022768[];
extern "C" extern const char D_00022754[];
#endif

#if FW_VERSION == 150
extern "C" extern const char D_0002277C[];
extern "C" extern const char D_00022768[];
extern "C" extern const char D_00022754[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022754);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022768);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_0002277C);

extern "C" void func_0000FA5C(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_00022754), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_00022768), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0002277C), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 152
extern "C" char D_00022788[];
extern "C" char D_00022780[];
extern "C" char D_00022790[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022780);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022788);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022790);

/* func_0000DAA4 with the icon scaled to SIZE */
extern "C" void func_0000FC00(paf::View *view, paf::PhWidget *widget, s32 idx, void *p, vec4 size) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture((const char *) &D_00022790).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_00022780), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_00022788), (idx << 16) | 0xE);
    widget->vfunc84(idx << 16, 0x12, size);
}
#endif

#if FW_VERSION == 150
extern "C" char D_00022798[];
extern "C" char D_00022790[];
extern "C" char D_000227A0[];

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022790);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_00022798);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000227A0);

/* func_0000DAA4 with the icon scaled to SIZE */
extern "C" void func_0000FC10_v150(paf::View *view, paf::PhWidget *widget, s32 idx, void *p, vec4 size) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture((const char *) &D_000227A0).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_00022790), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_00022798), (idx << 16) | 0xE);
    widget->vfunc84(idx << 16, 0x12, size);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* count the page's jobs in the busy icon */
void Class_000226A0::SetBusy(bool on) {
    if (on) {
        if (!this->unk8) {
            vsh::BusyIcon_Inc();
            this->unk8 = true;
        }
    } else if (this->unk8) {
        vsh::BusyIcon_Dec();
        this->unk8 = false;
    }
}
#endif

#if FW_VERSION == 100
void func_0000E8B8(paf::View *arg0, paf::PhWidget *arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s2 = arg2 << 0x10;
        arg1->SetTexture(tex, temp_s2 | 1);
    }
    arg1->SetStyle(temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_00021124));
        arg1->SetTexture(tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    arg1->SetStyle(temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_00021138));
        arg1->SetTexture(tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    arg1->SetStyle(temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) (D_0002114C));
        arg1->SetTexture(tex, temp_s0_2);
    }
}
#endif

#if FW_VERSION < 201
extern "C" char D_00021160[];
extern "C" char D_00021168[];
extern "C" char D_00021170[];
#endif

#if FW_VERSION == 100
extern "C" void func_0000EAD0(paf::View *view, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> &tex) {
    if (tex.ptr == 0) {
        func_00005A64(&tex, view->GetTexture(D_00021170).ptr);
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_00021160), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_00021168), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION < 201
extern const char D_00021184[];
extern const char D_0002119C[];
#endif

#if FW_VERSION == 102
extern "C" void func_0000EB50(s32, SuPageCtx *ctx, s32 size) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    if (e == 0) return;
    SdSaveEntry *d = e->entry;
    if (d == 0) return;
    if (d->state != 1) return;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) return;
    s32 v = (s32)ctx->host->GetView24();
    const paf::DateTime *info = (const paf::DateTime *) d->date14;
    WStr_E4B8 str;
    s32 lbl = scePaf_BB3CBD19(v, D_000210C4, -1);
    func_00010268(info, lbl, (VWStr *) &str);
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *) buf, 0x100, size);
        str += (D_000210E4 + WStr_E4B8(buf));
    }
    ctx->list->vfuncB0(&str, (e->id << 16) | 5);
}
#endif

#if FW_VERSION == 103
extern "C" const u16 D_00021DCC[];

extern "C" void func_0000EB50(s32, SuPageCtx *ctx, s32 size) {
    SuListPage *mgr = ctx->pageMgr;
    s32 idx = ctx->list->GetFocus();
    SuListItem *e = func_00012CB4(mgr, idx);
    if (e == 0) return;
    SdSaveEntry *d = e->entry;
    if (d == 0) return;
    if (d->state != 1) return;
    if (ctx->unk50 != 0 && d->unkA30 != 0 && ctx->unk50 < d->unkA30) return;
    s32 v = (s32)ctx->host->GetView24();
    WStr_E4B8 str(D_00021DCC);
    const paf::DateTime *info = (const paf::DateTime *) func_00009FB4((SuEntryTable *)ctx->table, e->id);
    if (info != 0) {
        s32 lbl = scePaf_BB3CBD19(v, D_000210C4, -1);
        func_00010268(info, lbl, (VWStr *)&str);
    }
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_000210E4 + WStr_E4B8(buf));
    }
    ctx->list->vfuncB0(&str, (e->id << 16) | 5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
// savedata_auto_dialog 103 savedata_auto_dialog_00C6BC func_0000DA54
extern "C" void func_0000E6A0(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_000210EC), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_000210FC), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_00021110), (idx << 16) | 0xE);
}

// savedata_auto_dialog 103 savedata_auto_dialog_00C6BC func_0000DA54
extern "C" void func_0000E8B8(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_00021124), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_00021138), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0002114C), (idx << 16) | 0xE);
}

extern "C" void func_0000EAD0(paf::View *view, paf::PhWidget *widget, s32 idx, void *p) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture(D_00021170).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture(D_00021160), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture(D_00021168), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 103
/* count the page's jobs in the busy icon */
void Class_000226A0::SetBusy(bool on) {
    if (on) {
        if (!this->unk8) {
            vsh::BusyIcon_Inc();
            this->unk8 = true;
        }
    } else if (this->unk8) {
        vsh::BusyIcon_Dec();
        this->unk8 = false;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00010C74(SuPageCtx *arg0, SdSaveEntry *arg1, s32 arg2) {
    if (arg1->state != 2) return 0;
    arg0->list->vfunc6C((arg2 << 16) | 0x30, true);
    paf::PhWidget *w = arg0->list;
#if FW_VERSION < 150
    const u16 *t = (const u16 *)scePaf_BB3CBD19((s32)arg0->host->GetView24(), (s32)D_00021184, -1);
#else
    const u16 *t = (const u16 *)scePaf_BB3CBD19((s32)arg0->host->GetView24(), (s32)"msgshare_corrupted_data", -1);
#endif
    SetText(w, WStr20C4(t), (arg2 << 16) | 4);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00FC10", D_000227CC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000EDCC(SuPageCtx *arg0, SdSaveEntry *arg1, s32 arg2) {
    if (arg0->unk50 != 0 && arg1->unkA30 != 0 && arg0->unk50 < arg1->unkA30) {
        arg0->list->vfunc6C((arg2 << 16) | 0x30, true);
        paf::PhWidget *w = arg0->list;
        const u16 *t = (const u16 *)scePaf_BB3CBD19((s32)arg0->host->GetView24(), (s32)D_0002119C, -1);
        SetText(w, WStr20C4(t), (arg2 << 16) | 4);
        return 1;
    }
    return 0;
}

Arr_00011180::Arr_00011180(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

Arr_00011180::~Arr_00011180() {
    if (data != 0) {
        for (s32 i = count - 1; i >= 0; i--) {
            data[i].str.~Str_00011150();
        }
        {
            SuStrEntry *old = data;
            sce_paf_private_free2(old);
        }
    }
}

void Arr_00011180::Clear() {
    void *p = data;
    if (p != 0) {
        for (s32 i = 0; i < count; i++) {
            ((SuStrEntry *) data)[i].str.~Str_00011150();
        }
        {
            void *old = data;
            sce_paf_private_free2(old);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}

extern "C" void func_00011554(struct Vec16 *, s32);

extern "C" void func_00011274(EntArr *a, Ent16 *e) {
    Ent16 *p;
    VStr *q;
    if (a->capacity < a->count + 1) {
        func_00011554((Vec16 *)a, a->capacity + 10);
    }
    p = &a->data[a->count];
    q = &p->s;
    if (p != NULL) {
        p->id = e->id;
        q->buf = &PRX_ZERO;
        q->len = 0;
        *q = e->s;
    }
    a->count++;
}

template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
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

struct Pair16 {
    s32 key;
    Str_00011150 str;
    ~Pair16() {}
};
struct Vec16 {
    Pair16 *data;
    s32 count;
    s32 cap;
    void Reserve(s32 n);
};

void Vec16::Reserve(s32 n) {
    Vec16 *self = this;
    if (self->data == NULL) {
        self->data = (Pair16 *) sce_paf_private_malloc2(n * sizeof(Pair16));
        self->cap = n;
        return;
    }
    Pair16 *p = (Pair16 *) sce_paf_private_malloc2(n * sizeof(Pair16));
    Pair16 *old;
    s32 i = 0;
    if (i < self->count) {
        old = self->data;
        do {
            Pair16 *dst = &p[i];
            const Pair16 &src = old[i];
            if (dst != NULL) {
                VStr *ds = (VStr *) &dst->str;
                s32 k = src.key;
                ds->buf = &PRX_ZERO;
                ds->len = 0;
                dst->key = k;
                *ds = *(const VStr *) &src.str;
                old = self->data;
            }
            i++;
        } while (i < self->count);
    } else {
        old = self->data;
    }
    if (self->count > 0) {
        s32 j = 0;
        do {
            old[j].str.~Str_00011150();
            j++;
            if (j >= self->count) {
                old = self->data;
                break;
            }
            old = self->data;
        } while (1);
    }
    sce_paf_private_free2(old);
    self->data = p;
    self->cap = n;
}

template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_000226D0::Class_000226D0() {
    Init();
}

Class_000226D0::~Class_000226D0() {
    func_0000F480((SdSaveParam *)(this));
}

void func_00011834(SdSaveParam *arg0) {
    arg0->unkA34 = 0;
    sce_paf_private_memset(&arg0->unkA20, 0, 0x10);
    func_0001186C((SdSaveEntry *) arg0);
}

extern const char D_000226C0[];

extern "C" void func_0001186C(SdSaveEntry *arg0) {
    func_0000F644((SdSaveParam *) arg0);
    ((VStr *) &arg0->name)->Assign(D_000226C0);
    arg0->state = 0;
    arg0->title[0] = 0;
    arg0->titleLen = 0;
    arg0->detail[0] = 0;
    arg0->detailLen = 0;
    arg0->subTitle[0] = 0;
    arg0->subTitleLen = 0;
    arg0->unkA30 = 0;
#if FW_VERSION == 102
    sce_paf_private_memset(arg0->date14, 0, 0x10);
#endif
}

void func_0000F480(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA34;
    if (temp_v0 != 0) {
        func_0001646C(temp_v0);
        arg0->unkA34 = 0;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
s32 func_0000F4BC(SdSaveEntry *obj) {
    const char *name = obj->name;
    s32 ret;
    s32 r;

    if (name[0] == '_') {
        obj->state = 2;
        return 0x80102006;
    }
    ret = 0;
    if (obj->sfoHandle == 0) {
        ret = func_00015148(name, 0);
        if (ret < 0) {
            obj->state = 2;
            return ret;
        }
        if (ret == 0) {
            return 0x80102000;
        }
        obj->sfoHandle = ret;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000F54C(obj);
    obj->state = 1;
    return 0;
}
#endif

#if FW_VERSION == 102
/* read the modification date of the entry's directory */
extern "C" void *func_0000FA3C(SdSaveEntry *entry) {
    func_00014358(entry->name, entry->date14);
    return entry->date14;
}

extern "C" void *func_0000FA3C(SdSaveEntry *entry);
extern "C" s32 func_0000F4BC(SdSaveEntry *obj) {
    s32 ret;
    if (obj->name[0] == '_') {
        obj->state = 2;
        return 0x80102006;
    }
    func_0000FA3C(obj);
    ret = 0;
    if (obj->sfoHandle == 0) {
        ret = func_00015148(obj->name, 0);
        if (ret < 0) {
            obj->state = 2;
            return ret;
        }
        if (ret == 0) {
            return 0x80102000;
        }
        obj->sfoHandle = ret;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000F54C(obj);
    obj->state = 1;
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0000F54C(SdSaveEntry *arg0) {
    u8 buf[0x504];

    sce_paf_private_memset((s32) buf, 0, 0x504);
    if (func_00014D58(arg0->sfoHandle, buf) != 0) {
        arg0->state = 2;
    }
    arg0->unkA30 = buf[0x500];
    func_00011AE4(arg0, buf);
}

s32 func_000119F0(SdSaveEntry *obj) {
    s32 sz;
    if (func_00012568(obj->name, 0, &sz) < 0) {
        goto clr;
    }
#if FW_VERSION >= 102
    if ((u32)sz > 0xFA000) {
        goto clr;
    }
#endif
    func_0000F644((SdSaveParam *)(obj));
    obj->iconSize = sz;
    obj->iconBuf = new char[sz];
    if (obj->iconBuf != 0) {
        obj->iconBufSize = obj->iconSize;
        if (func_00017FD4((s32) obj->name, (SuStateObj *)&obj->iconBuf, 0) <= 0) {
            func_0000F644((SdSaveParam *)(obj));
            return 0;
        }
    }
    return 1;
clr:
    obj->iconBuf = 0;
    obj->iconBufSize = 0;
    obj->iconSize = 0;
    return 0;
}

void func_0000F644(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}

void func_00011AE4(SdSaveEntry *arg0, char *b) {
    if ((arg0->titleLen = func_0000F7C0(b, sce_paf_private_strlen((s32) b), arg0->title, 0x80)) <= 0) {
        arg0->title[0] = 0;
    }
    if ((arg0->detailLen = func_0000F7C0(b + 0x100, sce_paf_private_strlen((s32) (b + 0x100)), arg0->detail, 0x400)) <= 0) {
        arg0->detail[0] = 0;
    }
    if ((arg0->subTitleLen = func_0000F7C0(b + 0x80, sce_paf_private_strlen((s32) (b + 0x80)), arg0->subTitle, 0x80)) <= 0) {
        arg0->subTitle[0] = 0;
    }
}
#endif
