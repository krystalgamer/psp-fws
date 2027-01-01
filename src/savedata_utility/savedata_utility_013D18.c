/* data-align: 8 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION < 250
struct C868Extent {
    s32 w;
    s32 h;
};

struct C868Buf {
    void *ptr;
    u32 size;
};

struct C868View {
    u8 pad0[0x1B4];
#if FW_VERSION >= 103
    s32 unk103_1B4;
#endif
    paf::SurfacePool *pool;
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
        C868Extent GetC() const { C868Extent e; e.w = a8; e.h = aC; return e; }
    } attr4;
    u8 pad14[0x18];
    struct Info {
        C868Extent ext;
        u8 pad8[0x30];
        ImageMode mode;
        ImageOrder order;
        u8 pad40[8];
        u16 align;
        u8 pad4A[6];
    } info2C;
    ImageMode clutMode7C;
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    C868Buf ToBuffer(bool);
    C868Buf ToCLUTBuffer(bool);
    ~Image();
};
}

struct XmList_D338 {
    u8 pad[0x330];
    s32 f330;
    u8 pad2[8];
    s32 f33C;
    inline s32 getIdx() const { return f330 ? f33C : -1; }
};
struct Data_D338 {
    u8 pad0[0x10];
    s32 f10;
#if FW_VERSION == 102
    paf::DateTime date14;
#endif
    u8 pad14[0xA1C];
    u8 bA30;
};
struct Elem_D338 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[4];
    s32 f18;
    Data_D338 *f1C;
};
struct Mgr_D338 {
    u8 pad[0x50];
    Elem_D338 *f50;
};
struct Ctx_D338 {
    u8 pad0[0x18];
    void *f18;
    u8 pad1C[4];
    Mgr_D338 *f20;
    u8 pad24[0x14];
    XmList_D338 *f38;
    u8 pad3C[0x14];
    u8 b50;
    u8 b51;
};

struct Ctx_D48C;

struct WStr_D48C {
    Str_000015CC s;
    s32 unk8;
    WStr_D48C(const VAlloc &a = VAlloc()) { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStr_D48C(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
    WStr_D48C(const WStr_D48C &o) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        (VWStr &)s = (const VWStr &)o.s;
    }
    WStr_D48C &operator+=(const WStr_D48C &o) {
        return *(WStr_D48C *)&s.Append(o.s.buf, o.s.len);
    }
};
static inline WStr_D48C operator+(const u16 *lhs, const WStr_D48C &rhs) {
    WStr_D48C t(lhs);
    return t += rhs;
}
struct VObj_D48C {
    void **vt;
    inline s32 v24() { return ((s32 (*)(void *))vt[0x24 / 4])(this); }
};
struct XmList_D48C {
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
    virtual s32 setText(const WStr_D48C &, s32);
    u8 pad[0x32C];
    s32 f330;
    u8 pad2[8];
    s32 f33C;
    inline s32 getIdx() const { return f330 ? f33C : -1; }
};
struct Ctx_D48C {
    u8 pad0[0x1C];
    VObj_D48C *f1C;
    Class_00025348 *f20;
    u8 pad24[4];
    void *f28;
    u8 pad2C[0xC];
    XmList_D48C *f38;
    u8 pad3C[0x14];
    u8 b50;
};
extern "C" M2C_UNK D_0001FA84[];
extern "C" u16 D_0001FAA4[];

Class_00025288::Class_00025288(s32 arg1) {
    this->unk4 = arg1;
    this->Reset();
}

Class_00025288::~Class_00025288() {
}
#endif

#if FW_VERSION < 103
void Class_00025288::Reset() {
    this->unk8 = -1;
    this->unkC = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void Class_00025288::Reset() {
    this->unkC = -1;
    this->unk10 = 0;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk8 = 0;
    this->unk1C = 1;
}
#endif

#if FW_VERSION < 250
struct WStr15CC {
    Str_000015CC s;
    s32 unk8;
    WStr15CC(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
};
struct Wgt13F4C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual s32 v6C(u32, bool);
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 vB0(const WStr15CC &, u32);
};
struct Sub13F4C {
    u8 pad0[0x30];
    SuKeyTable *unk30;
    s32 unk34;
    Wgt13F4C *unk38;
};
struct Obj13F4C {
    s32 unk0;
    Sub13F4C *unk4;
};

extern "C" s32 func_00014034(struct Obj13F4C *arg0, paf::PhWidget *arg1);
#endif

#if FW_VERSION == 103
void Class_00025288::Reset() {
    this->unk8 = 0;
    this->unkC = -1;
    this->unk10 = 0;
}
#endif

#if FW_VERSION < 250
void func_00013DD0(struct Obj13F4C *arg0, paf::PhWidget *arg1) {
    if (arg1 == 0) return;
    const char *n;
    Wgt13F4C *w;
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 5);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 7);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 6);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
}

s32 func_00013F4C(Obj13F4C *arg0, s32 a1, s32 arg2) {
    {
        Wgt13F4C *w = arg0->unk4->unk38;
        w->vB0(WStr15CC(0), (arg2 << 16) | 4);
    }
    {
        Wgt13F4C *w = arg0->unk4->unk38;
        w->vB0(WStr15CC(0), (arg2 << 16) | 5);
    }
    return func_00014034(arg0, (paf::PhWidget *)a1);
}

extern "C" s32 func_00014034(struct Obj13F4C *arg0, paf::PhWidget *arg1) {
    const char *n;
    Wgt13F4C *w;
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 2);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 3);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
    n = (const char *)func_00013CDC(arg0->unk4->unk30, 4);
    if (n != 0) {
        w = (Wgt13F4C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr15CC(0), 0);
    }
}

void func_0000C69C(s32 arg0) {
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1)))))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1)))))); }
    { Str_000015CC sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1)))))); }
}

void func_000142C4(u8 mask, bool on) {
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

void func_0000C784(SuUtilDlg103 *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000C824((SuStateObj *)obj);
    obj->unk08 = arg3;
    obj->unk0C = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_0000C824(SuStateObj *arg0) {
    s32 var_v0;

#if FW_VERSION >= 103
    var_v0 = ((SuUtilDlg103 *)arg0)->unk0C;
    if (var_v0 != 0) {
        ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete();
        ((SuUtilDlg103 *)arg0)->unk0C = 0;
    }
#else
    var_v0 = arg0->unk0C;
    if (var_v0 != 0) {
        ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk0C = 0;
    }
#endif
}

void func_0000C860(void *arg0) {
    ((SuUtilDlg103 *)arg0)->unk0C = 0;
}
#endif

/* header words of the vtable at D_00025148 */

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00020500);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_000208C8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BB8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_0000E42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SuUtilFlags *)arg0)->unk1C = 1;
    func_0000C784((SuUtilDlg103 *) arg0, arg1, arg2, arg3, (s32) &func_0000E458, arg5, arg6, arg7);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025148);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025160);

