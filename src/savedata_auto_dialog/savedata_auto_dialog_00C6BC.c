/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
struct WStr3AAC {
    char *buf;
    s32 len;
    s32 unk8;
    WStr3AAC(const u16 *t, const VAlloc &a = VAlloc()) : buf(&PRX_ZERO), len(0) {
        ((VWStr *)this)->Assign(t);
    }
    ~WStr3AAC() { ((Str_00003AAC *)this)->~Str_00003AAC(); }
};
struct WgtC82C {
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
    virtual s32 vB0(const WStr3AAC &, u32);
};
struct SubC82C {
    u8 pad0[0x30];
    SuKeyTable *unk30;
    s32 unk34;
    WgtC82C *unk38;
};
struct ObjC82C {
    s32 unk0;
    SubC82C *unk4;
};
void func_0000C6BC(s32 a0, s32 a1) {
    ObjC82C *arg0 = (ObjC82C *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    if (__builtin_expect(arg1 == 0, 0)) return;
    const char *n;
    WgtC82C *w;
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 5);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 7);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 6);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
}
extern "C" s32 func_0000C904(s32, s32);
s32 func_0000C82C(s32 a0, s32 a1, s32 arg2) {
    ObjC82C *arg0 = (ObjC82C *)a0;
    {
        WgtC82C *w = arg0->unk4->unk38;
        w->vB0(WStr3AAC(0), (arg2 << 16) | 4);
    }
    {
        WgtC82C *w = arg0->unk4->unk38;
        w->vB0(WStr3AAC(0), (arg2 << 16) | 5);
    }
    return func_0000C904(a0, a1);
}

#if FW_VERSION == 100
extern "C" s32 func_0000C904(s32 a0, s32 a1) {
    ObjC82C *arg0 = (ObjC82C *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    const char *n;
    WgtC82C *w;
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 2);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 3);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
    n = (const char *)func_0000C5D0(arg0->unk4->unk30, 4);
    if (n != 0) {
        w = (WgtC82C *)arg1->FindChild(n, 0);
        if (w != 0) w->vB0(WStr3AAC(0), 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000C904);
#endif

void func_0000CA7C(s32) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_00003AAC *) (&sp0))->~Str_00003AAC();
}

void func_0000CAE4(u8 mask, bool on) {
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

void func_0000CB64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000CC04(arg0);
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_0000CC04(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_v0 != 0) {
        ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

void func_0000CC40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

#if FW_VERSION == 100
struct CC48Extent {
    s32 w;
    s32 h;
};

struct CC48Buf {
    void *ptr;
    u32 size;
};

struct CC48View {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool;
};

struct CC48Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual CC48View *GetView();
};

struct CC48Obj {
    u8 pad0[0x1C];
    CC48Host *m1C;
};

namespace paf {
enum ImageFormat {};

class SurfaceBase {
public:
    s32 PixelsToBytes(int) const;
};

class SurfaceCLUT {
public:
    u8 pad[0x28];
    SurfaceCLUT(SurfacePool *, ImageMode, int);
    int Copy(void *);
};

class Image {
public:
    u8 pad0[4];
    struct Attr {
        u8 pad0[8];
        s32 a8;
        s32 aC;
        CC48Extent GetC() const { CC48Extent e; e.w = a8; e.h = aC; return e; }
    } attr4;
    u8 pad14[0x18];
    struct Info {
        CC48Extent ext;
        u8 pad8[0x30];
        ImageMode mode;
        ImageOrder order;
        u8 pad40[8];
        u16 align;
        u8 pad4A[6];
    } info2C;
    ImageMode clutMode7C;
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    CC48Buf ToBuffer(bool);
    CC48Buf ToCLUTBuffer(bool);
    ~Image();
};
}

extern "C" s32 func_0000CC48(void *o_v, paf::SurfaceRCPtr<paf::Surface> *out_v, s32 buf_v, s32 size_v) {
    CC48Obj *o = (CC48Obj *)o_v;
    paf::SurfaceRCPtr<Rc_00003B4C> *out = (paf::SurfaceRCPtr<Rc_00003B4C> *)out_v;
    void *buf = (void *)buf_v;
    u32 size = (u32)size_v;
    if (buf == NULL || size == 0) {
        *out = (Rc_00003B4C *)0;
        return 0;
    }
    paf::Image *img = paf::Image::Open(buf, size, NULL, (paf::ImageFormat)1);
    if (img == NULL) {
        return 0;
    }
    const paf::Image::Info *info = &img->info2C;
    CC48Extent ext;
    CC48Extent tmp1 = info->ext;
    ext = tmp1;
    CC48Buf ibuf = img->ToBuffer(true);
    s32 align = info->align;
    if (out->ptr != NULL) {
        *out = (Rc_00003B4C *)0;
    }
    paf::SurfacePool *pool = o->m1C->GetView()->pool;
    if (pool == NULL) {
        return 0;
    }
    void *mem = operator new(0x78);
    paf::SurfacePool *pool2 = o->m1C->GetView()->pool;
    ImageMode mode2 = info->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(
        pool2,
        ext.w, ext.h,
        mode2,
        (ImageOrder)2,
        false,
        img->attr4.GetC().h
    );
    *out = (Rc_00003B4C *)surf;
    paf::Surface *s = (paf::Surface *)out->ptr;
    ImageOrder order = info->order;
    s32 rowBytes = ((((paf::SurfaceBase *)s)->PixelsToBytes(ext.w) + align - 1) / (s32)align) * (s32)align;
    s->Copy(0, ibuf.ptr, order, rowBytes);
    ImageMode mode = info->mode;
    if (mode >= (ImageMode)4 && mode <= (ImageMode)7) {
        CC48Buf cbuf = img->ToCLUTBuffer(true);
        if (cbuf.ptr != NULL) {
            paf::SurfaceRCPtr<Rc_0000E65C> clut((Rc_0000E65C *)0);
            switch (img->clutMode7C) {
                case 0:
                case 1:
                case 2:
                    clut = (Rc_0000E65C *)new paf::SurfaceCLUT(o->m1C->GetView()->pool, img->clutMode7C, cbuf.size >> 1);
                    break;
                case 3:
                    clut = (Rc_0000E65C *)new paf::SurfaceCLUT(o->m1C->GetView()->pool, img->clutMode7C, cbuf.size >> 2);
                    break;
            }
            if (clut.ptr != NULL) {
                ((paf::SurfaceCLUT *)clut.ptr)->Copy(cbuf.ptr);
            }
            ((paf::Surface *)out->ptr)->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
        }
    }
    if (img != NULL) {
        delete img;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000CC48);
#endif

extern "C" void func_0000CFE4(void *, void *);

extern "C" void func_0000CF50(paf::PhWidget *w, paf::PhTimer *t, int a, void *o)
{
    s32 idx;
    Class_00020098Ex *l;
    void *r;

    idx = -1;
    l = M2C_FIELD(o, Class_00020098Ex **, 0x20);
    if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
    }
    r = func_0000FC80(l, idx);
    if (r != 0 && func_0000BDF0(r) != 0
        && func_0000BDF0((void *) M2C_FIELD(M2C_FIELD(o, void **, 0x20), s32 *, 0x50)) != 0) {
        func_0000CFE4(w, o);
        w->KillTimerCB(0xCA);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FE90);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FEA0);

#if FW_VERSION == 100
struct SdCFE4Host {
    void **vt;
    paf::View *GetView() { return ((paf::View *(*)(SdCFE4Host *))vt[0x24 / 4])(this); }
};

struct SdCFE4Info {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x908];
    u16 buf91C[0x80];
    s32 unkA1C;
    u8 padA20[0x10];
    u8 unkA30;
};

