/* cflags: -O2 -ffunction-sections */
/* cst[100,103,150,152]: unmerged */
/* cst-include: pool */
/* lang: c++ */
/* the object of Class_00062608 (the list page): strings, float pool, vtables */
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
#endif

#if FW_VERSION == 100
s32 func_000056C0(s32 a);

void func_000056F8(s32 a);
#endif

#if FW_VERSION < 201
s32 func_00005730(s32 arg0, s32 arg1);

namespace paf {
struct DateTime {
    u16 year, month, day, hour, min, sec;
    u32 usec;
    s32 Format(wchar_t *, u32, const wchar_t *);
};
}
#endif

#if FW_VERSION == 100
extern "C" {
    extern const u16 D_00061944[];
    extern const char D_0006194C[];
    extern const char D_00061960[];
    extern const char D_0006197C[];
    bool func_00018EF0(void *, s32, void *);
}
#endif

#if FW_VERSION < 201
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

inline void PageItemEFE4::Refocus() {
    if (m18 && func_0000EF10(this) == 0) {
        v10();
        v6();
    }
}

extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

inline void PageItemEFE4::Close() {
    if (unk10 && v9() != 0) {
        v3();
        PageItemEFE4 *next = 0;
        if (m18 && func_0000EF10(this) == 0) {
            next = func_0000EFE4(this);
        }
        unk10 = 0;
        unk14 = 0;
        if (next != 0 && func_0000EF10(next) == 0) {
            next->v10();
            next->v6();
        }
    }
}

inline void PageItemEFE4::Hide() {
    if (unk10) {
        v5();
        if (m18 && func_0000EF10(this) == 0) {
            PageItemEFE4 *next = func_0000EFE4(this);
            if (next != 0 && func_0000EF10(next) == 0) {
                next->v10();
                next->v6();
            }
        }
    }
}

inline void PageItemEFE4::Reopen() {
    if (unk10) {
        v4();
        Refocus();
    }
}

inline void PageItemEFE4::Show() {
    if (!unk10) {
        v2();
        unk10 = true;
        v8();
    }
    Refocus();
}

extern "C" void func_0000D7B8(VideoStateObj *, float);
extern "C" void func_00000C38(s32, s32, void (*)(void));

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
struct O0D820;
extern "C" void func_0000D820(O0D820 *, f32);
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
#endif

#if FW_VERSION == 100
extern "C" VStr6080 func_00019250(void *, s32);
#endif

#if FW_VERSION < 201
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
struct O0D820;
extern "C" void func_0000D820(O0D820 *o, float f);

struct S_B0AC;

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

extern "C" {
    extern const u16 D_00061B08[];
    extern const char D_00061B18[];
    s32 func_00001FE0(u16 *, s32, s32, s32, s32);
}

#define CAST_INFOLIST(W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(paf::PhInfoList::WidgetType())) ? (TextWidget5A70 *) (W) : (TextWidget5A70 *) 0)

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

struct Sub7A00 {
    u8 pad0[0x50];
    s32 f50;
};

struct Glb7A00 {
    s32 f0;
    Sub7A00 *f4;
};

struct FwAE30;

extern "C" void func_00007B40(void);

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

#if FW_VERSION == 103
extern "C" void func_0000C244(S_B3E0 *, float);

extern "C" void func_0000C864(S_B3E0 *, float);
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

struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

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

struct Obj8CD8 {
    u8 pad0[0x20];
    s32 f20;
    u8 pad24[0x10];
    u32 f34;
};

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

struct Mbox_func_000096A8 { s32 unk0; s32 count; u8 pad8[0x1C]; void *val; bool flag; u8 pad[0x13]; s32 sema; };

struct Mbox_func_00009724 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

struct Mbox_func_00009798 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

struct MboxBuf { s32 w[6]; };
struct Mbox_func_00009870 { s32 unk0; s32 count; MboxBuf buf; bool flag; u8 pad21[0x1B]; s32 sema; };

struct Mbox_func_00009908 { s32 unk0; s32 count; u8 pad8[0x1C]; s32 val; bool flag; u8 pad[0x13]; s32 sema; };

struct Mbox_func_00009978 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

struct Mbox_func_000099E8 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };
#endif

#if FW_VERSION == 100
u8 *func_00008668(void);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00062608::Class_00062608(s32 arg1, s32 arg2) : Class_00062138_B(arg1, (s32) &D_000621C8, 1, 2), unk20(arg2), unk24(0), unk28(0), unk2C(-1), unk30(-1), unk34(0), unk35(0), unk50(0), unk54(0), unk58(0), unk59(0), unk5A(0), unk5B(0), unk5C_103(0) {
#else
Class_00062608::Class_00062608(s32 arg1, s32 arg2) : Class_00062138_B(arg1, (s32) &D_000621C8, 1, 2), unk20(arg2), unk24(0), unk28(0), unk2C(-1), unk30(-1), unk34(0), unk35(0), unk50(0), unk54(0), unk58(0), unk59(0), unk5A(0), unk5B(0) {
#endif
    unk198 = -1;
#if FW_VERSION >= 103 && FW_VERSION < 201
    unk1A0_103 = 0;
    unk1A4_103 = -1;
    unk1A8_103 = 0;
    unk1AC_103 = 0;
    unk1AD_103 = 0;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
    unk1B2_150 = 0;
    unk1B4_150 = 0;
    unk1B8_150 = 0;
    unk1B9_150 = 0;
#endif
}

Class_00062608::~Class_00062608() {
    D_000663E8 = 0;
    if (unk24 != 0) {
        delete (Del24_62608 *) unk24;
        unk24 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000621C8);

struct SurfPtrAD88 {
    paf::Surface *ptr;
    SurfPtrAD88 &operator=(const paf::SurfaceRCPtr<paf::Surface> &o) {
        func_0000E7B0((s32)this, (s32)o.ptr);
        return *this;
    }
};

#if FW_VERSION >= 103
struct Player2031C {
    u8 pad0[0x348];
    s32 f348;
};
#endif
struct SelfAD88 {
    u8 pad0[0x4];
    paf::View *view;
    u8 pad8[0xC];
    paf::PhWidget *f14;
#if FW_VERSION >= 103
    u8 pad18[8];
    s32 f20;
    s32 f24;
    paf::PhXmList *f28;
    u8 pad2C[8];
    u8 f34;
    u8 pad35[0x24];
    u8 f59;
    u8 pad5A;
    u8 f5B;
    u8 f5C;
    u8 pad5D[0x103];
#if FW_VERSION >= 150
    SurfPtrAD88 tex[16];
    u8 pad1A0[8];
    s32 f1A8;
#else
    SurfPtrAD88 tex[15];
    u8 pad19C[8];
    s32 f1A4;
#endif
    Player2031C *f1AC;
#if FW_VERSION >= 150
    u8 pad1B0[2];
    bool f1B2;
    u8 pad1B3[6];
    u8 f1B9;
    void Method_A8AC();
#endif
#else
    u8 pad18[0xC];
    s32 f24;
    paf::PhXmList *f28;
    u8 pad2C[0x2F];
    u8 f5B;
    u8 pad5C[0x100];
    SurfPtrAD88 tex[15];
#endif
    void Method_AD88();
};

struct EvB9D4;
struct Ev0BFB4;

extern "C" {
void func_0001D9C0(s32, paf::View *);
void func_00018AAC(s32);
void func_0000B9D4(void *, EvB9D4 *);
void func_0000BFB4(void *, Ev0BFB4 *);
void scePaf_98A6C193(paf::PhWidget *, const SurfPtrAD88 &, const SurfPtrAD88 &, const vec4 &, const vec4 &, s32, s32);
}

#define WIDGET_CAST_AD88(expr) \
    ((expr) != 0 && (expr)->vIsInherit(paf::PhXmList::WidgetType()) ? (paf::PhXmList *)(expr) : (paf::PhXmList *)0)
#endif

#if FW_VERSION == 100
void SelfAD88::Method_AD88() {
    this->tex[0] = this->view->GetTexture("tex_unknown");
    this->tex[1] = this->view->GetTexture("tex_unknown_shadow");
    this->tex[2] = this->view->GetTexture("tex_unknown_focus");
    this->tex[3] = this->view->GetTexture("tex_broken");
    this->tex[4] = this->view->GetTexture("tex_broken_shadow");
    this->tex[5] = this->view->GetTexture("tex_broken_focus");
    this->tex[6] = this->view->GetTexture("tex_playing");
    this->tex[7] = this->view->GetTexture("tex_playing_shadow");
    this->tex[8] = this->view->GetTexture("tex_focus");
    this->tex[9] = this->view->GetTexture("tex_shadow");
    this->tex[10] = this->view->GetTexture("tex_loading");
    this->tex[11] = this->view->GetTexture("tex_loading_shadow");
    this->tex[12] = this->view->GetTexture("tex_focus_line");
    this->tex[13] = this->view->GetTexture("tex_focus_line_shadow");
    this->tex[14] = this->view->GetTexture("tex_default_thumb");

    if (this->f14 != NULL) {
        this->f28 = WIDGET_CAST_AD88(this->f14->FindChild("msvideo_list", 0));
        if (this->f28 != NULL) {
            this->f28->SetItemType(6, 0xFFFF);
            this->f28->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000BFB4, NULL);
            vec4 pos(-47.0f, 21.0f, 0.0f, 1.0f);
            vec4 col(-1.0f, -1.0f, -1.0f, -1.0f);
            scePaf_98A6C193(this->f28, this->tex[6], this->tex[7], pos, col, 0x3C, 0x1E);
        }
        this->f14->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B9D4, NULL);
    }

    s32 p = (s32)::operator new(0x20);
    func_0001D9C0(p, this->view);
    this->f24 = p;
    if (p != 0) {
        func_00018A14((VideoStateObj *)((void *)p), (s32)this);
        func_00018AAC(this->f24);
    }
    this->f5B = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" {
void func_0002031C(s32, s32, s32);
#if FW_VERSION >= 150
void func_0000CF30(void *, paf::PhEvent *);
#else
void func_0000C844(void *, paf::PhEvent *);
#endif
}

#if FW_VERSION >= 150
void SelfAD88::Method_AD88() {
    this->tex[0] = this->view->GetTexture("tex_unknown");
    this->tex[1] = this->view->GetTexture("tex_unknown_shadow");
    this->tex[2] = this->view->GetTexture("tex_unknown_focus");
    this->tex[3] = this->view->GetTexture("tex_broken");
    this->tex[4] = this->view->GetTexture("tex_broken_shadow");
    this->tex[5] = this->view->GetTexture("tex_broken_focus");
    this->tex[6] = this->view->GetTexture("tex_playing");
    this->tex[7] = this->view->GetTexture("tex_playing_shadow");
    this->tex[8] = this->view->GetTexture("tex_focus");
    this->tex[9] = this->view->GetTexture("tex_shadow");
    this->tex[10] = this->view->GetTexture("tex_loading");
    this->tex[11] = this->view->GetTexture("tex_loading_shadow");
    this->tex[12] = this->view->GetTexture("tex_loading_focus");
    this->tex[13] = this->view->GetTexture("tex_focus_line");
    this->tex[14] = this->view->GetTexture("tex_focus_line_shadow");
    this->tex[15] = this->view->GetTexture("tex_default_thumb");

    if (this->f14 != NULL) {
        this->f28 = WIDGET_CAST_AD88(this->f14->FindChild("msvideo_list", 0));
        if (this->f28 != NULL) {
            this->f28->SetItemType(6, 0xFFFF);
            this->f28->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000BFB4, NULL);
            vec4 pos(-47.0f, 21.0f, 0.0f, 1.0f);
            vec4 col(-1.0f, -1.0f, -1.0f, -1.0f);
            scePaf_98A6C193(this->f28, this->tex[6], this->tex[7], pos, col, 0x3C, 0x1E);
        }
        this->f14->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000CF30, NULL);
        Player2031C *p = (Player2031C *) ::operator new(0x350);
        func_0002031C((s32) p, (s32) this->f14, 0);
        this->f1AC = p;
        if (p != 0) {
            p->f348 = this->f20;
        }
    }
    Method_A8AC();
}
#else
void SelfAD88::Method_AD88() {
    this->tex[0] = this->view->GetTexture("tex_unknown");
    this->tex[1] = this->view->GetTexture("tex_unknown_shadow");
    this->tex[2] = this->view->GetTexture("tex_unknown_focus");
    this->tex[3] = this->view->GetTexture("tex_broken");
    this->tex[4] = this->view->GetTexture("tex_broken_shadow");
    this->tex[5] = this->view->GetTexture("tex_broken_focus");
    this->tex[6] = this->view->GetTexture("tex_playing");
    this->tex[7] = this->view->GetTexture("tex_playing_shadow");
    this->tex[8] = this->view->GetTexture("tex_focus");
    this->tex[9] = this->view->GetTexture("tex_shadow");
    this->tex[10] = this->view->GetTexture("tex_loading");
    this->tex[11] = this->view->GetTexture("tex_loading_shadow");
    this->tex[12] = this->view->GetTexture("tex_focus_line");
    this->tex[13] = this->view->GetTexture("tex_focus_line_shadow");
    this->tex[14] = this->view->GetTexture("tex_default_thumb");

    this->f5C = 0;
    if (this->f14 != NULL) {
        this->f28 = WIDGET_CAST_AD88(this->f14->FindChild("msvideo_list", 0));
        if (this->f28 != NULL) {
            this->f28->SetItemType(6, 0xFFFF);
            this->f28->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000BFB4, NULL);
            vec4 pos(-47.0f, 21.0f, 0.0f, 1.0f);
            vec4 col(-1.0f, -1.0f, -1.0f, -1.0f);
            scePaf_98A6C193(this->f28, this->tex[6], this->tex[7], pos, col, 0x3C, 0x1E);
        }
        this->f14->SetCallBack(0x80004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000C844, NULL);
        Player2031C *p = (Player2031C *) ::operator new(0x350);
        func_0002031C((s32) p, (s32) this->f14, 0);
        this->f1AC = p;
        if (p != 0) {
            p->f348 = this->f20;
        }
    }
    s32 list = (s32) ::operator new(0x20);
    func_0001D9C0(list, this->view);
    this->f1A4 = -1;
    this->f24 = list;
    this->f5B = 0;
    this->f59 = 0;
    this->f34 = 0;
}
#endif
#endif

