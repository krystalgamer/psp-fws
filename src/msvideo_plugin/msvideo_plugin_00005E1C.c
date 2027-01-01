/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* the objects from Class_00061BA0 (the option info page) on */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
struct V460C {
    void *f0[0x49 + LAYOUT_103_P4 / 4];
    s32 (*v124)(void *, s32, u32 *);
};
struct S460C {
    u8 p0[8];
    V460C **f8;
    u8 pC[0x18];
    u32 f24;
    u32 f28;
#if FW_VERSION >= 103
    s32 Method_460C(s32 a1, s32 a2);
#else
    void Method_460C(s32 a1, s32 a2);
#endif
};

extern "C" void func_00005264(MsvPlayerCtrl *arg0);

extern "C" void func_00005420(MsvPlayerCtrl *arg0);

namespace paf {
struct DateTime {
    u16 year, month, day, hour, min, sec;
    u32 usec;
    s32 Format(wchar_t *, u32, const wchar_t *);
};
}

extern "C" {
    extern const u16 D_00061944[];
    extern const char D_0006194C[];
    extern const char D_00061960[];
    extern const char D_0006197C[];
    bool func_00018EF0(void *, s32, void *);
}

struct Str5A70 {
    VWStr s;
    s32 pad8[3];
    Str5A70(const u16 *p) {
        s.Assign(p);
    }
};
struct DateTime5A70 : paf::DateTime {
    DateTime5A70(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s_, u32 us) {
        year = y; month = mo; day = d; hour = h; min = mi; sec = s_; usec = us;
    }
};
/* what the content list knows about one item (func_00018EF0); flags: 2 = date, 4 = playing time, 8 = file size */
struct Info5A70 {
    u32 flags;
    s32 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 min;
    u32 size;
    s32 playTime[3];            /* hours, minutes, seconds */
    s32 unk1C;
};
struct Item5A70 {
    u32 f0;
    const u16 *f4;
    u32 f8;
};
struct Vec5A70 {
    Item5A70 *begin;
    s32 count;
    Item5A70 &operator[](s32 i) { return begin[i]; }
};
struct List5A70 {
    u8 pad0[0xC];
    Vec5A70 vec;
};
struct Global5A70 {
    u8 pad0[0x24];
    List5A70 *list;
    u32 pad28;
    s32 idx;
};
struct TextWidget5A70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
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
    virtual void SetText(const Str5A70 &, s32);
};
struct Obj5A70 {
    u32 pad0;
    void *f4;
    u8 pad8[0xC];
    paf::PhWidget *f14;
    u8 pad18[0x8];
    TextWidget5A70 *f20;
    TextWidget5A70 *f24;
    TextWidget5A70 *f28;
};

struct Obj5D00 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
};
struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);

struct Page5E30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); /* +0x0C */
    virtual void v4(); /* +0x10 */
    virtual void v5();
    virtual void v6(); /* +0x18 */
    virtual void v7();
    virtual void v8();
    virtual s32 v9(); /* +0x24 */
    virtual void v10(); /* +0x28 */
    u8 pad4[0xC];
    u8 m10;
    s32 m14;
    u8 m18;
};

struct PageItemEFE4;
extern "C" void func_0000D888(struct ObjD888 *o, bool a, float t);
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

struct Alloc6080 { ~Alloc6080() {} };

extern "C" void func_0000B950(struct Unk_D_000663E8 *, s32);

struct VStr6080 {
    Str_000069E4 s;
    VStr6080() { s.buf = (char *)&PRX_ZERO; s.len = 0; }
    VStr6080(const char *src, const Alloc6080 & = Alloc6080()) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    VStr6080(const VStr6080 &o) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    VStr6080 &append(const char *b, s32 n) {
        return *(VStr6080 *)&s.Append(b, n);
    }
    VStr6080 operator+(const char *b) const {
        VStr6080 r(*this);
        return r.append(b, sce_paf_private_strlen((s32)b));
    }
};

struct Obj6080 { s32 w0; s32 m4; };
struct Glob6080 {
    u8 pad0[0x24];
    void *m24;
    s32 m28;
    s32 m2C;
};

struct Alloc51E0 { ~Alloc51E0() {} };