struct SdCFE4Item {
    u8 pad0[0x10];
    s32 id;
    u8 pad14[4];
    u32 size18;
    SdCFE4Info *info;
};

struct SdCFE4W20 {
    u8 pad0[0x50];
    SdCFE4Item *unk50;
};

struct SdCFE4List {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
};

struct SdCFE4Obj {
    u8 pad0[0x1C];
    SdCFE4Host *unk1C;
    SdCFE4W20 *unk20;
    u8 pad24[4];
    void *unk28;
    u8 pad2C[4];
    void *unk30;
    u8 pad34[4];
    SdCFE4List *unk38;
    u8 pad3C[0x14];
    u8 unk50;
};

struct WStrCFE4 {
    char *buf;
    s32 len;
    s32 unk8;
    WStrCFE4() : buf(&PRX_ZERO), len(0) {}
    WStrCFE4(const u16 *t, const VAlloc &a = VAlloc()) : buf(&PRX_ZERO), len(0) {
        ((VWStr *)this)->Assign(t);
    }
    ~WStrCFE4() { ((Str_00003AAC *)this)->~Str_00003AAC(); }
};

struct PhTextCFE4 {
    void **vt;
    void SetText(const WStrCFE4 &s, s32 a = 0) {
        ((void (*)(PhTextCFE4 *, const WStrCFE4 &, s32))vt[0xB0 / 4])(this, s, a);
    }
};

extern "C" {
extern const float D_0001FFB4;
extern M2C_UNK D_0001AD3C[];
void func_0000D468(paf::PhWidget *, paf::PhTimer *, int, void *);
}

namespace vsh {
void FormatFileSizeString(wchar_t *, int, unsigned int);
}