extern "C" void func_0000E4D8(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx);
extern const float D_00021BC8; /* 166.7 */
/* the confirmation dialog was answered: tell its owner when it is gone */
extern "C" void func_0000E458(s32 answer, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    func_0000C860(ctx->unk2C);
    ctx->unk2C->unk150_14 = answer;
    paf::PhWidget *w = ctx->host->vslot3C();
    if (unlikely(w != 0)) {
        w->SetTimeout(0xCF, D_00021BC8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000E4D8, ctx);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BC8);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BDC);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021BE4);

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the confirmation dialog is gone: pass its answer on, unless it was about a memory stick that is no longer there */
extern "C" void func_0000E4D8(paf::PhWidget *w, paf::PhTimer *t, int n, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    SuStateObj *jobMgr = (SuStateObj *) ctx->jobMgr;
    if (func_0000ABD8(jobMgr) != 0) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_013D18", func_0000E4D8);
#endif

extern "C" s32 func_0000E578(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v, s32) {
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
    C868Extent ext;
    C868Extent tmp1 = info->ext;
    ext = tmp1;
    C868Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = ((C868View *)o->host->GetView24())->pool;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = ((C868View *)o->host->GetView24())->pool;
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
        C868Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_000156E0> clut((Rc_000156E0 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 2);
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

extern "C" void func_0000E898(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    s32 idx = -1;
    Class_00025348 *l = (Class_00025348 *) obj->pageMgr;
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    void *r = func_00016C7C(l, idx);
    if (r != 0 && func_0000BA10((SuStateObj *) r) != 0) {
        SdPreviewLoader *p = obj->pageMgr->unk50;
        if (func_0000BA10((SuStateObj *) p) != 0) {
            s32 cur = ((SuStateObj *) p)->unk10;
            s32 focus = -1;
            if (obj->list->itemCount != 0) {
                focus = obj->list->curIndex;
            }
            if (cur == focus) {
                func_0000CC04(w, (SuCC04Obj *) obj);
                w->KillTimerCB(0xCA);
            }
        }
    }
}
#endif

#if FW_VERSION == 100
s32 func_0000C868(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v) {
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
    C868Extent ext;
    C868Extent tmp1 = info->ext;
    ext = tmp1;
    C868Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = ((C868View *)o->host->GetView24())->pool;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = ((C868View *)o->host->GetView24())->pool;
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
        C868Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_000156E0> clut((Rc_000156E0 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 2);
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

#if FW_VERSION == 102
s32 func_0000C868(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v, s32) {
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
    C868Extent ext;
    C868Extent tmp1 = info->ext;
    ext = tmp1;
    C868Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = ((C868View *)o->host->GetView24())->pool;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = ((C868View *)o->host->GetView24())->pool;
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
        C868Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_000156E0> clut((Rc_000156E0 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 2);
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025148);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025160);
#endif

#if FW_VERSION == 103
s32 func_0000C868(SuPageCtx *o, paf::SurfaceRCPtr<paf::Surface> *out, void *buf, s32 size_v, s32) {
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
    C868Extent ext;
    C868Extent tmp1 = info->ext;
    ext = tmp1;
    C868Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (paf::Surface *)0;
    }
    paf::SurfacePool *pool = ((C868View *)o->host->GetView24())->pool;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = ((C868View *)o->host->GetView24())->pool;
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
        C868Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_000156E0> clut((Rc_000156E0 *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_000156E0 *)new paf::SurfaceCLUT(((C868View *)o->host->GetView24())->pool, img->clutMode7C, cbuf.size >> 2);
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
void func_0000CB70(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj)
{
    s32 idx;
    Class_00025348 *l;
    void *r;

    idx = -1;
    l = ((Class_00025348 *)obj->pageMgr);
    if (obj->list->itemCount != 0) {
        idx = obj->list->curIndex;
    }
    r = func_00016C7C(l, idx);
    if (r != 0 && func_0000BA10((SuStateObj *)(r)) != 0
        && func_0000BA10((SuStateObj *)(obj->pageMgr->unk50)) != 0) {
        func_0000CC04(w, (SuCC04Obj *)obj);
        w->KillTimerCB(0xCA);
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025148);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025160);
#endif

#if FW_VERSION < 250
struct SuCC04Host {
    void **vt;
    paf::View *GetView() { return ((paf::View *(*)(SuCC04Host *))vt[0x24 / 4])(this); }
};

struct SuCC04Info {
    u8 pad0[0x10];
    s32 unk10;
#if FW_VERSION == 102
    paf::DateTime date14;
#endif
    u8 pad14[0x908];
    u16 buf91C[0x80];
    s32 unkA1C;
    u8 padA20[0x10];
    u8 unkA30;
};

struct SuCC04Item {
    u8 pad0[0x10];
    s32 id;
    u8 pad14[4];
    u32 size18;
    SuCC04Info *info;
};

struct SuCC04W20 {
    u8 pad0[0x50];
    SuCC04Item *unk50;
};

struct SuCC04List {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};

struct SuCC04Obj {
    u8 pad0[0x1C];
    SuCC04Host *unk1C;
    SuCC04W20 *unk20;
    u8 pad24[4];
    void *unk28;
    u8 pad2C[4];
    void *unk30;
    u8 pad34[4];
    SuCC04List *unk38;
    u8 pad3C[0x14];
    u8 unk50;
};

struct WStrCC04 {
    Str_000015CC s;
    s32 unk8;
    WStrCC04() { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
    WStrCC04(const u16 *t, const VAlloc &a = VAlloc()) {
        s.buf = (u16 *)&PRX_ZERO;
        s.len = 0;
        s.Assign(t);
    }
};

struct PhTextCC04 {
    void **vt;
    void SetText(const WStrCC04 &s, s32 a = 0) {
        ((void (*)(PhTextCC04 *, const WStrCC04 &, s32))vt[0xB0 / 4])(this, s, a);
    }
};

extern "C" {
extern const float D_0001FB7C;
extern M2C_UNK D_0001FA84[];
void func_0000D088(paf::PhWidget *, paf::PhTimer *, int, SuPageCtx *);
}

namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 250)
extern "C" void func_0000CC04(paf::PhWidget *w, SuCC04Obj *o) {
    Class_00025348 *l = (Class_00025348 *)o->unk20;
    s32 idx = -1;
    if (o->unk38->unk330 != 0) {
        idx = o->unk38->unk33C;
    }
    SuCC04Item *item = (SuCC04Item *)func_00016C7C(l, idx);
    SuCC04Info *info = item->info;
    if (info == NULL) {
        return;
    }
    PhTextCC04 *c;
    const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
    if (info->unk10 == 2 || (o->unk50 != 0 && info->unkA30 != 0 && o->unk50 < info->unkA30)) {
        const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCC04 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
            const paf::DateTime *entry = (const paf::DateTime *)func_00008F18(o->unk28, item->id);
            if (entry != NULL) {
                func_00014428(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001FA84, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    } else {
        if (info->unk10 == 1 && info->unkA1C > 0) {
            txt = info->buf91C;
        }
        const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCC04 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
            const paf::DateTime *entry = (const paf::DateTime *)func_00008F18(o->unk28, item->id);
            if (entry != NULL) {
                func_00014428(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001FA84, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->unk20->unk50->size18);
    const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 6);
    if (name != NULL) {
        c = (PhTextCC04 *)w->FindChild(name, 0);
        if (c != NULL) {
            WStrCC04 ws(sizeBuf);
            c->SetText(ws, 0);
        }
    }
    w->KillTimerCB(0xC9);
    float dt = D_0001FB7C;
    w->SetInterval(0xC9, dt, func_0000D088, o);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000CC04(paf::PhWidget *w, SuCC04Obj *o) {
    Class_00025348 *l = (Class_00025348 *)o->unk20;
    s32 idx = -1;
    if (o->unk38->unk330 != 0) {
        idx = o->unk38->unk33C;
    }
    SuCC04Item *item = (SuCC04Item *)func_00016C7C(l, idx);
    SuCC04Info *info = item->info;
    if (info == NULL) {
        return;
    }
    PhTextCC04 *c;
    const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
    if (info->unk10 == 2 || (o->unk50 != 0 && info->unkA30 != 0 && o->unk50 < info->unkA30)) {
        const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCC04 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
#if FW_VERSION == 102
            const paf::DateTime *entry = &info->date14;
#else
            const paf::DateTime *entry = (const paf::DateTime *)func_00008F18(o->unk28, item->id);
#endif
            if (entry != NULL) {
                func_00014428(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001FA84, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    } else {
        if (info->unk10 == 1 && info->unkA1C > 0) {
            txt = info->buf91C;
        }
        const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCC04 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
#if FW_VERSION == 102
            const paf::DateTime *entry = &info->date14;
#else
            const paf::DateTime *entry = (const paf::DateTime *)func_00008F18(o->unk28, item->id);
#endif
            if (entry != NULL) {
                func_00014428(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001FA84, -1), &dateStr.s);
                dateTxt = dateStr.s.buf;
            }
        }
        name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCC04 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCC04 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->unk20->unk50->size18);
    const char *name = (const char *)func_00013CDC((SuKeyTable *)o->unk30, 6);
    if (name != NULL) {
        c = (PhTextCC04 *)w->FindChild(name, 0);
        if (c != NULL) {
            WStrCC04 ws(sizeBuf);
            c->SetText(ws, 0);
        }
    }
    w->KillTimerCB(0xC9);
    float dt = D_0001FB7C;
    w->SetInterval(0xC9, dt, func_0000D088, o);
}
#endif

#if FW_VERSION < 250
void func_0000D088(paf::PhWidget *w, paf::PhTimer *t, int a, SuPageCtx *obj) {
    const char *r;
    paf::PhWidget *c;
    SuKeyTable *tb = obj->keyTable;
    r = (const char *) func_00013CDC(tb, 5);
    if (r != 0) {
        c = w->FindChild(r, 0);
        if (c != 0 && ((c->unk10 >> 12) & 1)) {
            return;
        }
    }
    r = (const char *) func_00013CDC(obj->keyTable, 7);
    if (r != 0) {
        c = w->FindChild(r, 0);
        if (c != 0 && ((c->unk10 >> 12) & 1)) {
            return;
        }
    }
    func_0000D154(w, obj, 1);
    w->KillTimerCB(0xC9);
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FA84);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025174);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0002091C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAA4);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAAC);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAD0);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAE4);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB0C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB20);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB28);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB30);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB44);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FB7C);
#endif