struct Str51E0 {
    Str_000069E4 s;
    void init() { s.buf = (char *)&PRX_ZERO; s.len = 0; }
    Str51E0(const Alloc51E0 & = Alloc51E0()) { init(); }
    Str51E0(const char *src, const Alloc51E0 & = Alloc51E0()) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    Str51E0(const Str51E0 &o) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str51E0 &operator=(const Str51E0 &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str51E0 &append(const char *b) {
        return *(Str51E0 *)&s.Append(b, sce_paf_private_strlen((s32)b));
    }
    Str51E0 operator+(const char *b) const {
        return Str51E0(*this).append(b);
    }
};

struct Panel64E8 { u8 pad[0x1FE]; u8 unk1FE; u8 unk1FF; };

namespace vsh { void BusyIcon_Dec(); }
#endif

#if FW_VERSION < 201
struct Dlg6628 {
    void **vt;
    u8 p4[0xC];
    bool unk10;
    u8 p11[3];
    s32 unk14;
    u8 unk18;
};

#define CLOSE_DLG_6628(ptr) do { \
    Dlg6628 *d = (Dlg6628 *)(ptr); \
    if (d != 0 && d->unk10 != 0) { \
        typedef s32 (*Fn24)(Dlg6628 *); \
        typedef void (*Fn0C)(Dlg6628 *); \
        typedef void (*Fn28)(Dlg6628 *); \
        typedef void (*Fn18)(Dlg6628 *); \
        if (((Fn24)d->vt[0x24 / 4])(d) != 0) { \
            ((Fn0C)d->vt[0x0C / 4])(d); \
            Dlg6628 *next = 0; \
            if (d->unk18 != 0) { \
                if (func_0000EF10((struct PageItemEFE4 *)d) == 0) { \
                    next = (Dlg6628 *)func_0000EFE4((PageItemEFE4 *)d); \
                } \
            } \
            d->unk10 = 0; \
            d->unk14 = 0; \
            if (next != 0 && func_0000EF10((struct PageItemEFE4 *)next) == 0) { \
                ((Fn28)next->vt[0x28 / 4])(next); \
                ((Fn18)next->vt[0x18 / 4])(next); \
            } \
        } \
    } \
} while (0)

Class_00061BA0::Class_00061BA0(s32 b) : Class_00062640(b, (s32)&D_00061AD8, 1, 3) {
}

Class_00061BA0::~Class_00061BA0() {
    D_00065FB4 = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061A9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061AA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061AD8);

extern "C" {
    extern const u16 D_00061B08[];
    extern const char D_00061B18[];
    s32 func_00001FE0(u16 *, s32, s32, s32, s32);
}

#define CAST_INFOLIST(W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(paf::PhInfoList::WidgetType())) ? (TextWidget5A70 *) (W) : (TextWidget5A70 *) 0)

extern "C" void func_000070BC(Obj5A70 *obj) {
    u16 buf[0x100];
    Info5A70 info;
    obj->f20 = CAST_INFOLIST(obj->f14->FindChild("msvideo_opt_info_list", 0));
    if (obj->f20 == NULL) {
        return;
    }
    Unk_D_000663E8 *g = D_000663E8;
    if (g == NULL) {
        return;
    }
    List5A70 *list = (List5A70 *) g->unk24;
    if (list == NULL) {
        return;
    }
    s32 idx = (s32) g->zoom2C;
    func_00018EF0(list, idx, &info);
    {
        const u16 *title = (idx >= 0 && idx < list->vec.count) ? list->vec[idx].f4 : NULL;
        obj->f20->SetText(Str5A70(title != NULL ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0xC9);
    }
    if (info.flags & 2) {
        DateTime5A70 dt(info.year, info.month, info.day, info.hour, info.min, 0, 0);
        dt.Format((wchar_t *)buf, 0x100, (const wchar_t *)D_00061B08);
        obj->f20->SetText(Str5A70(buf), 0x100C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x100C9);
    }
    if (info.flags & 8) {
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, info.size);
        obj->f20->SetText(Str5A70(buf), 0x200C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x200C9);
    }
    if (info.flags & 4) {
        func_00001FE0(buf, 0x100, info.playTime[0], info.playTime[1], info.playTime[2]);
        obj->f20->SetText(Str5A70(buf), 0x300C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x300C9);
    }
}

void func_000075F4(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00006A14 *) (&sp0))->~Str_00006A14();
    vsh::ShowButtonNavigation_Back((bool) 1);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061B08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061B18);

struct V762C {
    void *f0[4];
    void (*v10)(void *);
    void *f14;
    void (*v18)(void *);
    void *f1C[3];
    void (*v28)(void *);
};
struct S762C {
    V762C *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
};
extern "C" void func_0000D888(struct ObjD888 *o, bool a, float t);
struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);

/* leave the page: hide the back button, close the panel and resume the page below */
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 103
extern "C" void func_00001DA8(s32, s32, s32);
#endif