extern "C" void func_0000CFE4(void *w_v, void *o_v) {
    paf::PhWidget *w = (paf::PhWidget *)w_v;
    SdCFE4Obj *o = (SdCFE4Obj *)o_v;
    Class_00020098Ex *l = (Class_00020098Ex *)o->unk20;
    s32 idx = -1;
    if (o->unk38->unk330 != 0) {
        idx = o->unk38->unk33C;
    }
    SdCFE4Item *item = (SdCFE4Item *)func_0000FC80(l, idx);
    SdCFE4Info *info = item->info;
    if (info == NULL) {
        return;
    }
    PhTextCFE4 *c;
    const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
    if (info->unk10 == 2 || (o->unk50 != 0 && info->unkA30 != 0 && o->unk50 < info->unkA30)) {
        const char *name = (const char *)func_0000C5D0((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCFE4 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCFE4 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCFE4 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
            const paf::DateTime *entry = (const paf::DateTime *)func_000092F8(o->unk28, item->id);
            if (entry != NULL) {
                func_0000D694(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001AD3C, -1), (VWStr *)&dateStr);
                dateTxt = (const u16 *)dateStr.buf;
            }
        }
        name = (const char *)func_0000C5D0((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCFE4 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCFE4 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    } else {
        if (info->unk10 == 1 && info->unkA1C > 0) {
            txt = info->buf91C;
        }
        const char *name = (const char *)func_0000C5D0((SuKeyTable *)o->unk30, 5);
        if (name != NULL) {
            c = (PhTextCFE4 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCFE4 ws(txt);
                c->SetText(ws, 0);
            }
        }
        WStrCFE4 dateStr;
        const u16 *dateTxt = (const u16 *)scePaf_BB3CBD19((s32)o->unk1C->GetView(), (M2C_UNK *)"msgshare_info_none", -1);
        if (info->unk10 != 2) {
            const paf::DateTime *entry = (const paf::DateTime *)func_000092F8(o->unk28, item->id);
            if (entry != NULL) {
                func_0000D694(entry, scePaf_BB3CBD19((s32)o->unk1C->GetView(), D_0001AD3C, -1), (VWStr *)&dateStr);
                dateTxt = (const u16 *)dateStr.buf;
            }
        }
        name = (const char *)func_0000C5D0((SuKeyTable *)o->unk30, 7);
        if (name != NULL) {
            c = (PhTextCFE4 *)w->FindChild(name, 0);
            if (c != NULL) {
                WStrCFE4 ws(dateTxt);
                c->SetText(ws, 0);
            }
        }
    }
    u16 sizeBuf[0x100];
    vsh::FormatFileSizeString((wchar_t *)sizeBuf, 0x100, o->unk20->unk50->size18);
    const char *name = (const char *)func_0000C5D0((SuKeyTable *)o->unk30, 6);
    if (name != NULL) {
        c = (PhTextCFE4 *)w->FindChild(name, 0);
        if (c != NULL) {
            WStrCFE4 ws(sizeBuf);
            c->SetText(ws, 0);
        }
    }
    w->KillTimerCB(0xC9);
    float dt = D_0001FFB4;
    w->SetInterval(0xC9, dt, func_0000D468, o);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000CFE4);
#endif

void func_0000D468(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    s32 r;
    void *c;
    SuKeyTable *tb = M2C_FIELD(o, SuKeyTable **, 0x30);
    r = func_0000C5D0(tb, 5);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    r = func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
    if (__builtin_expect(r != 0, 1)) {
        c = w->FindChild((const char *) r, 0);
        if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
            return;
        }
    }
    func_0000D534((s32) w, o, 1);
    w->KillTimerCB(0xC9);
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001AD3C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FED4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FEDC);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FEE4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FEF4);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF08);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF1C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF30);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF44);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF58);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF60);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF68);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF7C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FF94);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FFB4);

#if FW_VERSION == 100
extern "C" void func_0000D534(s32 page, void *o, u8 flag) {
    paf::PhWidget *w = (paf::PhWidget *) page;
    vec4 v;
    void *r;
    void *c;
    if (__builtin_expect(M2C_FIELD(w, s32 *, 0x1CC) == 0, 0)) return;
    if (flag == 1) {
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 1.0f;
    } else {
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
    }
    r = (void *) func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 5);
    if (r != 0 && (c = w->FindChild((const char *) r, 0)) != 0) {
        { float t = 200.0f; ((paf::PhWidget *) c)->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
    if (r != 0 && (c = w->FindChild((const char *) r, 0)) != 0) {
        { float t = 200.0f; ((paf::PhWidget *) c)->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
    r = (void *) func_0000C5D0(M2C_FIELD(o, SuKeyTable **, 0x30), 6);
    if (r != 0 && (c = w->FindChild((const char *) r, 0)) != 0) {
        { float t = 200.0f; ((paf::PhWidget *) c)->SetAnim(0x1000002, t, 0.0f, 0, v); }
    }
}
extern const u32 D_0001FFC0[2] = {0, 0};
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000D534);
#endif

void func_0000D694(const paf::DateTime *t, s32 unused, VWStr *out) {
    paf::DateTime dt;
    u16 buf[0x40];

    dt.year = t->year;
    dt.month = t->month;
    dt.day = t->day;
    dt.hour = t->hour;
    dt.minute = t->minute;
    dt.second = t->second;
    dt.usec = 0;
    dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0001FED4);
    out->Assign(buf);
}

#if FW_VERSION == 100
struct XmList_D718 {
    u8 pad[0x330];
    s32 f330;
    u8 pad2[8];
    s32 f33C;
    inline s32 getIdx() const { return f330 ? f33C : -1; }
};
struct Data_D718 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0xA1C];
    u8 bA30;
};
struct Elem_D718 {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[4];
    s32 f18;
    Data_D718 *f1C;
};
struct Mgr_D718 {
    u8 pad[0x50];
    Elem_D718 *f50;
};
struct Ctx_D718 {
    u8 pad0[0x18];
    void *f18;
    u8 pad1C[4];
    Class_00020098Ex *f20;
    u8 pad24[0x14];
    XmList_D718 *f38;
    u8 pad3C[0x14];
    u8 b50;
    u8 b51;
};

extern "C" void func_0000D86C(s32, s32, s32);
void func_0000D718(paf::PhWidget *w, paf::PhTimer *, int, void *arg3) {
    Ctx_D718 *ctx = (Ctx_D718 *)arg3;
    Class_00020098Ex *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D718 *e = (Elem_D718 *)func_0000FC80(mgr, idx);
    if (e == 0) return;
    Data_D718 *d = e->f1C;
    if (d == 0) return;
    if (func_0000AFB8(ctx->f18) != 0) goto kill;
    if (ctx->b51 != 0) goto kill;
    {
        s32 cur = ((Mgr_D718 *)ctx->f20)->f50->f10;
        if (cur != ctx->f38->getIdx()) goto kill;
    }
    if (func_0000BDF0(((Mgr_D718 *)ctx->f20)->f50) == 0) return;
    if (func_0000BDF0(e) == 0) return;
    if (d->f10 != 1) goto kill;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) goto kill;
    {
        s32 cur2 = ((Mgr_D718 *)ctx->f20)->f50->f10;
        if (cur2 == ctx->f38->getIdx() && w != 0) {
            func_0000D86C((s32)w, (s32)ctx, ((Mgr_D718 *)ctx->f20)->f50->f18);
        }
    }