#if FW_VERSION < 250
extern const float D_0001FB80;
extern const float D_0001FB84;

extern "C" void func_0000D154(paf::PhWidget *w, SuPageCtx *obj, u8 flag) {
    vec4 v;
    void *r;
    paf::PhWidget *c;
    if (unlikely(w->parent == NULL)) return;
    if (flag == 1) {
        v.x = D_0001FB80; v.y = D_0001FB80; v.z = D_0001FB80; v.w = D_0001FB80;
    } else {
        v.x = D_0001FB80; v.y = D_0001FB80; v.z = D_0001FB80; v.w = 0.0f;
    }
    r = (void *) func_00013CDC(obj->keyTable, 5);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_0001FB84; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_00013CDC(obj->keyTable, 7);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_0001FB84; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_00013CDC(obj->keyTable, 6);
    if (r != 0 && (c = (paf::PhWidget *) w->FindChild((const char *) r, 0)) != 0) {
        { float t = D_0001FB84; c->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
}

void func_00014428(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_00025174);
    out->Assign(buf);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_0000F1C0(s32, Ctx_D48C *ctx, s32 size);
extern "C" void func_0000F090(paf::PhWidget *w, paf::PhTimer *, int, struct Ctx_D338 *ctx) {
    Class_00025348 *mgr = (Class_00025348 *)ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    if (e == 0) return;
    Data_D338 *d = e->f1C;
    if (d == 0) return;
    if (func_0000ABD8((SuStateObj *)(ctx->f18)) != 0) goto stop;
    if (ctx->b51 != 0) goto stop;
    {
        s32 cur = ctx->f20->f50->f10;
        if (cur != ctx->f38->getIdx()) goto stop;
    }
    if (func_0000BA10((SuStateObj *)(ctx->f20->f50)) == 0) return;
    if (func_0000BA10((SuStateObj *)(e)) == 0) return;
    if (d->f10 != 1) goto stop;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) goto stop;
    if (w != 0) {
        s32 size = ctx->f20->f50->f18;
        func_0000F1C0((s32)w, (Ctx_D48C *)ctx, size);
   }
stop:
    w->KillTimerCB(0xCC);
}
#endif

#if FW_VERSION == 152
extern "C" const u16 D_0002091C[];
#endif

#if FW_VERSION == 150
extern "C" const u16 D_0002091C[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_0000F1C0(s32, Ctx_D48C *ctx, s32 size) {
    Class_00025348 *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    if (e == 0) return;
    Data_D338 *d = e->f1C;
    if (d == 0) return;
    if (d->f10 != 1) return;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) return;
    s32 v = ctx->f1C->v24();
    WStr_D48C str(D_0002091C);
    const paf::DateTime *info = (const paf::DateTime *) func_00008F18(ctx->f28, e->f10);
    if (info != 0) {
        s32 lbl = scePaf_BB3CBD19(v, D_0001FA84, -1);
        func_00014428(info, lbl, (VWStr *)&str);
    }
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_0001FAA4 + WStr_D48C(buf));
    }
    ctx->f38->setText(str, (e->f10 << 16) | 5);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FA84);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00025174);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C28);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_0001FAA4);