#if FW_VERSION == 103
void func_0000B6AC(MsvHostCtrl *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_00020360((struct Obj20360 *) temp_v0, arg1, arg2);
    }
}

void func_0000B6DC(MsvHostCtrl *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}

struct DispOwnerfunc_0000A670 { u8 pad0[0x1A8]; struct Dispfunc_0000A670 { u8 pad0[0x340]; s32 mode; } *disp; };

extern "C" void func_0000A670(DispOwnerfunc_0000A670 *owner, s32 mode) {
    if (owner->disp != 0) {
        owner->disp->mode = mode;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct List1D9C0 {
    List1D9C0(s32 view);
    virtual ~List1D9C0();
    u8 pad4[0x1C];
};
extern "C" s32 D_0004D450;
extern "C" s32 D_0004D454;

/* starts over with an empty title list */
void SelfAD88::Method_A8AC() {
    if (f24 != 0) {
        delete (List1D9C0 *) f24;
        f24 = 0;
    }
    func_00015A80();
    List1D9C0 *list = new List1D9C0((s32) view);
    f1A8 = -1;
    f24 = (s32) list;
    f1B9 = 0;
    f5C = 0;
    f34 = 0;
    f5B = 0;
    f59 = 0;
    f1B2 = false;
    D_0004D454 = 0;
    D_0004D450 = 0;
}

void func_0000B6AC(MsvHostCtrl *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_00020360((struct Obj20360 *) temp_v0, arg1, arg2);
    }
}

void func_0000B6DC(MsvHostCtrl *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}

void func_0000A9AC(struct Unk_D_000663E8 *arg0, s32 arg1, s32 arg2) {
    MsvZoomCtrl *temp_v0;

    temp_v0 = arg0->zoom1AC;
    if (temp_v0 != NULL) {
        temp_v0->unk340 = arg1;
        temp_v0->unk344 = arg2;
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000B728(Class_00062608 *list) {
    if (list->unk20 != 0 && list->unk30 >= 0) {
        func_00003EFC(list->unk20);
    }
#if FW_VERSION >= 103 && FW_VERSION < 201
    func_0000D69C((struct Unk_D_000663E8 *)list);
#endif
    if (list->unk34 == 0) {

    } else {
        func_00001AD0(0, 1);
    }
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (list->unk24 != 0) {
        delete (Del24_62608 *) list->unk24;
        list->unk24 = 0;
    }
#endif
    list->unk28 = 0;
    list->unk30 = -1;
#if FW_VERSION >= 103 && FW_VERSION < 201
    list->unk1A8_103 = 0;
#endif
    func_0000E7B0((s32)&list->rc15C, 0);
    func_0000E7B0((s32)&list->rc160, 0);
    func_0000E7B0((s32)&list->rc164, 0);
    func_0000E7B0((s32)&list->rc168, 0);
    func_0000E7B0((s32)&list->rc16C, 0);
    func_0000E7B0((s32)&list->rc170, 0);
    func_0000E7B0((s32)&list->rc174, 0);
    func_0000E7B0((s32)&list->rc178, 0);
    func_0000E7B0((s32)&list->rc17C, 0);
    func_0000E7B0((s32)&list->rc180, 0);
    func_0000E7B0((s32)&list->rc184, 0);
    func_0000E7B0((s32)&list->rc188, 0);
    func_0000E7B0((s32)&list->rc18C, 0);
    func_0000E7B0((s32)&list->rc190, 0);
    func_0000E7B0((s32)&list->rc194, 0);
#if FW_VERSION >= 150 && FW_VERSION < 201
    func_0000E7B0((s32)&list->rc198_150, 0);
#endif
    return 1;
}

void func_0000B890(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000ACDC(Unk_D_000663E8 *, u8);
extern "C" void func_0000D658(Unk_D_000663E8 *);
extern "C" s32 func_0000CB8C(void *arg0);
extern "C" void func_0000CBB0(s32 cancelled);
struct Page0AB30 : public PageItemEFE4 {
    s32 unk20;
    VideoStateObj *titles;
    u8 pad28[0x33];
    bool f5B;
    u8 pad5C[0x156];
    bool loading;
    s32 jobId;
    bool stale;
    bool IsOpen() const { return unk10; }
};
/* opens the title list; reads the titles in the background the first time */
extern "C" void func_0000AB30(Page0AB30 *o) {
    o->f5B = false;
    if (o->IsOpen()) {
        if (!o->stale) {
            goto update;
        }
        ((SelfAD88 *) o)->Method_A8AC();
    } else {
        o->Show();
    }
    D_0004D454 = 0;
    if (o->titles != 0) {
        func_00018A14(o->titles, (s32) o);
        o->Hide();
        o->loading = true;
        o->stale = false;
        o->jobId = Job_Start(0, (M2C_UNK *) func_0000CB8C, (M2C_UNK *) o->titles, -1, -1, (M2C_UNK *) func_0000CBB0);
        vsh::BusyIcon_Inc();
        func_0000D658((Unk_D_000663E8 *) o);
    }
    return;
update:
    func_0000ACDC((Unk_D_000663E8 *) o, false);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062330);
#endif

#if FW_VERSION == 103
extern "C" void func_0000BD10(struct ObjBD10 *, f32);
struct Page0A7E0 : public PageItemEFE4 {
    s32 unk20;
    s32 f24;
    paf::PhXmList *list28;
    u8 pad2C[4];
    s32 f30;
    u8 f34;
    u8 pad35[0x26];
    bool f5B;
    u8 pad5C[0x151];
    u8 f1AD;
    bool IsOpen() const { return unk10; }
};
extern "C" void func_0000A7E0(Page0A7E0 *o) {
    if (!o->IsOpen()) {
        o->Show();
        if (o->f24 != 0) {
            func_00018A14((VideoStateObj *)o->f24, (s32)o);
            func_00018AAC(o->f24);
        }
    }
    if (!o->f5B) {
        if (o->list28 != 0) {
            if (o->f34) {
                o->list28->Redraw(o->f30);
            } else if (o->f1AD) {
                s32 cur = o->list28->GetFocus();
                o->list28->Redraw(cur < 0 ? 0 : cur);
            }
            o->f1AD = 0;
        }
        func_0000BD10((ObjBD10 *)o, 200.0f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* updates the list; `select` = move the cursor to the saved or the current title */
extern "C" s32 func_0001B764(s32);
extern "C" void func_0000BD10(struct ObjBD10 *, f32);

extern "C" void func_0000ACDC(Unk_D_000663E8 *o, u8 select) {
    if (o->m5B) {
        return;
    }
    if (o->list28 != 0) {
        bool done = false;
        if (select) {
            if (o->flag34 != 0) {
                ((paf::PhXmList *) o->list28)->Redraw(o->unk30);
                done = true;
            } else if (o->unk24 != 0) {
                s32 idx = func_0001B764(o->unk24);
                if (idx != -1) {
                    ((paf::PhXmList *) o->list28)->Redraw(idx);
                    done = true;
                } else if (o->unk20 != 0) {
                    func_00003868((MsvPlayerCtrl *) o->unk20);
                }
            }
        }
        if (o->unk1B1 && !done) {
            s32 cur = o->list28->itemCount != 0 ? o->list28->curIndex : -1;
            ((paf::PhXmList *) o->list28)->Redraw(cur < 0 ? 0 : cur);
        }
    }
    o->unk1B1 = 0;
    func_0000BD10((ObjBD10 *) o, 200.0f);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000BD10(struct ObjBD10 *, f32);
struct Obj9C08 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    u8 pad4[0xC];
    bool b10;
    u8 pad11[7];
    u8 b18;
    u8 pad19[0xF];
    void *list28;
    u8 pad2C[4];
    s32 w30;
    u8 b34;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00009C08(MsvPageCtl *obj) {
    if (!obj->f10) {
        obj->v8();
        obj->f10 = true;
        obj->v20();
    }
    if (obj->f18) {
        if (func_0000EF10((struct PageItemEFE4 *)obj) == 0) {
            obj->v28();
            obj->v18();
        }
    }
    if (obj->list28 != 0 && obj->b34) {
        obj->list28->Redraw(obj->w30);
    }
    func_0000BD10((ObjBD10 *)obj, 200.0f);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000BD10(struct ObjBD10 *, f32);
struct ObjBB50 {
    u8 pad0[0x28];
    paf::PhXmList *unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000BB50(ObjBB50 *arg0, u8 arg1) {
    arg0->unk34 = arg1;
    if (arg0->unk28 != 0) {
        arg0->unk28->Redraw(arg0->unk30);
        if (arg1 != 0) {
            f32 dur = 0.5f;
            arg0->unk28->AnimIconPlay(arg0->unk30, dur);
        } else {
            arg0->unk28->AnimIconStop(arg0->unk30);
            arg0->unk30 = -1;
        }
    }
    func_0000BD10((ObjBD10 *)arg0, 0.0f);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000BB50(ObjBB50 *arg0, u8 on) {
    ((Unk_D_000663E8 *)arg0)->flag34 = on;
    if (((Unk_D_000663E8 *)arg0)->list28 != 0) {
        ((paf::PhXmList *)((Unk_D_000663E8 *)arg0)->list28)->Redraw(((Unk_D_000663E8 *)arg0)->unk30);
        if (on) {
            ((paf::PhXmList *)((Unk_D_000663E8 *)arg0)->list28)->AnimIconPlay(((Unk_D_000663E8 *)arg0)->unk30, 0.5f);
        } else {
            ((paf::PhXmList *)((Unk_D_000663E8 *)arg0)->list28)->AnimIconStop(((Unk_D_000663E8 *)arg0)->unk30);
            ((Unk_D_000663E8 *)arg0)->unk30 = -1;
        }
    }
    func_0000BD10((ObjBD10 *)arg0, 0.0f);
    if (!on) {
        if (((Unk_D_000663E8 *)arg0)->unk1A8 == 3) {
            func_0000D938((Unk_D_000663E8 *)arg0, 0);
        } else if (((Unk_D_000663E8 *)arg0)->unk1A8 == 2) {
            func_0000D938((Unk_D_000663E8 *)arg0, 2);
        }
    }
    ((Unk_D_000663E8 *)arg0)->unk1A8 = -1;
}
#endif

#if FW_VERSION < 201
struct PageBC20 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void vC(); virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(); virtual void v20(); virtual s32 v24();
    virtual void v28();
    u8 pad4[0xC];
    u8 f10;
    u8 pad11[7];
    u8 f18;
    u8 pad19[0xF];
    paf::PhXmList *list;
    u8 pad2C[0x9];
    u8 f35;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" M2C_UNK func_0000BC20(float f, MsvPageCtl *obj) {
    if (obj->f10 != 0) {
        if (obj->list28 != 0) {
            obj->list28->FocusOut(0.0f);
            obj->list28->HideFade(f, true, 0);
        }
        if (obj->f10 != 0) {
            obj->v14();
            if (obj->f18 != 0 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
                MsvPageCtl *next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)obj);
                if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
                    next->v28();
                    next->v18();
                }
            }
        }
        obj->b35 = 0;
    }
}

extern "C" void func_0000BE28(struct ObjBE28 *, float);
struct ObjBD10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    u8 pad4[0xC];
    bool m10;
    s32 m14;
    bool m18;
    u8 pad19[0xF];
    paf::PhXmList *m28;
    void ShowList(float f);
};

void ObjBD10::ShowList(float f) {
    ObjBD10 *self = this;
    if (self->m10) {
        self->v4();
        if (self->m18 && func_0000EF10((struct PageItemEFE4 *)(self)) == 0) {
            self->v10();
            self->v6();
        }
    }
    if (self->m28 != 0) {
        self->m28->FocusIn(0.0f);
        if (f != 0.0f) {
            paf::PhWidget *w = (paf::PhWidget *)self->m28;
            w->vfunc54(1, 0.0f);
            w->KillTimerCB(0x1000003);
        }
        self->m28->ShowFade(f, true, 0);
    }
    func_0000BE28((ObjBE28 *)self, f);
}

extern "C" const char D_00062330[];
struct ObjBE28 {
    u8 pad[0x28];
    paf::PhWidget *m28;
    void MoveList(float f);
};

void ObjBE28::MoveList(float f) {
    ObjBE28 *self = this;
    if (self->m28 == 0) return;
    paf::View *v = (paf::View *)paf::View::Find(D_00062330);
    if (v == 0) return;
    MvOsdIface *iface = (MvOsdIface *)v->GetInterface(1);
    if (iface == 0) return;
    vec4 pos = iface->unk24(3);
    if (f != 0.0f) {
        vec4 p2;
        p2.x = pos.x - 30.0f;
        p2.y = pos.y;
        p2.z = pos.z;
        p2.w = 1.0f;
        self->m28->SetPos(p2);
        self->m28->SetAnim(0x1000001, (f * 170.0f) / 200.0f, (f * 30.0f) / 200.0f, 4, pos);
    } else {
        self->m28->SetPos(pos);
    }
#if FW_VERSION >= 150 && FW_VERSION < 201
    float old = iface->unk18_150(f);
    iface->unk18(1);
    iface->unk18_150(old);
#else
    iface->unk18(1);
#endif
}

struct Ev0BFB4 {
    s32 f0;
    u32 f4;
    u32 f8;
};

struct Mgr0BFB4 {
    u8 pad0[0x34];
    u8 f34;
};

extern "C" void func_0000BFB4(void *arg0, Ev0BFB4 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    switch (code & 0xFF) {
    case 4:
    case 7:
    case 80:
        if (D_000663E8 != 0) {
            func_0000C9E8(D_000663E8, 1);
        }
        break;
    case 5:
    case 6:
        if (D_000663E8 != 0 && D_000663E8->flag34 != 0) {
            func_0000C9E8(D_000663E8, 2);
        }
        break;
    case 1:
    case 2:
        break;
    case 0:
    case 3:
    default:
        ev->f4 = (ev->f4 & 0xFFF0FFFF) | 0x40000;
        break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0004A474);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0006250C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062578);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0004A474);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0006250C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062578);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0006250C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00046D64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062578);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_000624CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_0006250C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00046D64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00008718", D_00062578);
#endif

#if FW_VERSION < 201
struct Ev_C06C {
    s32 w0, w4;
    u32 w8;
    s32 wC;
};

struct S_C06C {
    u8 pad0[0x2C];
    s32 w2C;
    u8 pad30[5];
    u8 b35;
    u8 pad36[0x22];
    u8 b58;
};

extern "C" void func_0000C06C(MsvPageCtl *obj, s32 a1, struct Ev_C06C *ev, M2C_UNK a3) {
    if ((ev->w8 >> 8) & 0x80) return;
    s32 idx = ev->wC;
    obj->unk2C = idx;
    if (idx < 0) return;
    if (obj->b58) return;
    MsvPageCtl *p = D_00065FB8;
    if (p != 0) {
        if (!p->f10) {
            p->v8();
            p->f10 = true;
            p->v20();
        }
        if (p->f18) {
            if (func_0000EF10((struct PageItemEFE4 *)p) == 0) {
                p->v28();
                p->v18();
            }
        }
    }
    obj->b35 = 1;
}

extern char D_00062484[];
extern char D_00062494[];
#endif

#if FW_VERSION == 103
extern "C" void func_0000CE04(void *);
extern "C" void func_0000C9F8(void *, void (*)(void), s32);
extern "C" void func_0000AF60(void);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000D658(Unk_D_000663E8 *);
extern "C" void func_0000D130(void *, void (*)(void), s32);
extern "C" void func_0000B43C(void);
#endif

#if FW_VERSION < 201
extern "C" void func_0000C14C(void *arg0, s32 arg1, s32 *arg2) {
    paf::View *view;
    if (((u32) arg2[2] >> 8) & 0x80) {
        return;
    }
    view = (paf::View *) paf::View::Find(D_00062484);
    if (view != NULL) {
        view->PlaySound(D_00062494);
    }
#if FW_VERSION == 100
    func_00002188(((MsvFlag34 *)arg0)->unk34 ? 3 : 2);
#elif FW_VERSION == 103
    func_0000CE04(arg0);
    func_0000C9F8(arg0, func_0000AF60, 0);
#else
    func_0000D658(arg0);
    func_0000D130(arg0, func_0000B43C, 0);
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000B43C(void) {
    if (D_000663E8 != 0) {
        func_0000D69C(D_000663E8);
        func_00002188(D_000663E8->flag34 ? 3 : 2);
    }
}
#endif

#if FW_VERSION < 201
struct ItemA2E4 {
    s32 unk0;
    const u16 *title;
    s32 unk8;
};
struct ListA2E4 {
    u8 p0[0xC];
    ItemA2E4 *items;
    s32 count;
    const u16 *GetAt(s32 i) {
        ItemA2E4 *p = items;
        p += i;
        return p->title;
    }
};
struct JobA2E4 {
    s32 idx;
#if FW_VERSION >= 103 && FW_VERSION < 201
    char path[0x18];
    s32 id;                 /* 0x1C */
#else
    char path[0x100];
#endif
};
struct ObjA2E4 {
    u8 p0[4];
    s32 view;
    u8 p8[0x1C];
    ListA2E4 *list;
    paf::PhXmList *xmlist;
    u8 p2C[4];
    s32 focus;
    u8 p34[0x28];
    u16 buf5C[0x80];
    s32 s15C;
    s32 s160;
    s32 s164;
    s32 s168;
    s32 s16C;
    s32 s170;
    u8 p174[0x10];
    s32 s184;
    s32 s188;
    s32 s18C;
    s32 s190;
};
struct EvA2E4 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 idx;
};

struct ArgB7C4;
extern "C" {
    extern const char D_000624A0[];
    extern const char D_000624B8[];
    extern const char D_000624CC[];
    s32 func_000192F4(void *, s32);
    s32 func_0000DAF4(struct ObjDAF4 *);
    void func_0000B7C4(void *, ArgB7C4 *, s32, s32);
}

static inline s32 vcallA8_a2e4(void *o, void *a1, s32 a2) {
    return ((s32 (*)(void *, void *, s32))(*(void ***)o)[0xA8 / 4])(o, a1, a2);
}
static inline void vcallB0_a2e4(void *o, void *a1, s32 a2) {
    ((void (*)(void *, void *, s32))(*(void ***)o)[0xB0 / 4])(o, a1, a2);
}
static inline void vcall6C_a2e4(void *o, s32 a1, s32 a2) {
    ((void (*)(void *, s32, s32))(*(void ***)o)[0x6C / 4])(o, a1, a2);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000A2E4(MsvPageCtl *obj, s32 a1, struct EvA2E4 *ev, s32 a3) {
    s32 idx = ev->idx;
    ListA2E4 *list = (ListA2E4 *) obj->f24;
    if (list != 0 && idx >= 0 && idx < list->count) {
        switch (func_000192F4(list, idx)) {
            case 0: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s184, key);
                vcallA8_a2e4(obj->list28, &obj->s188, key | 0xE);
                JobA2E4 *job = (JobA2E4 *) func_00008668();
                if (job != 0) {
                    job->idx = idx;
                    {
                        VStr6080 path = func_00019250((void *) obj->f24, idx);
                        sce_paf_private_strcpy(job->path, path.s.buf);
                    }
                    Job_Start(0, (s32) func_0000DAF4, (s32) job, -1, -1, (s32) func_0000B7C4);
                }
                ListA2E4 *l = (ListA2E4 *) obj->f24;
                const u16 *title = (idx < 0 || idx >= l->count) ? (const u16 *) 0 : l->GetAt(idx);
                {
                    WStr6A14 s(title != 0 ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624B8, -1), VAlloc7988());
                    vcallB0_a2e4(obj->list28, &s, key | 4);
                }
                Info5A70 info;
                func_00018EF0((void *) obj->f24, idx, &info);
                obj->FormatItemInfo(obj->buf5C, 0x100, &info);
                {
                    WStr6A14 s(obj->buf5C, VAlloc7988());
                    vcallB0_a2e4(obj->list28, &s, key | 5);
                }
                vcallA8_a2e4(obj->list28, &obj->s18C, key | 0xA);
                vcallA8_a2e4(obj->list28, &obj->s190, key | 0xB);
                break;
            }
            case 1: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s15C, key);
                vcallA8_a2e4(obj->list28, &obj->s160, key | 0xE);
                vcallA8_a2e4(obj->list28, &obj->s164, key | 7);
                vcall6C_a2e4(obj->list28, key | 0x30, 1);
                const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624CC, -1);
                WStr6A14 s(msg, VAlloc7988());
                vcallB0_a2e4(obj->list28, &s, key | 4);
                break;
            }
            case 2:
            default: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s168, key);
                vcallA8_a2e4(obj->list28, &obj->s16C, key | 0xE);
                vcallA8_a2e4(obj->list28, &obj->s170, key | 7);
                vcall6C_a2e4(obj->list28, key | 0x30, 1);
                const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624A0, -1);
                WStr6A14 s(msg, VAlloc7988());
                vcallB0_a2e4(obj->list28, &s, key | 4);
                break;
            }
        }
        if (obj->w30 == idx) {
            obj->list28->AnimIconPlay(obj->w30, 0.5f);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" VStr6080 func_00019250(void *, s32);

extern "C" s32 D_0004C544;
extern "C" char D_0004A474[];
extern "C" s32 func_00009004(void);
extern "C" bool func_00018EF0(void *, s32, void *);

extern "C" void func_0000A2E4(MsvPageCtl *obj, s32 a1, struct EvA2E4 *ev, s32 a3) {
    s32 idx = ev->idx;
    if (!obj->b5C) {
    ListA2E4 *list = (ListA2E4 *) obj->f24;
    if (list != 0 && idx >= 0) {
    if (idx < list->count) {
        switch (func_000192F4(list, idx)) {
            case 0: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s184, key);
                vcallA8_a2e4(obj->list28, &obj->s188, key | 0xE);
                JobA2E4 *job = (JobA2E4 *) func_00009004();
                if (job != 0) {
                    job->idx = idx;
                    {
                        VStr6080 path = func_00019250((void *) obj->f24, idx);
                        sce_paf_private_strcpy(job->path, path.s.buf);
                    }
                    job->id = Job_Start(0, (s32) func_0000DAF4, (s32) job, -1, -1, (s32) func_0000B7C4);
                    D_0004C544++;
                }
                ListA2E4 *l = (ListA2E4 *) obj->f24;
                const u16 *title = (idx < 0 || idx >= l->count) ? (const u16 *) 0 : l->GetAt(idx);
                {
                    WStr6A14 s(title != 0 ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624B8, -1), VAlloc7988());
                    vcallB0_a2e4(obj->list28, &s, key | 4);
                }
                Info5A70 info;
                func_00018EF0((void *) obj->f24, idx, &info);
                obj->FormatItemInfo(obj->buf5C, 0x100, &info);
                {
                    WStr6A14 s(obj->buf5C, VAlloc7988());
                    vcallB0_a2e4(obj->list28, &s, key | 5);
                }
                vcallA8_a2e4(obj->list28, &obj->s18C, key | 0xA);
                vcallA8_a2e4(obj->list28, &obj->s190, key | 0xB);
                break;
            }
            case 1: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s15C, key);
                vcallA8_a2e4(obj->list28, &obj->s160, key | 0xE);
                vcallA8_a2e4(obj->list28, &obj->s164, key | 7);
                vcall6C_a2e4(obj->list28, key | 0x30, 1);
                const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624CC, -1);
                WStr6A14 s(msg, VAlloc7988());
                vcallB0_a2e4(obj->list28, &s, key | 4);
                break;
            }
            case 2:
            default: {
                s32 key = idx << 16;
                vcallA8_a2e4(obj->list28, &obj->s168, key);
                vcallA8_a2e4(obj->list28, &obj->s16C, key | 0xE);
                vcallA8_a2e4(obj->list28, &obj->s170, key | 7);
                vcall6C_a2e4(obj->list28, key | 0x30, 1);
                const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624A0, -1);
                WStr6A14 s(msg, VAlloc7988());
                vcallB0_a2e4(obj->list28, &s, key | 4);
                break;
            }
        }
        if (obj->w30 == idx) {
            obj->list28->AnimIconPlay(obj->w30, 0.5f);
        }
    }
    }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" VStr6080 func_00019250(void *, s32);