kill:
    w->KillTimerCB(0xCC);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000D718);
#endif

#if FW_VERSION == 100
struct WStr_D86C {
    u16 *buf;
    s32 len;
    s32 unk8;
    WStr_D86C(const VAlloc &a = VAlloc()) : buf((u16 *)&PRX_ZERO), len(0) {}
    WStr_D86C(const u16 *t, const VAlloc &a = VAlloc()) : buf((u16 *)&PRX_ZERO), len(0) {
        ((VWStr *)this)->Assign(t);
    }
    WStr_D86C(const WStr_D86C &o) : buf((u16 *)&PRX_ZERO), len(0) {
        *(VWStr *)this = *(const VWStr *)&o;
    }
    ~WStr_D86C() { ((Str_00003AAC *)this)->~Str_00003AAC(); }
    WStr_D86C &operator+=(const WStr_D86C &o) {
        return *(WStr_D86C *)&((VWStr *)this)->Append(o.buf, o.len);
    }
};
static inline WStr_D86C operator+(const u16 *lhs, const WStr_D86C &rhs) {
    WStr_D86C t(lhs);
    return t += rhs;
}
struct VObj_D86C {
    void **vt;
    inline s32 v24() { return ((s32 (*)(void *))vt[0x24 / 4])(this); }
};
struct XmList_D86C {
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
    virtual s32 setText(const WStr_D86C &, s32);
    u8 pad[0x32C];
    s32 f330;
    u8 pad2[8];
    s32 f33C;
    inline s32 getIdx() const { return f330 ? f33C : -1; }
};
struct Ctx_D86C {
    u8 pad0[0x1C];
    VObj_D86C *f1C;
    Class_00020098Ex *f20;
    u8 pad24[4];
    void *f28;
    u8 pad2C[0xC];
    XmList_D86C *f38;
    u8 pad3C[0x14];
    u8 b50;
};
extern "C" void _ZN3vsh20FormatFileSizeStringEPwij(u16 *, s32, u32);
extern "C" M2C_UNK D_0001AD3C[];
extern "C" u16 D_0001FEDC[];

extern "C" void func_0000D86C(s32, s32 arg1, s32 size) {
    Ctx_D86C *ctx = (Ctx_D86C *)arg1;
    Class_00020098Ex *mgr = ctx->f20;
    s32 idx = ctx->f38->getIdx();
    Elem_D718 *e = (Elem_D718 *)func_0000FC80(mgr, idx);
    Data_D718 *d = e->f1C;
    if (d->f10 != 1) return;
    if (ctx->b50 != 0 && d->bA30 != 0 && ctx->b50 < d->bA30) return;
    s32 v = ctx->f1C->v24();
    WStr_D86C str;
    s32 info = func_000092F8(ctx->f28, e->f10);
    s32 lbl = scePaf_BB3CBD19(v, D_0001AD3C, -1);
    func_0000D694((const paf::DateTime *)info, lbl, (VWStr *)&str);
    if (size != 0) {
        u16 buf[0x100];
        _ZN3vsh20FormatFileSizeStringEPwij(buf, 0x100, size);
        str += (D_0001FEDC + WStr_D86C(buf));
    }
    ctx->f38->setText(str, (e->f10 << 16) | 5);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000D86C);
#endif

void func_0000DA54(s32 arg0, void **arg1, s32 arg2) {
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
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FEE4));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FEF4));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF08));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

void func_0000DC6C(s32 arg0, void **arg1, s32 arg2) {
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
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2 | 1);
    }
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF1C));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s2);
    }
    temp_s0 = temp_s2 | 7;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF30));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0);
    }
    temp_s0_2 = temp_s2 | 0xE;
    M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32, M2C_UNK, M2C_UNK), 0x7C)(arg1, temp_s0_2, 0x19, 3);
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) (&D_0001FF44));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xA8)(arg1, (s32*) &tex, temp_s0_2);
    }
}

#if FW_VERSION == 100
extern "C" char D_0001FF58[];
extern "C" char D_0001FF60[];
extern "C" char D_0001FF68[];

extern "C" void func_0000DE84(paf::View *view, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<Rc_00003B4C> &tex) {
    if (tex.ptr == 0) {
        tex = (Rc_00003B4C *)view->GetTexture(D_0001FF68).ptr;
    }
    widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), (idx << 16) | 1);
    widget->SetStyle(idx << 16, 0x19, 3);
    widget->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&tex, idx << 16);
    widget->SetStyle((idx << 16) | 7, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FF58), (idx << 16) | 7);
    widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
    widget->SetTexture(view->GetTexture(D_0001FF60), (idx << 16) | 0xE);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000DE84);
#endif

extern const char D_0001FF7C[];
extern const char D_0001FF94[];
struct VwE0B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual M2C_UNK *v24();
};
struct ObjE0B4 {
    u8 pad0[0x1C];
    VwE0B4 *unk1C;
    u8 pad20[0x18];
    WgtC82C *unk38;
    u8 pad3C[0x14];
    u8 unk50;
};
struct ParamE0B4 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0xA1C];
    u8 unkA30;
};

extern "C" s32 func_0000E0B4(ObjE0B4 *arg0, ParamE0B4 *arg1, s32 arg2) {
    if (arg1->unk10 != 2) return 0;
    arg0->unk38->v6C((arg2 << 16) | 0x30, true);
    WgtC82C *w = arg0->unk38;
    const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)D_0001FF7C, -1);
    w->vB0(WStr3AAC(t), (arg2 << 16) | 4);
    return 1;
}

