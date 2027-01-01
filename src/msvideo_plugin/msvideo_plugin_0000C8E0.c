/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* the objects from Class_00062748 on */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"
#include "likely.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001FD6C(void *);
extern "C" s32 func_0001FE14(s32);
#endif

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
s32 func_00005648(s32 a);

s32 func_00005684(s32 a);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000056C0(s32 a);
#endif

#if FW_VERSION < 201
namespace paf {
struct DateTime {
    u16 year, month, day, hour, min, sec;
    u32 usec;
    s32 Format(wchar_t *, u32, const wchar_t *);
};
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
#endif

#if FW_VERSION == 100
extern "C" void func_0000B950(struct Unk_D_000663E8 *, s32);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
#define CAST_INFOLIST(W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(paf::PhInfoList::WidgetType())) ? (TextWidget5A70 *) (W) : (TextWidget5A70 *) 0)
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 150
extern "C" s32 func_0001F9F8(void *, void *);

extern "C" void func_00000480(void);
extern "C" void func_0000464C(struct Obj464C *obj);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001FB04(s32 a, s32 b);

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

struct SurfPtrAD88 {
    paf::Surface *ptr;
    SurfPtrAD88 &operator=(const paf::SurfaceRCPtr<paf::Surface> &o) {
        func_0000E7B0((s32)this, (s32)o.ptr);
        return *this;
    }
};

struct SelfAD88 {
    u8 pad0[0x4];
    paf::View *view;
    u8 pad8[0xC];
    paf::PhWidget *f14;
    u8 pad18[0xC];
    s32 f24;
    paf::PhXmList *f28;
    u8 pad2C[0x2F];
    u8 f5B;
    u8 pad5C[0x100];
    SurfPtrAD88 tex[15];
    void Method_AD88();
};

struct EvB9D4;
struct Ev0BFB4;
#endif

#if FW_VERSION == 100
#define WIDGET_CAST_AD88(expr) \
    ((expr) != 0 && (expr)->vIsInherit(paf::PhXmList::WidgetType()) ? (paf::PhXmList *)(expr) : (paf::PhXmList *)0)
#endif

#if FW_VERSION == 103
struct DispOwnerfunc_0000A670 { u8 pad0[0x1A8]; struct Dispfunc_0000A670 { u8 pad0[0x340]; s32 mode; } *disp; };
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

extern "C" void func_0000BD10(struct ObjBD10 *, f32);
struct ObjBB50 {
    u8 pad0[0x28];
    paf::PhXmList *unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
};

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

struct ObjBE28 {
    u8 pad[0x28];
    paf::PhWidget *m28;
    void MoveList(float f);
};

struct Ev0BFB4 {
    s32 f0;
    u32 f4;
    u32 f8;
};

struct Mgr0BFB4 {
    u8 pad0[0x34];
    u8 f34;
};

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
    char path[0x100];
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

struct ObjC83C {
    u8 pad0[0x24];
    void *f24;
    paf::PhXmList *f28;
    u8 pad2C[0x2C];
    u8 f58;
};

/* what the player pages have in common */
struct Obj0D3AC {
    u8 pad00[0x14];
    paf::PhWidget *root14;
    u8 pad18[8];
    s32 f20;
    paf::PhWidget *h;           /* the picture */
    void Method_D3AC(u8 b);
};
extern "C" void func_0000D3AC(Obj0D3AC *, u8);

struct SubObjC9E8 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    u8 pad04[0xC];
    bool f10;
    u8 pad11[0x7];
    bool f18;
};
struct ObjC9E8 {
    u8 pad0[0x20];
    void *f20;
    void *f24;
    paf::PhXmList *f28;
    s32 f2C;
    s32 f30;
    u8 f34;
    u8 pad35[0x1B];
    SubObjC9E8 *f50;
    SubObjC9E8 *f54;
    u8 f58;
    u8 f59;
    u8 f5A;
    u8 pad5B[0x13D];
    s32 f198;
};
struct StrC9E8 {
    Str_000069E4 s;
    s32 cap;
};

static inline void stopSubC9E8(MsvPageCtl *sub) {
    if (!sub->f10) {
        sub->v8();
        sub->f10 = true;
        sub->v20();
    }
    if (sub->f18) {
        if (!((s32 (*)(MsvPageCtl *)) func_0000EF10)(sub)) {
            sub->v28();
            sub->v18();
        }
    }
}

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
    void CloseDialogs();
};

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
extern "C" void func_0000D3AC(Obj0D3AC *, u8);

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
};

struct ObjD59C {
    u8 pad[0x28];
    paf::PhXmList *m28;
};

struct ObjD698 {
    u8 pad0[0x28];
    paf::PhXmList *unk28;
    u8 pad2C[9];
    u8 unk35;
};

struct PhXmList_B3E0 {
    u8 pad0[0x330];
    s32 w330;
    u8 pad334[8];
    s32 w33C;
    inline s32 GetCurIdx() { return w330 ? w33C : -1; }
};
struct S_B3E0 {
    u8 pad0[0x28];
    paf::PhXmList *list28;
    void Method_B3E0(float f);
};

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

struct ObjDAF4 {
    s32 f00;
    char name[0x14];
    void *f18;
    s32 LoadThumb();
};

struct ArgB7C4 {
    s32 idx;
    u8 pad4[0x14];
    paf::Image *img18;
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

struct Rc2888_E7B0 {
    virtual ~Rc2888_E7B0();
    s32 refCount;
};
struct Ptr2888_E7B0 {
    Rc2888_E7B0 *ptr;
    Ptr2888_E7B0 *Set(Rc2888_E7B0 *p);
};

struct IterE98C {
    s32 *ptr;
    IterE98C() : ptr(0) {}
    IterE98C(s32 *p) : ptr(p) {}
    ~IterE98C() {}
    IterE98C operator++(int) { IterE98C t = *this; ptr++; return t; }
    bool operator!=(const IterE98C &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
struct PArrIterE98C : PArr_0000F20C {
    s32 pad;
    IterE98C begin() { return IterE98C(data); }
    IterE98C end() { return IterE98C(data + count); }
};
struct PageE98C {
    virtual void v0(); virtual void v1(); virtual void v2();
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
};
struct PageItemEFE4;

struct V_F280;
struct It_F280 {
    void **p;
    It_F280(void **q) : p(q) {}
    It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); }
};
extern "C" It_F280 func_0000F280(V_F280 *, const It_F280 &, const It_F280 &);
struct Iter62640 {
    s32 *ptr;
    Iter62640() : ptr(0) {}
    Iter62640(s32 *p) : ptr(p) {}
    ~Iter62640() {}
    Iter62640 operator++(int) { Iter62640 t = *this; ptr++; return t; }
    Iter62640 operator+(s32 n) const { Iter62640 a(*this); a.ptr += n; return Iter62640(a.ptr); }
    bool operator!=(const Iter62640 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
typedef Iter62640 (*Erase2Fn62640)(void *, Iter62640, Iter62640);
struct PArrErase62640 : PArr_0000F20C {
    s32 pad;
    Iter62640 begin() { return Iter62640(data); }
    Iter62640 end() { return Iter62640(data + count); }
    Iter62640 erase(Iter62640 pos) {
        return ((Erase2Fn62640) func_0000F280)(this, pos, pos + 1);
    }
};

struct VecIterEFE4 {
    PageItemEFE4 **p;
    VecIterEFE4() : p(0) {}
    VecIterEFE4(PageItemEFE4 **x) : p(x) {}
    ~VecIterEFE4() {}
    bool operator!=(const VecIterEFE4 &o) const { return p != o.p; }
    PageItemEFE4 *&operator*() { return *p; }
    VecIterEFE4 operator++(int) { VecIterEFE4 tmp(*this); p++; return tmp; }
};
struct LayerVecEFE4 {
    PageItemEFE4 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIterEFE4 begin() { return VecIterEFE4(data); }
    VecIterEFE4 end() { return VecIterEFE4(data + count); }
};
struct MgrEFE4 {
    u8 pad0[0x10];
    LayerVecEFE4 layers[1];
};

struct PageItemF0A4 {
    u8 pad0[0xC];
    s32 unkC;
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    u8 unk18;
    u8 pad19[3];
    s32 layer;
    void Method_F0A4(u8 flag);
};

extern s32 D_00062670;

Class_00062748::Class_00062748(s32 b, s32 c) : Class_00062640(b, (s32)&D_00062670, 1, 0), Mixin_00062748(c) {
    unk28 = 0;
    unk2C = 0;
#if FW_VERSION < 103
    unk30 = 0;
#endif
    unk34 = 0;
    unk35 = 0;
    unk36 = 0;
    unk37 = 0;
    unk38 = 0;
    unk24 = 0;
}

Class_00062138::~Class_00062138() {
    D_000663F8 = NULL;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062670);
#endif

#if FW_VERSION == 100
struct SurfObjF630 {
    virtual void v00();
    virtual void v04();
    s32 refcnt;
    s32 mode08;
    u8 pad0C[0xC];
    s32 w18;
    s32 h1C;
    s32 order20;
};
struct RCPtrF630 {
    bool ok() const { return p != 0; }
    SurfObjF630 *p;
    RCPtrF630(SurfObjF630 *q) { func_00002868((s32 *)this, (s32)q); }
    RCPtrF630(s32 *src) { func_0000D428((s32 *)this, src); }
    ~RCPtrF630() {
        if (p != 0) {
            if (--p->refcnt <= 0) {
                p->v04();
            }
        }
    }
};
struct ViewF630 {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool1B4;
};
struct WidgetF630 : public paf::PhWidget {
    void SetSize(const vec4 &sz) {
        this->vfunc58(sz);
    }
    void SetTex(const RCPtrF630 &rc, s32 slot) {
        this->SetTexture((const paf::SurfaceRCPtr<paf::Surface> &)rc, slot);
    }
};
struct SelfF630 {
    u8 pad0[4];
    ViewF630 *view04;
    u8 pad8[0xC];
    paf::PhWidget *root14;
    u8 pad18[8];
    s32 f20;
    WidgetF630 *plane24;
    paf::PhWidget *degrade28;
    void *obj2C;
    void *obj30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    bool b38;
    void Method_F630();
};
struct EvF82C;
struct EvF9D4;
struct WidgetD448;
extern "C" {
extern const float D_00062728;
extern const float D_0006272C;
extern const float D_00062730;
void func_0000D518(WidgetD448 *, paf::PhWidget *, paf::PhAppear *);
void func_0002031C(s32, s32, s32);
void *func_00019DB8(s32, s32);
void func_0000F82C(void *, EvF82C *);
void func_0000F9D4(void *, EvF9D4 *);
void func_0000D200(void);
void func_0000D2A4(void);
}

extern const char kVideoPlaneDegrade_F630[] = "video_plane_degrade";
extern const char kVideoPlane_F630[] = "videoPlane";

void SelfF630::Method_F630() {
    this->b34 = false;
    this->b35 = false;
    this->b36 = false;
    this->b37 = false;
    this->b38 = false;
    WidgetF630 *plane = (WidgetF630 *)operator new(0x350);
    func_0000D518((WidgetD448 *)plane, this->root14, 0);
    this->plane24 = plane;
    if (__builtin_expect(plane != 0, 0)) {
        ((VStr *)((u8 *)plane + 4))->Assign(kVideoPlane_F630);
        vec4 sz;
        sz.x = D_00062728;
        sz.y = D_0006272C;
        sz.z = 0.0f;
        sz.w = D_00062730;
        WidgetF630 *p = this->plane24;
        p->SetSize(sz);
        p->KillTimerCB(0x1000004);
        this->plane24->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000F82C, this);
        this->plane24->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000F9D4, this);
        this->plane24->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000FB04, this);
        this->plane24->SetCallBack(0x80002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000D200, this);
        this->plane24->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000D2A4, this);
        {
            RCPtrF630 nullRc((SurfObjF630 *)0);
            this->plane24->SetTex(nullRc, 1);
        }
        paf::PhScene *scene = (this->root14 != 0 && this->root14->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *)this->root14 : 0;
        if (scene != 0) {
            void *cam = scene->GetCamera(0);
            RCPtrF630 camSurf((s32 *)((u8 *)cam + 0x454));
            if (camSurf.ok()) {
                paf::Surface *s = (paf::Surface *)operator new(0x78);
                ::new (s) paf::Surface(this->view04->pool1B4, camSurf.p->w18, camSurf.p->h1C, (ImageMode)camSurf.p->mode08, (ImageOrder)camSurf.p->order20, true, 1);
                RCPtrF630 rc((SurfObjF630 *)s);
                this->plane24->SetTex(rc, 2);
            }
        }
    }
    void *obj2C = operator new(0x350);
    func_0002031C((s32)obj2C, (s32)this->root14, 0);
    this->obj2C = obj2C;
    if (obj2C != 0) {
        *(s32 *)((u8 *)obj2C + 0x344) = this->f20;
    }
    paf::PhWidget *deg = this->root14->FindChild(kVideoPlaneDegrade_F630, 0);
    this->degrade28 = deg;
    if (__builtin_expect(deg != 0, 0)) {
        (*(paf::PhWidget **)((u8 *)deg + 0x1CC))->ReorderChildren(deg, 0, 0x20);
        paf::PhWidget *d = this->degrade28;
        *((u8 *)d + 0x1FE) = 0;
        *((u8 *)d + 0x1FF) = 0;
        d->UpdateCameras();
    }
    func_0000D3AC((Obj0D3AC *)this, 0);
    if (this->f20 != 0) {
        this->obj30 = func_00019DB8((s32)this->root14, this->f20);
    } else {
        this->obj30 = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the page that shows the movie (the object 1.00 calls SelfF630) */
struct PageF630 : public Obj0D3AC {
    paf::PhWidget *degrade28;
    void *obj2C;
    bool b30;
    bool b31;
    bool b32;
    bool b33;
    bool b34;
    void Method_F630();
};
struct EvF82C;
struct EvF9D4;
extern "C" {
extern const float D_00062728;
extern const float D_0006272C;
extern const float D_00062730;
void func_0000F82C(void *, EvF82C *);
void func_0000F9D4(void *, EvF9D4 *);
void func_0000D200(void);
void func_0000D2A4(void);
}
extern const char kVideoPlaneDegrade_F630[] = "video_plane_degrade";
extern const char kVideoPlane_F630[] = "videoPlane";

void PageF630::Method_F630() {
    this->b30 = false;
    this->b31 = false;
    this->b32 = false;
    this->b33 = false;
    this->b34 = false;
    Class_00047050 *plane = new Class_00047050(this->root14, 0);
    this->h = plane;
    if (unlikely(plane != 0)) {
        ((VStr *) &plane->name)->Assign(kVideoPlane_F630);
        vec4 sz;
        sz.x = D_00062728;
        sz.y = D_0006272C;
        sz.z = 0.0f;
        sz.w = D_00062730;
        paf::PhWidget *p = this->h;
        p->vfunc58(sz);
        p->KillTimerCB(0x1000004);
        this->h->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000F82C, this);
        this->h->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000F9D4, this);
        this->h->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000FB04, this);
        this->h->SetCallBack(0x80002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000D200, this);
        this->h->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000D2A4, this);
    }
    paf::PhWidget *deg = this->root14->FindChild(kVideoPlaneDegrade_F630, 0);
    this->degrade28 = deg;
    if (unlikely(deg != 0)) {
        deg->parent->ReorderChildren(deg, 0, 0x20);
        paf::PhWidget *d = this->degrade28;
        d->unk1FE = 0;
        d->unk1FF = 0;
        d->UpdateCameras();
    }
    func_0000D3AC(this, 0);
    if (this->f20 != 0) {
        this->obj2C = func_00019DB8((s32) this->root14, this->f20);
    } else {
        this->obj2C = 0;
    }
}
#endif