extern "C" s32 func_0000762C(void) {
    Unk_D_000663E8 *panel = D_000663E8;
    MsvPageCtl *page = D_00065FB8;
    vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 103
    func_00001DA8(0, 0, 0);
#else
    func_00001B80(0, 0);
#endif
    if (panel != 0) {
        func_0000D888((ObjD888 *)panel, 1, 200.0f);
    }
    if (page != 0 && page->f10) {
        page->v10();
        if (page->f18 != 0 && func_0000EF10((struct PageItemEFE4 *)(page)) == 0) {
            page->v28();
            page->v18();
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
/* the header (offset to top, RTTI) of the vtable D_00061BA0 */
extern "C" const u32 D_00061B98[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
s32 func_00007798(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00065FB8;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00007840((s32 *) temp_v0, arg0);
        D_00065FB8 = (MsvPageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00061C48::Class_00061C48(s32 b) : Class_00062640(b, (s32)&D_00061BD0, 1, 3) {
    unk20 = 0;
}

void func_00007884(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061BD0);
#endif

#if FW_VERSION < 150
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    static const char str1[] = "msvideo_option_back_plane";
    static const char str2[] = "msvideo_option_list";
    sceVshCommonGui_7B52F0E6(arg0->unk4, arg0->unk8, (s32 *) str1, 0, (s32 *) str2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    static const char str1[] = "msvideo_option_back_plane";
    static const char str2[] = "msvideo_option_list";
    sceVshCommonGui_614630E6(arg0->unk4, arg0->unk8, (s32 *) str1, 0, (s32 *) str2, 0, 0);
}
#endif

#if FW_VERSION < 201
void func_000078C8(struct Unk_func_000078C8_0 *arg0) {
    vsh::OptionMenu::Close((paf::View*) (arg0->unk4), (char const*) (arg0->unk8), (char const*) (0));
}

void func_000078EC(void) {
    vsh::OptionMenu::Show();
}

void func_00007908(void) {
    vsh::OptionMenu::Hide();
}

void func_00007924(struct Unk_func_00007924_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D59C(temp_v0);
    }
}

s32 func_00007954(struct Unk_func_00007954_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D698(temp_v0);
    }
    return 1;
}

struct VAlloc7988 { ~VAlloc7988() {} };
struct WStr6A14 {
    VWStr s;
    s32 unk8;
    WStr6A14(const u16 *t, const VAlloc7988 &a = VAlloc7988()) {
        s.Assign(t);
    }
};
struct Obj7988 {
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
    virtual s32 vB0(const WStr6A14 &, u32);
};
struct Param7988 {
    s32 unk0, unk4, unk8, unkC;
};
extern "C" const u16 *func_00007A00(void *, s32);

extern "C" void func_00007988(Obj7988 *arg0, Param7988 *arg1) {
    s32 idx = arg1->unkC;
    const u16 *t = func_00007A00(arg0, idx);
    if (t != 0) {
        arg0->vB0(WStr6A14(t), (idx << 16) | 0xC8);
    }
}

struct Sub7A00 {
    u8 pad0[0x50];
    s32 f50;
};

struct Glb7A00 {
    s32 f0;
    Sub7A00 *f4;
};

struct FwAE30;

extern "C" {
s32 func_00007ABC(paf::PhWidget *, s32);
s32 PAF_Resource_DOMGetNodeChildByPos(s32, s32, s32, void **);
void *PAF_Resource_DOMGetNodeData(void *);
s32 PAF_Resource_ResolveRefWString(s32, void *, s32, void *, const u16 **, s32 *);
}

extern "C" const u16 *func_00007A00(void *a0, s32 a1) {
    MsvPageCtl *g = D_00065FB8;
    if (g == 0 || g->view == 0) {
        return 0;
    }
#if FW_VERSION == 103 && PAF_P4_150 == 0
    s32 res = *(s32 *)((u8 *)g->view + 0x54);
#else
    s32 res = g->view->resource;
#endif
    s16 work;
    void *child;
    const u16 *ret = 0;
    s32 dummyC;
    void *node = (void *) func_00007ABC((paf::PhWidget *)a0, res);
    if (node != 0) {
        PAF_Resource_DOMGetNodeChildByPos(res, (s32) node, a1, &child);
        if (child != 0) {
            void *data = PAF_Resource_DOMGetNodeData(child);
            if (data != 0) {
                s32 lang = *(s32 *) ((u8 *) paf::Framework::Instance() + 0x90);
                PAF_Resource_ResolveRefWString(res, data, lang, &work, &ret, &dummyC);
            }
        }
    }
    return ret;
}

extern "C" s32 PAF_Resource_GetPageNodeByID(s32, s32, s32 *);
extern "C" s32 PAF_Resource_DOMGetNodeChildByID(s32, s32, s32, s32 *);

extern "C" s32 func_00007ABC(paf::PhWidget *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4 = 0;
    paf::PhWidget *p = arg0->unk1D0;
    if (__builtin_expect((arg1 != 0) && (p != 0), 0)) {
        PAF_Resource_GetPageNodeByID(arg1, p->pageId, &sp0);
        if (sp0 != 0) {
            PAF_Resource_DOMGetNodeChildByID(arg1, sp0, arg0->pageId, &sp4);
        }
    }
    return sp4;
}

void func_000066E8(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061C14);

extern char D_00061C14[];

extern "C" void func_00007B40(void) {
    paf::View *view;

    view = (paf::View *) paf::View::Find((char const *) &D_00061C14);
    if (view != NULL) {
        view->PlaySound("snd_decide");
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061C30);

struct Ev7B78 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    s32 unkC;
};
struct Dlg7B78 {
    void **vt;
    void *unk4;
    u8 p8[8];
    bool unk10;
    u8 p11[3];
    s32 unk14;
    u8 unk18;
    u8 p19[7];
    void *unk20;
};
struct S_B3E0;
extern "C" {
void func_00007B40(void);
void func_0000B3E0(S_B3E0 *, float);
s32 func_0000C83C(struct ObjC83C *obj);
}

#define VCALL_7B78(obj, off) (((void (*)(void *))(obj)->vt[(off) / 4])(obj))
#define VCALL_R_7B78(obj, off) (((s32 (*)(void *))(obj)->vt[(off) / 4])(obj))

#define OPEN_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p != 0) { \
        if (p->unk10 == 0) { \
            VCALL_7B78(p, 0x08); \
            p->unk10 = 1; \
            VCALL_7B78(p, 0x20); \
        } \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            VCALL_7B78(p, 0x28); \
            VCALL_7B78(p, 0x18); \
        } \
    } \
} while (0)

#define PAUSE_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p->unk10 != 0) { \
        VCALL_7B78(p, 0x14); \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            Dlg7B78 *n = (Dlg7B78 *)func_0000EFE4((PageItemEFE4 *)p); \
            if (n != 0 && func_0000EF10((struct PageItemEFE4 *)n) == 0) { \
                VCALL_7B78(n, 0x28); \
                VCALL_7B78(n, 0x18); \
            } \
        } \
    } \
} while (0)