extern "C" s32 D_0004D454;
extern "C" char D_0004A474[];
extern "C" s32 func_000091A0(void);
extern "C" bool func_00018EF0(void *, s32, void *);

/* fills in one line of the title list */
extern "C" void func_0000A2E4(MsvPageCtl *obj, s32 a1, struct EvA2E4 *ev, s32 a3) {
    s32 idx = ev->idx;
    if (!obj->b5C && !obj->b5B) {
        ListA2E4 *list = (ListA2E4 *) obj->f24;
        if (list != 0 && idx >= 0) {
            if (list->count == 0) {
                vcall6C_a2e4(obj->list28, 0x30, 6);
                const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_0004A474, -1);
                WStr6A14 s(msg, VAlloc7988());
                vcallB0_a2e4(obj->list28, &s, 4);
            } else if (idx < list->count) {
                switch (func_000192F4(list, idx)) {
                    case 1: {
                        s32 key = idx << 16;
                        vcallA8_a2e4(obj->list28, &obj->s15C, key);
                        vcallA8_a2e4(obj->list28, &obj->s160, key | 0xE);
                        vcallA8_a2e4(obj->list28, &obj->s164, key | 7);
                        vcall6C_a2e4(obj->list28, key | 0x30, 1);
                        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624CC, -1);
                        WStr6A14 s(msg, VAlloc7988());
                        vcallB0_a2e4(obj->list28, &s, key | 4);
                        break;
                    }
                    case 0: {
                        s32 key = idx << 16;
                        vcallA8_a2e4(obj->list28, &obj->s184, key);
                        vcallA8_a2e4(obj->list28, &obj->s188, key | 0xE);
                        vcallA8_a2e4(obj->list28, &obj->s190_103, key | 7);
                        JobA2E4 *job = (JobA2E4 *) func_000091A0();
                        if (job != 0) {
                            job->idx = idx;
                            {
                                VStr6080 path = func_00019250((void *) obj->f24, idx);
                                sce_paf_private_strcpy(job->path, path.s.buf);
                            }
                            job->id = Job_Start(0, (s32) func_0000DAF4, (s32) job, -1, -1, (s32) func_0000B7C4);
                            D_0004D454++;
                        }
                        ListA2E4 *l = (ListA2E4 *) obj->f24;
                        const u16 *title = (idx < 0 || idx >= l->count) ? (const u16 *) 0 : l->GetAt(idx);
                        {
                            WStr6A14 s(title != 0 ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624B8, -1), VAlloc7988());
                            vcallB0_a2e4(obj->list28, &s, key | 4);
                        }
                        Info5A70 info;
                        func_00018EF0((void *) obj->f24, idx, &info);
                        obj->FormatItemInfo(obj->buf5C, 0x100, &info);
                        {
                            WStr6A14 s(obj->buf5C, VAlloc7988());
                            vcallB0_a2e4(obj->list28, &s, key | 5);
                        }
                        vcallA8_a2e4(obj->list28, &obj->s18C, key | 0xA);
                        vcallA8_a2e4(obj->list28, &obj->s190, key | 0xB);
                        break;
                    }
                    case 2:
                    default: {
                        s32 key = idx << 16;
                        vcallA8_a2e4(obj->list28, &obj->s168, key);
                        vcallA8_a2e4(obj->list28, &obj->s16C, key | 0xE);
                        vcallA8_a2e4(obj->list28, &obj->s170, key | 7);
                        vcall6C_a2e4(obj->list28, key | 0x30, 1);
                        const u16 *msg = (const u16 *) scePaf_BB3CBD19((s32) obj->view, (M2C_UNK *) D_000624A0, -1);
                        WStr6A14 s(msg, VAlloc7988());
                        vcallB0_a2e4(obj->list28, &s, key | 4);
                        break;
                    }
                }
                if (obj->w30 == idx) {
                    obj->list28->AnimIconPlay(obj->w30, 0.5f);
                }
            }
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
    extern const u16 D_00062504[];
    extern const u16 D_0006250C[];
    void sce_paf_private_wcscpy(u16 *, const u16 *);
    void sce_paf_private_wcsncpy(u16 *, const u16 *, u32);
}