#endif

#if FW_VERSION < 150
extern const float D_0001FB80 = 1.0f;
extern const float D_0001FB84 = 200.0f;
#endif

#if FW_VERSION < 103
extern const u32 D_0001FB88[2] = {0, 0};
#endif

#if FW_VERSION == 103
extern const u32 D_0001FB88[3] = {0, 0, 0};
#endif

#if FW_VERSION == 102
extern "C" void func_0000DF40(s32, Ctx_D48C *, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 250)
extern "C" void func_0000D48C(s32, Ctx_D48C *, s32);
#endif

#if FW_VERSION < 150
void func_0000D338(paf::PhWidget *w, paf::PhTimer *, int, struct Ctx_D338 *ctx) {
    Class_00025348 *mgr = (Class_00025348 *)ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    if (e == 0) return;
    Data_D338 *d = e->f1C;
    if (d == 0) return;
    if (func_0000ABD8((SuStateObj *)(ctx->f18)) != 0) goto kill;
    if (ctx->b51 != 0) goto kill;
    {
        s32 cur = ctx->f20->f50->f10;
        if (cur != ctx->f38->getIdx()) goto kill;
    }
    if (func_0000BA10((SuStateObj *)(ctx->f20->f50)) == 0) return;
    if (func_0000BA10((SuStateObj *)(e)) == 0) return;
    if (d->f10 != 1) goto kill;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) goto kill;
    {
        s32 cur2 = ctx->f20->f50->f10;
        if (cur2 == ctx->f38->getIdx() && w != 0) {
#if FW_VERSION == 102
            func_0000DF40((s32)w, (Ctx_D48C *)ctx, ctx->f20->f50->f18);
#else
            func_0000D48C((s32)w, (Ctx_D48C *)ctx, ctx->f20->f50->f18);
#endif
        }
    }