#define CLOSE_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p->unk10 != 0 && VCALL_R_7B78(p, 0x24) != 0) { \
        VCALL_7B78(p, 0x0C); \
        Dlg7B78 *n = 0; \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            n = (Dlg7B78 *)func_0000EFE4((PageItemEFE4 *)p); \
        } \
        p->unk10 = 0; \
        p->unk14 = 0; \
        if (n != 0 && func_0000EF10((struct PageItemEFE4 *)n) == 0) { \
            VCALL_7B78(n, 0x28); \
            VCALL_7B78(n, 0x18); \
        } \
    } \
} while (0)
#endif

#if FW_VERSION == 100
extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000B3E0((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern const s32 kVtblHdr_46560[2] = { 0, 0 };
#undef VCALL_7B78
#undef VCALL_R_7B78
#undef OPEN_DLG_7B78
#undef PAUSE_DLG_7B78
#undef CLOSE_DLG_7B78
#endif

#if FW_VERSION == 103
extern "C" void func_0000C244(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C244((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00048E78_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" void func_0000C864(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C864((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00049C70_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 152
extern "C" void func_0000C864(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C864((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00049A40_pad[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
struct Ev7F20 { s32 w0, w4; u32 w8; };
struct Obj7F20 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual s32 v9(); virtual void v10();
    u8 pad4[0xC];
    bool m10;
    s32 m14;
    bool m18;
};
extern "C" char D_00061C30[];
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_00007F20(void *a0, Ev7F20 *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    if ((v & 0xFF) != 0x1B) {
        paf::View *vw = (paf::View *)paf::View::Find(D_00061C14);
        if (vw != 0) {
            vw->PlaySound(D_00061C30);
        }
    }
    MsvPageCtl *o = D_00065FB8;
    if (o == 0 || o->f10 == 0) return;
    if (o->v24() == 0) return;
    o->vC();
    MsvPageCtl *next = 0;
    if (o->f18 != 0 && func_0000EF10((struct PageItemEFE4 *)(o)) == 0) {
        next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)o);
    }
    o->f10 = 0;
    o->f14 = 0;
    if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
        next->v28();
        next->v18();
    }
}

Class_00061C48::~Class_00061C48() {
    D_00065FB8 = 0;
}

s32 func_000080A4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00065FBC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_00008154((s32 *) temp_v0, arg0);
        D_00065FBC = (MsvPageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00061CC8::Class_00061CC8(s32 b) : Class_00062640(b, (s32)&D_00061C78, 0, 0) {
    unk20 = 1;
    unk24 = 0;
}

Class_00061CC8::~Class_00061CC8() {
    D_00065FBC = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061C48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061C78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061C94);

struct Entry8238 {
    s32 unk0;
    const u16 *title;
    s32 unk8;
};
struct List8238 {
    u8 pad0[0xC];
    Entry8238 *items;
    s32 count;
    const u16 *GetAt(s32 i) {
        Entry8238 *p = items;
        p += i;
        return p->title;
    }
};
struct Global8238 {
    u8 pad0[0x24];
    List8238 *list;
    s32 unk28;
    s32 idx;
};
struct Obj8238 {
    s32 unk0;
    paf::View *view;
    u8 pad8[0x1C];
    s32 unk24;
    void Method_8238();
};

extern "C" {
    void sceVshCommonGui_D4353F96(void *, const u16 *, const u16 *);
    extern const u16 D_00061C94[];
}

void Obj8238::Method_8238() {
    Unk_D_000663E8 *g = D_000663E8;
    if (g != 0) {
        List8238 *list = (List8238 *) g->unk24;
        s32 idx = (s32) g->zoom2C;
        if (list != 0) {
            u16 wbuf[0x100];
            Info5A70 info;
            func_00018EF0(list, idx, &info);
            DateTime5A70 dt(info.year, info.month, info.day, info.hour, info.min, 0, 0);
            dt.Format((wchar_t *)wbuf, 0x100, (const wchar_t *)D_00061C94);
            const u16 *title = (idx >= 0 && idx < list->count) ? list->GetAt(idx) : 0;
            paf::SurfaceRCPtr<paf::Surface> tex = this->view->GetTexture("title_icon");
            const u16 *msg = title ? title : (const u16 *)scePaf_BB3CBD19((s32)this->view, (s32)"msgshare_info_none", -1);
            sceVshCommonGui_D4353F96(&tex, msg, wbuf);
        }
    }
    if (this->unk24 != 0) {
        func_0001CDA0((struct MsvPlayMarks *)this->unk24, -1);
    }
    func_000011CC();
}
#endif

#if FW_VERSION == 152
extern "C" const u32 D_00049ABC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" const u32 D_00049CEC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
extern "C" const u32 D_00048EF4_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_000465DC);
#endif

#if FW_VERSION < 201
struct Page6F5C {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void vC();
    virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void v1C(); virtual void v20();
    virtual s32 v24();
    virtual void v28();
    u8 pad4[0xC];
    bool f10;
    u8 pad11[3];
    s32 f14;
    bool f18;
    u8 pad19[7];
    s32 f20;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_00006F5C(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        MsvPageCtl *p = D_00065FBC;
        if (p != 0) {
            if (p->f10 && p->v24() != 0) {
                MsvPageCtl *next = 0;
                p->vC();
                if (p->f18 && func_0000EF10((struct PageItemEFE4 *)(p)) == 0) {
                    next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
                    next->v28();
                    next->v18();
                }
            }
            D_00065FBC->f20 = 1;
        }
    }
}

struct Obj84A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual s32 v9(); virtual void v10();
    u8 pad4[0xC];
    bool m10;
    paf::PhWidget *m14;
    bool m18;
    u8 pad19[7];
    s32 m20;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_000084A0(struct Obj84A0 *obj) {
    if (obj->m20 == 0) {
        obj->m20 = 2;
        if (obj->m14 != 0) {
            obj->m14->KillTimerCB(0x3000007);
        }
    }
    s32 st = ++obj->m20;
    if (st >= 3) {
        if (obj->m10 != 0 && obj->v9() != 0) {
            obj->v3();
            Obj84A0 *next = 0;
            if (obj->m18 != 0 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
                next = (Obj84A0 *)func_0000EFE4((PageItemEFE4 *)obj);
            }
            obj->m10 = 0;
            obj->m14 = 0;
            if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
                next->v10();
                next->v6();
            }
        }
        obj->m20 = 1;
    } else if (st == 2) {
        if (obj->m10 == 0) {
            obj->v2();
            obj->m10 = 1;
            obj->v8();
        }
        if (obj->m18 != 0 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
            obj->v10();
            obj->v6();
        }
    }
}

void func_00008638(struct Unk_func_00008638_0 *arg0) {
    arg0->unk20 = 1;
}

struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);
struct V8644 {
    void *f0[2];
    void (*v8)(void *);
    void *fC[3];
    void (*v18)(void *);
    void *f1C;
    void (*v20)(void *);
    void *f24;
    void (*v28)(void *);
};
struct S8644 {
    V8644 *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
    u8 p19[7];
    s32 f20;
    void Method_8644();
};

void S8644::Method_8644() {
    this->f20 = 0;
    if (!this->f10) {
        this->vt->v8(this);
        this->f10 = true;
        this->vt->v20(this);
    }
    if (this->f18 != 0) {
        if (func_0000EF10((struct PageItemEFE4 *)(this)) == 0) {
            this->vt->v28(this);
            this->vt->v18(this);
        }
    }
}

extern "C" s32 func_000086E4(VideoStateObj *obj);

s32 func_000086E4(VideoStateObj *obj) {
    s32 temp_v0;

#if FW_VERSION == 100
    vsh::Infobar_Close();
#else
    vsh::Infobar_Close(false);
#endif
    temp_v0 = obj->unk14;
    if (temp_v0 != 0) {
        ((paf::PhHandler *)temp_v0)->KillTimerCB(0x03000007);
    }
    func_00001200();
    return 1;
}

void func_0000873C(void) {

}

s32 func_00008744(s32 arg0, s32 arg1) {
    MsvDispState *temp_v0;
    MsvDispState *var_v0;

    var_v0 = D_00065FC0;
    if (var_v0 == 0) {
        temp_v0 = (MsvDispState *) operator new((unsigned int) (0x38));
        func_00008828((s32 *) temp_v0, arg0, arg1);
        D_00065FC0 = temp_v0;
        var_v0 = temp_v0;
    }
    return (s32) var_v0;
}

extern s32 D_00061CF8;

Class_00062100::Class_00062100(s32 b, s32 c) : Class_00062640(b, (s32)&D_00061CF8, 1, 1), Mixin_00062100(c) {
    unk2C = -1;
    unk24 = 0;
    unk28 = 0;
    unk30 = 0;
    unk31 = 0;
    unk32 = 0;
    unk34 = 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061CC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061D94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061DB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061DB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061DD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061DD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061DF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061E98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061EB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061ED8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061F18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061F20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061F38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00061F5C);

struct BtnDesc8898 {
    const char *tex;
    const char *label;
    const char *pad8;
};

struct BtnTbl8898 {
    BtnDesc8898 d[14];
};

struct VAlloc8898 {
    ~VAlloc8898() {}
};

struct WStr8898 {
    VWStr s;
    s32 cap;
    WStr8898(const u16 *t, const VAlloc8898 &a = VAlloc8898()) {
        s.Assign(t);
    }
};

struct TbWid8898 : public paf::PhWidget {
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 idx) {
        SetTexture(t, idx);
    }
    void SetText(const WStr8898 &s, s32 idx) {
        ((void (*)(TbWid8898 *, const WStr8898 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, idx);
    }
};

struct Ev8F8C;
struct Ev9228;
struct Obj9228;
extern "C" {
void func_0001028C(void *, void *, s32);
void func_00010C94(paf::PhWidget *);
void func_00010CF8(paf::PhWidget *);
void func_00008F8C(void *, Ev8F8C *);
void func_00009100(s32, s32);
void func_00008CD8(s32, s32 *);
void func_00009228(void *, Ev9228 *, Obj9228 *);
extern const BtnTbl8898 D_00061F5C;
extern const f32 D_000620EC;
extern const f32 D_000620F0;
extern const f32 D_000620F4;
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

struct Toolbar8898 {
    u8 pad[0x460];
    Toolbar8898(void *parent, s32 arg) {
        func_0001028C(this, parent, arg);
    }
};

struct Obj8898 {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[0xC];
    paf::PhWidget *m14;
    u8 pad18[0xC];
    TbWid8898 *m24;
    s32 m28;
    u8 pad2C[4];
    u8 b30;
    u8 b31;
    u8 b32;
    u8 pad33;
    s32 m34;
    void Method_8898();
};

typedef void (*PhCb8898)(paf::PhWidget *, paf::PhEvent *, void *);
#endif

#if FW_VERSION < 152
void Obj8898::Method_8898() {
    BtnTbl8898 tbl = D_00061F5C;
    this->m14->SetCallBack(0x10001, (PhCb8898)func_00008F8C, this);
    this->m14->SetCallBack(0x10002, (PhCb8898)func_00009100, this);
    TbWid8898 *tb = (TbWid8898 *)new Toolbar8898(this->m14, 0);
    this->m24 = tb;
    if (tb != NULL) {
        func_00010C94(tb);
        ((VStr *)((u8 *)this->m24 + 4))->Assign("videoToolbar");
        this->m24->SetCallBack(0x80001, (PhCb8898)func_00008CD8, this);
        this->m24->SetCallBack(0x80002, (PhCb8898)func_00009184, this);
        this->m24->SetCallBack(0x80003, (PhCb8898)func_00009228, this);
        for (s32 i = 0; i < 14; i++) {
            const char *texName = tbl.d[i].tex;
            paf::View *v = this->view4;
            if (v != NULL) {
                if (texName != NULL) {
                    char buf[0x20];
                    sce_paf_private_sprintf(buf, "%s_shadow", texName);
                    {
                        paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(buf);
                        this->m24->SetTex(t, i + 0x1000001);
                    }
                    sce_paf_private_sprintf(buf, "%s_focus", texName);
                    {
                        paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(buf);
                        this->m24->SetTex(t, i + 0x2000001);
                    }
                } else {
                    texName = "button";
                }
                {
                    paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(texName);
                    this->m24->SetTex(t, i + 1);
                }
            }
            if (this->view4 != NULL) {
                WStr8898 ws((const u16 *)scePaf_BB3CBD19((s32)this->view4, (M2C_UNK *)tbl.d[i].label, -1));
                this->m24->SetText(ws, i + 1);
            }
        }
        func_00010CF8(this->m24);
        TbWid8898 *w = this->m24;
        w->SetPos_ontimer(vec4(D_000620EC, D_000620F0, 0.0f, D_000620F4), (paf::PhWidget *)0);
        w->KillTimerCB(0x1000001);
    }
    this->b30 = 0;
    this->b31 = 0;
    this->b32 = 0;
    this->m34 = 0;
    this->m28 = ((s32 (*)(void))func_00019E2C)();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_00008898);
#endif

#if FW_VERSION < 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        var_a1 = arg0->unk2C;
        if (var_a1 < 0) {
            var_a1 = 2;
        }
        func_000114B8(temp_v0, var_a1);
    }
}
#endif

#if FW_VERSION == 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_000114B8(temp_v0, (temp_a1 < 0) ? 2 : temp_a1);
    }
}
#endif

#if FW_VERSION < 201
s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0) {
    s32 p = *(s32 *) ((s32) arg0 + 0x24);
    if (p != 0) {
        *(s32 *) ((s32) arg0 + 0x2C) = *(s32 *) (p + 0x44C);
    }
    *(s32 *) ((s32) arg0 + 0x24) = 0;
    *(s32 *) ((s32) arg0 + 0x28) = 0;
    *(s32 *) ((s32) arg0 + 0x34) = 0;
    return 1;
}