extern "C" s32 func_0000E180(ObjE0B4 *arg0, ParamE0B4 *arg1, s32 arg2) {
    if (arg0->unk50 != 0 && arg1->unkA30 != 0 && arg0->unk50 < arg1->unkA30) {
        arg0->unk38->v6C((arg2 << 16) | 0x30, true);
        WgtC82C *w = arg0->unk38;
        const u16 *t = (const u16 *)scePaf_BB3CBD19(arg0->unk1C->v24(), (s32)D_0001FF94, -1);
        w->vB0(WStr3AAC(t), (arg2 << 16) | 4);
        return 1;
    }
    return 0;
}

Arr_0000E254::Arr_0000E254(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

M2C_UNK func_0000E264(void *arg0) {
    SuArrS *a = (SuArrS *) arg0;
    if (a->data != 0) {
        for (s32 i = a->count - 1; i >= 0; i--) {
            a->data[i].str.~Str_0000053C();
        }
        {
            SuStrEntry *old = a->data;
            sce_paf_private_free2(old);
        }
    }
}

// symbol: func_0000E2CC

void Arr_0000E254::Clear() {
    SuStrEntry *p = (SuStrEntry *) data;
    if (p != 0) {
        for (s32 i = 0; i < count; i++) {
            ((SuStrEntry *) data)[i].str.~Str_0000053C();
        }
        {
            SuStrEntry *old = (SuStrEntry *) data;
            sce_paf_private_free2(old);
        }
        data = 0;
        count = 0;
        capacity = 0;
    }
}

#if FW_VERSION == 100
struct Ent16_E348 {
    long id;
    VStr s;
};
struct EntArr_E348 {
    Ent16_E348 *data;
    s32 count;
    s32 capacity;
};
struct Vec16;
extern "C" void func_0000E544(Vec16 *, s32);

extern "C" void func_0000E348(EntArr_E348 *a, Ent16_E348 *e) {
    Ent16_E348 *p;
    VStr *q;
    if (a->capacity < a->count + 1) {
        func_0000E544((Vec16 *) a, a->capacity + 10);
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
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000E348);
#endif

void func_0000E3E0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_0000E65C> *) arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p) {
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
    Str_0000053C str;
    ~Pair16() {}
};
struct Vec16 {
    Pair16 *data;
    s32 count;
    s32 cap;
};

extern "C" void func_0000E544(Vec16 *self, s32 n) {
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
            old[j].str.~Str_0000053C();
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

template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_00020010::Class_00020010() {
    Init();
}

Class_00020010::~Class_00020010() {
    func_0000E834(this);
}

void func_0000E7A4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0000E7E0(arg0);
}

void func_0000E7E0(s32 arg0)
{
    func_0000E9F8((void *) arg0);
    ((VStr *) (arg0 + 4))->Assign(D_0001FFE0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x918) = 0;
    M2C_FIELD(arg0, s16 *, 0x91C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA1C) = 0;
    M2C_FIELD(arg0, u8 *, 0xA30) = 0;
}

void func_0000E834(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16));
    if (temp_v0 != 0) {
        func_0000A734(temp_v0);
        M2C_FIELD(arg0, s32 *, (0xA34 + LAYOUT_102_P16)) = 0;
    }
}

s32 func_0000E870(void *o) {
    const char *name = M2C_FIELD(o, const char **, 4);
    s32 ret;
    s32 r;

    if (name[0] == '_') {
        M2C_FIELD(o, s32 *, 0x10) = 2;
        return 0x80102006;
    }
    ret = 0;
    if (M2C_FIELD(o, s32 *, 0xA34) == 0) {
        ret = func_00014BE0(name, 0);
        if (ret < 0) {
            M2C_FIELD(o, s32 *, 0x10) = 2;
            return ret;
        }
        if (ret == 0) {
            return 0x80102000;
        }
        M2C_FIELD(o, s32 *, 0xA34) = ret;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000E900(o);
    M2C_FIELD(o, s32 *, 0x10) = 1;
    return 0;
}

void func_0000E900(void *arg0) {
    u8 buf[0x504];

    sce_paf_private_memset((M2C_UNK *) buf, 0, 0x504);
    if (func_00009020(M2C_FIELD(arg0, s32 *, 0xA34), buf) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
    }
    M2C_FIELD(arg0, u8 *, 0xA30) = buf[0x500];
    func_0000EA3C((s32) arg0, (s32) buf);
}

s32 func_0000E95C(void *o) {
    s32 sz;
    if (func_00012000(M2C_FIELD(o, const char **, 4), 0, &sz) < 0) {
        goto clr;
    }
    func_0000E9F8(o);
    M2C_FIELD(o, s32 *, 0xA28) = sz;
    M2C_FIELD(o, char **, 0xA20) = new char[sz];
    if (M2C_FIELD(o, char **, 0xA20) != 0) {
        M2C_FIELD(o, s32 *, 0xA24) = M2C_FIELD(o, s32 *, 0xA28);
        if (func_00016060(M2C_FIELD(o, s32 *, 4), (u8 *) o + 0xA20, 0) <= 0) {
            func_0000E9F8(o);
            return 0;
        }
    }
    return 1;
clr:
    M2C_FIELD(o, s32 *, 0xA20) = 0;
    M2C_FIELD(o, s32 *, 0xA24) = 0;
    M2C_FIELD(o, s32 *, 0xA28) = 0;
    return 0;
}

void func_0000E9F8(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA20 + LAYOUT_102_P16));
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, (0xA20 + LAYOUT_102_P16)) = 0;
        M2C_FIELD(arg0, s32 *, (0xA24 + LAYOUT_102_P16)) = 0;
        M2C_FIELD(arg0, s32 *, (0xA28 + LAYOUT_102_P16)) = 0;
    }
}