#if FW_VERSION < 201
struct EvF82C { s32 w0; u32 w4; u8 b8; u8 b9; u8 bA; u8 bB; };
struct GF82C {
    u8 pad0[0x20];
    s32 m20;
    u8 pad24[0xC];
    void *m30;
    u8 m34;
    u8 m35;
};
extern "C" void func_000004F8(void);
#endif

#if FW_VERSION == 100
extern "C" void func_0000F82C(void *a0, EvF82C *ev) {
    u32 w8 = *(u32 *)&ev->b8;
    if ((w8 >> 8) & 0x80) return;
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->flag34 != 0) return;
    if (g->flag35 != 0) return;
    if (g->unk30 != 0 && func_0001F9F8(g->unk30, ev) != 0) return;
    s32 m20 = D_000663F8->unk20;
    s32 playing = func_00004B24(m20);
    switch (ev->b8) {
    case 7:
        func_00000480();
        if (playing == 0) {
            func_00003238(m20);
        } else {
            func_00003194(m20);
        }
        break;
    case 3:
        func_00000480();
        func_00004208((struct Obj4208 *)m20, 0);
        D_000663F8->flag35 = 1;
        break;
    case 4:
        func_00000480();
        func_00003684(m20);
        D_000663F8->flag34 = 1;
        break;
    case 5:
    case 6:
        func_000014C0(1);
        break;
    case 0x1A:
        func_00000480();
        if (playing != 0) {
            func_00003194(m20);
        }
        break;
    case 0x1C:
        func_00000480();
        func_000004F8();
        break;
    case 0x1E:
        func_00000480();
        func_0000464C(m20);
        break;
    default:
        ev->w4 = (ev->w4 & 0xFFF0FFFFu) | 0x40000u;
        break;
    }
}
#endif

#if FW_VERSION == 103
struct EvF82C;

struct EvF9D4;

struct WidgetD448;

extern "C" {
extern const float D_00062728;
extern const float D_0006272C;
extern const float D_00062730;
void func_0000D518(WidgetD448 *, paf::PhWidget *, paf::PhAppear *);
void func_0002031C(s32, s32, s32);
void *func_00019DB8(s32, s32);
void func_0000F82C(void *, EvF82C *);
void func_0000F9D4(void *, EvF9D4 *);
void func_0000D200(void);
void func_0000D2A4(void);
}