kill:
    w->KillTimerCB(0xCC);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000DF40(s32, Ctx_D48C *ctx, s32 size) {
    Class_00025348 *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    if (e == 0) return;
    Data_D338 *d = e->f1C;
    if (d == 0) return;
    if (d->f10 != 1) return;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) return;
    const paf::DateTime *date = &d->date14;
    s32 v = ctx->f1C->v24();
    WStr_D48C str;
    s32 lbl = scePaf_BB3CBD19(v, D_0001FA84, -1);
    func_00014428(date, lbl, (VWStr *)&str);
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_0001FAA4 + WStr_D48C(buf));
    }
    ctx->f38->setText(str, (e->f10 << 16) | 5);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000D48C(s32, Ctx_D48C *ctx, s32 size) {
    Class_00025348 *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    Data_D338 *d = e->f1C;
    if (d->f10 != 1) return;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) return;
    s32 v = ctx->f1C->v24();
    WStr_D48C str;
    s32 info = func_00008F18(ctx->f28, e->f10);
    s32 lbl = scePaf_BB3CBD19(v, D_0001FA84, -1);
    func_00014428((const paf::DateTime *)info, lbl, (VWStr *)&str);
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_0001FAA4 + WStr_D48C(buf));
    }
    ctx->f38->setText(str, (e->f10 << 16) | 5);
}