#if FW_VERSION == 100
extern "C" void func_0000EA3C(void *arg0, void *buf) {
    u8 *self = (u8 *) arg0;
    char *b = (char *) buf;
    if ((M2C_FIELD(self, s32 *, 0x114) = func_0000EB74(b, sce_paf_private_strlen((s32) b), (u16 *) (self + 0x14), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x14) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0x918) = func_0000EB74(b + 0x100, sce_paf_private_strlen((s32) (b + 0x100)), (u16 *) (self + 0x118), 0x400)) <= 0) {
        M2C_FIELD(self, u16 *, 0x118) = 0;
    }
    if ((M2C_FIELD(self, s32 *, 0xA1C) = func_0000EB74(b + 0x80, sce_paf_private_strlen((s32) (b + 0x80)), (u16 *) (self + 0x91C), 0x80)) <= 0) {
        M2C_FIELD(self, u16 *, 0x91C) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000EA3C);
#endif

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FFC8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FFD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_0001FFE0);

s32 func_0000EB0C(void *arg0) {
    s32 r;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return -1;
    }
    r = func_00013D80(M2C_FIELD(arg0, s32 *, 4));
    if (r != 0) {
        sce_paf_private_printf("remove dir (%s, 0x%x\n)", M2C_FIELD(arg0, s32 *, 4), r);
        return r;
    }
    return 0;
}

s32 func_0000EB74(const char *src, s32 flag, u16 *dst, u32 max)
{
    s32 ret = 0;
    u32 i;
    u32 c;

    if (src != 0) {
        if (flag != 0) {
            i = 0;
            while ((c = sceCccDecodeUTF8(&src)) != 0 && i < max - 1) {
                sceCccEncodeUTF16(&dst, c);
                i++;
            }
            *dst = 0;
            ret = i + 1;
        }
    }
    return ret;
}

void func_00007824(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void Class_00020010::Print() {
    sce_paf_private_printf("CFileSd\n");
}

Class_000200B8_2::Class_000200B8_2(s32 arg1, s32 arg2) : Class_0001FEA0(arg1), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}

Class_000200B8_2::~Class_000200B8_2() {
    Clear();
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020008);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020010);