/* date and playing time of an item, for the second line of the list */
void MsvPageCtl::FormatItemInfo(u16 *out, u32 size, Info5A70 *info) {
    if ((info->flags & 6) == 0) {
        if (size >= 2) {
            sce_paf_private_wcscpy(out, D_0006250C);
        }
        return;
    }
    DateTime5A70 dt(info->year, info->month, info->day, info->hour, info->min, 0, 0);
    u32 len = dt.Format((wchar_t *)out, size, (const wchar_t *)D_00062504);
    if (size - len < 2) {
        return;
    }
    u16 *p = out + len;
    *p++ = ' ';
    if (info->flags & 4) {
        func_00001FE0(p, size - (p - out), info->playTime[0], info->playTime[1], info->playTime[2]);
    } else {
        sce_paf_private_wcsncpy(p, D_0006250C, size - (p - out));
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj0BA08 { u8 pad00[0x5B]; u8 unk5B; u8 unk5C; };
struct Arg0BA08 { u8 pad00[0xC]; s32 unkC; };
extern "C" void func_0000924C(s32);

extern "C" void func_0000BA08(Obj0BA08 *o, s32 arg1, Arg0BA08 *item) {
    if (o->unk5C) {
        return;
    }
#if FW_VERSION >= 150
    if (o->unk5B) {
        return;
    }
#endif
    if (item->unkC >= 0) {
        func_0000924C(item->unkC);
    }
}
#endif

#if FW_VERSION == 100
void func_0000A7B4(s32, s32, s32, s32) {

}
#endif

#if FW_VERSION < 201
struct ObjC83C {
    u8 pad0[0x24];
    void *f24;
    paf::PhXmList *f28;
    u8 pad2C[0x2C];
    u8 f58;
};

extern "C" s32 func_0000C83C(struct ObjC83C *obj) {
    if (obj->f58 != 0) {
        return 0;
    }
    if (obj->f24 == NULL) {
        return 0;
    }
    if (obj->f28 != NULL) {
        s32 idx = obj->f28->GetFocus();
        if (idx >= 0) {
            if (func_000192F4(obj->f24, idx) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000B53C(s32 mode) {
    D_000663E8->unk1A8 = mode;
    if (mode == 3 && D_000663E8 != 0 && D_000663E8->unk24 != 0 && D_000663E8->unk30 >= 0) {
        func_00019370((O19370 *)D_000663E8->unk24, D_000663E8->unk30, 1);
    }
    if (D_000663E8 != 0 && D_000663E8->unk20 != 0 && mode != 1) {
        func_00002DE0((C2D *)D_000663E8->unk20, 1);
    }
    func_00001980(0);
}

extern "C" void func_0000B5E8(void) {
    if (D_000663E8 != 0 && D_000663E8->unk20 != 0 && D_000663E8->m5B) {
        func_00002DE0((C2D *)D_000663E8->unk20, 1);
    }
}

extern "C" void func_000151CC(void);

extern "C" void func_0000B634(s32 arg0) {
    D_000663E8->unk1A8 = 2;
    if (D_000663E8 != NULL) {
        if (D_000663E8->unk20 != 0) {
            ((Class_00061910_2 *)D_000663E8->unk20)->Cleanup(1);
        }
    }
    func_000151CC();
    func_00001980(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000BAAC(s32 mode) {
    D_000663E8->unk1A8 = mode;
    if (mode == 3 && D_000663E8 != 0 && D_000663E8->unk24 != 0 && D_000663E8->unk30 >= 0) {
        func_00019370((O19370 *)D_000663E8->unk24, D_000663E8->unk30, 1);
    }
    if (D_000663E8 != 0 && D_000663E8->unk20 != 0 && mode != 1) {
        func_00002DE0((C2D *)D_000663E8->unk20);
    }
    func_00001980(0);
}

void func_0000BB58(void) {
    s32 temp_a0;

    if (D_000663E8 != NULL) {
        temp_a0 = D_000663E8->unk20;
        if ((temp_a0 != 0) && (D_000663E8->m5B != 0)) {
            func_00002DE0(temp_a0);
        }
    }
}

void func_0000BBA0(void) {
    s32 temp_v0;

    D_000663E8->unk1A8 = 2;
    if (D_000663E8 != NULL) {
        temp_v0 = D_000663E8->unk20;
        if (temp_v0 != 0) {
            func_00002DE0(temp_v0);
        }
    }
    func_00015A80();
    func_00001980(0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* paf::View::StopSoundAll is not declared in paf.h */
struct SystemView : public paf::View {
    void StopSoundAll();
};
extern "C" {
s32 func_0000D0D0(void);
s32 func_000192F4(void *, s32);
#if FW_VERSION >= 150
void func_0000D130(void *, void (*)(void), s32);
void func_0000D658(Unk_D_000663E8 *);
#else
void func_0000C9F8(void *, void (*)(void), s32);
void func_0000CE04(void *);
#endif
void func_0000BD88(s32);
void func_0000E98C(void);
void func_00002188(s32);
}
/* plays the title under the cursor (mode 1), or goes on with the current one (mode 2); returns whether it starts */
extern "C" s32 func_0000C9E8(Unk_D_000663E8 *o, s32 mode) {
    bool start = true;
#if FW_VERSION >= 150
    if (o->unk1B2) {
        return 0;
    }
#endif
    if (o->m58 || o->list28 == 0 || o->unk24 == 0) {
        return 0;
    }
    if (func_0000D0D0() == 0) {
        func_00015A80();
        func_0000E98C();
        func_00002188(2);
        return 0;
    }
    if (mode != 2) {
        if (o->unk30 >= 0) {
            ((paf::PhXmList *) o->list28)->AnimIconStop(o->unk30);
        }
        s32 sel = ((paf::PhXmList *) o->list28)->GetFocus();
        o->selected = sel;
        if (sel != o->unk30) {
            s32 error = func_000192F4((void *) o->unk24, sel);
            if (error == 0) {
                mode = 1;
                start = true;
            } else {
                if (error == 1) {
                    func_0000D938(o, 0);
                } else if (error == 2) {
                    func_0000D938(o, 1);
                } else {
                    func_0000D938(o, 2);
                }
                start = false;
            }
        } else {
            mode = 2;
        }
    }
    if (start) {
#if FW_VERSION >= 150
        func_0000D658(o);
#else
        func_0000CE04(o);
#endif
        paf::View *view = paf::View::Find(D_00062484);
        if (view != 0) {
            ((SystemView *) view)->StopSoundAll();
        }
        paf::Framework *fw = paf::Framework::Instance();
        bool old = fw->f8C;
        fw->f8C = false;
        o->m5A = old;
#if FW_VERSION >= 150
        func_0000D130(o, (void (*)(void)) func_0000BD88, mode);
        o->unk1B9 = 1;
#else
        func_0000C9F8(o, (void (*)(void)) func_0000BD88, mode);
#endif
    }
    return start;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000BDC0(Unk_D_000663E8 *, s32);

extern "C" void func_0000BD88(s32 arg0) {
    if (D_000663E8 != 0) {
        func_0000BDC0(D_000663E8, arg0);
    }
}
#endif

#if FW_VERSION == 103
extern "C" {
VStr6080 func_0001E474(void *, s32);
s32 func_00002B08(void *, char *, s32);
s32 func_00005730(s32, s32);
bool func_00018EF0(void *, s32, void *);
void func_0000D28C(void *, paf::PhEvent *, s32, s32);
}
void func_0000D69C(struct Unk_D_000663E8 *);
/* ends the wait before a title is played: starts the title that was selected */
extern "C" void func_0000BDC0(Unk_D_000663E8 *o, s32 mode) {
    if (mode != 2) {
        if (o->unk24 != 0 && o->unk20 != 0) {
            if (o->unk30 >= 0) {
                func_00003EFC((MsvPlayerCtrl *) o->unk20);
            }
            Info5A70 info;
            func_00018EF0((void *) o->unk24, o->selected, &info);
            s32 start = info.unk1C;
            VStr6080 path = func_0001E474((void *) o->unk24, o->selected);
            mode = func_00005730(o->unk20, (s32) path.s.buf) != 0;
            if (func_00002B08((void *) o->unk20, path.s.buf, start) == 0) {
                paf::Framework::Instance()->f8C = o->m5A;
                func_0000D938(o, 2);
                func_00002DE0((struct C2D *) o->unk20, 1);
                func_0000D69C(o);
                return;
            }
            o->unk30 = o->selected;
        }
    }
    if (o->flag34 != 0) {
        o->flag34 = 0;
    }
    if (o->unk14 != 0) {
        ((paf::PhWidget *) o->unk14)->SetTimeout(0x300000C, 20.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D28C, (void *) mode);
    }
}
#endif

#if FW_VERSION < 201
struct PageAC7C : public PageItemEFE4 {
    void Close() {
        if (this->unk10 && this->v9() != 0) {
            this->v3();
            PageAC7C *next = 0;
            if (this->m18 && func_0000EF10(this) == 0) {
                next = (PageAC7C *)func_0000EFE4(this);
            }
            this->unk10 = 0;
            this->unk14 = 0;
            if (next != 0 && func_0000EF10(next) == 0) {
                next->v10();
                next->v6();
            }
        }
    }
};
struct ObjAC7C {
    u8 pad0[0x20];
    s32 m20;
    u8 pad24[0x10];
    u8 m34;
    u8 pad35[0x1B];
    PageAC7C *m50;
    PageAC7C *m54;
    u8 m58;
    u8 m59;
#if FW_VERSION >= 150 && FW_VERSION < 201
    void CloseDialogs(s32 arg1);
#else
    void CloseDialogs();
#endif
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
VStr6080 func_0001E474(void *, s32);
void func_00002CB0(void *, char *, s32);
s32 func_00005730(s32, s32);
bool func_00018EF0(void *, s32, void *);
void func_0000D604(void *, paf::PhEvent *);
void func_0001B700(struct Obj1B700 *, s32);
void func_0000D28C(void *, paf::PhEvent *, s32, s32);
}
/* ends the wait before a title is played: starts the title that was selected */
extern "C" void func_0000BDC0(Unk_D_000663E8 *o, s32 mode) {
    if (mode != 2 && mode != 3) {
        if (o->unk24 != 0 && o->unk20 != 0) {
            if (o->unk30 >= 0) {
                func_00003EFC((MsvPlayerCtrl *) o->unk20);
            }
            Info5A70 info;
            func_00018EF0((void *) o->unk24, o->selected, &info);
            s32 start = info.unk1C;
            VStr6080 path = func_0001E474((void *) o->unk24, o->selected);
            mode = func_00005730(o->unk20, (s32) path.s.buf) != 0;
            if (((s32 (*)(void *, char *, s32)) func_00002CB0)((void *) o->unk20, path.s.buf, start) == 0) {
                paf::Framework::Instance()->f8C = o->m5A;
                func_00002DE0((struct C2D *) o->unk20);
                if (o->unk14 != 0) {
                    func_0000D658(o);
                    ((paf::PhWidget *) o->unk14)->SetTimeout(0x300000E, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D604, 0);
                }
                o->unk1B9 = 0;
                return;
            }
            o->unk30 = o->selected;
            func_0001B700((struct Obj1B700 *) o->unk24, o->selected);
        }
    }
    if (o->flag34 != 0) {
        o->flag34 = 0;
    }
    if (o->unk14 != 0) {
        ((paf::PhWidget *) o->unk14)->SetTimeout(0x300000C, 20.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D28C, (void *) mode);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_0000C10C(void *arg0, void (*cb)(void));

void ObjAC7C::CloseDialogs(s32 arg1) {
    if (this->m50 != 0) {
        this->m50->Close();
    }
    if (this->m54 != 0) {
        this->m54->Close();
    }
    this->m59 = 0;
    this->m34 = 0;
    func_00001AD0(0, 1);
    if (this->m20 != 0) {
        func_0000A9AC((struct Unk_D_000663E8 *)this, (s32)func_0000C10C, arg1);
        func_00003EFC(this->m20);
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_0000C10C(void *arg0, void (*cb)(void));

void ObjAC7C::CloseDialogs(s32 arg1) {
    if (this->m50 != 0) {
        this->m50->Close();
    }
    if (this->m54 != 0) {
        this->m54->Close();
    }
    this->m59 = 0;
    this->m34 = 0;
    func_00001AD0(0, 1);
    if (this->m20 != 0) {
        func_0000A9AC((struct Unk_D_000663E8 *)this, (s32)func_0000C10C, arg1);
        func_00003EFC(this->m20);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000C10C(void *arg0, void (*cb)(void)) {
    if (D_000663E8 != 0 && D_000663E8->unk20 != 0) {
        func_0000A9AC(D_000663E8, 0, 0);
        func_00002DE0((C2D *)D_000663E8->unk20);
    }
    if (cb != 0) {
        cb();
    }
}

extern "C" {
void func_0000BB58(void);
void func_0000D5A4(void *, paf::PhEvent *, s32, s32);
s32 func_00005248(s32);
void func_0000BB50(ObjBB50 *, u8);
struct Obj0D3AC; void func_0000D3AC(Obj0D3AC *, u8);
void func_00002188(s32);
void func_0000E98C(void);
}
/* leaves the player page: back to the list (or, with `flag`, only for the moment) */
extern "C" void func_0000C180(Unk_D_000663E8 *o, u8 flag) {
    if (o->sub50 != 0) {
        if (flag) {
            func_0000A9AC(o, (s32) func_0000BB58, 0);
            func_0000D3AC((Obj0D3AC *) o->sub50, 1);
        } else {
            func_0000A9AC(o, 0, 0);
            o->sub50->Close();
            o->sub50->Hide();
        }
    }
    if (o->sub54 != 0) {
        func_0001CE70((s32) o->sub54);
        o->sub54->Close();
    }
    if (o->shadowStyle >= 0) {
        paf::PhAppear::ShadowRender()->SetStyle(6, o->shadowStyle);
        o->shadowStyle = -1;
    }
    bool keep = flag || (o->unk1A8 == 1 && !o->m5B);
    func_00001DA8(!o->flag34 && !o->unk1B9, flag ? 2 : 1, keep);
    if (o->unk20 != 0) {
        func_00005248(o->unk20);
        if (flag) {
            func_0000331C((MsvPlayerCtrl *) o->unk20);
        }
    }
    o->m59 = 0;
    paf::Framework::Instance()->f8C = o->m5A;
    if (o->m5B) {
        o->flag34 = flag;
        func_00015A80();
        func_0000E98C();
        func_00002188(2);
    } else if (flag || o->unk1A8 == 1) {
        func_0000BB50((ObjBB50 *) o, flag);
    } else if (o->unk14 != 0) {
        func_0000D658(o);
        ((paf::PhWidget *) o->unk14)->SetTimeout(0x300000E, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000D5A4, 0);
    } else {
        func_0000BB50((ObjBB50 *) o, 0);
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000092BC(void);

extern "C" void func_0001B058(s32, s32);

extern "C" s32 func_0000C534(Unk_D_000663E8 *o) {
    s32 ret = 0;
    if (o->list28 != 0) {
        s32 idx = ((paf::PhXmList *)o->list28)->GetFocus();
        if (idx >= 0) {
            if (o->unk30 >= 0) {
                if (idx == o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(idx);
                    ret = 1;
                    o->unk30 = -1;
                } else if (idx < o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(o->unk30);
                    o->unk30--;
                    ((paf::PhXmList *)o->list28)->AnimIconPlay(o->unk30, 0.5f);
                }
            }
            ((paf::PhXmList *)o->list28)->DeleteItem_timer(idx);
            if (o->unk24 != 0) {
                func_0001B058(o->unk24, idx);
            }
            func_000092BC();
            if (o->m58 == 0) {
                ((paf::PhXmList *)o->list28)->Redraw(idx);
                ((paf::PhXmList *)o->list28)->FocusIn(0.0f);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000092BC(void);

extern "C" void func_0001B058(s32, s32);

extern "C" s32 func_0000C534(Unk_D_000663E8 *o) {
    s32 ret = 0;
    if (o->list28 != 0) {
        s32 idx = ((paf::PhXmList *)o->list28)->GetFocus();
        if (idx >= 0) {
            if (o->unk30 >= 0) {
                if (idx == o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(idx);
                    ret = 1;
                    o->unk30 = -1;
                } else if (idx < o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(o->unk30);
                    o->unk30--;
                    ((paf::PhXmList *)o->list28)->AnimIconPlay(o->unk30, 0.5f);
                }
            }
            ((paf::PhXmList *)o->list28)->DeleteItem_timer(idx);
            if (o->unk24 != 0) {
                func_0001B058(o->unk24, idx);
            }
            func_000092BC();
            if (o->m58 == 0) {
                ((paf::PhXmList *)o->list28)->Redraw(idx);
                ((paf::PhXmList *)o->list28)->FocusIn(0.0f);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
void func_0000A820(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg0 & 0xFF;
    if ((temp_s0 != 0) && (D_000663E8 != NULL)) {
        temp_a0 = D_000663E8->unk24;
        if (temp_a0 != 0) {
            temp_v0 = D_000663E8->unk30;
            if (temp_v0 >= 0) {
                func_00019370(temp_a0, temp_v0, 2);
            }
        }
    }
    func_000014C0(0);
    if (temp_s0 != 0) {
        if (D_000663E8 == NULL) {

        } else {
            func_0000D938(D_000663E8, 1);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000192F4(void *, s32);
#if FW_VERSION == 100
extern "C" void func_0001E474(void *, void *, s32);
extern "C" void func_00002CB0(void *, char *, s32);
#endif
struct Obj0D3AC;
extern "C" void func_0000D3AC(Obj0D3AC *, u8);
extern "C" void func_00002908(void *);
extern "C" void func_00003948(MsvPlayerCtrl *obj);

struct StrC9E8 {
    Str_000069E4 s;
    s32 cap;
};

#endif

#if FW_VERSION == 100
extern "C" s32 func_0000C9E8(Unk_D_000663E8 *o, s32 mode) {
    if (o->m58) {
        return 0;
    }

    if (mode != 2 && o->list28 != 0) {
        s32 sel = ((paf::PhXmList *) o->list28)->GetFocus();
        o->selected = sel;
        if (sel != o->unk30) {
            if (o->unk30 >= 0) {
                ((paf::PhXmList *) o->list28)->AnimIconStop(o->unk30);
            }
            s32 st = ((s32 (*)(void *, s32)) func_000192F4)((void *) o->unk24, sel);
            if (st == 0) {
                mode = 1;
                s32 loaded = -1;
                if (o->unk20 != 0) {
                    if (o->unk30 >= 0) {
                        ((void (*)(void *)) func_00003EFC)((void *) o->unk20);
                    }
                    if (o->unk24 == 0 || o->list28 == 0) {
                        func_0000D938(o, 2);
                        return 0;
                    }
                    if (sel >= 0) {
                        Info5A70 info;
                        func_00018EF0((void *) o->unk24, sel, &info);
                        s32 flag = info.unk1C;
                        StrC9E8 path;
                        ((void (*)(StrC9E8 *, void *, s32)) func_0001E474)(&path, (void *) o->unk24, sel);
                        if (path.s.len != 0) {
                            if (!((s32 (*)(void *, char *)) func_00005730)((void *) o->unk20, path.s.buf)) {
                                ((void (*)(void *, char *, s32)) func_00002CB0)((void *) o->unk20, path.s.buf, flag);
                            }
                            loaded = sel;
                        }
                    }
                }
                if (loaded < 0) {
                    func_0000D938(o, 2);
                    return 0;
                }
                o->unk30 = loaded;
            } else {
                if (st == 1) {
                    func_0000D938(o, 0);
                } else if (st == 2) {
                    func_0000D938(o, 1);
                } else {
                    func_0000D938(o, 2);
                }
                return 0;
            }
        } else {
            mode = 2;
        }
    }

    ((void (*)(s32)) func_00001ED0)(1);
    ((void (*)(Unk_D_000663E8 *, f32)) func_0000BC20)(o, 0.0f);
    if (o->flag34) {
        o->flag34 = 0;
    }

    if (o->sub50 != 0) {
        o->sub50->Show();
        ((void (*)(PageItemEFE4 *, s32)) func_0000D3AC)(o->sub50, 0);
    }
    if (o->sub54 != 0) {
        o->sub54->Show();
    }

    if (o->unk20 != 0) {
        ((void (*)(void *)) func_00003310)((void *) o->unk20);
        ((void (*)(void *)) func_000056C0)((void *) o->unk20);
        switch (mode) {
        case 2:
            ((void (*)(void *)) func_00003E9C)((void *) o->unk20);
            break;
        case 1:
        default:
            if (o->flag34) {
                ((void (*)(void *)) func_00003194)((void *) o->unk20);
            } else {
                ((void (*)(void *)) func_00002908)((void *) o->unk20);
                ((void (*)(void *)) func_00003948)((void *) o->unk20);
            }
            break;
        }
    }

    o->m59 = 1;
    paf::Framework *fw = paf::Framework::Instance();
    bool old8C = fw->f8C;
    fw->f8C = false;
    o->m5A = old8C;
    if (o->sub50 != 0) {
        ((void (*)(PageItemEFE4 *, void *)) func_0000D344)(o->sub50, (void *) func_0000A820);
    }
    if (o->unk198 < 0) {
        paf::PhAppear::ShadowRender()->GetStyle(6, o->unk198);
    }
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    return 1;
}
#endif

#if FW_VERSION < 150
void ObjAC7C::CloseDialogs() {
    ObjAC7C *self = this;
    if (self->m50 != 0) {
        self->m50->Close();
    }
    if (self->m54 != 0) {
        self->m54->Close();
    }
    self->m59 = 0;
    self->m34 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    func_00001AD0(0, 1);
#endif
    if (self->m20 != 0) {
        func_00003EFC(self->m20);
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_00002DE0((struct C2D *)self->m20, 1);
#else
        func_00002DE0(self->m20);
#endif
    }
}
#endif

#if FW_VERSION == 103
extern "C" {
void func_0000B5E8(void);
void func_0000D5A4(void *, paf::PhEvent *, s32, s32);
s32 func_00005118(s32);
void func_0000BB50(ObjBB50 *, u8);
struct Obj0D3AC; void func_0000D3AC(Obj0D3AC *, u8);
void func_00002188(s32);
void func_0000E98C(void);
}
/* leaves the player page: back to the list (or, with `flag`, only for the moment) */
extern "C" void func_0000BB4C(Unk_D_000663E8 *o, u8 flag) {
    if (o->sub50 != 0) {
        if (flag) {
            func_0000A670((DispOwnerfunc_0000A670 *) o, (s32) func_0000B5E8);
            func_0000D3AC((Obj0D3AC *) o->sub50, 1);
        } else {
            func_0000A670((DispOwnerfunc_0000A670 *) o, 0);
            o->sub50->Close();
            o->sub50->Hide();
        }
    }
    if (o->sub54 != 0) {
        func_0001CE70((s32) o->sub54);
        o->sub54->Close();
    }
    if (o->shadowStyle >= 0) {
        paf::PhAppear::ShadowRender()->SetStyle(6, o->shadowStyle);
        o->shadowStyle = -1;
    }
    bool keep = (o->unk1A8 == 1 && !o->m5B) || flag;
    func_00001DA8(o->flag34 ^ 1, flag ? 2 : 1, keep);
    if (o->unk20 != 0) {
        func_00005118(o->unk20);
        if (flag) {
            func_0000331C((MsvPlayerCtrl *) o->unk20);
        }
    }
    o->m59 = 0;
    paf::Framework::Instance()->f8C = o->m5A;
    if (o->unk1A8 == 1 || !o->m5B) {
        func_0000BB50((ObjBB50 *) o, flag);
    } else {
        func_0000E98C();
        func_00002188(2);
    }
}

/* takes the title under the cursor off the list; 1 = it was the one being played */
extern "C" s32 func_000092BC(void);
struct Obj18D88 { void Method_18D88(s32 idx); };
extern "C" s32 func_0000BE98(Unk_D_000663E8 *o) {
    s32 ret = 0;
    if (o->list28 != 0) {
        s32 idx = ((paf::PhXmList *)o->list28)->GetFocus();
        if (idx >= 0) {
            if (o->unk30 >= 0) {
                if (idx == o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(idx);
                    ret = 1;
                    o->unk30 = -1;
                } else if (idx < o->unk30) {
                    ((paf::PhXmList *)o->list28)->AnimIconStop(o->unk30);
                    o->unk30--;
                    ((paf::PhXmList *)o->list28)->AnimIconPlay(o->unk30, 0.5f);
                }
            }
            ((paf::PhXmList *)o->list28)->DeleteItem_timer(idx);
            if (o->unk24 != 0) {
                ((Obj18D88 *) o->unk24)->Method_18D88(idx);
            }
            func_000092BC();
            if (o->m58 == 0) {
                ((paf::PhXmList *)o->list28)->Redraw(idx);
                ((paf::PhXmList *)o->list28)->FocusIn(0.0f);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct PageAE30 : public PageItemEFE4 {
    void Close() {
        if (this->unk10 && this->v9() != 0) {
            this->v3();
            PageAE30 *next = 0;
            if (this->m18 && func_0000EF10(this) == 0) {
                next = (PageAE30 *)func_0000EFE4(this);
            }
            this->unk10 = 0;
            this->unk14 = 0;
            if (next != 0 && func_0000EF10(next) == 0) {
                next->v10();
                next->v6();
            }
        }
    }
};
struct ObjAE30 {
    u8 pad0[0x20];
    s32 m20;
    u8 pad24[0x10];
    u8 m34;
    u8 pad35[0x1B];
    PageAE30 *m50;
    PageAE30 *m54;
    u8 m58;
    u8 m59;
    u8 m5A;
    u8 m5B;
    u8 pad5C[0x198 - 0x5C];
    s32 m198;
    void Method_AE30(u8 flag);
};
struct FwAE30 { u8 pad0[0x8C]; u8 m8C; };
struct Obj0D3AC;
extern "C" void func_0000D3AC(Obj0D3AC *, u8);
#endif

#if FW_VERSION == 100
void ObjAE30::Method_AE30(u8 flag) {
    if (this->m50 != 0) {
        if (flag) {
            func_0000D3AC((Obj0D3AC *)this->m50, 1);
        } else {
            this->m50->Close();
        }
        func_0000D344((struct PageD344 *) this->m50, 0);
    }
    if (this->m54 != 0) {
        func_0001CE70((s32)this->m54);
        this->m54->Close();
    }
    if (this->m198 >= 0) {
        paf::PhAppear::ShadowRender()->SetStyle(6, this->m198);
        this->m198 = -1;
    }
    func_00001B80(this->m34 ^ 1, flag ? 2 : 1);
    func_0000BB50((ObjBB50 *)this, flag);
    if (this->m20 != 0) {
        func_000056F8(this->m20);
        if (flag) {
            func_0000331C((MsvPlayerCtrl *)this->m20);
            func_00003238(this->m20);
        }
    }
    this->m59 = 0;
    ((FwAE30 *)paf::Framework::Instance())->m8C = this->m5A;
    if (this->m5B) {
        func_00002188(2);
        this->m5B = 0;
    }
}
#endif

#if FW_VERSION < 201
struct PhXmList_B0AC {
    u8 pad0[0x330];
    s32 w330;
    u8 pad334[8];
    s32 w33C;
    inline s32 GetCurIdx() { return w330 ? w33C : -1; }
};
struct S_B0AC {
    u8 pad0[0x24];
    void *p24;
    paf::PhXmList *list28;
    s32 w2C;
    s32 w30;
    u8 b34;
    void Method_B0AC();
};
extern char D_00062484[];
extern "C" void func_00018D88(void *, s32);
#endif

#if FW_VERSION == 100
void S_B0AC::Method_B0AC() {
    if (this->list28 == 0) {
        return;
    }
    s32 idx = this->list28->GetFocus();
    if (idx == this->w30) {
        this->list28->AnimIconStop(idx);
        if (this->b34 != 0) {
            paf::View *v = paf::View::Find(D_00062484);
            if (v != 0) {
                void **iface = (void **) v->GetInterface(1);
                if (iface != 0) {
                    ((void (*)(s32, float)) iface[0x2C / 4])(1, 0.0f);
                }
            }
        }
        this->w30 = -1;
    }
    this->list28->DeleteItem_timer(idx);
    if (this->p24 != 0) {
        func_00018D88(this->p24, idx);
    }
}
#endif

#if FW_VERSION < 201
extern char D_00046D64[];
class ListB178 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v6C(s32, s32);
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(const WStr6A14 &, s32);
};
struct Sub24 { u8 pad0[0x10]; s32 w10; };
struct ObjB178 {
    u8 pad0[4];
    s32 view;
    u8 pad8[0x1C];
    Sub24 *p24;
    paf::PhXmList *list;
    u8 pad2C[0x2C];
    bool b58;
    u8 pad59[2];
    bool b5B;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000D0D0(void);
extern "C" void func_0000E98C(void);

extern "C" void func_0000B178(ObjB178 *a) {
    if (a->list == 0 || a->p24 == 0) return;
    a->list->SetItemNum(a->p24->w10);
    if (a->p24->w10 == 0) {
        if (a->list != 0) {
            a->list->SetItemNum(1);
            a->list->vfunc6C(0x30, 4);
            WStr6A14 tmp((const u16 *)scePaf_BB3CBD19(a->view, (s32)D_00046D64, -1));
            a->list->vfuncB0(&tmp, 4);
        }
        a->b58 = true;
    } else {
        a->b58 = false;
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000D0D0(void);

extern "C" void func_0000E98C(void);

extern "C" void func_0000B178(ObjB178 *a) {
    if (func_0000D0D0() == 0) {
        func_00015A80();
        func_0000E98C();
        func_00002188(2);
        a->b5B = true;
        return;
    }
    if (a->list == 0 || a->p24 == 0) return;
    a->list->SetItemNum(a->p24->w10);
    if (a->p24->w10 == 0) {
        if (a->list != 0) {
            a->list->SetItemNum(1);
            a->list->vfunc6C(0x30, 4);
            WStr6A14 tmp((const u16 *)scePaf_BB3CBD19(a->view, (s32)D_00046D64, -1));
            a->list->vfuncB0(&tmp, 4);
        }
        a->b58 = true;
    } else {
        a->b58 = false;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000D0D0(void);
#endif

#if FW_VERSION == 150
extern "C" void func_0000E98C(void);
#endif

#if FW_VERSION == 152
extern "C" void func_0000E98C(void);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000B178(ObjB178 *a) {
    if (func_0000D0D0() == 0) {
        func_00015A80();
        func_0000E98C();
        func_00002188(2);
        a->b5B = true;
        return;
    }
    if (a->list == 0 || a->p24 == 0) return;
    if (a->p24->w10 == 0) {
        a->list->SetItemNum(1);
        a->b58 = true;
    } else {
        a->list->SetItemNum(a->p24->w10);
        a->b58 = false;
    }
}
#endif

#if FW_VERSION < 201
extern "C" const char D_00062330[];
struct ObjD59C {
    u8 pad[0x28];
    paf::PhXmList *m28;
};
static inline vec4 mkvec4_D59C(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

extern "C" M2C_UNK func_0000D59C(struct ObjD59C *obj) {
    if (__builtin_expect(obj->m28 != 0, 0)) {
        obj->m28->FocusOut(0.0f);
        obj->m28->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        vec4 pos = obj->m28->GetPos(0, mkvec4_D59C(0.0f, 0.0f, 0.0f, 1.0f));
        pos.x = -144.0f;
        obj->m28->SetAnim(0x1000001, 200.0f, 0.0f, 4, pos);
    }
    paf::View *v = (paf::View *)paf::View::Find(D_00062330);
    if (v != 0) {
        void *iface = v->GetInterface(1);
        if (iface != 0) {
            (*(void (**)(s32))((u8 *)iface + (0x18 + LAYOUT_150_P4)))((6 + LAYOUT_103_P1));
        }
    }
}

extern "C" void func_0000BE28(ObjBE28 *, f32);
struct ObjD698 {
    u8 pad0[0x28];
    paf::PhXmList *unk28;
    u8 pad2C[9];
    u8 unk35;
};

M2C_UNK func_0000D698(struct ObjD698 *arg0) {
    arg0->unk35 = 0;
    func_0000BE28((ObjBE28 *)arg0, 200.0f);
    if (arg0->unk28 != 0) {
        arg0->unk28->SetLabelAlpha(1.0f, 200.0f, 0.0f);
        arg0->unk28->SetOtherItemAlpha(1.0f, 1.0f, 0.0f);
        arg0->unk28->FocusIn(0.0f);
    }
}

struct S_B3E0 {
    u8 pad0[0x28];
    paf::PhXmList *list28;
    void Method_B3E0(float f);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" vec4 D_0004D040;

extern "C" void func_0000C864(S_B3E0 *o, float t) {
    if (o->list28 == 0) {
        return;
    }
    o->list28->SetOtherItemAlpha(0.0f, t, 0.0f);
    o->list28->SetLabelAlpha(0.0f, t, 0.0f);
    o->list28->IconMove(o->list28->GetFocus(), D_0004D040, t, 0.0f, true);
}
#endif

#if FW_VERSION < 201
struct Vec4_B3E0 {
    float x, y, z, w;
    Vec4_B3E0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct PhXmList_B3E0 {
    u8 pad0[0x330];
    s32 w330;
    u8 pad334[8];
    s32 w33C;
    inline s32 GetCurIdx() { return w330 ? w33C : -1; }
};
#endif

#if FW_VERSION == 100
void S_B3E0::Method_B3E0(float f) {
    if (this->list28 == 0) {
        return;
    }
    this->list28->SetOtherItemAlpha(0.0f, f, 0.0f);
    this->list28->SetLabelAlpha(0.0f, f, 0.0f);
    s32 idx = this->list28->GetFocus();
    Vec4_B3E0 v(-97.0f, 83.0f, 0.0f, 1.0f);
    this->list28->IconMove(idx, *(const vec4 *)&v, f, v.z, true);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000D7B8(VideoStateObj *obj, f32 fparg0);

void func_0000D7B8(VideoStateObj *obj, f32 fparg0) {
    paf::PhXmList *temp_v0;

    temp_v0 = (paf::PhXmList *)obj->unk28;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0->SetOtherItemAlpha(0.0f, fparg0, 0.0f);
        ((paf::PhXmList *)obj->unk28)->SetLabelAlpha(0.0f, fparg0, 0.0f);
    }
}

struct O0D820 { u8 p[0x28]; paf::PhXmList *w28; };

extern "C" void func_0000D820(O0D820 *o, float f) {
    if (o->w28 != 0) {
        s32 i = o->w28->GetFocus();
        if (i >= 0) o->w28->ItemScale(i, vec4(f, f, f, 1.0f), 200.0f, 0.0f);
    }
}

extern "C" {
}
struct ListD888 {
    u8 pad0[0x330];
    s32 m330;
    u8 pad334[8];
    s32 m33C;
    inline s32 GetIdx() const { return m330 ? m33C : -1; }
};
struct ObjD888 {
    u8 pad0[0x28];
    paf::PhXmList *m28;
    void SetFocusAlpha(bool arg1, float t);
};

void ObjD888::SetFocusAlpha(bool arg1, float t) {
    paf::PhXmList *m28 = this->m28;
    if (m28 != 0) {
        if (arg1) {
            this->m28->IconMove(m28->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f, false);
            m28 = this->m28;
        }
        m28->SetLabelAlpha(1.0f, t, t);
        this->m28->SetOtherItemAlpha(0.5f, t, t);
    }
}

void func_0000D938(Unk_D_000663E8 *o, s32 mode) {
    s32 text;

    switch (mode) {
    case 1:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062550, -1);
        break;
    case 0:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062528, -1);
        break;
    case 2:
        text = scePaf_BB3CBD19(o->unk4, (s32) D_00062510, -1);
        break;
    default:
        return;
    }
    if (text == 0) {
        return;
    }
    paf::View *sys = (paf::View *) paf::View::Find(D_00062330);
    if (sys != 0) {
        MvOsdIface *i = (MvOsdIface *) sys->GetInterface(1);
        if (i != 0) {
#if FW_VERSION == 100
            i->unk18(12);
#else
            i->unk18(14);
#endif
        }
    }
    func_00000C38(text, (0x201 + LAYOUT_150_P1024), func_0000DA00);
}

void func_0000DA00(void) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00062330);
    if (sys != 0) {
        MvSysIface *i = (MvSysIface *) sys->GetInterface(1);
        if (i != 0) {
#if FW_VERSION >= 150
            (*(void (**)(s32))((u8 *)i + 0x1C))(12);
#elif FW_VERSION >= 103
            i->unk18(12);
#else
            i->unk18(10);
#endif
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000CB8C(void *arg0) {
    if (arg0 != 0) {
        func_00018AAC((s32)arg0);
    }
    return 0;
}

namespace vsh { void BusyIcon_Dec(); }
extern "C" void func_0000ACDC(Unk_D_000663E8 *, u8);

extern "C" void func_0000CBB0(s32 cancelled) {
    vsh::BusyIcon_Dec();
    if (D_000663E8 != 0) {
        func_0000D69C(D_000663E8);
        Unk_D_000663E8 *p = D_000663E8;
        p->unk1B2 = 0;
        if (cancelled == 0 && p->unk1B4 != 0) {
            func_0000B178((ObjB178 *)p);
            func_0000ACDC(D_000663E8, 1);
        }
        D_000663E8->unk1B4 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern char D_00062578[];
extern "C" void *func_0001A300(const char *, s32, s32);

struct ObjDAF4 {
    s32 f00;
    char name[0x14];
    void *f18;
    s32 LoadThumb();
};

s32 ObjDAF4::LoadThumb() {
    ObjDAF4 *self = this;
    if (D_000663E8 != NULL && self != NULL) {
        if (sce_paf_private_strlen(self->name) != 0) {
            char buf[(0x400 + LAYOUT_150_M768)];
            sce_paf_private_sprintf(buf, D_00062578, self->name);
            self->f18 = func_0001A300(buf, 0x48, 0x36);
            if (self->f18 != NULL) {
                return 0;
            }
        }
    }
    return -1;
}

struct ArgB7C4 {
    s32 idx;
    u8 pad4[0x14];
    paf::Image *img18;
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 job;                /* 0x1C */
#endif
};
struct WidgetB7C4 : public paf::PhWidget {
    void SetStyleInt(s32 a, s32 b, s32 c) {
        ((s32 (*)(paf::PhWidget *, s32, s32, s32))(*(void ***)this)[0x1F])(this, a, b, c);
    }
};
struct G663E8_B7C4 {
    s32 m0;
    s32 m4;
    u8 pad8[0x20];
    paf::PhWidget *m28;
    u8 pad2C[0x150];
    paf::SurfaceRCPtr<paf::Surface> tex17C;
    paf::SurfaceRCPtr<paf::Surface> tex180;
    u8 pad184[0x10];
    paf::SurfaceRCPtr<paf::Surface> tex194;
};
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0001A384(s32, paf::Image *);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B7C4(void *a0, ArgB7C4 *arg1, s32 a2, s32 a3) {
    Unk_D_000663E8 *g = D_000663E8;
    if (g != 0 && arg1 != 0) {
        paf::PhWidget *w = (paf::PhWidget *) g->list28;
        if (w == 0) return;
        s32 idx = arg1->idx;
        if (a3 == 0 && arg1->img18 != 0) {
            paf::SurfaceRCPtr<paf::Surface> tex = func_0001A384(g->unk4, arg1->img18);
            w->SetTexture(tex, idx << 16);
        } else {
            w->SetTexture(D_000663E8->tex194, idx << 16);
        }
        w->SetStyle((idx << 16) | 7, 0x19, 3);
        w->SetTexture(D_000663E8->tex17C, (idx << 16) | 7);
        w->SetStyle((idx << 16) | 0xE, 0x19, 3);
        w->SetTexture(D_000663E8->tex180, (idx << 16) | 0xE);
        if (arg1->img18 != 0) {
            delete arg1->img18;
        }
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 D_0004D454;

extern "C" void func_0000B7C4(void *a0, ArgB7C4 *arg1, s32 a2, s32 a3) {
    D_0004D454--;
    if (a0 == 0 && arg1 != 0) {
        Unk_D_000663E8 *g = D_000663E8;
        if (g != 0 && arg1->job != 0) {
            paf::PhWidget *w = (paf::PhWidget *) g->list28;
            if (w != 0) {
                s32 idx = arg1->idx;
                if (a3 == 0 && arg1->img18 != 0) {
                    paf::SurfaceRCPtr<paf::Surface> tex = func_0001A384(g->unk4, arg1->img18);
                    w->SetTexture(tex, idx << 16);
                } else {
                    w->SetTexture(D_000663E8->tex194, idx << 16);
                }
                w->SetStyle((idx << 16) | 7, 0x19, 3);
                w->SetTexture(D_000663E8->tex17C, (idx << 16) | 7);
                w->SetStyle((idx << 16) | 0xE, 0x19, 3);
                w->SetTexture(D_000663E8->tex180, (idx << 16) | 0xE);
            }
            arg1->job = 0;
        }
    }
    if (arg1 != 0 && arg1->img18 != 0) {
        delete arg1->img18;
        arg1->img18 = 0;
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 D_0004D454;

extern "C" void func_0000B7C4(void *a0, ArgB7C4 *arg1, s32 a2, s32 a3) {
    D_0004D454--;
    if (a0 == 0 && arg1 != 0) {
        Unk_D_000663E8 *g = D_000663E8;
        if (g != 0 && arg1->job != 0) {
            paf::PhWidget *w = (paf::PhWidget *) g->list28;
            if (w != 0) {
                s32 idx = arg1->idx;
                if (a3 == 0 && arg1->img18 != 0) {
                    paf::SurfaceRCPtr<paf::Surface> tex = func_0001A384(g->unk4, arg1->img18);
                    w->SetTexture(tex, idx << 16);
                } else {
                    w->SetTexture(D_000663E8->tex194, idx << 16);
                }
                w->SetStyle((idx << 16) | 7, 0x19, 3);
                w->SetTexture(D_000663E8->tex17C, (idx << 16) | 7);
                w->SetStyle((idx << 16) | 0xE, 0x19, 3);
                w->SetTexture(D_000663E8->tex180, (idx << 16) | 0xE);
            }
            arg1->job = 0;
        }
    }
    if (arg1 != 0 && arg1->img18 != 0) {
        delete arg1->img18;
        arg1->img18 = 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 D_0004C544;
extern "C" void func_0000B7C4(void *a0, ArgB7C4 *arg1, s32 a2, s32 a3) {
    D_0004C544--;
    if (a0 == 0 && arg1 != 0) {
        Unk_D_000663E8 *g = D_000663E8;
        if (g != 0 && arg1->job != 0) {
            paf::PhWidget *w = (paf::PhWidget *) g->list28;
            if (w != 0) {
                s32 idx = arg1->idx;
                if (a3 == 0 && arg1->img18 != 0) {
                    paf::SurfaceRCPtr<paf::Surface> tex = func_0001A384(g->unk4, arg1->img18);
                    w->SetTexture(tex, idx << 16);
                } else {
                    w->SetTexture(D_000663E8->tex194, idx << 16);
                }
                w->SetStyle((idx << 16) | 7, 0x19, 3);
                w->SetTexture(D_000663E8->tex17C, (idx << 16) | 7);
                w->SetStyle((idx << 16) | 0xE, 0x19, 3);
                w->SetTexture(D_000663E8->tex180, (idx << 16) | 0xE);
            }
            arg1->job = 0;
        }
    }
    if (arg1 != 0 && arg1->img18 != 0) {
        delete arg1->img18;
        arg1->img18 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct C2D;
extern "C" void func_0000BF34(Unk_D_000663E8 *, void (*)(void));

extern "C" void func_0000CE8C(Unk_D_000663E8 *o, s32 arg1, void (*cb)(void)) {
    if (o->unk30 >= 0 && o->list28 != 0 && o->unk30 == ((paf::PhXmList *)o->list28)->GetFocus()) {
        func_0000BF34(o, cb);
        return;
    }
    if (o->unk20 != 0 && func_00005730(o->unk20, arg1) != 0) {
        func_00002DE0((C2D *)o->unk20);
    }
    if (cb != 0) {
        cb();
    }
}

extern "C" void func_0000CFD4(void);
extern "C" void func_0000CF30(void *, paf::PhEvent *ev) {
    if (D_000663E8 != 0) {
        s32 arg;
        /* identical arms: reproduces the original source */
        if (D_000663E8 != 0) {
            arg = 0;
        } else {
            arg = 0;
        }
        if ((ev->type & 0xFFFF) == 0x401 && ev->unkC == 0) {
            if (D_000663E8->unk14 != 0) {
                ((paf::PhWidget *) D_000663E8->unk14)->KillTimerCB(0x300000E);
                ((paf::PhWidget *) D_000663E8->unk14)->KillTimerCB(0x300000C);
            }
            Unk_D_000663E8 *page = D_000663E8;
            page->m5B = true;
            func_0000D130(page, func_0000CFD4, arg);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000D008(Unk_D_000663E8 *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000CFD4(void) {
    if (D_000663E8 != 0) {
        func_0000D008(D_000663E8);
    }
}

extern "C" void func_0000BBA0(void);
extern "C" void func_0000C180(Unk_D_000663E8 *, u8);

extern "C" void func_0000D008(Unk_D_000663E8 *o) {
    if (o->unk10 == 0) {
        return;
    }
    if (o->unk20 != 0 && func_00004B24(o->unk20) == 2) {
        func_0000A9AC(o, (s32)func_0000BBA0, 0);
        func_00003EFC(o->unk20);
        return;
    }
    if (!o->m59) {
        if (o->unk1B9 != 0) {
            func_0000C180(o, 0);
            o->unk1B9 = 0;
            return;
        }
        if (o->unk20 != 0) {
            func_00002DE0((C2D *)o->unk20);
        }
        func_00015A80();
        func_0000E98C();
        func_00002188(2);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Iface0D0D0 { void *pad00[0x5C / 4]; s32 (*unk5C)(void); };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000D0D0(void) {
    s32 ret = 0;
    paf::View *v = (paf::View *)paf::View::Find(D_00062484);
    if (v != 0) {
        Iface0D0D0 *i = (Iface0D0D0 *)v->GetInterface(1);
        if (i != 0) {
            ret = i->unk5C() == 2;
        }
    }
    return ret;
}

extern "C" void Job_Cancel(s32, s32);
extern "C" void func_0000D1E4(void *, paf::PhEvent *, s32, s32);

extern "C" void func_0000D130(void *arg0, void (*cb)(void), s32 arg) {
    ((Unk_D_000663E8 *)arg0)->unk1A4 = (s32)cb;
    ((Unk_D_000663E8 *)arg0)->unk5C = 1;
    if (func_000092BC() > 0) {
        ((Unk_D_000663E8 *)arg0)->unk1B1 = 1;
    }
    if (((Unk_D_000663E8 *)arg0)->unk1B2 != 0) {
        if (((Unk_D_000663E8 *)arg0)->unk1B4 != 0) {
            Job_Cancel(0, ((Unk_D_000663E8 *)arg0)->unk1B4);
        }
        ((Unk_D_000663E8 *)arg0)->unk1B8 = 1;
        ((Unk_D_000663E8 *)arg0)->unk1B4 = 0;
    }
    if (((Unk_D_000663E8 *)arg0)->unk14 != 0) {
        ((paf::PhWidget *)((Unk_D_000663E8 *)arg0)->unk14)->SetInterval(0x300000D, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000D1E4, (void *)arg);
    }
}

extern "C" s32 D_0004D454;

extern "C" void func_0000D1E4(void *arg0, paf::PhEvent *ev, s32 arg2, s32 arg3) {
    if (ev->unk1C == 2 && D_0004D454 <= 0 && D_000663E8 != 0 && D_000663E8->unk1B2 == 0) {
        if (D_000663E8->unk14 != 0) {
            ((paf::PhHandler *)D_000663E8->unk14)->KillTimerCB(0x300000D);
        }
        if (D_000663E8->unk1A4 != 0) {
            ((void (*)(s32))D_000663E8->unk1A4)(arg3);
            D_000663E8->unk1A4 = 0;
        }
        D_000663E8->unk5C = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000D2D0(Unk_D_000663E8 *, u32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000D28C(void *arg0, paf::PhEvent *ev, s32 arg2, s32 arg3) {
    if (ev->unk1C == 2 && D_000663E8 != 0) {
        func_0000D2D0(D_000663E8, arg3);
    }
}

extern "C" {
void func_00001ED0(u8 show);
void func_0000BAAC(s32 mode);
void func_00003798(MsvPlayerCtrl *);
void func_00003948(MsvPlayerCtrl *obj);
s32 func_0000EF10(struct PageItemEFE4 *);
void func_00002D1C(struct Player02D1C *o);
void func_0000D69C(struct Unk_D_000663E8 *);
struct Obj0D3AC; void func_0000D3AC(Obj0D3AC *, u8);
}
extern "C" void func_0000D2D0(Unk_D_000663E8 *o, u32 cmd) {
    o->unk1B9 = 0;
    func_0000D69C(o);
    func_00001ED0(1);
    func_0000BC20(0.0f, (MsvPageCtl *) o);
    if (o->sub50 != 0) {
        o->sub50->Show();
        o->sub50->Reopen();
        func_0000D3AC((Obj0D3AC *) o->sub50, 0);
    }
    if (o->sub54 != 0) {
        o->sub54->Show();
    }
    if (o->unk20 != 0) {
        func_00003310((MsvPlayerCtrl *) o->unk20);
        sceKernelDelayThread(150000);
        func_000056F8(o->unk20);
        if (o->shadowStyle < 0) {
            paf::PhAppear::ShadowRender()->GetStyle(6, o->shadowStyle);
        }
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        func_0000A9AC(o, (s32) func_0000BAAC, 0);
        switch (cmd) {
        case 0:
        case 1:
        default:
            if (o->flag34) {
                func_0000399C((MsvPlayerCtrl *) o->unk20);
            } else {
                func_00002D1C((struct Player02D1C *) o->unk20);
                if (cmd == 1) {
                    func_00003948((MsvPlayerCtrl *) o->unk20);
                } else {
                    func_00003798((MsvPlayerCtrl *) o->unk20);
                }
            }
            break;
        case 3:
            func_0000399C((MsvPlayerCtrl *) o->unk20);
            break;
        case 2:
            func_00003E9C((VideoStateObj *) o->unk20);
            break;
        }
        o->m59 = 1;
    }
}

extern "C" void func_0000BB50(ObjBB50 *, u8);

extern "C" void func_0000D5A4(void *arg0, paf::PhEvent *ev, s32 arg2, s32 arg3) {
    if (ev->unk1C == 2) {
        bool show = arg3 != 0;
        if (D_000663E8 != 0) {
            func_0000D69C(D_000663E8);
            func_0000BB50((ObjBB50 *)D_000663E8, show);
        }
    }
}

extern "C" void func_0000D604(void *arg0, paf::PhEvent *ev) {
    if (ev->unk1C == 2 && D_000663E8 != 0) {
        func_0000D69C(D_000663E8);
        func_0000D938(D_000663E8, 2);
    }
}

extern "C" void func_0000D658(Unk_D_000663E8 *o) {
    if (!o->locked1B0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        o->locked1B0 = 1;
    }
}

void func_0000D69C(struct Unk_D_000663E8 *arg0) {
    if (arg0->locked1B0 != 0) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        arg0->locked1B0 = 0U;
    }
}

#endif

#if FW_VERSION < 201
extern "C" void func_0000AC7C(ObjAC7C *a);
extern "C" s32 func_00005730(s32 a, s32 b);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00005730(s32 arg0, s32 arg1);
#endif

#if FW_VERSION < 150
extern "C" void func_0000B950(struct Unk_D_000663E8 *arg0, s32 x) {
    s32 a2 = arg0->unk30;
    s32 a3;
    MsvXmList *p;
    if (a2 >= 0 && (p = arg0->list28, a3 = -1, p != 0)) {
        if (p->itemCount != 0) a3 = p->curIndex;
        if (a2 == a3) { func_0000AC7C((ObjAC7C *)arg0); return; }
    }
    s32 o = arg0->unk20;
    if (o) {
#if FW_VERSION == 103
        if (func_00005730(o, x)) func_00002DE0(arg0->unk20, 1);
#else
        if (func_00005730(o, x)) func_00002DE0(arg0->unk20);
#endif
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000CFD4(void);

extern "C" void func_0000C844(void *, paf::PhEvent *ev) {
    if (D_000663E8 != 0) {
        if ((ev->type & 0xFFFF) == 0x401 && ev->unkC == 0) {
            D_000663E8->m5B = true;
            func_0000C9F8(D_000663E8, func_0000CFD4, 0);
        }
    }
}

extern "C" void func_0000CFD4(void) {
    if (D_000663E8 != 0) {
        func_0000D008(D_000663E8);
    }
}

extern "C" void func_0000C8D4(Unk_D_000663E8 *o) {
    s32 state = -1;
    if (o->unk10 == 0) return;
    if (o->unk20 != 0) {
        state = func_00004B24(o->unk20);
        if (state == 2) {
            func_0000A670((DispOwnerfunc_0000A670 *)o, (s32)func_0000B634);
            func_00003EFC(o->unk20);
            return;
        }
    }
    if (o->m59 != 0) {
        if (state != -1) return;
    }
    if (o->unk20 != 0) {
        func_00002DE0((C2D *)o->unk20, 1);
    }
    func_00015A80();
    func_0000E98C();
    func_00002188(2);
}

extern "C" s32 func_0000D0D0(void) {
    s32 ret = 0;
    paf::View *v = (paf::View *)paf::View::Find(D_00062484);
    if (v != 0) {
        Iface0D0D0 *i = (Iface0D0D0 *)v->GetInterface(1);
        if (i != 0) {
            ret = i->unk5C() == 2;
        }
    }
    return ret;
}

extern "C" s32 func_000092BC(void);
extern "C" void func_0000CA78(void *, paf::PhEvent *, s32, s32);

extern "C" void func_0000C9F8(void *arg0, void (*cb)(void), s32 arg) {
    ((Unk_D_000663E8 *)arg0)->unk1A4 = (s32)cb;
    ((Unk_D_000663E8 *)arg0)->unk5C = 1;
    if (func_000092BC() > 0) {
        ((Unk_D_000663E8 *)arg0)->unk1B1 = 1;
    }
    if (((Unk_D_000663E8 *)arg0)->unk14 != 0) {
        ((paf::PhWidget *)((Unk_D_000663E8 *)arg0)->unk14)->SetInterval(0x300000D, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000CA78, (void *)arg);
    }
}

extern "C" s32 D_0004C544;

extern "C" void func_0000CA78(void *arg0, paf::PhEvent *ev, s32 arg2, s32 arg3) {
    if (ev->unk1C == 2 && D_0004C544 <= 0 && D_000663E8 != 0) {
        ((paf::PhHandler *)D_000663E8->unk14)->KillTimerCB(0x300000D);
        if (D_000663E8->unk1A4 != 0) {
            ((void (*)(s32))D_000663E8->unk1A4)(arg3);
            D_000663E8->unk1A4 = 0;
        }
        D_000663E8->unk5C = 0;
    }
}

extern "C" void func_0000D28C(void *arg0, paf::PhEvent *ev, s32 arg2, s32 arg3) {
    if (ev->unk1C == 2 && D_000663E8 != 0) {
        func_0000D2D0(D_000663E8, arg3);
    }
}

extern "C" {
void func_00001ED0(u8 show);
void func_0000B53C(s32 mode);
struct Obj02954;
void func_00002CF8(struct Obj02954 *);
void func_00002954(struct Obj02954 *);
void func_00003798(MsvPlayerCtrl *);
void func_00003948(MsvPlayerCtrl *obj);
s32 func_0000EF10(struct PageItemEFE4 *);
void func_00002D1C(struct Player02D1C *o);
void func_0000D69C(struct Unk_D_000663E8 *);
struct Obj0D3AC; void func_0000D3AC(Obj0D3AC *, u8);
}
extern "C" void func_0000CB44(Unk_D_000663E8 *o, u32 cmd) {
    func_0000D69C(o);
    func_00001ED0(1);
    func_0000BC20(0.0f, (MsvPageCtl *) o);
    if (o->sub50 != 0) {
        o->sub50->Show();
        o->sub50->Reopen();
        func_0000D3AC((Obj0D3AC *) o->sub50, 0);
    }
    if (o->sub54 != 0) {
        o->sub54->Show();
    }
    if (o->unk20 != 0) {
        func_00003310((MsvPlayerCtrl *) o->unk20);
        sceKernelDelayThread(150000);
        func_000056F8(o->unk20);
        if (o->shadowStyle < 0) {
            paf::PhAppear::ShadowRender()->GetStyle(6, o->shadowStyle);
        }
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        func_0000A670((DispOwnerfunc_0000A670 *) o, (s32) func_0000B53C);
        switch (cmd) {
        case 0:
        case 1:
        default:
            if (o->flag34) {
                func_000038B0((MsvPlayerCtrl *) o->unk20);
            } else {
                if (cmd == 1) {
                    func_00002CF8((Obj02954 *) o->unk20);
                } else {
                    func_00002954((Obj02954 *) o->unk20);
                }
                func_00003948((MsvPlayerCtrl *) o->unk20);
            }
            break;
        case 2:
            func_00003E9C((VideoStateObj *) o->unk20);
            break;
        }
        o->m59 = 1;
    }
}

extern "C" void func_0000CE04(void *arg0) {
    if (!((Unk_D_000663E8 *)arg0)->locked1B0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        ((Unk_D_000663E8 *)arg0)->locked1B0 = 1;
    }
}

void func_0000D69C(struct Unk_D_000663E8 *arg0) {
    if (arg0->locked1B0 != 0) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        arg0->locked1B0 = 0U;
    }
}

#endif

#if FW_VERSION < 201
struct EvB9D4 { u32 w0; u16 m4; u16 m6; s32 m8; s32 mC; };
struct PageB9D4 : public PageItemEFE4 {
    s32 m20;
    u8 pad24[0x35];
    u8 m59;
    u8 m5A;
    bool m5B;
    void Close() {
        if (this->unk10 && this->v9() != 0) {
            this->v3();
            PageB9D4 *next = 0;
            if (this->m18 && func_0000EF10(this) == 0) {
                next = (PageB9D4 *)func_0000EFE4(this);
            }
            this->unk10 = 0;
            this->unk14 = 0;
            if (next != 0 && func_0000EF10(next) == 0) {
                next->v10();
                next->v6();
            }
        }
    }
};
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" void func_0000E98C(void);
#endif

#if FW_VERSION < 201
extern "C" void func_00002188(s32);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B9D4(void *a0, EvB9D4 *ev) {
    if (D_000663E8 == 0) return;
    if (ev->m4 != 0x401 || ev->mC != 0) return;
    D_000663E8->m5B = true;
    if (!D_000663E8->unk10) return;
    if (D_0007E540 != 0) {
        ((PageB9D4 *)D_0007E540)->Close();
    }
    if (D_000663E8->m59) {
        ((PageB9D4 *)D_000663E8)->Close();
    } else {
        func_0000E98C();
        func_00002188(2);
    }
    if (D_000663E8->unk20 != 0) {
        func_00002DE0((struct C2D *)D_000663E8->unk20);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* its constructor is this object's static initialiser */
vec4 D_0004D040(-80.0f, 85.0f, 0.0f, 1.0f);
#endif