void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAAC), idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FABC), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAD0), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture("tex_broken_data"), idx << 16);
    widget->SetTexture(view->GetTexture("tex_broken_data_f"), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture("tex_broken_data_s"), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C6C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C80);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C94);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C70);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" void func_0000F564(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAAC), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FABC), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAD0), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 150
extern "C" char D_0001FB20[];
extern "C" char D_0001FB28[];
extern "C" char D_0001FB30[];
#endif

#if FW_VERSION == 152
extern "C" char D_0001FB20[];
extern "C" char D_0001FB28[];
extern "C" char D_0001FB30[];

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021C98);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021CA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021CA8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021CB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_013D18", D_00021CB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* func_0000DAA4 with the icon scaled to SIZE */
extern "C" void func_0000F718(paf::View *view, paf::PhWidget *widget, s32 idx, void *p, vec4 size) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture((const char *) &D_0001FB30).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FB20), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FB28), (idx << 16) | 0xE);
    widget->vfunc84(idx << 16, 0x12, size);
}

/* count the page's jobs in the busy icon */
void Class_00025288::SetBusy(bool on) {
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

#if FW_VERSION == 102
extern "C" void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAAC), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FABC), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAD0), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 100
void func_0000D88C(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAE4), idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FAF8), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FB0C), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000D88C(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAE4), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAF8), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FB0C), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION < 250
extern "C" char D_0001FB20[];
extern "C" char D_0001FB28[];
extern "C" char D_0001FB30[];
#endif

#if FW_VERSION == 100
void func_0000DAA4(paf::View *view, paf::PhWidget *widget, s32 idx, void *p) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture(D_0001FB30).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FB20), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FB28), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION == 102
void func_0000DAA4(paf::View *view, paf::PhWidget *widget, s32 idx, void *p) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture(D_0001FB30).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture(D_0001FB20), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture(D_0001FB28), (idx << 16) | 0xE);
}
#endif

#if FW_VERSION < 250
extern const char D_0001FB44[];
extern const char D_0001FB5C[];
struct Vw14E34 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual M2C_UNK *v24();
};
struct Obj14E34 {
    u8 pad0[0x1C];
    Vw14E34 *unk1C;
    u8 pad20[0x18];
    Wgt13F4C *unk38;
    u8 pad3C[0x14];
    u8 unk50;
};
struct Param14E34 {
    u8 pad0[0x10];
    s32 unk10;
#if FW_VERSION == 102
    u8 pad14_102[0x10];
#endif
    u8 pad14[0xA1C];
    u8 unkA30;
};
#endif

#if FW_VERSION == 103
extern "C" const u16 D_0002091C[];