#if FW_VERSION == 100
void Class_000200B8_2::LoadTexture() {
    paf::SurfaceRCPtr<Rc_00003B4C> *d = (paf::SurfaceRCPtr<Rc_00003B4C> *) &tex;
    *(s32 *)((char *)this + 0x18) = 0;
    void *v = ((void *(**)(void *))(**(void ***)(*(char **)((char *)this + 4) + 0x1C)))[9](*(void **)(*(char **)((char *)this + 4) + 0x1C));
    paf::SurfaceRCPtr<paf::Surface> t = ((paf::View *)v)->GetTexture("icon_loading");
    d->operator=(*(Rc_00003B4C **)&t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000EE7C);
#endif

void func_0000EF10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

extern "C" void func_0000B084(void *, s32, s32);

extern "C" s32 func_0000EF18(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_0000E7E0(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_00009C9C(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000BD58(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (void (*)()) func_0000EFD4, (s32) self, -1, -1, (s32 (*)(s32)) func_0000F0B0);
    func_0000AFC4(w, M2C_FIELD(self, s32 *, 0xC));
    func_0000B084((void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18), M2C_FIELD(self, s32 *, 0xC), 2);
    return 1;
}

class SuJobWnd {
public:
    virtual ~SuJobWnd();
    virtual void v8();
    virtual s32 vC();
    u8 pad[0xA20 - 4];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
extern "C" s32 func_0000CC48(void *a, paf::SurfaceRCPtr<paf::Surface> *tex, s32 b, s32 c);

s32 func_0000EFD4(void *o, s32 job) {
    Class_000200B8_2 *self = (Class_000200B8_2 *) o;
    s32 r;
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000BD58(self, 4);
    if (self->unk1C == 0) {
        return -1;
    }
    r = ((SuJobWnd *) self->unk1C)->vC();
    if (r != 0) {
        return r;
    }
    if (__builtin_expect(func_0000E95C(self->unk1C) == 0, 0)) {
        ((paf::SurfaceRCPtr<Rc_00003B4C> *) &self->tex)->operator=(0);
        return 0;
    }
    if (func_0000CC48(M2C_FIELD(self, void **, 4), &self->tex, ((SuJobWnd *) self->unk1C)->unkA20, ((SuJobWnd *) self->unk1C)->unkA28) == 0) {
        ((paf::SurfaceRCPtr<Rc_00003B4C> *) &self->tex)->operator=(0);
    }
    func_0000E9F8(self->unk1C);
    return 0;
}

extern "C" void func_0000F0B0(s32 a0, s32 a1, s32 a2, s32 a3) {
    void *self = (void *)a1;
    void *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    func_0000B084(M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x18), a2, 3);
    if (M2C_FIELD(self, s32 *, 0x14) != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000BD58(self, 8);
    } else if (a3 == -2) {
        goto bad;
    } else {
        func_0000BD58(self, 0x10);
    }
    if (M2C_FIELD(self, void (**)(void *, void *), 0x28) == 0) return;
    cb = M2C_FIELD(self, void (**)(void *, void *), 0x28);
    w = M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x38);
    idx = M2C_FIELD(self, s32 *, 0x10);
    hi = M2C_FIELD(w, s32 *, 0x33C);
    lo = M2C_FIELD(w, s32 *, 0x338);
    if (idx < hi - lo) return;
    if (hi + (M2C_FIELD(w, s32 *, 0x334) - lo) - 1 < idx) return;
    cb(M2C_FIELD(self, void **, 4), self);
    return;
bad:
    func_0000BD58(self, 0x10);
}

s32 func_0000F198(void *o) {
    s32 k = M2C_FIELD(o, s32 *, 0x14);
    void *p;
    void *q;
    s32 r;
    if (k == -1 && M2C_FIELD(o, s32 *, 8) != 1) {
        return 0;
    }
    if (k != -1) {
        M2C_FIELD(o, s32 *, 0x10) = k;
        M2C_FIELD(o, s32 *, 0x14) = -1;
    }
    func_0000E7E0(M2C_FIELD(o, s32 *, 0x1C));
    p = M2C_FIELD(o, void **, 4);
    q = (u8 *) M2C_FIELD(o, void **, 0x1C) + 4;
    ((VStr *) q)->Assign((const char *) func_00009C9C(M2C_FIELD(p, SuTable10 **, 0x28), M2C_FIELD(o, s32 *, 0x10)));
    func_0000BD58(o, 2);
    p = M2C_FIELD(o, void **, 4);
    r = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (void (*)()) func_0000EFD4, (s32) o, -1, -1, (s32 (*)(s32)) func_0000F0B0);
    func_0000AFC4((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_0000B084(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}

Class_00020098::Class_00020098() : unk18(0) {
    func_0000F678(this, 0, 0);
    unk4 = -1;
}

Class_00020098::Class_00020098(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    func_0000F678(this, owner, arg2);
}

#if FW_VERSION == 100
union VListIterU_20098 {
    VListNode *p;
    unsigned char b[4];
};

Class_00020098::~Class_00020098() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        UnkPolyObj *p = (UnkPolyObj *)((VListIterU_20098 *)&it)->p->value;
        if (p != NULL) {
            delete p;
        }
    }
    Class_00020098Ex *ex = (Class_00020098Ex *)this;
    if (ex->unk40 != NULL) {
        delete[] ex->unk40;
        ex->unk40 = NULL;
    }
    ex->unk44 = 0;
    list.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", _ZN14Class_00020098D2Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", _ZN14Class_00020098D1Ev);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", _ZN14Class_00020098D0Ev);
#endif

void func_0000F678(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0000FFEC(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}

struct M133N { M133N *prev; M133N *next; void **item; };
struct M133It { M133N *p; int x[3]; };
union M133U { M133N *p; unsigned char b[4]; };
extern "C" void func_0000F6C0(void *self, s32 arg1) {
    char *o = (char *)self;
    M133It t[3];
    M133N *n;
    M133N *end = *(M133N **)(o + 0xC);
    t[0].p = end->next;
    t[1].p = end;
    if (t[0].p != end) {
        do {
            void **it = ((M133U *)&t[0])->p->item;
            if (it != 0) {
                ((void (*)(void **))(*(void ***)it)[1])(it);
                end = *(M133N **)(o + 0xC);
            }
            t[2].p = t[0].p;
            n = t[0].p->next;
            t[1].p = end;
            t[0].p = n;
        } while (n != end);
    }
    if (*(char **)(o + 0x40) != 0) {
        delete[] *(char **)(o + 0x40);
        *(char **)(o + 0x40) = 0;
    }
    *(s32 *)(o + 0x44) = 0;
    func_0000FFEC((void *)(o + 0xC));
    *(s32 *)(o + 0x3C) = arg1;
    *(u8 *)(o + 0x4C) = 0;
}

void func_0000F76C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 func_0000F774(Class_00020098Ex *o, s32 pos, s32 b, s32 c)
{
    Class_000200B8_2 *p = new Class_000200B8_2(o->owner, c);

    if (p == 0) {
        return 0;
    }
    func_0000BD48(p);
    func_0000BD60(p, pos, 1);
    func_0000EF10(p, b);
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    if (pos < idx) {
        func_00005CE8(&o->list, (void *const *) &p);
    } else {
        func_00005D68(&o->list, (void *const *) &p);
    }
    return 1;
}

s32 func_0000F860(void) {
    return 1;
}

#if FW_VERSION == 100
struct Obj_F868 {
    virtual void v00();
    virtual void v04();
    virtual s32 v08(s32);
    s32 f04;
    s32 f08;
    VList list;
    u8 pad14[0x28];
    s32 f3C;
};

static inline s32 list_size_F868(VList *l) { return l->count; }
static inline VList::iterator &list_dec_F868(VList::iterator &it) {
    it.node = it.node->prev;
    return it;
}

static inline void list_splice1_F868(VList *l, VList::iterator pos, VList &x, VList::iterator first) {
    if (pos != first) {
        VList::iterator next = first;
        ++next;
        l->splice(pos, x, first, next, 1);
    }
}

extern "C" s32 func_0000F868(Obj_F868 *self, s32 pos) {
    if (self->f3C == 0) {
        return 0;
    }
    if (list_size_F868(&self->list) < self->f3C) {
        return self->v08(pos);
    }
    VList::iterator it(0);
    if (pos >= self->f08) {
        it = self->list.end();
        list_splice1_F868(&self->list, it, self->list, self->list.begin());
        it = self->list.end();
        list_dec_F868(it);
    } else {
        it = self->list.end();
        list_splice1_F868(&self->list, self->list.begin(), self->list, list_dec_F868(it));
        it = self->list.begin();
    }
    func_0000BD60(*it, pos, 1);
    self->f08 = pos;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000F868);
#endif

void func_0000F9C0(Class_00020098Ex *o)
{
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        func_0000BE3C(*it);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020030);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020050);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020068);

void func_0000FA24(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, func_0000FEA0, (void *) arg0);
}