extern "C" {
    void func_000005A4(void);
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 func_00000718(void);
#else
    void func_00000718(void);
#endif
    void func_000041B4(s32);
    void func_00003CB8(s32);
    void func_00003C18(s32);
}

struct Obj8CD8 {
    u8 pad0[0x20];
    s32 f20;
    u8 pad24[0x10];
    u32 f34;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_00000718() == 0) {
            break;
        }
        func_000005A4();
#else
        func_00000718();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_000041B4(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00003C18(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_00003194(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_00003194(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003238)(p, 0);
#else
            func_00003238(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00004B54(s32);

extern "C" void func_00004564(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004B54(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004564(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_000038B0(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_000038B0(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_000039B4)(p, 0);
#else
            func_000039B4(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_00004C84(s32);

extern "C" void func_00004694(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004C84(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004694(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_0000399C(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_0000399C(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003AA0)(p, 0);
#else
            func_00003AA0(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00004694(s32);

extern "C" void func_00004C84(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004C84(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004694(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_0000399C(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_0000399C(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003AA0)(p, 0);
#else
            func_00003AA0(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION < 201
struct Ev8F8C { s32 w0, w4; u32 w8; };
struct Sub8F8C { s32 w0; u32 w4; };
struct G8F8C {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0xF];
    s32 m20;
    void *m24;
    Sub8F8C *m28;
    u8 pad2C[8];
    s32 m34;
};
extern "C" s32 func_0001F9F8(void *, void *);
extern "C" void func_000005A4(void);
extern "C" void func_00000480(void);
extern "C" void func_0000464C(struct Obj464C *obj);
#endif

#if FW_VERSION == 100
extern "C" void func_00008F8C(void *a0, Ev8F8C *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    MsvDispState *g = D_00065FC0;
    if (g == 0 || g->unk20 == 0 || g->flags34 != 0) return;
    if (g->sub28 != 0 && func_0001F9F8(g->sub28, ev) != 0) {
        MsvDispState *g2 = D_00065FC0;
        if ((g2->sub28->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 m20 = D_00065FC0->unk20;
    switch (ev->w8 & 0xFF) {
    case 0x1B:
    case 0x1C:
        if (D_00065FC0 != 0 && D_00065FC0->unk10 != 0) {
            func_00000AD0();
            func_000005A4();
        }
        break;
    case 5:
    case 6:
        func_00000AD0();
        func_000014C0(1);
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(m20) == 0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003238)(m20, 0);
#else
            func_00003238(m20);
#endif
        } else {
            func_00003194(m20);
        }
        break;
    case 0x1E:
        func_00000AD0();
        func_00000480();
        func_0000464C(m20);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00008F8C(void *a0, Ev8F8C *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    MsvDispState *g = D_00065FC0;
    if (g == 0 || g->unk20 == 0 || g->flags34 != 0) return;
    if (g->sub28 != 0 && func_0001F9F8(g->sub28, ev) != 0) {
        MsvDispState *g2 = D_00065FC0;
        if ((g2->sub28->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 m20 = D_00065FC0->unk20;
    switch (ev->w8 & 0xFF) {
    case 0x1B:
    case 0x1C:
        if (D_00065FC0 != 0 && D_00065FC0->unk10 != 0) {
            func_00000AD0();
            func_000005A4();
        }
        break;
    case 5:
    case 6:
        func_00000AD0();
        func_00001980(1);
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(m20) == 0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_000039B4)(m20, 0);
#else
            func_000039B4(m20);
#endif
        } else {
            func_000038B0(m20);
        }
        break;
    case 0x1E:
        func_00000AD0();
        func_00000480();
        func_0000464C(m20);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_00008F8C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001FB04(s32 a, s32 b);

extern "C" void func_00009100(s32 x, s32 a1) {
    s32 t;
    if (D_00065FC0 != 0 && (t = (s32)D_00065FC0->sub28) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(D_00065FC0->sub28->unk04 & 5)) {
                paf::PhDispatcher *e = D_00065FC0->disp24;
                if (e != 0) e->SetEventIgnore(0, 0.0f, true);
            }
        }
    }
}

void func_00009184(s32 arg0, VideoStateObj *arg1, MsvCtrl10 *arg2) {
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (arg2->active10 != 0)) {
        temp_a1 = arg1->unk08;
        switch (temp_a1) {                          /* irregular */
        case 6:
            temp_v0 = func_00004B24(arg2->unk20);
            if (temp_v0 != 4) {
                if (temp_v0 == 5) {
                    arg2->flag32 = 1;
                }
            } else {
                arg2->flag30 = 1;
            }
            break;
        case 5:
            if ((u32) (func_00004B24(arg2->unk20) - 2) < 2U) {
                arg2->flag31 = 1;
            }
            break;
        }
    }
}

struct Ev9228 { s32 w0, w4, w8; };
struct Obj9228 {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0xF];
    s32 m20;
    u8 pad24[0xC];
    u8 m30;
    u8 m31;
    u8 m32;
};
struct G65FC0 { u8 pad[0x34]; u32 m34; };
#endif

#if FW_VERSION == 100
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_00003194(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_00003238)(ctl->m20, 0);
#else
                func_00003238(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_000038B0(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_000039B4)(ctl->m20, 0);
#else
                func_000039B4(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_0000399C(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_00003AA0)(ctl->m20, 0);
#else
                func_00003AA0(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION < 201
Class_00062138_3::~Class_00062138_3() {
    D_00065FC0 = 0;
}

void func_000093AC(void) {

}

s32 func_000093B4(void) {
    return 1;
}

Class_00062138_4::~Class_00062138_4() {
}

extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern s32 D_00062168;
extern "C" void func_0000941C(s32 *);

extern "C" void func_0000941C(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}

extern "C" void func_00009498(s32 *);

extern "C" void func_00009498(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}

Class_00062180::~Class_00062180() {
    sceKernelDeleteSema(this->unk3C);
    *(M2C_UNK **)this = &D_000621A8;
}

struct SemaLock95DC {
    s32 *sema;
    SemaLock95DC(s32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock95DC() { sceKernelSignalSema(*sema, 1); }
};

struct Msg95DC {
    u32 w[6];
};

struct Queue95DC {
    s32 w0;
    s32 seq;
    Msg95DC msg;
    bool flag20;
    u8 pad21[0x1B];
    s32 sema3C;
    s32 Method_95DC(Msg95DC msg);
};

s32 Queue95DC::Method_95DC(Msg95DC msg) {
    SemaLock95DC lock(&this->sema3C);
    s32 id = this->seq++;
    this->msg = msg;
    this->flag20 = true;
    return id;
}

struct Mbox_func_000096A8 { s32 unk0; s32 count; u8 pad8[0x1C]; void *val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" s32 func_000096A8(Mbox_func_000096A8 *arg0, void *arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

struct Mbox_func_00009724 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" s32 func_00009724(Mbox_func_00009724 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

struct Mbox_func_00009798 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" s32 func_00009798(Mbox_func_00009798 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}

extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

extern "C" s32 func_0000980C(VideoStateObj *arg0) {
    s32 *volatile p = &arg0->unk3C;
    sceKernelWaitSema(arg0->unk3C, 1, 0);
    s32 r = arg0->unk04++;
    sceKernelSignalSema(*p, 1);
    return r;
}

struct MboxBuf { s32 w[6]; };
struct Mbox_func_00009870 { s32 unk0; s32 count; MboxBuf buf; bool flag; u8 pad21[0x1B]; s32 sema; };

extern "C" bool func_00009870(Mbox_func_00009870 *arg0, MboxBuf *arg1) {
    SemaLock lock(&arg0->sema);
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = arg0->buf;
    return f;
}

struct Mbox_func_00009908 { s32 unk0; s32 count; u8 pad8[0x1C]; s32 val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" bool func_00009908(Mbox_func_00009908 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}

struct Mbox_func_00009978 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" bool func_00009978(Mbox_func_00009978 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}

struct Mbox_func_000099E8 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" bool func_000099E8(Mbox_func_000099E8 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}

Class_000621A8::~Class_000621A8() {
}

s32 func_00009A90(void) {
    return 0;
}

extern "C" s32 func_00009A98(void) {
    char buf[0x20];
    return 0;
}

s32 func_00009AA8(void) {
    return 0;
}

s32 func_00009AB0(void) {
    return 0;
}

s32 func_00009AB8(void) {
    return 0;
}

s32 func_00009AC0(void) {
    return 0;
}

s32 func_00009AC8(void) {
    return 0x1E;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_00009004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_000090B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_00009120);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_00009180);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_000091A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_0000924C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00005E1C", func_000092BC);
#endif

#if FW_VERSION == 100
u8 *func_00008668(void) {
    s32 i = D_00049EEC;
    u8 *r = D_000497EC + i * 28;
    i++;
    D_00049EEC = i;
    if (i >= 0x40) {
        D_00049EEC = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_00009C54(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_000663E8;
    if (var_v0 == 0) {
#if FW_VERSION >= 150
        temp_v0 = ::operator new(0x1C0);
        func_00009E70((s32) temp_v0, arg0, arg1);
#elif FW_VERSION >= 103
        temp_v0 = ::operator new(0x1B0);
        func_00009E70((s32) temp_v0, arg0, arg1);
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x1A0)));
        new ((void *) (temp_v0)) Class_00062608((int) (arg0), (int) (arg1));
#endif
        D_000663E8 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_000620EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_000620F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_000620F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00062100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00062138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00062168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_00062180);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00005E1C", D_000621A8);
#endif