extern "C" void func_0000DF40(s32, Ctx_D48C *ctx, s32 size) {
    Class_00025348 *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D338 *e = (Elem_D338 *)func_00016C7C(mgr, idx);
    if (e == 0) return;
    Data_D338 *d = e->f1C;
    if (d == 0) return;
    if (d->f10 != 1) return;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) return;
    s32 v = ctx->f1C->v24();
    WStr_D48C str(D_0002091C);
    const paf::DateTime *info = (const paf::DateTime *) func_00008F18(ctx->f28, e->f10);
    if (info != 0) {
        s32 lbl = scePaf_BB3CBD19(v, D_0001FA84, -1);
        func_00014428(info, lbl, (VWStr *)&str);
    }
    if (size != 0) {
        u16 buf[0x100];
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, size);
        str += (D_0001FAA4 + WStr_D48C(buf));
    }
    ctx->f38->setText(str, (e->f10 << 16) | 5);
}

extern "C" void func_0000D674(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAAC), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FABC), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAD0), (idx << 16) | 0xE);
}

extern "C" void func_0000D88C(paf::View *view, paf::PhWidget *widget, s32 idx) {
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAE4), idx << 16);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FAF8), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture((const char *) &D_0001FB0C), (idx << 16) | 0xE);
}

void func_0000DAA4(paf::View *view, paf::PhWidget *widget, s32 idx, void *p) {
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *)p;
    if (tex.ptr == 0) {
        tex = view->GetTexture(D_0001FB30).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(tex, idx << 16);
    widget->SetTexture(view->GetTexture(D_0001FB20), (idx << 16) | 7);
    widget->SetTexture(view->GetTexture(D_0001FB28), (idx << 16) | 0xE);
}

/* count the page's jobs in the busy icon */
void Class_00025288::SetBusy(bool on) {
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

#if FW_VERSION < 250
extern "C" s32 func_00014E34(Obj14E34 *arg0, Param14E34 *arg1, s32 arg2) {
    if (arg1->unk10 != 2) return 0;
    arg0->unk38->v6C((arg2 << 16) | 0x30, true);
    Wgt13F4C *w = arg0->unk38;
#if FW_VERSION >= 150 && FW_VERSION < 201
    const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)"msgshare_corrupted_data", -1);
#else
    const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)D_0001FB44, -1);
#endif
    w->vB0(WStr15CC(t), (arg2 << 16) | 4);
    return 1;
}

extern "C" s32 func_0000DDA0(Obj14E34 *arg0, Param14E34 *arg1, s32 arg2) {
    if (arg0->unk50 != 0 && arg1->unkA30 != 0 && arg0->unk50 < arg1->unkA30) {
        arg0->unk38->v6C((arg2 << 16) | 0x30, true);
        Wgt13F4C *w = arg0->unk38;
#if FW_VERSION >= 150 && FW_VERSION < 201
        const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)"msgshare_error_parental_lock_data", -1);
#else
        const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)D_0001FB5C, -1);
#endif
        w->vB0(WStr15CC(t), (arg2 << 16) | 4);
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern const u32 D_0001FB88[2] = {0, 0};
#endif