void func_0000FA7C(s32 arg0, s32 arg1) {
    if (__builtin_expect(arg1 != 0, 1)) {
        func_0000FEA0((paf::PhWidget *) arg1, 0, 0, (void *) arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000FAB0);

s32 func_0000FBC8(Class_00020098Ex *o, s32 idx)
{
    VList *l = &o->list;
    VList::iterator it = l->begin();
    s32 n = idx - ((SdJobView *) *it)->unk10;
    if (n > l->count) {
        n = l->count;
    }
    it.advance(n);
    UnkPolyObj *v = ((Class_000200B8_2 *) *it)->unk1C;
    s32 r = func_0000EB0C(v);
    if (r < 0) {
        return r;
    }
    if (v != 0) {
        delete v;
    }
    l->erase(it);
    return 0;
}

void *func_0000FC80(Class_00020098Ex *o, s32 idx)
{
    void *r = 0;

    if (o->list.count != 0) {
        VList::iterator it = o->list.begin();
        s32 n = idx - ((SdJobView *) *it)->unk10;
        if (!(o->list.count < n)) {
            it.advance(n);
            r = *it;
        }
    }
    return r;
}

extern "C" void *func_0000FCE4(Class_00020098Ex *o) {
    VList::iterator it = o->list.begin();
    void *w = M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x38);
    s32 idx = M2C_FIELD(w, s32 *, 0x330) != 0 ? M2C_FIELD(w, s32 *, 0x33C) : -1;
    s32 n = idx - ((SdJobView *) *it)->unk10;
    it.advance(n);
    return *it;
}

s32 func_0000FD48(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void func_0000FD50(Class_00020098Ex *o)
{
    VList::iterator it = o->list.begin();
    sce_paf_private_printf(D_00020030);
    for (; it != o->list.end(); it++) {
        SdJobView *j = (SdJobView *) *it;
        sce_paf_private_printf(D_00020050, j->unk10, j->unk14, j->unk8);
    }
    sce_paf_private_printf(D_00020068);
}

#if FW_VERSION == 100
struct VirtFDE8 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual s32 vC();
};

struct NodeFDE8 {
    NodeFDE8 *prev;
    NodeFDE8 *next;
    VirtFDE8 *val;
};

struct IterBaseFDE8 {
    NodeFDE8 *p;
    s32 pad[2];
    IterBaseFDE8(NodeFDE8 *q) : p(q) {}
    IterBaseFDE8(const IterBaseFDE8 &o) : p(o.p) {}
    IterBaseFDE8 &operator=(const IterBaseFDE8 &o) { p = o.p; return *this; }
};

struct IterFDE8 : public IterBaseFDE8 {
    IterFDE8(NodeFDE8 *q) : IterBaseFDE8(q) {}
    bool operator!=(const IterFDE8 &o) const { return p != o.p; }
    IterFDE8 operator++(int) { IterFDE8 t(*this); p = p->next; return t; }
    VirtFDE8 *operator*() const { return p->val; }
};

struct ListFDE8 {
    NodeFDE8 *head;
    s32 count;
    IterFDE8 begin() { return IterFDE8(head->next); }
    IterFDE8 end() { return IterFDE8(head); }
};

struct Sub38_FDE8 {
    u8 pad0[0x18];
    void *unk18;
};

struct ObjFDE8 {
    u8 pad0[0xC];
    ListFDE8 list;
    u8 pad14[0x24];
    Sub38_FDE8 *unk38;
};

extern "C" void func_0000FDE8(paf::PhWidget *a0, paf::PhTimer *, s32, void *a3_) {
    ObjFDE8 *a3 = (ObjFDE8 *)a3_;
    if (a3 == 0) {
        a0->KillTimerCB(0x70);
        return;
    }
    if (func_0000AFB8(a3->unk38->unk18) != 0) {
        a0->KillTimerCB(0x70);
        return;
    }
    s32 cnt = 0;
    IterFDE8 it = a3->list.begin();
    for (it = a3->list.begin(); it != a3->list.end(); it++) {
        if ((*it)->vC() != 0) cnt++;
    }
    if (cnt == 0) {
        a0->KillTimerCB(0x70);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C6BC", func_0000FDE8);
#endif

/* poll the list every 16 ms (func_0000FDE8 kills the timer when done) */
void func_0000FEA0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    w->SetInterval(0x70, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000FDE8, arg);
}

/* the 8-byte header (offset-to-top, RTTI) of the next vtable (D_00020098) */
INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_00C6BC", D_00020090);

void func_0000FECC(s32 a, s32 b, s32 c, Class_0001F9F8 *o)
{
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    VList::iterator it = o->list.begin();
    s32 first = ((SdJobView *) *it)->unk10;
    it.advance(idx - first);
    if (o->unk50 != 0) {
        func_0000BFB4((s32) o->unk50, o->owner, M2C_FIELD(((Class_000200B8_2 *) *it)->unk1C, s32 *, 4), first);
    }
}

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

void func_0000FF94(void **arg0) {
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

void func_0000FFEC(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}

void ***func_00010048(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

Class_000200D0::Class_000200D0(s32 n) : Class_000201C8(n), unk30(-1), unk34(0) {
}

Class_000201C8::~Class_000201C8() {
    func_00010458((s32) ((u8 *) (u8 *) this + 0x20));
}
#endif