extern "C" void func_0000F82C(void *a0, EvF82C *ev) {
    u32 w8 = *(u32 *)&ev->b8;
    if ((w8 >> 8) & 0x80) return;
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->flag34 != 0) return;
    if (g->flag35 != 0) return;
    if (g->unk30 != 0 && func_0001F9F8(g->unk30, ev) != 0) return;
    s32 m20 = D_000663F8->unk20;
    s32 playing = func_00004B24(m20);
    switch (ev->b8) {
    case 7:
        func_00000480();
        if (playing == 0) {
            ((void (*)(s32, s32)) func_000039B4)(m20, 0);
        } else {
            func_000038B0(m20);
        }
        break;
    case 3:
        func_00000480();
        func_00004208((struct Obj4208 *)m20, 0);
        D_000663F8->flag35 = 1;
        break;
    case 4:
        func_00000480();
        func_00003684(m20);
        D_000663F8->flag34 = 1;
        break;
    case 5:
    case 6:
        func_00001980(1);
        break;
    case 0x1A:
        func_00000480();
        if (playing != 0) {
            func_000038B0(m20);
        }
        break;
    case 0x1C:
        func_00000480();
        func_000004F8();
        break;
    case 0x1E:
        func_00000480();
        func_0000464C(m20);
        break;
    default:
        ev->w4 = (ev->w4 & 0xFFF0FFFFu) | 0x40000u;
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0001F9F8(void *, void *);


extern "C" void func_00000480(void);

extern "C" void func_0000464C(struct Obj464C *obj);

struct EvF82C;

struct EvF9D4;

struct WidgetD448;

extern "C" {
extern const float D_00062728;
extern const float D_0006272C;
extern const float D_00062730;
void func_0000D518(WidgetD448 *, paf::PhWidget *, paf::PhAppear *);
void func_0002031C(s32, s32, s32);
void *func_00019DB8(s32, s32);
void func_0000F82C(void *, EvF82C *);
void func_0000F9D4(void *, EvF9D4 *);
void func_0000D200(void);
void func_0000D2A4(void);
}

extern "C" void func_0000F82C(void *a0, EvF82C *ev) {
    u32 w8 = *(u32 *)&ev->b8;
    if ((w8 >> 8) & 0x80) return;
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->flag34 != 0) return;
    if (g->flag35 != 0) return;
    if (g->unk30 != 0 && func_0001F9F8(g->unk30, ev) != 0) return;
    s32 m20 = D_000663F8->unk20;
    s32 playing = func_00004B24(m20);
    switch (ev->b8) {
    case 7:
        func_00000480();
        if (playing == 0) {
            ((void (*)(s32, s32)) func_00003AA0)(m20, 0);
        } else {
            func_0000399C(m20);
        }
        break;
    case 3:
        func_00000480();
        func_00004208((struct Obj4208 *)m20, 0);
        D_000663F8->flag35 = 1;
        break;
    case 4:
        func_00000480();
        func_00003684(m20);
        D_000663F8->flag34 = 1;
        break;
    case 5:
    case 6:
        func_00001980(1);
        break;
    case 0x1A:
        func_00000480();
        if (playing != 0) {
            func_0000399C(m20);
        }
        break;
    case 0x1C:
        func_00000480();
        func_000004F8();
        break;
    default:
        ev->w4 = (ev->w4 & 0xFFF0FFFFu) | 0x40000u;
        break;
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0001F9F8(void *, void *);


extern "C" void func_00000480(void);

extern "C" void func_0000464C(struct Obj464C *obj);

struct EvF82C;

struct EvF9D4;

struct WidgetD448;

extern "C" {
extern const float D_00062728;
extern const float D_0006272C;
extern const float D_00062730;
void func_0000D518(WidgetD448 *, paf::PhWidget *, paf::PhAppear *);
void func_0002031C(s32, s32, s32);
void *func_00019DB8(s32, s32);
void func_0000F82C(void *, EvF82C *);
void func_0000F9D4(void *, EvF9D4 *);
void func_0000D200(void);
void func_0000D2A4(void);
}

extern "C" void func_0000F82C(void *a0, EvF82C *ev) {
    u32 w8 = *(u32 *)&ev->b8;
    if ((w8 >> 8) & 0x80) return;
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->flag34 != 0) return;
    if (g->flag35 != 0) return;
    if (g->unk30 != 0 && func_0001F9F8(g->unk30, ev) != 0) return;
    s32 m20 = D_000663F8->unk20;
    s32 playing = func_00004B24(m20);
    switch (ev->b8) {
    case 7:
        func_00000480();
        if (playing == 0) {
            ((void (*)(s32, s32)) func_00003AA0)(m20, 0);
        } else {
            func_0000399C(m20);
        }
        break;
    case 3:
        func_00000480();
        func_00004208((struct Obj4208 *)m20, 0);
        D_000663F8->flag35 = 1;
        break;
    case 4:
        func_00000480();
        func_00003684(m20);
        D_000663F8->flag34 = 1;
        break;
    case 5:
    case 6:
        func_00001980(1);
        break;
    case 0x1A:
        func_00000480();
        if (playing != 0) {
            func_0000399C(m20);
        }
        break;
    case 0x1C:
        func_00000480();
        func_000004F8();
        break;
    default:
        ev->w4 = (ev->w4 & 0xFFF0FFFFu) | 0x40000u;
        break;
    }
}
#endif

#if FW_VERSION < 201
struct EvF9D4 { s32 w0, w4; u8 b8; };
struct ObjF9D4 {
    u8 pad0[0x20];
    s32 m20;
    u8 pad24[0xC];
    s32 m30;
    bool m34;
    bool m35;
    bool m36;
    bool m37;
    bool m38;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000F9D4(void *a0, EvF9D4 *ev) {
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->unk30 != 0 && func_0001FB04(g->unk30, (s32)ev) != 0) return;
    u8 code = ev->b8;
    s32 m20 = D_000663F8->unk20;
    if (code == 3) {
        D_000663F8->flag35 = 0;
        s32 t = func_00004B24(m20);
        if ((u32)(t - 2) < 2 && D_000663F8->flag37 != 0) {
            func_00004608(m20);
        }
        D_000663F8->flag37 = 0;
    } else if (code == 4) {
        D_000663F8->flag34 = 0;
        s32 t = func_00004B24(m20);
        if (t == 4) {
            if (D_000663F8->flag36 != 0) {
                func_00003E9C((VideoStateObj *)(m20));
            }
        } else if (t == 5) {
            if (D_000663F8->flag38 != 0) {
                func_00003238(m20);
            }
        }
        D_000663F8->flag36 = 0;
        D_000663F8->flag38 = 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000F9D4(void *a0, EvF9D4 *ev) {
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->unk30 != 0 && func_0001FB04(g->unk30, (s32)ev) != 0) return;
    u8 code = ev->b8;
    s32 m20 = D_000663F8->unk20;
    if (code == 3) {
        D_000663F8->flag35 = 0;
        s32 t = func_00004B24(m20);
        if ((u32)(t - 2) < 2 && D_000663F8->flag37 != 0) {
            func_00004608(m20);
        }
        D_000663F8->flag37 = 0;
    } else if (code == 4) {
        D_000663F8->flag34 = 0;
        s32 t = func_00004B24(m20);
        if (t == 4) {
            if (D_000663F8->flag36 != 0) {
                func_00003E9C((VideoStateObj *)(m20));
            }
        } else if (t == 5) {
            if (D_000663F8->flag38 != 0) {
                ((void (*)(s32, s32)) func_000039B4)(m20, 0);
            }
        }
        D_000663F8->flag36 = 0;
        D_000663F8->flag38 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000F9D4(void *a0, EvF9D4 *ev) {
    Unk_D_000663F8 *g = D_000663F8;
    if (g == 0 || g->unk20 == 0) return;
    if (g->unk30 != 0 && func_0001FB04(g->unk30, (s32)ev) != 0) return;
    u8 code = ev->b8;
    s32 m20 = D_000663F8->unk20;
    if (code == 3) {
        D_000663F8->flag35 = 0;
        s32 t = func_00004B24(m20);
        if ((u32)(t - 2) < 2 && D_000663F8->flag37 != 0) {
            func_00004608(m20);
        }
        D_000663F8->flag37 = 0;
    } else if (code == 4) {
        D_000663F8->flag34 = 0;
        s32 t = func_00004B24(m20);
        if (t == 4) {
            if (D_000663F8->flag36 != 0) {
                func_00003E9C((VideoStateObj *)(m20));
            }
        } else if (t == 5) {
            if (D_000663F8->flag38 != 0) {
                ((void (*)(s32, s32)) func_00003AA0)(m20, 0);
            }
        }
        D_000663F8->flag36 = 0;
        D_000663F8->flag38 = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_0000FB04(s32 arg0, MsvEvt8 *arg1) {
    s32 temp_a0;
    s32 temp_v0;
    u8 temp_s0;

    if ((D_000663F8 != NULL) && (temp_a0 = D_000663F8->unk20, (temp_a0 != 0))) {
        temp_s0 = arg1->code8;
        switch (temp_s0) {                          /* irregular */
        case 4:
            temp_v0 = func_00004B24(temp_a0);
            if (temp_v0 != temp_s0) {
                if (temp_v0 == 5) {
                    D_000663F8->flag38 = 1;
                }
            } else {
                D_000663F8->flag36 = 1;
            }
            break;
        case 3:
            if (func_00004B24(temp_a0) == temp_s0) {
                D_000663F8->flag37 = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000EB18(VideoStateObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 == 0) {

    } else {
        func_0000F290(temp_v0, arg1);
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000D194(s32 arg0) {
    s32 r = 0;
    s32 p = *(s32 *) (arg0 + 0x24);
    if (p != 0) {
        r = func_0000D9A0((MsvZoomCtrl *) p);
    }
    return r;
}

void func_0000D1CC(s32 a0, u8 a1, f32 f) { s32 o = *(s32*)(a0 + 0x24); if (o) { *(f32*)(o + 0x330) = f; func_0000D8B0(o, a1); } }

struct Vec4_D200 { s32 a, b, c, d; };
struct Vec3_D200 { s32 a, b, c; };
extern "C" const Vec4_D200 D_00046F7C;

extern "C" void func_0000D200(void) {
    Unk_D_000663F8 *o = D_000663F8;
    if (o != 0) {
        s32 *a = (s32 *)o->unk20;
        if (a != 0 && o->w24 != 0) {
            Vec4_D200 v = D_00046F7C;
            ((s32 (*)(void *, void *))func_00005648)(a, &v);
            Vec3_D200 v3;
            v3.a = v.a;
            v3.b = v.c;
            v3.c = v.d;
            *(Vec3_D200 *)((u8 *)D_000663F8->w24 + 0x344) = v3;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000D2A4(void) {
    s32 temp_v0;

    if (D_000663F8 != NULL) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_000056C0(temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_0000D2A4(void) {
    s32 temp_v0;

    if (D_000663F8 != NULL) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_00005684(temp_v0);
        }
    }
}

void func_0000B6AC(MsvHostCtrl *arg0, s32 a1, s32 a2) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        func_00020360((struct Obj20360 *)temp_v0, a1, a2);
    }
}
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK func_000203F4(s32);
#endif

#if FW_VERSION == 100
void func_0000B6DC(MsvHostCtrl *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}

void func_0000D344(struct PageD344 *arg0, s32 arg1) {
    MsvZoomCtrl *temp_v0;

    temp_v0 = arg0->zoom;
    if (temp_v0 != NULL) {
        temp_v0->unk340 = arg1;
    }
}
#endif

#if FW_VERSION < 201
typedef void (*VF_1D34)(void *);

extern "C" s32 func_0000FE14(s32 *a0) {
#if FW_VERSION == 100
    void **o = (void **)a0[12];
    if (__builtin_expect(o != 0, 0)) {
        ((VF_1D34)((void **)*o)[1])(o);
        a0[12] = 0;
    }
    a0[9] = 0;
    a0[11] = 0;
    a0[10] = 0;
#else
    void **o = (void **)a0[11];
    if (__builtin_expect(o != 0, 0)) {
        ((VF_1D34)((void **)*o)[1])(o);
        a0[11] = 0;
    }
    a0[9] = 0;
    a0[10] = 0;
#endif
    return 1;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00046F7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062728);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_0006272C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062730);

extern const float D_00046F98;
extern const float D_00046F9C[3];

void Obj0D3AC::Method_D3AC(u8 b) {
    paf::PhWidget *h = this->h;
    if (h != 0) {
        float f;
        if (b) {
            f = D_00046F98;
        } else {
            f = D_00046F9C[0];
        }
        h->vfunc54(1, f);
        h->paf::PhHandler::KillTimerCB(0x01000003);
        ((u8 *)this->h)[0x33C] = 1;
    }
}

extern const float D_00046F98 = 0.3f;
extern const float D_00046F9C[3] = {1.0f, 0.0f, 0.0f};
#endif

#if FW_VERSION == 100
void func_0000D428(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00002888> *) arg0)->AddRef();
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062748);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00046FD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00046FE4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct AppearD448 { u8 pad[0x5A0]; };
#endif

#if FW_VERSION == 100
struct AppearD448 { u8 pad[0x4E0]; };
#endif

#if FW_VERSION < 201
extern "C" void func_0001AEA4(AppearD448 *, void *);
static inline paf::PhAppear *makeAppearD448(void *self, paf::PhAppear *appear) {
    if (appear == 0) {
        AppearD448 *a = (AppearD448 *)::operator new(sizeof(AppearD448));
        func_0001AEA4(a, self);
        appear = (paf::PhAppear *)a;
    }
    return appear;
}

Class_00047050::Class_00047050(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, makeAppearD448(this, appear)) {
    this->unk330 = 0.0f;
    this->unk334 = 0;
    this->unk338 = 0;
    this->unk33C = 0;
    this->unk340 = 1;
    this->flags |= 0x590;
    vec4 c;
    c.x = 1.0f;
    c.y = 1.0f;
    c.z = 1.0f;
    c.w = 1.0f;
    this->SetColor(c);
#if FW_VERSION >= 103 && FW_VERSION < 201
    this->unk34C = 2;
    this->unk348 = 0;
    this->unk344 = 0;
#endif
}

Class_00047050::~Class_00047050() {
    this->KillTimerCB(0x01000009);
    this->KillTimerCB(0x0100000A);
}

extern "C" void func_0000D6E0(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 4;
            break;
        case 0x100000A:
            ev.unk8 = 3;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80001, &ev);
    }
}

struct ObjD8B0 : public paf::PhWidget {
    u8 pad[0x334 - sizeof(paf::PhWidget)];
    u8 unk334;
    s32 HandleKeyEvent(paf::PhEvent *ev);
};

s32 ObjD8B0::HandleKeyEvent(paf::PhEvent *ev) {
    HandleKeycodeEvent(ev);
    u32 t = (u16)ev->type;
    if (t == 0x11) {
        u32 k = ev->unk8;
        if ((k & 0xFF) == 3) {
            if (!((k >> 8) & 0x80)) SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000D6E0, 0);
        } else if ((k & 0xFF) == 4) {
            if (!((k >> 8) & 0x80)) SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000D6E0, 0);
        }
    } else if (t == 0x12) {
        u32 k = ev->unk8 & 0xFF;
        if (k == 3) KillTimerCB(0x100000A);
        else if (k == 4) KillTimerCB(0x1000009);
    }
    return 1;
}

void func_0000D8B0(struct ObjD8B0 *arg0, s32 a1) {
    u8 arg1 = (u8)a1;
    if (arg0->unk334 == arg1) {
        return;
    }
    arg0->unk334 = arg1;
    if (arg1 != 0) {
        arg0->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    } else {
        arg0->vfunc50(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    arg0->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION == 152
void func_0000F258(MsvZoomCtrl *arg0) {
    arg0->unk340 = 1;
    arg0->zoomDirty = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void func_0000F280_v150(MsvZoomCtrl *arg0) {
    arg0->unk340 = 1;
    arg0->zoomDirty = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj0F290 { u8 pad00[0x338]; s32 unk338; u8 unk33C; };

void func_0000F290(s32 arg0, s32 arg1) {
    ((Obj0F290 *)arg0)->unk338 = arg1;
    ((Obj0F290 *)arg0)->unk33C = 1;
}
#endif

#if FW_VERSION == 100
void func_0000D944(MsvZoomCtrl *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 == 0x140) & (arg2 == 0xF0)) {
        var_a2 = 0x168;
    } else if ((arg1 == 0xA0) & (arg2 == 0x70)) {
        var_a2 = 0x17C;
    }
    arg0->unk340 = 1;
    if (var_a2 == 0) {
        arg0->zoomMode = 0;
    }
    arg0->zoomDirty = 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000D9A0(MsvZoomCtrl *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((((arg0->unk340 * 4) + arg0->zoomMode) * 4) + (char *)&D_00046FE4);
    arg0->zoomDirty = 1;
    arg0->zoomMode = temp_a1;
    return temp_a1;
}

extern float D_00049F00[4];
#endif

#if FW_VERSION < 150
extern "C" void func_0000D9D8(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_00049F00[0] = 240.0f;
        D_00049F00[2] = 0;
        D_00049F00[1] = 32.0f;
        D_00049F00[3] = 1.0f;
    }
}
#endif

#if FW_VERSION == 150
extern "C" extern float D_0004D470[4];

extern "C" void func_0000D9D8(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_0004D470[0] = 240.0f;
        D_0004D470[2] = 0;
        D_0004D470[1] = 32.0f;
        D_0004D470[3] = 1.0f;
    }
}
#endif

#if FW_VERSION == 152
extern "C" extern float D_0004D230[4];

extern "C" void func_0000D9D8(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_0004D230[0] = 240.0f;
        D_0004D230[2] = 0;
        D_0004D230[1] = 32.0f;
        D_0004D230[3] = 1.0f;
    }
}
#endif

#if FW_VERSION < 201
void func_0000DA28(void) {
    func_0000D9D8(1, 0xFFFF);
}

Class_00047120::~Class_00047120() {
}

s32 func_0000DA80(VideoStateObj *arg0) {
    return arg0->unk1D4;
}

extern "C++" { vec4 clamp4(vec4 const &, float, float); }

extern "C" const float D_00047040[4];

extern "C" void func_0000DA88(void *arg0, vec4 const &v) {
    *(vec4 *)((u8 *)arg0 + 0x210) = clamp4(v, 0.0f, D_00047040[0]);
}

extern "C" const float D_00047040[4] = {1.0f, 0.0f, 0.0f, 0.0f};

s32 func_0000DADC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

extern "C" int func_0000DAE8(paf::PhWidget *arg0, const char *arg1) {
    if (D_000495C8 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0000DB14(void) {
    return D_000495C8;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00047050);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00047120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062778);
#endif

#if FW_VERSION == 100
/* the rows of the control panel: first and last button */
struct Range_114B8 { s32 lo; s32 hi; };
extern "C" const Range_114B8 D_00062788[3] = { { 0, 3 }, { 4, 11 }, { 12, 13 } };
extern "C" const s32 D_000627A0 = 3; /* not referenced; presumably the number of rows */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062788);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000627A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000627B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000627C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000627D4);

struct Q10734;
struct E107A0;
struct O107A0;
struct W_10814;
struct Ctx_10814;
struct Obj108D0;
extern "C" {
extern s32 D_00064080;
void func_00010734(s32, paf::PhEvent *, Q10734 *);
void func_000107A0(s32, E107A0 *, O107A0 *);
void func_00010814(W_10814 *, s32, Ctx_10814 *);
void func_000108D0(Obj108D0 *, s32, paf::PhHandler *);
}

namespace paf {
class PhAppearBtnShadow : public PhAppear {
public:
    u8 pad_bs[0x1B0];
    PhAppearBtnShadow(const PhWidget *);
};
}

struct PhRender1028C {
    void *vptr;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhRender1028C() : vptr(&D_00062A70), f4(1), f8(1), fC(0x01110140), f10(0) {}
};

struct PhAppear1028C : public paf::PhAppear {
    void *vptr;
    paf::PhWidget *owner;
    PhRender1028C render;
    u8 prim[0xE0 - 0x20];
    PhAppear1028C(paf::PhWidget *w) : owner(w), render() {
        vptr = &D_00064080;
        new ((void *)(prim)) paf::PhSPrim(*(paf::PhSRender *)(&render));
    }
};
#endif

#if FW_VERSION == 152
struct SurfObjF630 {
    virtual void v00();
    virtual void v04();
    s32 refcnt;
    s32 mode08;
    u8 pad0C[0xC];
    s32 w18;
    s32 h1C;
    s32 order20;
};

struct RCPtrF630 {
    bool ok() const { return p != 0; }
    SurfObjF630 *p;
    RCPtrF630(SurfObjF630 *q) { func_00002868((s32 *)this, (s32)q); }
    RCPtrF630(s32 *src) { func_0000D428((s32 *)this, src); }
    ~RCPtrF630() {
        if (p != 0) {
            if (--p->refcnt <= 0) {
                p->v04();
            }
        }
    }
};


struct WidgetF630 : public paf::PhWidget {
    void SetSize(const vec4 &sz) {
        this->vfunc58(sz);
    }
    void SetTex(const RCPtrF630 &rc, s32 slot) {
        this->SetTexture((const paf::SurfaceRCPtr<paf::Surface> &)rc, slot);
    }
};

Class_000628C0::Class_000628C0(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear1028C(this)) {
    flags |= 0x590;
    m44C = 0;
    m450 = 0;
    m454 = 0;
    m458 = 0;
    m45C = 0;
    for (s32 i = 0; i < 14; i++) {
        Class_00062998 *btn = new Class_00062998(this, new paf::PhAppearBtnShadow(0));
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00010734, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000107A0, this);
        btns[i]->SetSize(vec4(32.0f, 32.0f, 1.0f, 1.0f));
        btns[i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.6f));
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00010814, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000108D0, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_0000C8E0", func_0000FAD8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
struct SurfObjF630 {
    virtual void v00();
    virtual void v04();
    s32 refcnt;
    s32 mode08;
    u8 pad0C[0xC];
    s32 w18;
    s32 h1C;
    s32 order20;
};
#endif

#if FW_VERSION < 152
Class_000628C0::Class_000628C0(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear1028C(this)) {
    flags |= 0x590;
    m44C = 0;
    m450 = 0;
    m454 = 0;
    m458 = 0;
    m45C = 0;
    for (s32 i = 0; i < 14; i++) {
        Class_00062998 *btn = new Class_00062998(this, new paf::PhAppearBtnShadow(0));
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00010734, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000107A0, this);
        btns[i]->SetSize(vec4(32.0f, 32.0f, 1.0f, 1.0f));
        btns[i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.6f));
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00010814, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000108D0, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}
#endif

#if FW_VERSION < 201
Class_000628C0::~Class_000628C0() {
    this->KillTimerCB(0x01000009);
    this->KillTimerCB(0x0100000A);
}

struct Q10734 { u8 pad0[0x410]; s32 tab[0xE]; };
extern "C" void func_000110C8(struct Obj110C8 *, s32, void *);

extern "C" void func_00010734(s32 key, paf::PhEvent *ev, Q10734 *t) {
    if (((ev->unk8 >> 8) & 0x80) == 0) {
        if (t != 0) {
            s32 idx = -1;
            for (s32 i = 0; i < 0xE; i++) {
                if (key == t->tab[i]) { idx = i; break; }
            }
            if (idx >= 0) func_000110C8((Obj110C8 *)t, idx, ev);
        }
    }
}

struct O107A0 { u8 p[0x410]; s32 tab[14]; };
struct E107A0 { u8 p[8]; u8 b8; };
extern "C" void func_00011254(struct Obj_11254 *, s32, E107A0 *);

extern "C" void func_000107A0(s32 key, E107A0 *e, O107A0 *o) {
    if (e->b8 == 0x1A) {
        s32 idx = -1;
        if (o != 0) {
            s32 i = 0;
            do {
                if (key == o->tab[i]) { idx = i; break; }
                i++;
            } while (i < 14);
            if (idx >= 0) func_00011254((Obj_11254 *)o, idx, e);
        }
    }
}

struct Vec4_10814 {
    float x, y, z, w;
    Vec4_10814(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct W_10814 {
    virtual s32 v0(s32); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual s32 v50(const Vec4_10814 &); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 vB0(s32, s32); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4();
    virtual s32 vC8();
};
struct Ctx_10814 {
    u8 pad0[0x448];
    W_10814 *p448;
};

extern "C" void func_00010814(W_10814 *a0, s32 a1, Ctx_10814 *a2) {
    a0->v50(Vec4_10814(1.0f, 1.0f, 1.0f, 1.0f));
    ((paf::PhHandler *) a0)->KillTimerCB(0x1000002);
    W_10814 *w = a0->v0(D_00065CA0) ? a0 : 0;
    if (w == 0) return;
    if (a2 == 0) return;
    s32 x = w->vC8();
    a2->p448->vB0(x, 0);
}

struct Obj108D0 : public paf::PhWidget {
};

extern "C" void func_000108D0(Obj108D0 *arg0, s32 arg1, paf::PhHandler *arg2) {
    arg0->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.5f));
    arg0->KillTimerCB(0x1000002);
    if (arg2 != 0) {
        arg2->KillTimerCB(0x1000009);
        arg2->KillTimerCB(0x100000A);
    }
}

struct Ev10A30 { u32 w0; u16 m4; u16 m6; u8 b8; };
struct Nav10A30 { s32 left, right, pad8, padC; };
struct Btn10A30 : public paf::PhWidget {
    u8 pad[0x340 - sizeof(paf::PhWidget)];
    u8 m340;
    u8 pad341[3];
    float f344;
    inline float getX() const { return f344; }
    virtual void v46(s32, s32); /* +0xB8 */
};
struct Panel10A30 : public paf::PhHandler {
    u8 pad[0x1FE - sizeof(paf::PhHandler)];
    u8 m1FE;
    u8 pad1FF[0x338 - 0x1FF];
    Nav10A30 m338[0xD];
    u8 pad408[8];
    Btn10A30 *m410[0xE];
    s32 m448;
    u32 m44C;
    float m450;
    float m454;
    float m458;
    s32 m45C;
    s32 Method_10964(u32 idx);
    s32 Method_10A30(Ev10A30 *ev);
    void Method_10CF8();
};

static inline bool le_10964(s32 a, s32 b) { return a <= b; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the rows of the control panel: first and last button */
struct Range_114B8 { s32 lo; s32 hi; };

extern "C" const Range_114B8 D_00062788[3];
#endif

#if FW_VERSION < 201
s32 Panel10A30::Method_10964(u32 idx) {
    if (idx >= 3) {
        return -1;
    }
    s32 lo = D_00062788[idx].lo;
    s32 hi = D_00062788[idx].hi;
    s32 res = -1;
    while (le_10964(lo, hi)) {
        s32 mid = lo + ((hi - lo) >> 1);
        float target = this->m458;
        s32 next = mid + 1;
        if (this->m410[mid]->getX() < target) {
            if (mid == D_00062788[idx].hi) {
                res = mid;
                break;
            }
            if (target <= this->m410[next]->getX()) {
                res = mid;
                break;
            }
            lo = next;
        } else {
            if (mid == D_00062788[idx].lo) {
                res = mid;
                break;
            }
            hi = mid - 1;
        }
    }
    return res;
}

static inline vec4 mkvec4_10A30(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

s32 Panel10A30::Method_10A30(Ev10A30 *ev) {
    this->HandleKeycodeEvent((paf::PhEvent *)ev);
    if (this->m1FE && ev->m4 == 0x11) {
        switch ((u32)ev->b8) {
        case 1: {
            s32 cur = this->m44C;
            if ((cur == 5 || cur == 6) && this->m410[cur]->m340 != 0) return 1;
            s32 row = this->m45C - 1;
            if (row < 0) row = 2;
            s32 idx = this->Method_10964(row);
            if (idx >= 0) {
                this->m44C = idx;
                this->m45C = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)this->m410[this->m44C])[0xB8 / 4])(this->m410[this->m44C], 0, 0);
            break;
        }
        case 2: {
            s32 cur = this->m44C;
            if ((cur == 5 || cur == 6) && this->m410[cur]->m340 != 0) return 1;
            s32 row = this->m45C + 1;
            if (row >= 3) row = 0;
            s32 idx = this->Method_10964(row);
            if (idx >= 0) {
                this->m44C = idx;
                this->m45C = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)this->m410[this->m44C])[0xB8 / 4])(this->m410[this->m44C], 0, 0);
            break;
        }
        case 4: {
            s32 cur = this->m44C;
            if ((cur == 5 || cur == 6) && this->m410[cur]->m340 != 0) return 1;
            s32 next = this->m338[cur].right;
            if (next >= 0) {
                this->m44C = next;
                vec4 pos = this->m410[next]->GetPos(0, mkvec4_10A30(0.0f, 0.0f, 0.0f, 1.0f));
                this->m458 = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)this->m410[this->m44C])[0xB8 / 4])(this->m410[this->m44C], 0, 0);
            break;
        }
        case 3: {
            s32 cur = this->m44C;
            if ((cur == 5 || cur == 6) && this->m410[cur]->m340 != 0) return 1;
            s32 next = this->m338[cur].left;
            if (next >= 0) {
                this->m44C = next;
                vec4 pos = this->m410[next]->GetPos(0, mkvec4_10A30(0.0f, 0.0f, 0.0f, 1.0f));
                this->m458 = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)this->m410[this->m44C])[0xB8 / 4])(this->m410[this->m44C], 0, 0);
            break;
        }
        }
    }
    return 1;
}