#if FW_VERSION < 250
Arr_00015310::Arr_00015310(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

M2C_UNK func_00015320(Arr_00015310 *arg0) {
    if (arg0->data != 0) {
        for (s32 i = arg0->count - 1; i >= 0; i--) {
            arg0->data[i].str.~SuMem_00000464();
        }
        {
            SuStrEntry *old = arg0->data;
            sce_paf_private_free2(old);
        }
    }
}

void Arr_00015310::Clear() {
    SuStrEntry *p = data;
    if (p != 0) {
        for (s32 i = 0; i < count; i++) {
            data[i].str.~SuMem_00000464();
        }
        {
            SuStrEntry *old = data;
            sce_paf_private_free2(old);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}

void func_00015404(Arr_00015310 *a, SuNamedStr *s) {
    SuStrEntry *d;
    SuMem_00000464 *m;
    if (a->capacity < a->count + 1) {
        func_000155C8((Vec16 *)a, a->capacity + 10);
    }
    d = a->data + a->count;
    if (d != 0) {
        m = &d->str;
        d->unk0 = s->id;
        m->buf = &PRX_ZERO;
        m->len = 0;
        *(VStr *) m = *(VStr *) &s->name;
    }
    a->count++;
}

template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p) {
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

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 250
struct Pair16 {
    s32 key;
    SuMem_00000464 str;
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
            old[j].str.~SuMem_00000464();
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

template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_000252B8::Class_000252B8() {
    Init();
}

Class_000252B8::~Class_000252B8() {
    Clear();
}

void func_000157FC(SdSaveParam *arg0) {
    arg0->unkA34 = 0;
#if FW_VERSION == 102
    sce_paf_private_memset(((u8 *)arg0) + 0xA30, 0, 0x10);
#else
    sce_paf_private_memset(((u8 *)arg0) + 0xA20, 0, 0x10);
#endif
    func_00015834((SdSaveEntry *) arg0);
}

void func_00015834(SdSaveEntry *arg0)
{
    func_0000E618((SdSaveParam *) arg0);
    ((VStr *) &arg0->name)->Assign(D_000252A8);
    arg0->state = 0;
    arg0->title[0] = 0;
    arg0->titleLen = 0;
    arg0->detail[0] = 0;
    arg0->detailLen = 0;
    arg0->subTitle[0] = 0;
    arg0->subTitleLen = 0;
    arg0->unkA30 = 0;
#if FW_VERSION == 102
    sce_paf_private_memset(((u8 *) arg0) + 0x14, 0, 0x10);
#endif
}

void func_0000E454(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA34;
    if (temp_v0 != 0) {
        func_00019DE0(temp_v0);
        arg0->unkA34 = 0;
    }
}
#endif

#if FW_VERSION == 102
/* read the modification date of the entry's directory */
extern "C" paf::DateTime *func_0000EE2C(SdSaveEntry *obj) {
    paf::DateTime *date = (paf::DateTime *) obj->date14;
    func_00017CCC(obj->name, date);
    return date;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 250)
s32 func_0000E490(SdSaveEntry *obj) {
    const char *name = obj->name;
    s32 ret;
    s32 r;

    if (name[0] == '_') {
        obj->state = 2;
        return 0x80102006;
    }
    ret = 0;
    if (obj->sfoHandle == 0) {
        ret = func_00013F5C(name, 0);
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
    func_0000E520(obj);
    obj->state = 1;
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" paf::DateTime *func_0000EE2C(SdSaveEntry *obj);

extern "C" s32 func_0000E490(SdSaveEntry *obj) {
    s32 ret;
    if (obj->name[0] == '_') {
        obj->state = 2;
        return 0x80102006;
    }
    func_0000EE2C(obj);
    ret = 0;
    if (obj->sfoHandle == 0) {
        ret = func_00013F5C(obj->name, 0);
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
    func_0000E520(obj);
    obj->state = 1;
    return 0;
}
#endif

#if FW_VERSION < 250
void func_0000E520(SdSaveEntry *arg0) {
    u8 buf[0x504];

    sce_paf_private_memset((s32) buf, 0, 0x504);
    if (func_000186CC(arg0->sfoHandle, buf) != 0) {
        arg0->state = 2;
    }
    arg0->unkA30 = buf[0x500];
    ((void (*)(SdSaveEntry *, u8 *)) func_00015AAC)(arg0, buf);
}

s32 func_000159B8(SdSaveEntry *obj) {
    s32 sz;
    if (func_0001137C(obj->name, 0, &sz) < 0) {
        goto clr;
    }
#if FW_VERSION >= 102
    if ((u32)sz > 0xFA000) {
        goto clr;
    }
#endif
    func_0000E618((SdSaveParam *)(obj));
    obj->iconSize = sz;
    obj->iconBuf = new char[sz];
    if (obj->iconBuf != 0) {
        obj->iconBufSize = obj->iconSize;
        if (func_0001B948((s32) obj->name, (SuStateObj *)&obj->iconBuf, 0) <= 0) {
            func_0000E618((SdSaveParam *)(obj));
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

void func_0000E618(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}

void func_00015AAC(SdSaveEntry *arg0, char *b) {
    if ((arg0->titleLen = func_0000E794(b, sce_paf_private_strlen((s32) b), arg0->title, 0x80)) <= 0) {
        arg0->title[0] = 0;
    }
    if ((arg0->detailLen = func_0000E794(b + 0x100, sce_paf_private_strlen((s32) (b + 0x100)), arg0->detail, 0x400)) <= 0) {
        arg0->detail[0] = 0;
    }
    if ((arg0->subTitleLen = func_0000E794(b + 0x80, sce_paf_private_strlen((s32) (b + 0x80)), arg0->subTitle, 0x80)) <= 0) {
        arg0->subTitle[0] = 0;
    }
}
#endif