extern "C" void func_00010CF8(paf::PhWidget *);

extern "C" void func_00010C94(paf::PhWidget *w) {
    w->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    func_00010CF8(w);
}

/* column offsets and grid positions of the 14 buttons */
struct PanelX10CF8 { float v[3]; };
struct PanelPos10CF8 { struct { float x, y; } p[14]; };
extern "C" const PanelX10CF8 D_000627C8;
extern "C" const PanelPos10CF8 D_000627D4;

// symbol: func_00010CF8

/* places the buttons and links each one to its neighbours */
#endif

#if FW_VERSION == 100
void Panel10A30::Method_10CF8() {
    float w[3];
    PanelX10CF8 x = D_000627C8;
    PanelPos10CF8 pos = D_000627D4;
    s32 i;
    for (i = 0; i < 14; i++) {
        Btn10A30 *btn = m410[i];
        btn->SetPos_ontimer(vec4(pos.p[i].x * 32.0f, pos.p[i].y * 32.0f, 0.0f, 1.0f), 0);
        btn->KillTimerCB(0x1000001);
    }
    for (i = 0; i < 3; i++) {
        for (s32 k = D_00062788[i].lo; k <= D_00062788[i].hi; k++) {
            float left = m410[k]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x - m410[k]->unk320.x * 0.5f;
            if (k != D_00062788[i].lo) {
                m338[k].left = k - 1;
                left = (left + m410[k - 1]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x + m410[k - 1]->unk320.x * 0.5f) * 0.5f;
            } else {
                m338[k].left = D_00062788[i].hi;
            }
            if (k != D_00062788[i].hi) {
                m338[k].right = k + 1;
            } else {
                m338[k].right = D_00062788[i].lo;
            }
            m410[k]->f344 = left;
        }
    }
    m450 = 0.0f;
    /* w is never set, uninitialised read: reproduces the original source */
    m454 = (x.v[0] - x.v[2]) + w[0] * 0.5f + w[2] * 0.5f;
    if (m44C < 14 && m410[m44C] != 0) {
        m458 = m410[m44C]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).x;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_0000C8E0", func_00010CF8);
#endif

#if FW_VERSION < 201
extern "C" void func_0001100C(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 6;
            break;
        case 0x100000A:
            ev.unk8 = 5;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80002, &ev);
    }
}

struct Item110C8 {
    virtual s32 IsType(s32);
    virtual s32 v04();
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual s32 vC8();
    u8 pad[0x340 - 4];
    u8 f340;
    u8 pad341[0x13];
    s32 f354;
};
struct Sub448_110C8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void vB0(s32, s32);
};
struct Obj110C8 : public paf::PhWidget {
    u8 pad[0x410 - sizeof(paf::PhWidget)];
    Item110C8 *tab[0xE];
    Sub448_110C8 *f448;
    void OnPress(s32 idx, void *arg2);
};
extern s32 D_000495D4;

static inline Item110C8 *cast_110C8(Item110C8 *it, Item110C8 *&slot) {
    if (__builtin_expect(it != NULL, 0)) {
        if (it->IsType(D_000495D4)) {
            return slot;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
struct RCPtrF630 {
    bool ok() const { return p != 0; }
    SurfObjF630 *p;
    RCPtrF630(SurfObjF630 *q) { func_00002868((s32 *)this, (s32)q); }
    RCPtrF630(s32 *src) { func_0000D428((s32 *)this, src); }
    ~RCPtrF630() {
        if (p != 0) {
            if (--p->refcnt <= 0) {
                p->v04();
            }
        }
    }
};
#endif

#if FW_VERSION < 201
void Obj110C8::OnPress(s32 idx, void *arg2) {
    Obj110C8 *self = this;
    if ((u32) idx >= 0xE) {
        return;
    }
    s32 w = (s32) self->tab[idx];
    if (w == 0) {
        return;
    }
    ((Item110C8 *) w)->f340 = 1;
    if (idx == 6) {
        self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0001100C, 0);
    } else if (idx == 5) {
        self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0001100C, 0);
    }
    if (self->tab[idx]->v04() == D_000495D4) {
        Item110C8 *x = cast_110C8(self->tab[idx], self->tab[idx]);
        if (x != NULL) {
            x->f354 ^= 1;
            s32 val = x->vC8();
            self->f448->vB0(val, 0);
        }
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80001, &ev);
}

struct Item_11254 {
    u8 pad0[0x340];
    u8 f340;
};
struct Obj_11254 : public paf::PhHandler {
    u8 pad[0x410 - sizeof(paf::PhHandler)];
    Item_11254 *items[14];
    void OnRelease(int idx_, E107A0 *);
};

void Obj_11254::OnRelease(int idx_, E107A0 *) {
    Obj_11254 *self = this;
    u32 idx = (u32)idx_;
    if (idx >= 14) return;
    Item_11254 *item = self->items[idx];
    if (item == 0) return;
    if (item->f340 == 0) return;
    item->f340 = 0;
    if (idx == 6) {
        self->KillTimerCB(0x1000009);
    } else if (idx == 5) {
        self->KillTimerCB(0x100000A);
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80003, &ev);
}

struct Obj_11324 : public paf::PhWidget {
    u8 pad[0x410 - sizeof(paf::PhWidget)];
    paf::PhWidget *widgets[14];
    s32 Method_11324(const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx);
};

s32 Obj_11324::Method_11324(const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx) {
    if (idx <= 0) {
        this->PhWidget::SetTexture(tex, idx);
        return 0;
    }
    s32 i = (idx & 0xFFFF) - 1;
    if (i < 0) {
        if (i >= 14) {
            return -1;
        }
    }
    paf::PhWidget *w = this->widgets[i];
    if (w == 0) {
        return -1;
    }
    if ((idx >> 25) & 1) {
        w->SetTexture(tex, 2);
    } else if ((idx >> 24) & 1) {
        w->SetTexture(tex, 3);
    } else {
        w->SetTexture(tex, 0);
    }
    return 0;
}

extern s32 D_000495D4;

struct Item_113E0 {
    virtual s32 IsType(s32 type);
    u8 pad[0x330];
    VWStr f334;
    u8 pad2[0xC];
    VWStr f348;
    u8 pad3[0x4];
    s32 f354;
};

struct Obj_113E0 {
    u8 pad[0x410];
    Item_113E0 *items[0xE];
    s32 Method_113E0(const VWStr &str, s32 flags);
};

static inline Item_113E0 *cast_113E0(Item_113E0 *it, Item_113E0 *&slot) {
    return it->IsType(D_000495D4) ? slot : 0;
}

s32 Obj_113E0::Method_113E0(const VWStr &str, s32 flags) {
    u32 idx = (flags & 0xFFFF) - 1;
    if (idx < 0xE) {
        Item_113E0 *it = this->items[idx];
        if (it != 0) {
            if ((flags >> 16) & 1) {
                Item_113E0 *p = cast_113E0(it, this->items[idx]);
                if (__builtin_expect(p != 0, 0)) {
                    p->f348 = str;
                    if ((flags >> 20) & 1) {
                        p->f354 ^= 1;
                    }
                }
            } else {
                it->f334 = str;
            }
        }
    }
    return 0;
}

struct Widget_114B8 {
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
    virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32, s32);
};
struct Obj_114B8 {
    u8 pad0[0x410];
    paf::PhWidget *items[14];
    u32 pad448;
    s32 f44C;
    u32 pad450[2];
    float f458;
    s32 f45C;
};

extern "C" void func_000114B8(struct Obj_114B8 *obj, s32 idx_) {
    u32 idx = (u32)idx_;
    if (idx >= 14) return;
    obj->f44C = idx;
    paf::PhWidget *w = obj->items[idx];
    if (__builtin_expect(w != 0, 0)) {
        ((Widget_114B8 *)w)->vB8(0, 0);
        for (u32 i = 0; i < 3; i++) {
            if ((s32)idx >= D_00062788[i].lo && (s32)idx <= D_00062788[i].hi) {
                obj->f45C = i;
                break;
            }
        }
        vec4 pos = obj->items[idx]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        obj->f458 = pos.x;
    }
}

extern const float D_00062CF4;
extern float D_00049F10[4];
#endif

#if FW_VERSION < 150
extern "C" void func_00011594(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_00049F10[0] = 288.0f;
        D_00049F10[2] = 0;
        D_00049F10[1] = 100.0f;
        D_00049F10[3] = D_00062CF4;
    }
}
#endif

#if FW_VERSION == 150
extern "C" extern float D_0004D480[4];

extern "C" void func_00011594(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_0004D480[0] = 288.0f;
        D_0004D480[2] = 0;
        D_0004D480[1] = 100.0f;
        D_0004D480[3] = D_00062CF4;
    }
}
#endif

#if FW_VERSION == 152
extern "C" extern float D_0004D240[4];

extern "C" void func_00011594(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        D_0004D240[0] = 288.0f;
        D_0004D240[2] = 0;
        D_0004D240[1] = 100.0f;
        D_0004D240[3] = D_00062CF4;
    }
}
#endif

#if FW_VERSION < 201
void func_00011680(void) {
    func_00011594(1, 0xFFFF);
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

Class_00062A70::~Class_00062A70() {
}

extern "C" int func_00011748(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065C9C == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0000F2CC(void) {
    return D_00065C9C;
}

Class_00062998::~Class_00062998() {
    ((Str_00006A14 *) ((s32) ((u8 *) this + 0x334)))->~Str_00006A14();
}

extern "C" int func_00011800(paf::PhButton *arg0, const char *arg1) {
    if (D_00065CA0 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0000F384(void) {
    return D_00065CA0;
}

s32 func_0000F390(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062CF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000628C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062998);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062A70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#define MODE_CONTROL_SIZE 0xA30
#endif

#if FW_VERSION == 100
#define MODE_CONTROL_SIZE 0x9E8
#endif

#if FW_VERSION < 201
s32 func_00012674(s32 arg0) {
    CThread *th = (CThread *) operator new(MODE_CONTROL_SIZE);
    func_0000FBDC((s32) th, arg0);
    D_00049F24 = (s32) th;
    th->Start("ModeControl", 0x8000);
#if FW_VERSION >= 103
    func_0001D800((VideoStateObj *) D_00049F24, 0x1E);
#endif
    return D_00049F24 != 0 ? D_00049F24 + PAF_BASE_SIZE : 0;
}

extern char D_00062ED0[];
extern char D_00062EDC[];

Class_00047548::Class_00047548()
    : Class_00064400((s32)&D_00062ED0, (s32)&D_00062EDC) {
}

Class_00047548::~Class_00047548() {
    if (f76C != 0) delete f76C;
    if (f7AC != 0) delete f7AC;
}

extern char D_00062EE8[];
extern char D_00062EF8[];
extern char D_00062F08[];
extern char D_00047808[];
extern char D_00062F34[];
extern char D_00062F44[];
extern char D_00062F54[];
extern char D_00062F64[];
extern char D_00062F74[];
extern char D_00062F84[];
extern char D_00062F94[];
extern char D_00062FA8[];

extern "C" void func_00027118(void *);
#endif

#if FW_VERSION == 100
extern "C" void func_0002797C(void *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" {
#if FW_VERSION == 103
extern char D_00049D84[];
#else
extern char D_0004AB8C[];
#endif
s32 func_0002797C(void *);
s32 func_000202E0(void *, s32);
void func_00023538(s32, s32);
void func_00023564(s32, s32);
}

Class_00047548::Class_00047548(const char *path)
    : Class_00064400((s32) &D_00062EF8, (s32) &D_00062EE8),
      m7B0(D_00062F08),

#if FW_VERSION == 103
      mA20_103(D_00049D84) {
#else
      mA20_103(D_0004AB8C) {
#endif
    f7AC = 0;
    f76C = 0;
    f95C = 0;
    f7B8 = 0;
    f978 = 0;
    f818 = 0;
    func_000202E0(&mA20_103, 1);
    m7E4.valid = false;
    sce_paf_private_memset(m97C, 0, 0x24);
    sce_paf_private_memset(m81C, 0, 0x134);
    sce_paf_private_memset(m7BC, 0, 0x28);
    sce_paf_private_memset(m998, 0, 0xC);
    sce_paf_private_memset(m9A4, 0, 0xC);
    sce_paf_private_memset(&m7E4, 0, sizeof(m7E4));
    bA28 = false;
    wA2C = 0;

    void **p7ac = (void **) operator new(4);
    *p7ac = D_00047808;
    f7AC = (VirtDel47548 *) p7ac;

    if ((u32) sce_paf_private_strlen(path) < 0x100) {
        sce_paf_private_memcpy(f9A0, path, sce_paf_private_strlen(path));
        f9A0[sce_paf_private_strlen(path)] = 0;
    } else {
        f9A0[0] = 0;
    }

    V76C_F7D4 *v76c = (V76C_F7D4 *) operator new(0x2F4);
    func_00027118(v76c);
    f76C = v76c;
    if (__builtin_expect(v76c == 0, 1)) {
        f95C = 0x302;
        return;
    }
    m178.Start(D_00062F34, 0x8000);
    m200.Start(D_00062F44, 0x8000);
    m29C.Start(D_00062F54, 0x8000);
    m418.Start(D_00062F64, 0x8000);
    m558.Start(D_00062F74, 0x8000);
    m40.Start(D_00062F84, 0x8000);
    m770.Start(D_00062F94, 0x8000);
    f76C->th54.Start(D_00062FA8, 0x8000);

    if (func_0002797C(f76C) != 0) {
        f95C = 5;
        return;
    }
    func_0001D340((s32) GetB3C(), (s32) f76C->f3A8, 2);

    if ((f95C = m40.GetErr()) != 0) goto done;
    if ((f95C = m178.GetErr()) != 0) goto done;
    if ((f95C = m29C.GetErr()) != 0) goto done;
    if ((f95C = m200.GetErr()) != 0) goto done;
    if ((f95C = m418.GetErr()) != 0) goto done;

    f76C->v6C(&m770);
    func_000266EC(&m770, f76C);
    if (f76C->v64(f9A0) != 0) {
        f95C = 1;
        return;
    }
    func_00024324((MsvWorkerC *) &m29C, (s32) f76C);
    func_0002801C((VideoStateObj *)(&m558), (s32) f76C);
    func_00023534((MsvWorkerC *) &m418, (s32) f76C);
    func_00022BBC((s32) &m178, (s32) &m29C);
    func_00022BE4((s32) &m178, (s32) &m558);
    func_0002214C((s32) &m200, (s32) &m418);
    func_00023538((s32) &m40, (s32) &m178);
    func_00023564((s32) &m40, (s32) &m200);
    func_00020B00((s32) &m40, (s32) f76C);
    func_00020B58((VideoStateObj *)(&m40), (s32) f7AC);
    func_0002359C((VideoStateObj *)(&m40), (s32) m97C);
    func_0001D340((s32) GetB3C(), (s32) &m40.m110, 0);
    func_0001D340((s32) GetB3C(), (s32) &m40.m124, 1);

    func_0001D800((VideoStateObj *)(&m178), 0x19);
    func_0001D800((VideoStateObj *)(&m200), 0x8);
    func_0001D800((VideoStateObj *)(&m29C), 0x17);
    func_0001D800((VideoStateObj *)(&m418), 0x14);
    func_0001D800((VideoStateObj *)(&m558), 0x19);
    func_0001D800((VideoStateObj *)(&m40), 0x16);
    func_0001D800((VideoStateObj *)(&f76C->th54), 0x12);
    func_0001D800((VideoStateObj *)(&m770), 0x23);
done:;
}
#endif

#if FW_VERSION == 100
Class_00047548::Class_00047548(const char *path)
    : Class_00064400((s32) &D_00062EF8, (s32) &D_00062EE8),
      m7B0(D_00062F08) {
    f95C = 0;
    f7B8 = 0;
    f978 = 0;
    f818 = 0;
    f814 = 0;
    sce_paf_private_memset(m97C, 0, 0x24);
    sce_paf_private_memset(m81C, 0, 0x134);
    sce_paf_private_memset(m7BC, 0, 0x28);

    void **p7ac = (void **) operator new(4);
    *p7ac = D_00047808;
    f7AC = (VirtDel47548 *) p7ac;

    if ((u32) sce_paf_private_strlen(path) < 0x100) {
        sce_paf_private_memcpy(f9A0, path, sce_paf_private_strlen(path));
        f9A0[sce_paf_private_strlen(path)] = 0;
    } else {
        f9A0[0] = 0;
    }

    V76C_F7D4 *v76c = (V76C_F7D4 *) operator new(0x3BC);
    func_00027118(v76c);
    f76C = v76c;
    if (__builtin_expect(v76c == 0, 1)) {
        f95C = 0x302;
        return;
    }
    func_0002797C(v76c);
    func_0001D340((s32) GetB3C(), (s32) f76C->f3A8, 2);

    if ((f95C = m40.GetErr()) != 0) goto done;
    if ((f95C = m178.GetErr()) != 0) goto done;
    if ((f95C = m29C.GetErr()) != 0) goto done;
    if ((f95C = m200.GetErr()) != 0) goto done;
    if ((f95C = m418.GetErr()) != 0) goto done;

    f76C->v6C(&m770);
    func_000266EC(&m770, f76C);
    f76C->v64(f9A0);
    func_00024324((MsvWorkerC *) &m29C, (s32) f76C);
    func_00025218((VideoStateObj *)(&m558), (s32) f76C);
    func_00023534((MsvWorkerC *) &m418, (s32) f76C);
    func_00022BBC((s32) &m178, (s32) &m29C);
    func_00022BE4((s32) &m178, (s32) &m558);
    func_0002214C((s32) &m200, (s32) &m418);
    func_00020B00((s32) &m40, (s32) &m178);
    func_00020B2C((s32) &m40, (s32) &m200);
    func_00020AC8_v100((s32) &m40, (s32) f76C);
    func_00020AF4((VideoStateObj *)(&m40), (s32) f7AC);
    func_00020B64((VideoStateObj *)(&m40), (s32) m97C);
    func_0001D340((s32) GetB3C(), (s32) &m40.m110, 0);
    func_0001D340((s32) GetB3C(), (s32) &m40.m124, 1);

    m178.Start(D_00062F34, 0x8000);
    m200.Start(D_00062F44, 0x8000);
    m29C.Start(D_00062F54, 0x8000);
    m418.Start(D_00062F64, 0x8000);
    m558.Start(D_00062F74, 0x8000);
    m40.Start(D_00062F84, 0x8000);
    m770.Start(D_00062F94, 0x8000);
    f76C->th54.Start(D_00062FA8, 0x8000);

    func_0001D800((VideoStateObj *)(&m178), 0x19);
    func_0001D800((VideoStateObj *)(&m200), 0x8);
    func_0001D800((VideoStateObj *)(&m29C), 0x17);
    func_0001D800((VideoStateObj *)(&m418), 0x14);
    func_0001D800((VideoStateObj *)(&m558), 0x19);
    func_0001D800((VideoStateObj *)(&m40), 0x16);
    func_0001D800((VideoStateObj *)(&f76C->th54), 0x12);
    func_0001D800((VideoStateObj *)(&m770), 0x23);
done:;
}
#endif

#if FW_VERSION == 103
void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_0000FFE4(s32 arg0) {
    D_00049F20 = arg0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000FFF0(s32 t, u32 flags) {
    if (flags & 1)
        func_0001F650(t + (0x40 + LAYOUT_103_P4));
    if (flags & 2)
        func_000225A0(t + (0x178 + LAYOUT_103_P8));
    if (flags & 4)
        func_00021944(t + (0x200 + LAYOUT_103_P12));
    if (flags & 8)
        func_00023CD8(t + (0x29C + LAYOUT_103_P16));
    if (flags & 0x10)
        func_000230F4(t + (0x418 + LAYOUT_103_P20));
}

extern "C" s32 func_00013994(Class_00047548_Obj *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v26(a, b, c, d, e);
    t->v47();
    return r;
}

extern "C" s32 func_00013A74(Class_00047548_Obj *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v27(a, b, c, d, e);
    t->v47();
    return r;
}

s32 func_00010264(void **arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc70((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_000102C0(void **arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc74((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_00013C0C(void **arg0, u8 arg1) {
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00010380(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc7C((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 100
s32 func_00010380(void **arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc7C((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000103E0(void **arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc80((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}

extern "C" s32 func_00013D38(void **arg0, u8 arg1) {
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_000104A4(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc88((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_00010518(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc8C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001058C(void **arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc90((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_00013EE0(Class_00047548_Obj *t, S40 a) {
    t->v46();
    s32 r = t->v37(a);
    t->v47();
    return r;
}

s32 func_00010694(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc98((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_00010708(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc9C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001077C(void **arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA0((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_000107F0(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00020064(s32, s32);

struct Reader12274 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual s32 v30(s32 chapter, u32 *start);
    virtual void v34();
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual s32 v60(); virtual s32 v64();
};
struct Obj12274 {
    u8 pad00[0x44];
    u8 m44[0x7E4 - 0x44];
    Reader12274 *reader;    /* 0x7E4 */
    u8 pad7E8[0x998 - 0x7E8];
    s32 title;              /* 0x998 */
    u32 pos;
    s32 chapter;
};
extern "C" s32 func_0001FFF4(struct O1FFF4 *, s32 *);

/* where playback is now */
extern "C" s32 func_00011A38(Obj12274 *o, u32 *out) {
    s32 r = func_0001FFF4((struct O1FFF4 *)o->m44, (s32 *)&o->pos);
    if (r == 0) {
        r = func_00020064((s32)o->m44, (s32)&o->title);
        if (r == 0) {
            o->reader->v60();
            o->chapter = 1;
            for (s32 n = o->reader->v38(); n > 0; n--) {
                u32 start;
                o->reader->v30(n, &start);
                if (o->pos >= start) {
                    o->chapter = n;
                    break;
                }
            }
            o->reader->v64();
        }
    }
    if (out != 0) {
        *out = o->pos;
    }
    return r;
}

struct Mark12380 {
    s32 title;
    u32 pos;
    s32 chapter;
};
struct Dec12380 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void SetMark(s32 end, s32 pos);
};
struct Player12380 {
    u8 pad00[0x44];
    u8 m44[0x7A0 - 0x44];
    Dec12380 *dec;
    u8 pad7A4[0x7E4 - 0x7A4];
    Reader12274 *reader;
    u8 pad7E8[0x998 - 0x7E8];
    Mark12380 from;
    Mark12380 to;
};

/* second mark of an A-B repeat: takes the position of now, puts the two marks in order and starts to repeat */
extern "C" s32 func_00012380(Player12380 *o, s32 *out) {
    s32 r = func_0001FFF4((struct O1FFF4 *)o->m44, (s32 *)&o->to.pos);
    if (r == 0) {
        r = func_00020064((s32)o->m44, (s32)&o->to.title);
        if (r == 0) {
            o->reader->v60();
            o->to.chapter = 1;
            for (s32 n = o->reader->v38(); n > 0; n--) {
                u32 start;
                o->reader->v30(n, &start);
                if (o->to.pos >= start) {
                    o->to.chapter = n;
                    break;
                }
            }
            o->reader->v64();
        }
    }
    if (r == 0) {
        if (o->from.pos > o->to.pos) {
            Mark12380 tmp = o->to;
            o->to = o->from;
            o->from = tmp;
        }
        if (out != 0) {
            *out = o->to.pos;
        }
        r = func_0001FC0C((MsvAvFilter *)o->m44, 3, o->from.pos, o->to.pos);
        if (r != 0) {
            return r;
        }
        o->dec->SetMark(0, o->from.pos);
        o->dec->SetMark(1, o->to.pos);
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00020064(s32, s32);

struct Reader12274 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual s32 v30(s32 chapter, u32 *start);
    virtual void v34();
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual s32 v60(); virtual s32 v64();
};
struct Obj12274 {
    u8 pad00[0x44];
    u8 m44[0x7E4 - 0x44];
    Reader12274 *reader;    /* 0x7E4 */
    u8 pad7E8[0x998 - 0x7E8];
    s32 title;              /* 0x998 */
    u32 pos;
    s32 chapter;
};
extern "C" s32 func_0001FFF4(struct O1FFF4 *, s32 *);

/* where playback is now */
extern "C" s32 func_00012274(Obj12274 *o, u32 *out) {
    s32 r = func_0001FFF4((struct O1FFF4 *)o->m44, (s32 *)&o->pos);
    if (r == 0) {
        r = func_00020064((s32)o->m44, (s32)&o->title);
        if (r == 0) {
            o->reader->v60();
            o->chapter = 1;
            for (s32 n = o->reader->v38(); n > 0; n--) {
                u32 start;
                o->reader->v30(n, &start);
                if (o->pos >= start) {
                    o->chapter = n;
                    break;
                }
            }
            o->reader->v64();
        }
    }
    if (out != 0) {
        *out = o->pos;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00020064(s32, s32);

struct Reader12274 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual s32 v30(s32 chapter, u32 *start);
    virtual void v34();
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual s32 v60(); virtual s32 v64();
};
struct Obj12274 {
    u8 pad00[0x44];
    u8 m44[0x7E4 - 0x44];
    Reader12274 *reader;    /* 0x7E4 */
    u8 pad7E8[0x998 - 0x7E8];
    s32 title;              /* 0x998 */
    u32 pos;
    s32 chapter;
};
extern "C" s32 func_0001FFF4(struct O1FFF4 *, s32 *);

/* where playback is now */
extern "C" s32 func_00012274(Obj12274 *o, u32 *out) {
    s32 r = func_0001FFF4((struct O1FFF4 *)o->m44, (s32 *)&o->pos);
    if (r == 0) {
        r = func_00020064((s32)o->m44, (s32)&o->title);
        if (r == 0) {
            o->reader->v60();
            o->chapter = 1;
            for (s32 n = o->reader->v38(); n > 0; n--) {
                u32 start;
                o->reader->v30(n, &start);
                if (o->pos >= start) {
                    o->chapter = n;
                    break;
                }
            }
            o->reader->v64();
        }
    }
    if (out != 0) {
        *out = o->pos;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Mark12380 {
    s32 title;
    u32 pos;
    s32 chapter;
};
struct Dec12380 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void SetMark(s32 end, s32 pos);
};
struct Player12380 {
    u8 pad00[0x44];
    u8 m44[0x7A0 - 0x44];
    Dec12380 *dec;
    u8 pad7A4[0x7E4 - 0x7A4];
    Reader12274 *reader;
    u8 pad7E8[0x998 - 0x7E8];
    Mark12380 from;
    Mark12380 to;
};

/* second mark of an A-B repeat: takes the position of now, puts the two marks in order and starts to repeat */
extern "C" s32 func_00012380(Player12380 *o, s32 *out) {
    s32 r = func_0001FFF4((struct O1FFF4 *)o->m44, (s32 *)&o->to.pos);
    if (r == 0) {
        r = func_00020064((s32)o->m44, (s32)&o->to.title);
        if (r == 0) {
            o->reader->v60();
            o->to.chapter = 1;
            for (s32 n = o->reader->v38(); n > 0; n--) {
                u32 start;
                o->reader->v30(n, &start);
                if (o->to.pos >= start) {
                    o->to.chapter = n;
                    break;
                }
            }
            o->reader->v64();
        }
    }
    if (r == 0) {
        if (o->from.pos > o->to.pos) {
            Mark12380 tmp = o->to;
            o->to = o->from;
            o->from = tmp;
        }
        if (out != 0) {
            *out = o->to.pos;
        }
        r = func_0001FC0C((MsvAvFilter *)o->m44, 3, o->from.pos, o->to.pos);
        if (r != 0) {
            return r;
        }
        o->dec->SetMark(0, o->from.pos);
        o->dec->SetMark(1, o->to.pos);
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_00010854(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA8((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_000108B8(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncAC((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 201
s32 func_0001091C(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB0((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_00010980(void **arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

struct VObj76C_10E3C {
    virtual void v0();
    virtual void v4();
    virtual s32 v8(s32, s32, s32, s32, s32, s32, s32, s32);
    virtual s32 v0C(s32, s32, s32, s32, s32, s32, s32, s32, bool);
    virtual s32 v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};
struct VObj7AC_10E3C {
    virtual void v0();
    virtual void v4();
    virtual s32 v08();
};
struct Sub40_10E3C {
    u8 pad0[0x60 + LAYOUT_103_P4];
    volatile s32 state;
    u8 pad64[0x84];
    s32 fE8;
    s32 GetState() const { return state; }
    s32 GetFE8() const { return fE8; }
};
/* play state kept with a saved position; the same values as the player's own state field */
enum PlayState_10E3C { PLAY_STATE_10E3C_PLAY = 0, PLAY_STATE_10E3C_PAUSE = 2 };
/* where playback stopped, for resuming it (0x34 bytes) */
struct SavedPlay_10E3C {
    s32 title; /* 0x0 */
    PlayState_10E3C state; /* 0x4 */
    S40 param; /* 0x8, w[9] = position */
    bool valid; /* 0x30 */
};
struct PlayObj10E3C {
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad0[0x44];
    Sub40_10E3C sub40;
    u8 pad134[0x180 - 0x44 - sizeof(Sub40_10E3C)];
    u8 sub178[0x8C];        /* 0x180 */
    u8 sub200[0x594];       /* 0x20C */
    VObj76C_10E3C *v76c;
    u8 pad7A4[0x40];
    VObj7AC_10E3C *v7ac;    /* 0x7E4 */
#else
    u8 pad0[0x40];
    Sub40_10E3C sub40;
    u8 pad12C[0x178 - 0x40 - sizeof(Sub40_10E3C)];
    u8 sub178[0x88];
    u8 sub200[0x56C];
    VObj76C_10E3C *v76c;
    u8 pad770[0x3C];
    VObj7AC_10E3C *v7ac;
#endif
    u8 pad7B0[0x8];
    volatile s32 f7B8;
    u8 pad7BC[0x28];
    SavedPlay_10E3C saved;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad850[0xA20 - 0x81C - sizeof(SavedPlay_10E3C)];
    Class_000493E0 ev;      /* 0xA20, set while a command is being carried out */
    u8 bA28;
    s32 wA2C;
#endif
    s32 StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param);
    s32 StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param);
};
extern "C" s32 func_00012994(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00020064(s32, s32);
#endif

#if FW_VERSION < 201
extern "C" void func_000227AC(char *a0);
extern "C" void func_00021B08(void *);
extern "C" s32 func_0002715C(s32, s32);
extern "C" void func_00027090(void *, s32);
extern "C" void func_000228E0(void *, s32);

/* starts playback of a title at a position; startMode 3 resumes at the saved position */
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_00041F88_h(void *, s32);

s32 PlayObj10E3C::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    /* case 3 stands before 1 and 2: reproduces the original source */
    case 3:
        if (self->saved.valid) {
            param = self->saved.param;
            title = self->saved.title;
            pos = self->saved.param.w[9];
            playMode = self->saved.state == PLAY_STATE_10E3C_PLAY;
        }
        self->saved.valid = false;
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_00041F88_h(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0001FFF4((struct O1FFF4 *) sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        self->v76c->v10();
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v8(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_00041F88_h(&self->ev, 1);
    }
    return 0;
}

extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_00041F88_h(void *, s32);

s32 PlayObj10E3C::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_00041F88_h(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_0002011C((MsvAvFilter *) sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    s32 r = self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2);
    if (r == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_00041F88_h(&self->ev, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 PlayObj10E3C::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    if (title == 0) {
        return 1;
    }
    switch (startMode) {
    case 0:
        break;
    /* case 3 stands before 1 and 2: reproduces the original source */
    case 3:
        if (self->saved.valid) {
            param = self->saved.param;
            title = self->saved.title;
            pos = self->saved.param.w[9];
            playMode = self->saved.state == PLAY_STATE_10E3C_PLAY;
        }
        self->saved.valid = false;
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0001FFF4((struct O1FFF4 *) sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        self->v76c->v10();
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v8(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    }
    return 0;
}

s32 PlayObj10E3C::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    if (title == 0) {
        return 1;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_0002011C((MsvAvFilter *) sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct ChapterInfo1121C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct ChapterDst1121C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
};

struct ChapterSub1121C {
    u8 pad0[0x60 + LAYOUT_103_P4];
    volatile s32 f60;
};

struct ChapterV76C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual s32 v24(ChapterInfo1121C *);
};

struct ChapterV7AC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual s32 v30(u32, u32 *);
    virtual void v34();
    virtual u32 v38();
};

struct ChapterSelf1121C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v6C(u32, u32, s32, s32, ChapterDst1121C *);

#if FW_VERSION >= 103
    u8 pad4[0x40];
    ChapterSub1121C f40;
    u8 padAC[0x1DC - 0xAC];
    u8 f1D0;
    u8 pad1DD[0x7A0 - 0x1DD];
    ChapterV76C *f76C;
    u8 pad7A4[0x7E4 - 0x7A4];
    ChapterV7AC *f7AC;
    u8 pad7E8[0x7F0 - 0x7E8];
    volatile s32 f7B8;
    u8 pad7F4[0xA28 - 0x7F4];
    bool bA28;
    s32 wA2C;
#else
    u8 pad4[0x3C];
    ChapterSub1121C f40;
    u8 padA4[0x1D0 - 0xA4];
    u8 f1D0;
    u8 pad1D1[0x76C - 0x1D1];
    ChapterV76C *f76C;
    u8 pad770[0x7AC - 0x770];
    ChapterV7AC *f7AC;
    u8 pad7B0[0x7B8 - 0x7B0];
    volatile s32 f7B8;
#endif

    inline bool Get1D0() const { return f1D0 != 0; }
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00020064(s32, s32);

extern "C" s32 func_0001121C(struct ChapterSelf1121C *obj) {
    s32 ret = 0x101;
    ChapterSub1121C *sub = &obj->f40;
    s32 state = sub->f60;
    if (state != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_00020064((s32) sub, (s32) &title);
        if (ret == 0) {
            ret = func_0002011C((MsvAvFilter *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0001FFF4((struct O1FFF4 *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = obj->f7AC->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1121C dst;
                            ChapterInfo1121C src;
                            ret = obj->f76C->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0);
                                dst.f14 = 2;
                                dst.f18 = src.f10;
                                dst.f20 = (src.f10 != 0) ? (s32) obj->Get1D0() : 0;
                            }
                            if (ret == 0) {
                                ret = obj->v6C(title, chap, 0, obj->f7B8 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
struct ViewF630 {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool1B4;
};

struct WidgetF630 : public paf::PhWidget {
    void SetSize(const vec4 &sz) {
        this->vfunc58(sz);
    }
    void SetTex(const RCPtrF630 &rc, s32 slot) {
        this->SetTexture((const paf::SurfaceRCPtr<paf::Surface> &)rc, slot);
    }
};

struct SelfF630 {
    u8 pad0[4];
    ViewF630 *view04;
    u8 pad8[0xC];
    paf::PhWidget *root14;
    u8 pad18[8];
    s32 f20;
    WidgetF630 *plane24;
    paf::PhWidget *degrade28;
    void *obj2C;
    void *obj30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    bool b38;
    void Method_F630();
};

extern "C" s32 func_0001121C(struct ChapterSelf1121C *obj) {
    s32 ret = 0x101;
    obj->bA28 = 1;
    ChapterSub1121C *sub = &obj->f40;
    s32 state = sub->f60;
    obj->wA2C = 0;
    if (state != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_00020064((s32) sub, (s32) &title);
        if (ret == 0) {
            ret = func_0002011C((MsvAvFilter *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0001FFF4((struct O1FFF4 *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = obj->f7AC->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1121C dst;
                            ChapterInfo1121C src;
                            ret = obj->f76C->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0);
                                dst.f14 = 2;
                                dst.f18 = src.f10;
                                dst.f20 = (src.f10 != 0) ? (s32) obj->Get1D0() : 0;
                            }
                            if (ret == 0) {
                                ret = obj->v6C(title, chap, 0, obj->f7B8 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0001139C(struct ChapterSelf1121C *obj) {
    s32 ret = 0x102;
    ChapterSub1121C *sub = &obj->f40;
    s32 state = sub->f60;
#if FW_VERSION >= 103 && FW_VERSION < 201
    obj->bA28 = true;
    obj->wA2C = 0;
#endif
    if (state != 3) {
        u32 title, chap;
        ret = func_00020064((s32) sub, (s32) &title);
        if (ret == 0) {
            ret = func_0002011C((MsvAvFilter *) sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= obj->f7AC->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1121C dst;
                    ChapterInfo1121C src;
                    ret = obj->f76C->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0);
                        dst.f14 = 2;
                        dst.f18 = src.f10;
                        dst.f20 = (src.f10 != 0) ? (s32) obj->Get1D0() : 0;
                    }
                    if (ret == 0) {
                        ret = obj->v6C(title, chap, 0, obj->f7B8 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000131F8(Obj134E8 *o) {
    if (func_0001452C(o, 2) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    s32 r = func_0001FD6C(&o->m44);
    if (r == 0) {
        o->mode = 0;
    }
    return r;
}

extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1);

extern "C" s32 func_00012A40(Obj134E8 *o, s32 a1) {
    s32 msg[6];
    o->bA28 = 0;
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (a1) {
    case 0: break;
    case 1:
        func_00012994((s32)o);
        break;
    case 2:
        o->b84C = 0;
        break;
    }
    msg[0] = 3;
    msg[5] = 0;
    s32 r = func_0001FFF4((struct O1FFF4 *)&o->m44, (s32 *)&msg[3]);
    o->dev->v10();
    if (r == 0) {
        if (func_00020064((s32)&o->m44, (s32)&msg[1]) == 0) {
            func_0002011C((MsvAvFilter *)&o->m44, &msg[2]);
        }
    }
    msg[4] = 6;
    func_0002715C((s32)&o->m44, 1);
    o->mode = 0;
    if (o->listener != 0) {
        o->listener->vC(msg);
    }
    return 0;
}

extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_00021A9C(s32);

extern "C" s32 func_000133C8(Obj134E8 *o, s32 a1) {
    s32 r;
    if (func_0001452C(o, 0) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    switch (a1) {
    case 0:
        r = func_00021A9C((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
        }
        break;
    case 1:
        r = func_00021A9C((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            func_00012994((s32)o);
        }
        break;
    case 2:
        r = func_00021A9C((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            o->b84C = 0;
        }
        break;
    default:
        r = 1;
        break;
    }
    return r;
}

extern "C" s32 func_000134E8(Obj134E8 *o) {
    if (func_0001452C(o, 1) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    s32 r = func_0001FE14((s32)&o->m44);
    if (r == 0) {
        o->mode = 1;
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct Hdl114E8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v7(s32, s32);
};
struct Obj114E8 {
    u8 pad0[0x40];
    u8 m40[0x72C];
    Hdl114E8 *m76C;
    u8 pad770[0x48];
    s32 m7B8;
};
extern "C" s32 func_0001FD6C(void *);
#endif

#if FW_VERSION == 100
extern "C" void func_000114E8(struct Obj114E8 *t, u8 a1) {
    volatile s32 *ps = &t->m7B8;
    s32 s = *ps;
    if (s < -3) goto skip;
    if (s < 0) goto call;
    if (s != 3) goto skip;
call:
    t->m76C->v7(0, 1);
skip:
    if (func_0001FD6C(&t->m40) == 0) {
        t->m7B8 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00012994(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00020064(s32, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002715C(s32, s32);
struct V1155C_76C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual s32 v10();
};
struct V1155C_978 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual s32 vC(void *);
};
struct Obj1155C {
    u8 pad0[0x40];
    u8 m40[0x72C];
    V1155C_76C *p76C;
    u8 pad770[0x48];
    volatile s32 state;
    u8 pad7BC[0x58];
    u8 f814;
    u8 pad815[0x163];
    V1155C_978 *p978;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001155C(struct Obj1155C *obj, s32 a1) {
    s32 msg[6];
    switch (a1) {
    case 0: break;
    case 1:
        func_00012994((s32)obj);
        break;
    case 2:
        obj->f814 = 0;
        break;
    }
    msg[0] = 3;
    msg[5] = 0;
    s32 r = func_0001FFF4((struct O1FFF4 *)&obj->m40, (s32 *)&msg[3]);
    obj->p76C->v10();
    if (r == 0) {
        if (func_00020064((s32)&obj->m40, (s32)&msg[1]) == 0) {
            func_0002011C((MsvAvFilter *) &obj->m40, &msg[2]);
        }
    }
    msg[4] = 6;
    func_0002715C((s32)&obj->m40, 1);
    obj->state = 0;
    if (obj->p978 != 0) {
        obj->p978->vC(msg);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001FCD4(s32);
extern "C" s32 func_00012994(s32);
struct V11658 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
};
struct Obj11658 {
    u8 pad0[0x40];
    u8 m40[0x72C];
    V11658 *p76C;
    u8 pad770[0x48];
    volatile s32 state;
    u8 pad7BC[0x58];
    volatile u8 f814;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011658(struct Obj11658 *obj, s32 a1) {
    s32 r;
    switch (obj->state) {
    case -3:
    case -2:
    case -1:
    case 3:
        obj->p76C->v1C(0, 1);
        break;
    }
    switch (a1) {
    case 0:
        r = func_0001FCD4((s32)&obj->m40);
        if (r == 0) {
            obj->state = 0;
        }
        break;
    case 1:
        r = func_0001FCD4((s32)&obj->m40);
        if (r == 0) {
            obj->state = 0;
            func_00012994((s32)obj);
        }
        break;
    case 2:
        r = func_0001FCD4((s32)&obj->m40);
        if (r == 0) {
            obj->f814 = 0;
            obj->state = 0;
        }
        break;
    default:
        r = 1;
        break;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001FE14(s32);
struct V11748 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
};
struct Obj11748 {
    u8 pad0[0x40];
    u8 m40[0x72C];
    V11748 *p76C;
    u8 pad770[0x48];
    volatile s32 state;
    s32 StopPlay(u8 a1);
};
#endif

#if FW_VERSION == 100
s32 Obj11748::StopPlay(u8 a1) {
    Obj11748 *self = this;
    switch (self->state) {
    case -3:
    case -2:
    case -1:
    case 3:
        self->p76C->v1C(0, 1);
        break;
    }
    s32 r = func_0001FE14((s32)&self->m40);
    if (r == 0) {
        self->state = 1;
    }
    return r;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062EDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062EE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062EF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F08);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00049D84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_0004AB8C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062F94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_00062FA8);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_000202E0(void *, s32);

s32 PlayObj10E3C::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    if ((u32)(func_00028D54(self->v76c) - 6) < 2) {
        sce_paf_private_printf((M2C_UNK *)"[CMD:play] Error demux state unavailable\n");
        return 5;
    }
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    /* case 3 stands before 1 and 2: reproduces the original source */
    case 3:
        if (self->saved.valid) {
            param = self->saved.param;
            title = self->saved.title;
            pos = self->saved.param.w[9];
            playMode = self->saved.state == PLAY_STATE_10E3C_PLAY;
        }
        self->saved.valid = false;
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_000202E0(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0001FFF4((struct O1FFF4 *) sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        self->v76c->v10();
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v8(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_000202E0(&self->ev, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_000202E0(void *, s32);

s32 PlayObj10E3C::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    if ((u32)(func_00028D54(self->v76c) - 6) < 2) {
        sce_paf_private_printf((M2C_UNK *)"[CMD:play] Error demux state unavailable\n");
        return 5;
    }
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    /* case 3 stands before 1 and 2: reproduces the original source */
    case 3:
        if (self->saved.valid) {
            param = self->saved.param;
            title = self->saved.title;
            pos = self->saved.param.w[9];
            playMode = self->saved.state == PLAY_STATE_10E3C_PLAY;
        }
        self->saved.valid = false;
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_000202E0(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0001FFF4((struct O1FFF4 *) sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        self->v76c->v10();
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v8(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_000202E0(&self->ev, 1);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_000202E0(void *, s32);

s32 PlayObj10E3C::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_000202E0(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_0002011C((MsvAvFilter *) sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    s32 r = self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2);
    if (r == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_000202E0(&self->ev, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_000202E0(void *, s32);

s32 PlayObj10E3C::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj10E3C *self = this;
    self->bA28 = 1;
    self->wA2C = 0;
    if (title == 0) {
        return 1;
    }
    if (func_0002024C(&self->ev, 1, 0x11, 0) == 0) {
        return 8;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_00012994((s32) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_10E3C *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        func_000202E0(&self->ev, 1);
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_00020064((s32) sub40, (s32) &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_0002011C((MsvAvFilter *) sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_000227AC(self->sub178);
        func_00021B08(self->sub200);
    } else {
        func_0002715C((s32) sub40, 0);
    }
    func_00027090(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_000228E0(self->sub178, param.w[8] != 0);
    }
    s32 r = self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2);
    if (r == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00021D98((MsvWorkerA *) self->sub200);
            break;
        case 1:
            func_00021DA8((volatile s32 *) self->sub200);
            break;
        }
    } else {
        func_000202E0(&self->ev, 1);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct ViewF630 {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool1B4;
};
#endif

#if FW_VERSION == 150
struct WidgetF630 : public paf::PhWidget {
    void SetSize(const vec4 &sz) {
        this->vfunc58(sz);
    }
    void SetTex(const RCPtrF630 &rc, s32 slot) {
        this->SetTexture((const paf::SurfaceRCPtr<paf::Surface> &)rc, slot);
    }
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct SelfF630 {
    u8 pad0[4];
    ViewF630 *view04;
    u8 pad8[0xC];
    paf::PhWidget *root14;
    u8 pad18[8];
    s32 f20;
    WidgetF630 *plane24;
    paf::PhWidget *degrade28;
    void *obj2C;
    void *obj30;
    bool b34;
    bool b35;
    bool b36;
    bool b37;
    bool b38;
    void Method_F630();
};

extern "C" s32 func_00012F14(struct ChapterSelf1121C *obj) {
    s32 ret = 0x101;
    obj->bA28 = 1;
    ChapterSub1121C *sub = &obj->f40;
    s32 state = sub->f60;
    obj->wA2C = 0;
    if (state != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_00020064((s32) sub, (s32) &title);
        if (ret == 0) {
            ret = func_0002011C((MsvAvFilter *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0001FFF4((struct O1FFF4 *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = obj->f7AC->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1121C dst;
                            ChapterInfo1121C src;
                            ret = obj->f76C->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0);
                                dst.f14 = 2;
                                dst.f18 = src.f10;
                                dst.f20 = (src.f10 != 0) ? (s32) obj->Get1D0() : 0;
                            }
                            if (ret == 0) {
                                ret = obj->v6C(title, chap, 0, obj->f7B8 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

extern "C" s32 func_000130A0(struct ChapterSelf1121C *obj) {
    s32 ret = 0x102;
    ChapterSub1121C *sub = &obj->f40;
    s32 state = sub->f60;
    obj->bA28 = true;
    obj->wA2C = 0;
    if (state != 3) {
        u32 title, chap;
        ret = func_00020064((s32) sub, (s32) &title);
        if (ret == 0) {
            ret = func_0002011C((MsvAvFilter *) sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= obj->f7AC->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1121C dst;
                    ChapterInfo1121C src;
                    ret = obj->f76C->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0);
                        dst.f14 = 2;
                        dst.f18 = src.f10;
                        dst.f20 = (src.f10 != 0) ? (s32) obj->Get1D0() : 0;
                    }
                    if (ret == 0) {
                        ret = obj->v6C(title, chap, 0, obj->f7B8 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}

extern "C" s32 func_000131F8(Obj134E8 *o) {
    if (func_0001452C(o, 2) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    s32 r = func_0001FD6C(&o->m44);
    if (r == 0) {
        o->mode = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1);

extern "C" s32 func_000132A4(Obj134E8 *o, s32 a1) {
    s32 msg[6];
    o->bA28 = 0;
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (a1) {
    case 0: break;
    case 1:
        func_00012994((s32)o);
        break;
    case 2:
        o->b84C = 0;
        break;
    }
    msg[0] = 3;
    msg[5] = 0;
    s32 r = func_0001FFF4((struct O1FFF4 *)&o->m44, (s32 *)&msg[3]);
    o->dev->v10();
    if (r == 0) {
        if (func_00020064((s32)&o->m44, (s32)&msg[1]) == 0) {
            func_0002011C((MsvAvFilter *)&o->m44, &msg[2]);
        }
    }
    msg[4] = 6;
    func_0002715C((s32)&o->m44, 1);
    o->mode = 0;
    if (o->listener != 0) {
        o->listener->vC(msg);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0002011C(MsvAvFilter *arg0, s32 *arg1);

extern "C" s32 func_000132A4(Obj134E8 *o, s32 a1) {
    s32 msg[6];
    o->bA28 = 0;
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (a1) {
    case 0: break;
    case 1:
        func_00012994((s32)o);
        break;
    case 2:
        o->b84C = 0;
        break;
    }
    msg[0] = 3;
    msg[5] = 0;
    s32 r = func_0001FFF4((struct O1FFF4 *)&o->m44, (s32 *)&msg[3]);
    o->dev->v10();
    if (r == 0) {
        if (func_00020064((s32)&o->m44, (s32)&msg[1]) == 0) {
            func_0002011C((MsvAvFilter *)&o->m44, &msg[2]);
        }
    }
    msg[4] = 6;
    func_0002715C((s32)&o->m44, 1);
    o->mode = 0;
    if (o->listener != 0) {
        o->listener->vC(msg);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_00022614(s32);

extern "C" s32 func_000133C8(Obj134E8 *o, s32 a1) {
    s32 r;
    if (func_0001452C(o, 0) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    switch (a1) {
    case 0:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
        }
        break;
    case 1:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            func_00012994((s32)o);
        }
        break;
    case 2:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            o->b84C = 0;
        }
        break;
    default:
        r = 1;
        break;
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_00022614(s32);

extern "C" s32 func_000133C8(Obj134E8 *o, s32 a1) {
    s32 r;
    if (func_0001452C(o, 0) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    switch (a1) {
    case 0:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
        }
        break;
    case 1:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            func_00012994((s32)o);
        }
        break;
    case 2:
        r = func_00022614((s32)&o->m44);
        if (r == 0) {
            o->mode = 0;
            o->b84C = 0;
        }
        break;
    default:
        r = 1;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000134E8(Obj134E8 *o) {
    if (func_0001452C(o, 1) == 0) {
        return 8;
    }
    if (func_0002024C(&o->ev, 1, 1, 0) == 0) {
        return 8;
    }
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v1C(0, 1);
        break;
    }
    s32 r = func_0001FE14((s32)&o->m44);
    if (r == 0) {
        o->mode = 1;
    }
    return r;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000C8E0", D_000630EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001FEC4(void *, s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FEC4(void *, s32);
#endif

#if FW_VERSION < 201
struct V76C_117C4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};

struct Sub117C4 {
    u8 pad0[0x60 + LAYOUT_103_P4];
    u32 f60;
};

struct Obj117C4 {
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad0[0x44];
    Sub117C4 f40;
    u8 padAC[0x7A0 - 0xAC];
    V76C_117C4 *f76C;
    u8 pad7A4[0x7F0 - 0x7A4];
    volatile s32 f7B8;
    u8 pad7F4[0xA20 - 0x7F4];
    Class_000493E0 ev;
#else
    u8 pad0[0x40];
    Sub117C4 f40;
    u8 padA4[0x76C - 0xA4];
    V76C_117C4 *f76C;
    u8 pad770[0x7B8 - 0x770];
    volatile s32 f7B8;
#endif
};
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_00021A9C(s32);

extern "C" s32 func_00012D34(struct Obj117C4 *obj, s32 mode, s32 speed) {
    Tbl4_15CE8 tbl = D_000630EC;
    s32 curMode, curSpeed;
    s32 ret = 0;
    if (func_0001452C((Obj134E8 *)obj, mode) == 0) {
        return 8;
    }
    if (func_0002024C(&obj->ev, 1, 1, 0) == 0) {
        return 8;
    }
    obj->f76C->v20(&curMode, &curSpeed);
    switch (mode) {
    case 2: {
        if (obj->f7B8 == -3 && func_0002BEBC((VideoStateObj *)obj->f76C) == 1) {
            ret = 1;
            break;
        }
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            func_00024C48((s32)obj, 10000);
            ret = func_0001FEC4(sub, 0, 0);
        }
        if (ret == 0 && curMode != 0) {
            func_0001F788((VideoStateObj *)&obj->ev, 1);
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case -3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 1, 1);
            obj->f7B8 = 2;
        }
        if (ret == 0) {
            if ((u32)(speed - 1) < 3) {
                u32 pos;
                ret = func_0001FFF4((struct O1FFF4 *)sub, (s32 *)&pos);
                u32 total = func_00028E0C((VideoStateObj *)obj->f76C);
                if (ret == 0 && pos < 9000) {
                    ret = 1;
                } else if ((func_0002BE98((VideoStateObj *)obj->f76C) == 1 || func_0002B368((VideoStateObj *)obj->f76C) == 0) && speed >= 2) {
                    ret = 1;
                } else if (ret == 0 && total >= pos + 0x2331 && total <= pos + 0xD326) {
                    ret = 1;
                } else {
                    obj->f76C->v1C(3, tbl.w[speed]);
                }
            } else {
                ret = 1;
            }
        }
        break;
    }
    case 0: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_00021A9C((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 1: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_0001FE14((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 1, 0);
            if (ret == 0) {
                obj->f7B8 = 2;
            }
        }
        if (ret == 0) {
            if ((u32)(speed - 1) >= 3) {
                ret = 1;
            } else if (func_0002BEBC((VideoStateObj *)obj->f76C) == 1) {
                ret = 1;
            } else {
                obj->f76C->v1C(2, tbl.w[speed]);
            }
        }
        break;
    }
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        obj->f7B8 = mode;
    }
    return ret;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0002024C(Class_000493E0 *, s32, s32, s32);
extern "C" s32 func_0001452C(Obj134E8 *, s32);
extern "C" s32 func_00022614(s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00013598(struct Obj117C4 *obj, s32 mode, s32 speed) {
    Tbl4_15CE8 tbl = D_000630EC;
    s32 curMode, curSpeed;
    s32 ret = 0;
    if ((u32)(func_00028D54(obj->f76C) - 6) < 2) {
        sce_paf_private_printf((M2C_UNK *)"[CMD:setSpeed] Error demux state unavailable\n");
        return 5;
    }
    if (func_0001452C((Obj134E8 *)obj, mode) == 0) {
        return 8;
    }
    if (func_0002024C(&obj->ev, 1, 1, 0) == 0) {
        return 8;
    }
    obj->f76C->v20(&curMode, &curSpeed);
    switch (mode) {
    case 2: {
        if (obj->f7B8 == -3 && func_0002BEBC((VideoStateObj *)obj->f76C) == 1) {
            ret = 1;
            break;
        }
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            func_00024C48((s32)obj, 10000);
            ret = func_0001FEC4(sub, 0, 0);
        }
        if (ret == 0 && curMode != 0) {
            func_0001F788((VideoStateObj *)&obj->ev, 1);
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case -3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 1, 1);
            obj->f7B8 = 2;
        }
        if (ret == 0) {
            if ((u32)(speed - 1) < 3) {
                u32 pos;
                ret = func_0001FFF4((struct O1FFF4 *)sub, (s32 *)&pos);
                u32 total = func_00028E0C((VideoStateObj *)obj->f76C);
                if (ret == 0 && pos < 9000) {
                    ret = 1;
                } else if ((func_0002BE98((VideoStateObj *)obj->f76C) == 1 || func_0002BEE0((VideoStateObj *)obj->f76C) == 0) && speed >= 2) {
                    ret = 1;
                } else if (ret == 0 && total >= pos + 0x2331 && total <= pos + 0xD326) {
                    ret = 1;
                } else {
                    obj->f76C->v1C(3, tbl.w[speed]);
                }
            } else {
                ret = 1;
            }
        }
        break;
    }
    case 0: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_00022614((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 1: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_0001FE14((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 1, 0);
            if (ret == 0) {
                obj->f7B8 = 2;
            }
        }
        if (ret == 0) {
            if ((u32)(speed - 1) >= 3) {
                ret = 1;
            } else if (func_0002BEBC((VideoStateObj *)obj->f76C) == 1) {
                ret = 1;
            } else {
                obj->f76C->v1C(2, tbl.w[speed]);
            }
        }
        break;
    }
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        obj->f7B8 = mode;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000117C4(struct Obj117C4 *obj, s32 mode, s32 speed) {
    Tbl4_15CE8 tbl = D_000630EC;
    s32 curMode, curSpeed;
    obj->f76C->v20(&curMode, &curSpeed);
    s32 ret = 0;
    switch (mode) {
    case 2: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 0);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case -3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 1);
            obj->f7B8 = 2;
        }
        if (ret == 0) {
            if ((u32)(speed - 1) < 3) {
                obj->f76C->v1C(3, tbl.w[speed]);
            } else {
                ret = 1;
            }
        }
        break;
    }
    case 0: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_0001FCD4((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 1: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 < 3) {
            ret = func_0001FE14((s32) sub);
        }
        if (ret == 0 && curMode != 0) {
            obj->f76C->v1C(0, 1);
        }
        break;
    }
    case 3: {
        Sub117C4 *sub = &obj->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_0001FEC4(sub, 0);
            if (ret == 0) {
                obj->f7B8 = 2;
            }
        }
        if (ret == 0) {
            if ((u32)(speed - 1) >= 3) {
                ret = 1;
            } else {
                obj->f76C->v1C(2, tbl.w[speed]);
            }
        }
        break;
    }
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        obj->f7B8 = mode;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_000119F0(void) {

}

s32 func_000119F8(s32 a0, s32 a1) { s32 r; switch (a1) { case 2: r = 0; break; case 3: r = 2; break; case -3: r = 3; break; default: r = 0; break; } return r; }

s32 VideoStateObj::GetPlayMode(s32 *outA, s32 *outB) {
    Tbl4_15CE8 tbl = D_000630EC;
    if (outA == 0 || outB == 0) return 1;
    MsvAvFilter *sub = (MsvAvFilter *)((u8 *) this + PAF_BASE_SIZE + 8);
    switch (sub->st60) {
    case 0:
        switch (func_0001FFBC(sub)) {
        case 0:
            *outA = 2;
            *outB = 1;
            break;
        case 2:
            *outA = 3;
            *outB = tbl.w[func_0001FFD8(sub)];
            break;
        case 3:
            *outA = -3;
            *outB = tbl.w[func_0001FFD8(sub)];
            break;
        }
        break;
    case 1:
        *outB = 1;
        *outA = 1;
        break;
    case 2:
    case 3:
        *outB = 1;
        *outA = 0;
        break;
    }
    return 0;
}
#endif
