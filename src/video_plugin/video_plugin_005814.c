/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
s32 func_00005814(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1D4);
}

extern "C++" { vec4 clamp4(vec4 const &, float, float); }

extern "C" const float D_00040E88[4];

extern "C" void func_0000581C(void *arg0, vec4 const &v) {
    *(vec4 *)((u8 *)arg0 + 0x210) = clamp4(v, 0.0f, D_00040E88[0]);
}

extern "C" const float D_00040E88[4] = {1.0f, 0.0f, 0.0f, 0.0f};

s32 func_00005870(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = arg1;
    return 0;
}

void func_0000587C(void) {

}

#if FW_VERSION == 100
struct Obj5884 {
    void **vt;
    paf::View *view;
    s32 w8;
    void *page;
    u8 b10;
    u8 pad11[3];
    s32 w14;
    u8 b18;
};
extern "C" Obj5884 *func_0001729C(void *);
extern "C" void func_00005884(s32 a0) {
    Obj5884 *self = (Obj5884 *)a0;
    if (self->b10 == 0) return;
    if (((s32 (*)(void *))self->vt[0x10 / 4])(self) == 0) return;
    Obj5884 *next = 0;
    if (self->view != 0 && self->page != 0) {
        self->view->PageClose(self->page);
    }
    if (self->b18 != 0) {
        if (func_000171C8((s32)self) == 0) {
            next = func_0001729C(self);
        }
    }
    self->b10 = 0;
    self->w14 = 0;
    if (next != 0) {
        if (func_000171C8((s32)next) == 0) {
            ((void (*)(void *))next->vt[0x14 / 4])(next);
            if (next->view != 0 && next->page != 0) {
                next->view->PageActivate(next->page);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00005884);
#endif

void func_00005974(void) {

}

Class_00040EB8::~Class_00040EB8() {
}

extern "C" int func_00005A0C(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045308 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00005A38(void) {
    return D_00045308;
}

Arr_00005A44::~Arr_00005A44() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

#if FW_VERSION == 100
struct A2_5A84;
struct A4_5A84;

extern "C" {
void _ZN11PSJSContext22SetHeapIsEmptyCallbackEPFvPvES0_(void *, void (*)(void *), void *);
void *_Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(const void *);
void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);
void _ZN8psjsnameC1ERK11PSJSContextPKti(void *, const void *, const u16 *, s32);
void _ZN13psjsname_impl6DecRefEv(void *);
void scePaf_DBD69B7B(void *, void *, const void *);
void *_ZN10PSJSObjectnwEj(u32);
void *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(const void *, void *);
void _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl(void *, const char *, void *);
s32 _ZN11PSJSContext11SetUserDataEPv(void *, void *);
void _ZNK9PSJSValue7GetAttrERK11PSJSContextRK8psjsnamePS_(const void *, const void *, const void *, void *);
void func_00018A64(void *, void *, void *, void *, void *, void *);
void func_000083B8(void *, void *, void *, void *, void *);

extern const u16 D_00040FA0[];
extern const u16 D_00040FD0[];
extern const u16 D_00040FEC[];
extern const u16 D_00041008[];
extern const u16 D_0004102C[];
extern const u16 D_00041058[];
extern const u16 D_00041078[];
extern const u16 D_00041094[];
extern const u16 D_000410AC[];
extern const u16 D_000410C4[];
extern const u16 D_000410E4[];
extern const u16 D_00041100[];
extern const u16 D_00041114[];
extern const u16 D_00041130[];
extern const u16 D_00041148[];
extern const u16 D_0004115C[];
extern const u16 D_00041170[];
extern const u16 D_00041180[];
extern const u16 D_00041194[];
extern const u16 D_000411A8[];
extern const u16 D_000411C4[];
extern const u16 D_000411D4[];
extern const u16 D_000411F0[];
extern const u16 D_00041204[];
extern const u16 D_00041214[];
extern const u16 D_0004122C[];
extern const u16 D_0004124C[];
extern const u16 D_00041268[];
extern const u16 D_00041284[];
extern const u16 D_000412A8[];
extern const u16 D_000412B8[];
extern const char D_000412DC[];
extern const char D_000412E8[];
extern u8 D_00045840[];
extern u8 D_00045358[];
}

struct NameEntry5A84 {
    const u16 *str;
    s32 len;
    s32 f08;
    s32 f0C;
};
extern "C" NameEntry5A84 D_00045318[];

struct PsjsNameImpl5A84 {
    s32 ref;
    void DecRef() { _ZN13psjsname_impl6DecRefEv(this); }
};

struct PsjsName5A84 {
    PsjsNameImpl5A84 *p;
    PsjsName5A84() : p(0) {}
    PsjsName5A84(const void *ctx, const u16 *s, s32 len) {
        _ZN8psjsnameC1ERK11PSJSContextPKti(this, ctx, s, len);
    }
    ~PsjsName5A84() {
        if (p != 0) {
            p->DecRef();
        }
    }
    PsjsName5A84 &operator=(const PsjsName5A84 &o) {
        if (p != o.p) {
            if (p != 0) {
                p->DecRef();
            }
            p = o.p;
            if (p != 0) {
                p->ref++;
            }
        }
        return *this;
    }
};

struct PsjsVal5A84 {
    void *p;
    PsjsVal5A84() : p(0) {}
    void operator=(void *imp) { _ZN9PSJSValueaSEP13PSJSValueImpl(this, imp); }
    void GetAttr(const void *ctx, const PsjsName5A84 &n, PsjsVal5A84 *out) const {
        _ZNK9PSJSValue7GetAttrERK11PSJSContextRK8psjsnamePS_(this, ctx, &n, out);
    }
};

struct View5A84 {
    u8 pad0[0xE8];
    void *ctx;
    u8 padEC[0x2C];
    PsjsVal5A84 global;
};

struct Obj5A84 {
    PsjsVal5A84 v00;
    PsjsVal5A84 v04;
    PsjsVal5A84 v08;
    PsjsVal5A84 v0C;
    PsjsVal5A84 v10;
    PsjsVal5A84 v14;
    PsjsVal5A84 v18;
    PsjsName5A84 n0;  PsjsName5A84 n1;  PsjsName5A84 n2;  PsjsName5A84 n3;
    PsjsName5A84 n4;  PsjsName5A84 n5;  PsjsName5A84 n6;  PsjsName5A84 n7;
    PsjsName5A84 n8;  PsjsName5A84 n9;  PsjsName5A84 n10; PsjsName5A84 n11;
    PsjsName5A84 n12; PsjsName5A84 n13; PsjsName5A84 n14; PsjsName5A84 n15;
    PsjsName5A84 n16; PsjsName5A84 n17; PsjsName5A84 n18; PsjsName5A84 n19;
    PsjsName5A84 n20; PsjsName5A84 n21; PsjsName5A84 n22; PsjsName5A84 n23;
    PsjsName5A84 n24; PsjsName5A84 n25; PsjsName5A84 n26; PsjsName5A84 n27;
    PsjsName5A84 n28; PsjsName5A84 n29; PsjsName5A84 n30;
    A2_5A84 *f98;
    View5A84 *f9C;
    A4_5A84 *fA0;
    s32 fA4;
    s32 fA8;
    bool fAC;

    Obj5A84(View5A84 *view, A2_5A84 *a2, void *a3, A4_5A84 *a4);
};

Obj5A84::Obj5A84(View5A84 *view, A2_5A84 *a2, void *a3, A4_5A84 *a4)
    : f98(a2), f9C(view), fA0(a4), fA4(0x343), fA8(0x1E4), fAC(false)
{
    PsjsVal5A84 *pv0C = &v0C;
    PsjsVal5A84 *pv14 = &v14;
    void *ctx = &view->ctx;
    if (view->ctx == 0) {
        return;
    }
    _ZN11PSJSContext22SetHeapIsEmptyCallbackEPFvPvES0_(ctx, (void (*)(void *))func_00007EDC, a2);
    *pv0C = _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(ctx);
    *pv14 = _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(ctx);

    n0  = PsjsName5A84(ctx, D_00040FA0, 0x16);
    n1  = PsjsName5A84(ctx, D_00040FD0, 0x0D);
    n2  = PsjsName5A84(ctx, D_00040FEC, 0x0C);
    n3  = PsjsName5A84(ctx, D_00041008, 0x11);
    n4  = PsjsName5A84(ctx, D_0004102C, 0x14);
    n5  = PsjsName5A84(ctx, D_00041058, 0x0E);
    n6  = PsjsName5A84(ctx, D_00041078, 0x0D);
    n7  = PsjsName5A84(ctx, D_00041094, 0x0B);
    n8  = PsjsName5A84(ctx, D_000410AC, 0x0B);
    n9  = PsjsName5A84(ctx, D_000410C4, 0x0E);
    n10 = PsjsName5A84(ctx, D_000410E4, 0x0C);
    n11 = PsjsName5A84(ctx, D_00041100, 0x09);
    n12 = PsjsName5A84(ctx, D_00041114, 0x0C);
    n13 = PsjsName5A84(ctx, D_00041130, 0x0A);
    n14 = PsjsName5A84(ctx, D_00041148, 0x09);
    n15 = PsjsName5A84(ctx, D_0004115C, 0x08);
    n16 = PsjsName5A84(ctx, D_00041170, 0x06);
    n17 = PsjsName5A84(ctx, D_00041180, 0x09);
    n18 = PsjsName5A84(ctx, D_00041194, 0x09);
    n19 = PsjsName5A84(ctx, D_000411A8, 0x0C);
    n20 = PsjsName5A84(ctx, D_000411C4, 0x06);
    n21 = PsjsName5A84(ctx, D_000411D4, 0x0D);
    n22 = PsjsName5A84(ctx, D_000411F0, 0x09);
    n23 = PsjsName5A84(ctx, D_00041204, 0x06);
    n24 = PsjsName5A84(ctx, D_00041214, 0x0A);
    n25 = PsjsName5A84(ctx, D_0004122C, 0x0E);
    n26 = PsjsName5A84(ctx, D_0004124C, 0x0D);
    n27 = PsjsName5A84(ctx, D_00041268, 0x0D);
    n28 = PsjsName5A84(ctx, D_00041284, 0x10);
    n29 = PsjsName5A84(ctx, D_000412A8, 0x06);
    n30 = PsjsName5A84(ctx, D_000412B8, 0x10);

    scePaf_DBD69B7B(ctx, pv0C, D_00045840);
    scePaf_DBD69B7B(ctx, pv14, D_00045358);

    void *o1 = _ZN10PSJSObjectnwEj(0x4C);
    func_00018A64(o1, view, a3, this, a2, a4);
    void *imp1 = _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(ctx, o1);
    v10 = imp1;
    _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl(ctx, D_000412DC, imp1);

    void *o2 = _ZN10PSJSObjectnwEj(0x40);
    func_000083B8(o2, view, this, a2, a4);
    void *imp2 = _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(ctx, o2);
    v18 = imp2;
    _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl(ctx, D_000412E8, imp2);

    _ZN11PSJSContext11SetUserDataEPv(ctx, this);

    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[0].str, D_00045318[0].len), &v00);
    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[1].str, D_00045318[1].len), &v04);
    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[2].str, D_00045318[2].len), &v08);
    scePaf_DBD69B7B(ctx, &view->global, D_00045318);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00005A84);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00006AD4);
#endif

extern "C" {
s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);
s32 PAF_Resource_DOMGetNodeType(void *);
s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);
s32 PAF_Resource_DOMGetNodeNext(void *, void **);
}

struct VView_7B24 {
    u8 pad[0x50];
    void *dom;
};

struct VObj_7B24 {
    u8 pad[0x9C];
    VView_7B24 *view;
    s32 unkA0;
    s32 w;
    s32 h;
};

void func_00007B24(s32 arg0, s32 w, s32 h) {
    VObj_7B24 *self = (VObj_7B24 *) arg0;
    void *table;
    void *node;
    void *dom = self->view->dom;

    self->w = w;
    self->h = h;
    if (PAF_Resource_DOMGetNodeTable(dom, 0x800, &table) != 0) {
        return;
    }
    PAF_Resource_DOMGetNodeFirstChild(table, &node);
    while (node != 0) {
        if (((paf::View *) self->view)->PageRoot(node) != 0) {
            ((paf::View *) self->view)->SetVirtualScreenSize(node, w, h);
        }
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
}

u8 func_00007BDC(void *arg0, const char *arg1) {
    u8 temp_v0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_v0_2;

    temp_v0 = func_00017DEC(M2C_FIELD(arg0, s32 *, 0x98), arg1);
    M2C_FIELD(arg0, u8 *, 0xAC) = temp_v0;
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = M2C_FIELD(arg0, void ***, 0xA0);
        M2C_FIELD(*(void **)(temp_v0_2), M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0xB4)(temp_v0_2, 2, 0, 0);
        temp_a0 = M2C_FIELD(arg0, void ***, 0xA0);
        M2C_FIELD(*(void **)(temp_a0), M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0xB4)(temp_a0, 1, 0, 0);
        temp_a0_2 = M2C_FIELD(arg0, void ***, 0xA0);
        M2C_FIELD(*(void **)(temp_a0_2), M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0xB4)(temp_a0_2, 0, 0, 0);
    }
    return M2C_FIELD(arg0, u8 *, 0xAC);
}

#if FW_VERSION == 100
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
struct DispatchLock7C74 {
    s32 state;
    DispatchLock7C74() : state(sceKernelSuspendDispatchThread()) {}
    ~DispatchLock7C74() { sceKernelResumeDispatchThread(state); }
};
struct Page7C74 {
    u8 pad[0x24];
    void *node;
};
struct Impl7C74 {
    s32 w0;
    s32 type;
    Page7C74 *page;
};
struct Val7C74 {
    Impl7C74 *impl;
    Page7C74 *GetPage() const { return (impl != 0 && impl->type == 9) ? impl->page : 0; }
};
struct Ud7C74 {
    u8 pad[0x9C];
    paf::View *view;
    s32 wA0;
    s32 w;
    s32 h;
};
extern "C" Ud7C74 *_ZNK11PSJSContext11GetUserDataEv(const void *);
extern "C" s32 _ZNK8PSJSPage6IsOpenEv(Page7C74 *);
extern "C" s32 _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_(const void *, const void *, Val7C74 &, s32, void *, void *);
extern "C" s32 func_00007C74(const void *ctx, Val7C74 &selfVal, s32 a2, s32 argc, void *argv, void *retVal) {
    Ud7C74 *ud = _ZNK11PSJSContext11GetUserDataEv(ctx);
    s32 wasClosed = 0;
    if (_ZNK8PSJSPage6IsOpenEv(selfVal.GetPage()) == 0) {
        wasClosed = 1;
    }
    DispatchLock7C74 lock;
    if (_Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_(ctx, ud, selfVal, argc, argv, retVal) != 0) {
        return 0;
    }
    if (wasClosed != 0) {
        ud->view->SetVirtualScreenSize(selfVal.GetPage()->node, ud->w, ud->h);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00007C74);
#endif

class PSJSContext { public: s32 GetUserData() const; };
class PSJSPage { public: int IsOpen() const; };
class psjsname { public: s32 impl; };
class PSJSValueImpl { public: int DecRef(); static PSJSValueImpl *NewFromPool(PSJSContext const &); s32 refCount; s32 type; PSJSPage *obj; };
class PSJSValue {
public:
    PSJSValueImpl *impl;
    ~PSJSValue() { if (impl) impl->DecRef(); }
    PSJSValue() {}
    PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    void operator=(PSJSValue const &);
    void operator=(PSJSValueImpl *);
};
struct PSJSUserData { u8 pad0[4]; PSJSValue cb4; PSJSValue cb8; };
int PSJS_InternalExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);

extern "C" s32 func_00007D94(PSJSContext const &ctx, PSJSValue &fn, PSJSValue &unused, int n, PSJSValue *args, PSJSValue *ret) {
    PSJSUserData *u = (PSJSUserData *)ctx.GetUserData();
    PSJSPage *page = 0;
    if (fn.impl && fn.impl->type == 9) page = fn.impl->obj;
    page->IsOpen();
    return PSJS_InternalExecFunc(ctx, u->cb4, fn, n, args, ret) == 0;
}

extern "C" s32 func_00007E38(PSJSContext const &ctx, PSJSValue &fn, PSJSValue &unused, int n, PSJSValue *args, PSJSValue *ret) {
    PSJSUserData *u = (PSJSUserData *)ctx.GetUserData();
    PSJSPage *page = 0;
    if (fn.impl && fn.impl->type == 9) page = fn.impl->obj;
    page->IsOpen();
    return PSJS_InternalExecFunc(ctx, u->cb8, fn, n, args, ret) == 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040E98);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040EB8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040F88);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00040FEC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041008);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004102C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041058);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041078);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041094);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000410AC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000410C4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000410E4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041100);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041114);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041130);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041148);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004115C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041170);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041180);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041194);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000411A8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000411C4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000411D4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000411F0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041204);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041214);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004122C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004124C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041268);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041284);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412A8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412B8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412DC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412E8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412F4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041300);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004130C);

void func_00007EDC(void) {
    sce_paf_private_printf("psjs heap is empty!\n");
}

extern "C" void func_00007EFC(void) { s32 o = D_00045A50; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045A50 = 0; } D_00045A54 = 0; }

extern "C" s32 func_00009920(s32);

extern "C" s32 func_00007F48(void) {
    s32 o = D_00045A50;
    if (o) {
        ((void (*)(s32))(*(s32 **)o)[4 / 4])(o);
        D_00045A50 = 0;
    }
    if (D_00045A54 == 0) D_00045A54 = func_00009920(0x300000); if (D_00045A54 != 0) { void *m = operator new(0x1C); D_00045A50 = (s32) new (m) paf::SurfacePool((void *)D_00045A54, 0x300000, 0); } return D_00045A50;
}

extern "C" s32 func_00007FE4(void *node) {
    void *child;
    switch (PAF_Resource_DOMGetNodeType(node)) {
    case 0x802:
    case 0x803:
    case 0x812:
    case 0x81A:
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (func_00007FE4(child) == 0) {
                return 0;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        return 1;
    }
    return 0;
}

#if FW_VERSION == 100
struct Obj808C {
    u8 pad0[0x50];
    void *m50;
};
extern "C" s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);
extern "C" s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);
extern "C" s32 PAF_Resource_DOMGetNodeNext(void *, void **);
extern "C" s32 PAF_Resource_DOMGetNodeType(void *);
extern "C" u8 *PAF_Resource_DOMGetNodeData(void *);
extern "C" s32 func_00007FE4(void *);

extern "C" s32 func_0000808C(Obj808C *self) {
    void *res = self->m50;
    if (res != 0) {
        void *t400, *n400;
        if (PAF_Resource_DOMGetNodeTable(res, 0x400, &t400) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(t400, &n400);
            while (n400 != 0) {
                if (PAF_Resource_DOMGetNodeType(n400) != 0x401) return 0;
                u8 *d = PAF_Resource_DOMGetNodeData(n400);
                s32 v = (d[1] << 8) | d[0];
                switch (v) {
                case 0:
                case 1:
                case 4:
                    break;
                default:
                    return 0;
                }
                PAF_Resource_DOMGetNodeNext(n400, &n400);
            }
        }
        void *t900, *n900;
        if (PAF_Resource_DOMGetNodeTable(res, 0x900, &t900) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(t900, &n900);
            while (n900 != 0) {
                void *c900;
                PAF_Resource_DOMGetNodeFirstChild(n900, &c900);
                while (c900 != 0) {
                    s32 ty = PAF_Resource_DOMGetNodeType(c900);
                    if (ty < 0x902 || ty > 0x90B) return 0;
                    PAF_Resource_DOMGetNodeNext(c900, &c900);
                }
                PAF_Resource_DOMGetNodeNext(n900, &n900);
            }
        }
        void *t800, *n800;
        if (PAF_Resource_DOMGetNodeTable(res, 0x800, &t800) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(t800, &n800);
            while (n800 != 0) {
                if (PAF_Resource_DOMGetNodeType(n800) != 0x801) return 0;
                void *c800;
                PAF_Resource_DOMGetNodeFirstChild(n800, &c800);
                while (c800 != 0) {
                    if (func_00007FE4(c800) == 0) return 0;
                    PAF_Resource_DOMGetNodeNext(c800, &c800);
                }
                PAF_Resource_DOMGetNodeNext(n800, &n800);
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000808C);
#endif

#if FW_VERSION == 100
struct CtxHolder8290 {
    u8 pad0[0xE8];
    PSJSContext ctx;
};
struct Arg2_8290 {
    u8 pad0[0x14];
    PSJSValue val14;
};
struct PSJSValInit : public PSJSValue {
    PSJSValInit() { impl = 0; }
    using PSJSValue::operator=;
};
class Class_00041460 : public PSJSObject {
public:
    u8 pad4[0x10];
    PSJSValue val14;
    s32 unk18;
    CtxHolder8290 *unk1C;
    Arg2_8290 *unk20;
    s32 unk24;
    s32 unk28;
    PSJSValInit v2C;
    PSJSValInit v30;
    PSJSValInit v34;
    PSJSValInit v38;
    PSJSValInit v3C;
    Class_00041460(CtxHolder8290 *a1, Arg2_8290 *a2, s32 a3, s32 a4);
};

Class_00041460::Class_00041460(CtxHolder8290 *a1, Arg2_8290 *a2, s32 a3, s32 a4)
    : PSJSObject(a1->ctx), unk1C(a1), unk20(a2), unk24(a3), unk28(a4)
{
    val14 = a2->val14;
    v2C = PSJSValueImpl::NewFromPool(a1->ctx);
    v30 = PSJSValueImpl::NewFromPool(a1->ctx);
    v34 = PSJSValueImpl::NewFromPool(a1->ctx);
    v38 = PSJSValueImpl::NewFromPool(a1->ctx);
    v3C = PSJSValueImpl::NewFromPool(a1->ctx);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008290);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000083B8);
#endif

s32 func_000084E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00041338;
}

extern "C" int func_000084F4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00041338) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00008528(void) {
    return &D_00041338;
}

#if FW_VERSION == 100
extern "C" void func_0001830C(s32, s32, s32, s32);
extern "C" void func_00018000(s32);
struct PSJSObj8534 : public PSJSObject {
    u8 pad[0x18 - sizeof(PSJSObject)];
    PSJSContext *ctx;
    s32 unk1C;
    s32 *tbl;
    s32 unk24;
    s32 unk28;
    PSJSValue v2C;
    PSJSValue v30;
    PSJSValue v34;
    PSJSValue v38;
    PSJSValue v3C;
};

extern "C" s32 func_00008534(PSJSObj8534 *arg0, const psjsname &name, PSJSValue *out) {
    s32 *tbl = arg0->tbl;
    s32 id = name.impl;
    if (__builtin_expect(id == tbl[0x78 / 4], 1)) {
        if (out != 0) *out = arg0->v2C;
    } else if (__builtin_expect(id == tbl[0x7C / 4], 1)) {
        if (out != 0) *out = arg0->v30;
    } else if (__builtin_expect(id == tbl[0x80 / 4], 1)) {
        if (out != 0) *out = arg0->v34;
    } else if (__builtin_expect(id == tbl[0x90 / 4], 1)) {
        if (out != 0) *out = arg0->v38;
    } else if (__builtin_expect(id == tbl[0x94 / 4], 1)) {
        if (out != 0) *out = arg0->v3C;
    } else {
        return arg0->PSJSObject::GetAttr(name, out);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008534);
#endif

#if FW_VERSION == 100
struct Names85D0 {
    u8 pad0[0x78];
    s32 n78;
    s32 n7C;
    s32 n80;
    u8 pad84[0xC];
    s32 n90;
    s32 n94;
};
struct CtxHolder85D0 {
    u8 pad0[0xE8];
    s32 ctx;
};
struct PSJSVal85D0 {
    void *impl;
};
struct Obj85D0 {
    u8 pad0[0x1C];
    CtxHolder85D0 *m1C;
    Names85D0 *m20;
    void *m24;
    s32 m28;
    PSJSVal85D0 m2C;
    PSJSVal85D0 m30;
    PSJSVal85D0 m34;
    PSJSVal85D0 m38;
    PSJSVal85D0 m3C;
};
extern "C" void _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(PSJSVal85D0 *, void *, void *);
extern "C" const u16 *_Z25PSJS_ClassType_ScriptFuncv();
extern "C" const u16 *_Z25PSJS_ClassType_NativeFuncv();
extern "C" s32 _ZNK9PSJSValue7IsClassEPKt(const void *, const u16 *);
extern "C" void _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue(Obj85D0 *, const s32 *, const PSJSVal85D0 *);
extern "C" s32 func_0000896C(s32, char *);

extern "C" void func_000085D0(Obj85D0 *self, const s32 *name, const PSJSVal85D0 *val) {
    Names85D0 *n = self->m20;
    s32 k = *name;
    if (k == n->n78) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->m2C, &self->m1C->ctx, val->impl);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C((s32)self->m24, 3, (s32)func_0000896C, (s32)self);
        } else {
            func_0001830C((s32)self->m24, 3, 0, 0);
        }
    } else if (k == n->n7C) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->m30, &self->m1C->ctx, val->impl);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C((s32)self->m24, 1, (s32)func_0000896C, (s32)self);
        } else {
            func_0001830C((s32)self->m24, 1, 0, 0);
        }
    } else if (k == n->n80) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->m34, &self->m1C->ctx, val->impl);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C((s32)self->m24, 2, (s32)func_0000896C, (s32)self);
        } else {
            func_0001830C((s32)self->m24, 2, 0, 0);
        }
    } else if (k == n->n90) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->m38, &self->m1C->ctx, val->impl);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C((s32)self->m24, 0, (s32)func_0000896C, (s32)self);
        } else {
            func_0001830C((s32)self->m24, 0, 0, 0);
        }
    } else if (__builtin_expect(k == n->n94, 1)) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->m3C, &self->m1C->ctx, val->impl);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C((s32)self->m24, 7, (s32)func_0000896C, (s32)self);
        } else {
            func_0001830C((s32)self->m24, 7, 0, 0);
        }
    } else {
        _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue(self, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000085D0);
#endif

#if FW_VERSION == 100
extern "C" void func_00008854(PSJSObj8534 *arg0, const psjsname &name) {
    s32 *tbl = arg0->tbl;
    s32 id = name.impl;
    if (id == tbl[0x78 / 4]) {
        arg0->v2C = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 3, 0, 0);
    } else if (id == tbl[0x7C / 4]) {
        arg0->v30 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 1, 0, 0);
    } else if (id == tbl[0x80 / 4]) {
        arg0->v34 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 2, 0, 0);
    } else if (id == tbl[0x90 / 4]) {
        arg0->v38 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 0, 0, 0);
    } else if (__builtin_expect(id == tbl[0x94 / 4], 1)) {
        arg0->v3C = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 7, 0, 0);
    } else {
        arg0->PSJSObject::DelAttr(name);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008854);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041338);

typedef void (*ExecCb_896C)(void *, void *, void *, u8);
extern "C" void Cb_8A34(void) __asm__("func_00008A34");
extern "C" void Cb_8B1C(void) __asm__("func_00008B1C");
extern "C" void Cb_8C04(void) __asm__("func_00008C04");
extern "C" void Cb_8CEC(void) __asm__("func_00008CEC");
extern "C" void func_00008DD4(void *, s32, s32, u8);
extern "C" void Reg_896C(void *, ExecCb_896C, void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void RegFinal_896C(void *, ExecCb_896C, void *, void *, void *) __asm__("_ZN8PSJSExec28RegistFinalExecWithClearSyncEPFvPvS0_S0_bES0_S0_S0_");

extern "C" s32 func_0000896C(s32 sel, char *o) {
    switch (sel) {
    case 3: RegFinal_896C(*(char **)(o + 0x1C) + 0xF0, (ExecCb_896C)Cb_8A34, o, 0, 0); break;
    case 0: Reg_896C(*(char **)(o + 0x1C) + 0xF0, (ExecCb_896C)Cb_8CEC, o, 0, 0, 0); break;
    case 1: Reg_896C(*(char **)(o + 0x1C) + 0xF0, (ExecCb_896C)Cb_8B1C, o, 0, 0, 0); break;
    case 2: Reg_896C(*(char **)(o + 0x1C) + 0xF0, (ExecCb_896C)Cb_8C04, o, 0, 0, 0); break;
    case 7: Reg_896C(*(char **)(o + 0x1C) + 0xF0, (ExecCb_896C)func_00008DD4, o, 0, 0, 1); break;
    }
    return 0;
}

PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &);
void PSJS_ExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const &, PSJSValue &);
#define PS_EXEC_CB(NAME, OFF) \
extern "C" void NAME(char *t, s32 a1, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x20) + 0x18)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
    } \
}

PS_EXEC_CB(func_00008A34, 0x2C)

PS_EXEC_CB(func_00008B1C, 0x30)

PS_EXEC_CB(func_00008C04, 0x34)

PS_EXEC_CB(func_00008CEC, 0x38)

#if FW_VERSION == 100
extern "C" void func_00008DD4(void *a0, s32 arg1, s32 arg2, u8 arg3) {
    PSJSObj8534 *arg0 = (PSJSObj8534 *)a0;
    if (arg3 != 0) {
        PSJSValue self(*(PSJSValue *)((char *)arg0->tbl + 0x18));
        PSJSContext &ctx = *arg0->ctx;
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx);
        PSJSValue ret;
        ret.impl = 0;
        PSJS_ExecFunc(ctx, arg0->v3C, self, 1, &arg, &ret);
        PSJS_RecycleValue_TemporaryObject(ctx, arg);
        func_00018000(arg0->unk24);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008DD4);
#endif

#if FW_VERSION == 100
enum PSJS_EXCEPTION_TYPE { PSJS_EX_5 = 5 };
extern "C" s32 _ZNK9PSJSValue7IsClassEPKt(const void *, const u16 *);
extern "C" const u16 *_Z20PSJS_ClassType_Arrayv(void);
extern "C" s32 _ZNK9PSJSValue7ToInt32Ev(const void *);
extern "C" void *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(const PSJSContext &, bool);
extern "C" void *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti(const PSJSContext &, s32);
extern "C" void *_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(const PSJSContext &, PSJS_EXCEPTION_TYPE, const char *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);
extern "C" bool func_00017D34(s32);

struct PSJSValInit8EC4 : PSJSValue {
    PSJSValInit8EC4() { impl = 0; }
};
struct ArrObj8EC4 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14();
    virtual void v18(void *, PSJSValue *);
    virtual void v1C(); virtual void v20();
    virtual s32 v24(s32, PSJSValue *);
};
struct Sub8EC4 {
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
    virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual s32 vBC(s32 *, s32);
};
struct Obj8EC4 { u8 pad[0x20]; u8 *p20; void *p24; Sub8EC4 *p28; };
struct Impl8EC4 { s32 w0; s32 type; Obj8EC4 *obj; };
struct Val8EC4 { Impl8EC4 *impl; };

extern "C" s32 func_00008EC4(const PSJSContext &ctx, const Val8EC4 &selfVal, s32 a2, s32 argc, const Val8EC4 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00041338)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "Controller.prototype.setUserData()"));
        return 0;
    }
    s32 res = 0;
    if (argc > 0 && _ZNK9PSJSValue7IsClassEPKt(&argv[0], _Z20PSJS_ClassType_Arrayv())) {
        Obj8EC4 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
        ArrObj8EC4 *arr = (argv[0].impl && argv[0].impl->type == 9) ? (ArrObj8EC4 *)argv[0].impl->obj : 0;
        PSJSValInit8EC4 lenVal;
        arr->v18(obj->p20 + 0x5C, &lenVal);
        s32 len = _ZNK9PSJSValue7ToInt32Ev(&lenVal);
        if (len <= 0x40) {
            s32 buf[64];
            PSJSValInit8EC4 elemVal;
            for (s32 i = 0; i < len; i++) {
                arr->v24(i, &elemVal);
                buf[i] = _ZNK9PSJSValue7ToInt32Ev(&elemVal);
            }
            if (obj->p28->vBC(buf, len) == 0) {
                res = 1;
            }
        }
    }
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti(ctx, res));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008EC4);
#endif

#if FW_VERSION == 100
extern "C" {
void *_ZN9PSJSValuenaEj(unsigned int);
void _ZN9PSJSValuedaEPv(void *);
PSJSValueImpl *_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(const PSJSContext &, int, PSJSValue *);
}

struct PSJSValueArr90C0 {
    PSJSValueImpl *impl;
    PSJSValueArr90C0() : impl(0) {}
    ~PSJSValueArr90C0() { if (impl) impl->DecRef(); }
    static void *operator new[](unsigned int sz) { return _ZN9PSJSValuenaEj(sz); }
    static void operator delete[](void *p) { _ZN9PSJSValuedaEPv(p); }
};

struct Sub90C0 {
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
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual s32 vC0(s32 *buf, u32 *len);
};

struct Obj90C0 {
    u8 pad0[0x18];
    PSJSContext *ctx18;
    u8 pad1C[0xC];
    Sub90C0 *p28;
};

struct Impl90C0 { s32 w0; s32 type; Obj90C0 *obj; };
struct Val90C0 { Impl90C0 *impl; };

extern "C" s32 func_000090C0(const PSJSContext &ctx, const Val90C0 &selfVal, s32 a2, s32 a3, s32 a4, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00041338)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "Controller.prototype.getUserData()"));
        return 0;
    }
    Obj90C0 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    s32 buf[64];
    u32 len;
    if (obj->p28->vC0(buf, &len) != 0) {
        len = 0;
    }
    if (len == 0) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(*obj->ctx18, 0, 0));
    } else {
        PSJSValueArr90C0 *arr = new PSJSValueArr90C0[len];
        for (u32 i = 0; i < len; i++) {
            _ZN9PSJSValueaSEP13PSJSValueImpl(&arr[i], _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti(ctx, buf[i]));
        }
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(*obj->ctx18, len, (PSJSValue *)arr));
        delete[] arr;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000090C0);
#endif

#if FW_VERSION == 100
struct Sub9290 { u8 pad[0xAC]; u8 bAC; };
struct Obj9290 { u8 pad[0x20]; Sub9290 *p20; s32 w24; };
struct Impl9290 { s32 w0; s32 type; Obj9290 *obj; };
struct Val9290 { Impl9290 *impl; };

extern "C" s32 func_00009290(const PSJSContext &ctx, const Val9290 &selfVal, s32 a2, s32 a3, s32 a4, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00041338)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "Controller.prototype.end()"));
        return 0;
    }
    Obj9290 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p20->bAC) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(ctx, false));
        return 1;
    }
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(ctx, func_00017D34(obj->w24)));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009290);
#endif

#if FW_VERSION == 100
extern char PRX_ZERO;
struct psjsstring_impl {
    s32 refCount;
    s32 len;
    const u16 *str;
    void DecRef();
};
struct psjsstring {
    psjsstring_impl *impl;
    ~psjsstring() { if (impl) impl->DecRef(); }
    s32 length() const { return impl ? impl->len : 0; }
    const u16 *c_str() const { return impl ? impl->str : (const u16 *)&PRX_ZERO; }
};
extern "C" psjsstring _ZNK9PSJSValue8ToStringEv(const void *);

extern "C" s32 func_00009360(const PSJSContext &ctx, const Val9290 &selfVal, s32 a2, s32 argc, Val9290 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00041338)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "Controller.prototype.changeResource()"));
        return 0;
    }
    Obj9290 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p20->bAC) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(ctx, false));
        return 1;
    }
    bool res = false;
    if (argc > 0) {
        psjsstring s = _ZNK9PSJSValue8ToStringEv(&argv[0]);
        if (s.length() == 8) {
            char buf[9];
            const u16 *src = s.c_str();
            for (s32 i = 0; i < 8; i++) {
                buf[i] = (char)src[i];
            }
            buf[8] = 0;
            res = ((bool (*)(void *, const char *))func_00007BDC)(obj->p20, buf);
        }
    }
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb(ctx, res));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009360);
#endif

extern "C" void _ZN13PSJSValueImpl6DecRefEv(s32);
extern "C" void _ZN10PSJSObjectdlEPv(void *);
extern s32 D_00041460;

extern "C" void func_000094DC(void *arg0) {
    s32 temp_a0 = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, void **, 0) = &D_00041460;
    if (temp_a0 != 0) {
        _ZN13PSJSValueImpl6DecRefEv(temp_a0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x38));
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x30));
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(arg0, void **, 0) = (u8 *) &PRX_ZERO + 8;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
}

extern "C" void func_000095BC(void *arg0) {
    s32 temp_a0 = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, void **, 0) = &D_00041460;
    if (temp_a0 != 0) {
        _ZN13PSJSValueImpl6DecRefEv(temp_a0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x38));
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x30));
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x2C));
    }
    M2C_FIELD(arg0, void **, 0) = (u8 *) &PRX_ZERO + 8;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}

void func_000096A4(s32 arg0) {
    func_000096C0((void *)arg0);
}

void func_000096C0(void *a) { func_000096DC(a); }

class psjsname_impl { public: void DecRef(); };
struct PAN96DC { PAN96DC *parent, *left, *right; psjsname_impl *name; PSJSValueImpl *val; };
struct PAM96DC { PAN96DC *root; s32 count; };

extern "C" void func_000096DC(void *mm) {
    PAM96DC *m = (PAM96DC *)mm;
    PAN96DC *n = (PAN96DC *)func_000097A4((void **)m);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            PAN96DC *p = n->parent;
            if (p != 0) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            if (n->val) n->val->DecRef();
            if (n->name) n->name->DecRef();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    m->root = 0;
    m->count = 0;
}

void *func_000097A4(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000413FC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041414);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004142C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041434);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041460);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041490);

#if FW_VERSION == 100
extern "C" void *_ZN3vsh10FixedAlloc8InstanceEv(void);
extern "C" u32 _ZN3vsh10FixedAlloc4LockEPKc(void *, const char *);
extern "C" u32 D_00045A64;
extern "C" u32 D_00045A68;
extern "C" u32 D_00045A6C;
extern "C" s32 func_000097DC(void) {
    if (D_00045A58 == 0) {
        u32 base = _ZN3vsh10FixedAlloc4LockEPKc(_ZN3vsh10FixedAlloc8InstanceEv(), (const char *)&D_00041490);
        D_00045A58 = base;
        if (base == 0) {
            sce_paf_private_printf("Error at vsh::FixedAlloc::Instance()->Lock()\n");
            return 0x8001;
        }
        u32 a6C = (base & 0xFFC00000) + (((base & 0x3FFFFF) != 0) << 22);
        u32 a64 = a6C + 0x90000;
        u32 a68 = 0x800000 - (a64 - base);
        u32 a5C = (base & ~0x3FU) + (((base & 0x3F) != 0) << 6);
        u32 a60 = (base - a5C) - a68 + 0x770000;
        D_00045A60 = a60;
        D_00045A5C = a5C;
        D_00045A6C = a6C;
        D_00045A64 = a64;
        D_00045A68 = a68;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000097DC);
#endif

void func_000098C8(void) {
    if (D_00045A58 != 0) {
        ((vsh::FixedAlloc *) (((s32) vsh::FixedAlloc::Instance())))->vsh::FixedAlloc::Unlock((char const*) (&D_00041490));
        D_00045A58 = 0;
        D_00045A5C = 0;
        D_00045A60 = 0;
    }
}

#if FW_VERSION == 100
extern "C" s32 func_00009920(s32 size_s) {
    u32 size = (u32)size_s;
    if (D_00045A58 != 0) {
        u32 ptr;
        if (D_00045A60 >= size) {
            ptr = D_00045A5C;
            if ((size & 0x3F) != 0) {
                size = (size & ~0x3FU) + 0x40;
            }
            D_00045A5C = ptr + size;
            D_00045A60 -= size;
        } else if (D_00045A68 >= size) {
            ptr = D_00045A64;
            if ((size & 0x3F) != 0) {
                size = (size & ~0x3FU) + 0x40;
            }
            D_00045A64 = ptr + size;
            D_00045A68 -= size;
        } else {
            sce_paf_private_printf("cFixedAlloc::Alloc() can't allocate (%d)\n", size);
            ptr = 0;
        }
        return (s32)ptr;
    } else {
        sce_paf_private_printf("cFixedAlloc is not initialized!\n");
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009920);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041520);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004152C);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004156C);
#endif

#if FW_VERSION == 100
struct Appear9AD4 { u8 pad[0x5F0]; };
extern "C" void func_0002F7A4(Appear9AD4 *, void *);
extern "C" void _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(void *, paf::PhWidget *, paf::PhAppear *);
struct Widget9AD4 : public paf::PhWidget {
    s32 unk330;
    float unk334;
    bool unk338;
    s32 unk33C;
    bool unk340;
    s32 unk344;
    bool unk348;
    s32 unk34C;
    s32 unk350;
    s32 unk354;
    s32 unk358;
};
extern "C" void func_000099EC(Widget9AD4 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        Appear9AD4 *a = (Appear9AD4 *)::operator new(0x5F0);
        func_0002F7A4(a, self);
        appear = (paf::PhAppear *)a;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(self, parent, appear);
    *(void ***)self = (void **)&D_00041598;
    self->unk334 = 0.0f;
    self->unk330 = 0;
    self->unk338 = 0;
    self->unk33C = 0;
    self->unk340 = 1;
    self->unk344 = 0;
    self->unk348 = 1;
    self->flags |= 0x590;
    vec4 c;
    c.x = 0.0f;
    c.y = 0.0f;
    c.z = 0.0f;
    c.w = 1.0f;
    self->SetColor(c);
    self->unk358 = 2;
    self->unk354 = 0;
    self->unk34C = 0;
}
extern "C" void func_00009AD4(Widget9AD4 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        Appear9AD4 *a = (Appear9AD4 *)::operator new(0x5F0);
        func_0002F7A4(a, self);
        appear = (paf::PhAppear *)a;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(self, parent, appear);
    *(void ***)self = (void **)&D_00041598;
    self->unk334 = 0.0f;
    self->unk330 = 0;
    self->unk338 = 0;
    self->unk33C = 0;
    self->unk340 = 1;
    self->unk344 = 0;
    self->unk348 = 1;
    self->flags |= 0x590;
    vec4 c;
    c.x = 0.0f;
    c.y = 0.0f;
    c.z = 0.0f;
    c.w = 1.0f;
    self->SetColor(c);
    self->unk358 = 2;
    self->unk354 = 0;
    self->unk34C = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009AD4);
#endif

extern "C" void func_phw_d2(void *a0) __asm__("_ZN3paf8PhWidgetD2Ev");

extern "C" void func_00009BBC(Class_00041598 *self) {
    *(s32 *)self = (s32)&D_00041598;
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x0100000A);
    func_phw_d2(self);
}

Class_00041598::~Class_00041598() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

extern "C" void func_00009CB4(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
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

extern "C" s32 func_00009D70(paf::PhWidget *self, paf::PhEvent *ev) {
    ((paf::PhHandler *)self)->HandleKeycodeEvent(ev);
    u32 t = (u16)ev->type;
    if (t == 0x11) {
        u32 k = ev->unk8;
        if ((k & 0xFF) == 3) {
            if (!((k >> 8) & 0x80)) self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009CB4, 0);
        } else if ((k & 0xFF) == 4) {
            if (!((k >> 8) & 0x80)) self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009CB4, 0);
        }
    } else if (t == 0x12) {
        u32 k = ev->unk8 & 0xFF;
        if (k == 3) ((paf::PhHandler *)self)->KillTimerCB(0x100000A);
        else if (k == 4) ((paf::PhHandler *)self)->KillTimerCB(0x1000009);
    }
    return 1;
}

void func_00009E84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x330) = arg1;
}

void func_00009E8C(void *arg0, s32 arg1) {
    u8 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (M2C_FIELD(arg0, u8 *, 0x338) != temp_a1) {
        M2C_FIELD(arg0, u8 *, 0x338) = temp_a1;
    }
}

#if FW_VERSION == 100
struct Obj9EA4 : public paf::PhHandler {
    u8 pad[0x1D0 - sizeof(paf::PhHandler)];
    paf::PhScene *scene;
    u8 pad2[0x33C - 0x1D4];
    s32 mode;
    u8 flag340;
    u8 pad3[3];
    s32 unk344;
};

extern "C" void func_00009EA4(void *self_, u32 w_in, u32 h_in, u32 aspect) {
    Obj9EA4 *self = (Obj9EA4 *)self_;
    u32 w = 0;
    u32 h = 0;
    switch (aspect) {
        case 3:
            if (h_in == 480 && w_in == 720) {
                w = 360; h = 270; self->unk344 = 0;
            } else if (h_in == 240 && w_in == 352) {
                w = 360; h = 270; self->unk344 = 1;
            } else {
                self->mode = 0;
            }
            break;
        case 5:
            if (__builtin_expect(h_in == 480 && w_in == 720, 1)) {
                w = 480; h = 270; self->unk344 = 2;
            } else if (h_in == 240 && w_in == 352) {
                w = 480; h = 270; self->unk344 = 3;
            } else {
                self->mode = 0;
            }
            break;
        case 7:
            if (h_in == 480 && w_in == 352) {
                w = 360; h = 270; self->unk344 = 0;
            } else {
                self->mode = 0;
            }
            break;
        case 9:
            if (h_in == 480 && w_in == 352) {
                w = 480; h = 270; self->unk344 = 2;
            } else {
                self->mode = 0;
            }
            break;
        default:
            self->mode = 0;
            break;
    }
    float vw, vh;
    switch (self->mode) {
        case 1:
            vw = (float)(w * 480) / 480.0f;
            vh = (float)(w * 272) / 480.0f;
            break;
        case 2:
            vw = (float)(w * 480) / 480.0f;
            vh = 272.0f;
            break;
        case 3:
            if (h >= h_in) {
                vw = (float)(h * 480) / (float)h_in;
                vh = (float)(h * 272) / (float)h_in;
            } else {
                vw = 480.0f; vh = 272.0f;
            }
            break;
        case 0:
        default:
            vw = 480.0f; vh = 272.0f;
            break;
    }
    paf::PhCamera *cam = (paf::PhCamera *)self->scene->GetCamera(0);
    if (__builtin_expect(cam != 0, 1)) {
        cam->SetVirtualScreen(vw, vh, -1.0f);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        *(s32 *)((u8 *)&ev + 0xC) = (s32)vw;
        *(s32 *)((u8 *)&ev + 0x10) = (s32)vh;
        self->DoCallBack(0x80004, &ev);
    }
    self->flag340 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009EA4);
#endif

s32 func_0000A21C(void *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((((M2C_FIELD(arg0, s32 *, 0x344) * 4) + M2C_FIELD(arg0, s32 *, 0x33C)) * 4) + (char *)&D_0004152C);
    M2C_FIELD(arg0, s8 *, 0x340) = 1;
    M2C_FIELD(arg0, s32 *, 0x33C) = temp_a1;
    return temp_a1;
}

extern const float D_00041584;
struct W_A254 { u8 pad[0x348]; u8 flag; };

extern "C" void func_0000A254(Class_00041598 *self, float x, float y, float z) {
    W_A254 *w = (W_A254 *)self;
    if (x - (float)(s32)x != 0.0f || y - (float)(s32)y != 0.0f) w->flag = 0; else w->flag = 1;
    vec4 v(x, y, z, D_00041584);
    self->SetPos_ontimer(v, 0);
    self->KillTimerCB(0x1000001);
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unkC = w->flag != 0;
    ((paf::PhHandler *)self)->DoCallBack(0x80005, &ev);
}

Class_00041668::~Class_00041668() {
}

extern "C" int func_0000A378(paf::PhWidget *arg0, const char *arg1) {
    if (D_000453A8 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0000A3A4(void) {
    return D_000453A8;
}

void func_0000A3B0(void) {
    if (D_00045A70 != 0) {

    } else {
        D_00045A70 = 1;
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
    }
}

s32 func_0000A3EC(void) {
    if (D_00045A70 != 0) {
        D_00045A70 = 0;
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
    }
}

s32 func_0000A424(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A74;
    if (var_v0 == 0) {
#if FW_VERSION == 100
        temp_v0 = (s32) new Class_00041910(arg0);
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0000A584(temp_v0, arg0);
#endif
        D_00045A74 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION == 100
inline RcPtr_paf::RcPtr_paf() {
    func_00004D64((s32)this, 0);
}

extern const char D_00041670[];

Class_00041910::Class_00041910(s32 arg1)
    : Class_00042AE0(arg1, (s32)D_00041670, 0, 0),
      f20(0), f24(0), f28(0), f50(0),
      f70(0), f74(0), f78(0), f7C(0), f80(0), f84(0), f88(0) {
    fFC = -1;
    for (s32 i = 0; i < 14; i++) {
        func_00004FD4((s32)&m8C[i], 0);
        func_00004FD4((s32)&mC4[i], 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000A488);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000A584);
#endif

Class_00041910::~Class_00041910() {
    D_00045A74 = 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041584);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041598);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041668);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041670);

#if FW_VERSION == 100
struct WidA934 {
    virtual s32 IsType(void *);
    u8 pad4[0x10];
    u32 flags;
    u8 pad18[0x1CC - 0x18];
    WidA934 *parent;
    u8 pad1D0[0x1FE - 0x1D0];
    bool m1FE;
    bool m1FF;
    u8 pad200[0x120];
    vec4 pos320;
    const vec4 &getPos320() const { return pos320; }
};
struct ObjA934 {
    u8 pad0[0x14];
    WidA934 *m14;
    u8 pad18[8];
    s32 m20;
    WidA934 *m24;
    WidA934 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidA934 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
};
struct ObjB26C;
struct ObjBA7C;
extern "C" WidA934 *_ZN3paf8PhWidget9FindChildEPKci(WidA934 *, const char *, s32);
extern "C" void *_ZN3paf7PhPlane10WidgetTypeEv();
extern "C" void *_ZN3paf6PhText10WidgetTypeEv();
extern "C" void _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(WidA934 *, s32, void *, void *);
extern "C" vec4 _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(WidA934 *, WidA934 *, const vec4 &);
extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(WidA934 *);
struct ObjB050;
extern "C" void func_0000B050(void *, s32, ObjB050 *);
extern "C" void func_0000B26C(ObjB26C *, WidA934 *);
extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);
extern "C" const f32 D_000418D8;

#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    self->field = (_ZN3paf8PhWidget9FindChildEPKci(self->m14, _nm, 0) != 0 && \
                   _ZN3paf8PhWidget9FindChildEPKci(self->m14, _nm, 0)->IsType(typefn()) != 0) \
                  ? _ZN3paf8PhWidget9FindChildEPKci(self->m14, _nm, 0) : 0; \
} while (0)

extern "C" void func_0000A934(ObjA934 *self) {
    self->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", _ZN3paf7PhPlane10WidgetTypeEv);
    FIND_TYPE_A934(m28, "ModeInfoLabel", _ZN3paf6PhText10WidgetTypeEv);
    FIND_TYPE_A934(m50, "ModeInfoIcon", _ZN3paf7PhPlane10WidgetTypeEv);
    self->m70 = 0;
    if (__builtin_expect(self->m28 != 0, 0)) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->m28, 0x2000C, (void *)func_0000B050, self);
        self->pos40 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(self->m28, 0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        self->m28->m1FE = false;
        self->m28->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m28);
    }
    if (__builtin_expect(self->m24 != 0, 0)) {
        self->pos30 = self->m24->getPos320();
        self->m24->m1FE = false;
        self->m24->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m24);
    }
    if (__builtin_expect(self->m50 != 0, 0)) {
        self->pos60 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(self->m50, 0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        self->m50->m1FE = false;
        self->m50->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m50);
    }
    func_0000B26C((ObjB26C *)self, self->m14);
    func_0000BA7C((ObjBA7C *)self, self->m14);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000A934);
#endif

#if FW_VERSION == 100
struct VAllocAC14 {
    ~VAllocAC14() {}
};

struct WStrAC14 {
    char *buf;
    s32 len;
    s32 cap;
    WStrAC14(const u16 *t, const VAllocAC14 &a = VAllocAC14()) : buf(&PRX_ZERO), len(0) {
        ((void (*)(WStrAC14 *, const u16 *))func_0000BDFC)(this, t);
    }
    ~WStrAC14() { ((VWStr *)this)->~VWStr(); }
};

struct RcObjAC14 {
    virtual ~RcObjAC14();
    s32 refCount;
};

struct TexPtrAC14 {
    RcObjAC14 *ptr;
    TexPtrAC14() { ((void (*)(TexPtrAC14 *, s32))func_00004D64)(this, 0); }
    ~TexPtrAC14() {
        if (ptr != NULL) {
            if (--ptr->refCount <= 0) {
                delete ptr;
            }
        }
    }
    TexPtrAC14 &operator=(const paf::SurfaceRCPtr<paf::Surface> &o) {
        ((void (*)(TexPtrAC14 *, void *))func_00004FD4)(this, o.ptr);
        return *this;
    }
};

struct WidAC14 : public WidA934 {
    void SetTex(const TexPtrAC14 &t, s32 a = 0) {
        ((void (*)(WidAC14 *, const TexPtrAC14 &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetText(const WStrAC14 &s, s32 a = 0) {
        ((void (*)(WidAC14 *, const WStrAC14 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
};

struct ObjAC14 {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[8];
    bool m10;
    u8 pad11[3];
    WidAC14 *m14;
    u8 pad18[8];
    s32 m20;
    WidAC14 *m24;
    WidAC14 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidAC14 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
};

extern "C" {
extern const f32 D_000418DC;
extern const f32 D_000418E0;
extern const f32 D_000418E4;
}
vec4 operator+(const vec4 &, const vec4 &);

extern "C" void func_0000AC14(ObjAC14 *self, s32 mode, const u16 *text) {
    if (!self->m10) {
        return;
    }
    self->m70 = mode;
    if (__builtin_expect(self->m24 != NULL, 0)) {
        self->m24->m1FE = false;
        self->m24->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m24);
    }
    if (__builtin_expect(self->m28 != NULL, 0)) {
        {
            WStrAC14 empty(NULL);
            self->m28->SetText(empty, 0);
        }
        self->m28->m1FE = true;
        self->m28->m1FF = true;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m28);
        {
            WStrAC14 ws(text);
            self->m28->SetText(ws, 0);
        }
    }
    if (__builtin_expect(self->m14 != NULL, 0)) {
        ((paf::PhWidget *)self->m14)->SetTimeout(0x3000002, D_000418DC, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B010, NULL);
    }
    if (self->m50 == NULL) {
        return;
    }
    TexPtrAC14 tex;
    switch (mode) {
    case 1:
        tex = self->view4->GetTexture("cp_sound");
        break;
    case 2:
        tex = self->view4->GetTexture("cp_subtitle");
        break;
    case 3:
        tex = self->view4->GetTexture("cp_angle");
        break;
    case 5:
        tex = self->view4->GetTexture("cp_screen_mode");
        break;
    case 7:
        tex = self->view4->GetTexture("cp_soundLevel");
        break;
    case 0:
    case 4:
    case 6:
    default:
        break;
    }
    f32 z = 0.0f;
    if (tex.ptr != NULL) {
        self->m50->m1FE = true;
        self->m50->m1FF = true;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m50);
        self->m50->SetTex(tex, 0);
        paf::PhWidget *w50 = (paf::PhWidget *)self->m50;
        w50->SetPos_ontimer(self->pos60 + vec4(-z, z, z, D_000418E4), NULL);
        w50->KillTimerCB(0x1000001);
        f32 dx = self->m50->pos320.x + D_000418E0;
        paf::PhWidget *w28 = (paf::PhWidget *)self->m28;
        w28->SetPos_ontimer(self->pos40 + vec4(dx, z, z, D_000418E4), NULL);
        w28->KillTimerCB(0x1000001);
    } else {
        self->m50->m1FE = false;
        self->m50->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m50);
        paf::PhWidget *w28 = (paf::PhWidget *)self->m28;
        w28->SetPos_ontimer(self->pos40, NULL);
        w28->KillTimerCB(0x1000001);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000AC14);
#endif

extern "C" void UpdCam_AF6C(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT_AF6C(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" void func_0000AF6C(char *a) {
    char *o = *(char **)(a + 0x24);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam_AF6C(o);
    }
    o = *(char **)(a + 0x28);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam_AF6C(o);
    }
    o = *(char **)(a + 0x50);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam_AF6C(o);
    }
    o = *(char **)(a + 0x14);
    if (__builtin_expect(o != 0, 0)) KillT_AF6C(o, 0x3000002);
}

void func_0000B010(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_00045A74 != 0) {
        func_0000AF6C(D_00045A74);
    }
}

#if FW_VERSION == 100
extern "C" const float D_000418E8;
extern "C" const float D_000418EC;
struct Sub50_B050 { u8 pad[0x320]; float f320; };
struct W_B050 : paf::PhWidget {
    void SetVis(bool v) {
        *((bool *)this + 0x1FE) = v;
        *((bool *)this + 0x1FF) = v;
        UpdateCameras();
    }
};
struct ObjB050 {
    u8 pad0[0x24];
    W_B050 *p24;
    u8 pad28[0xC];
    float f34;
    u8 pad38[0x18];
    Sub50_B050 *p50;
    u8 pad54[0x1C];
    u32 w70;
};
extern "C" void func_0000B050(void *a0, s32 a1, ObjB050 *self) {
    float v[4];
    if (self == 0) return;
    ((s32 (*)(void *, s32, float *))(*(void ***)a0)[0x94 / 4])(a0, 0x12, v);
    if (self->p24 == 0) return;
    v[0] += D_000418E8;
    v[1] = self->f34;
    Sub50_B050 *s50 = self->p50;
    if (s50 != 0) {
        switch (self->w70) {
        case 0: case 4: case 6: break;
        case 1: case 2: case 3: case 5: case 7:
            v[0] += s50->f320 + D_000418EC;
            break;
        }
    }
    ((s32 (*)(void *, s32, float *))(*(void ***)self->p24)[0x74 / 4])(self->p24, 0x12, v);
    self->p24->SetVis(true);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B050);
#endif

s32 func_0000B130(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    return 1;
}

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041734);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004173C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041744);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004174C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041754);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041760);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004176C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041778);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041784);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041790);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004179C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000417A4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000417AC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000417B4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000417BC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000417F4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041800);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004180C);

extern const float D_000418F0;
extern "C" s32 func_0000B78C(s32);
struct O_B160 { u8 pad0[0x14]; paf::PhWidget *w; u8 pad18[8]; s32 k20; };

extern "C" s32 func_0000B160(s32 oo, s32 id) {
    O_B160 *o = (O_B160 *)oo;
    if (id == -1) {
        if (o->k20 != 0) {
            s32 r = func_0000E84C(o->k20);
            if (r != 0) {
                if (r == 2) id = 2;
            } else {
                id = 0;
            }
        }
    }
    if (o->w != 0) {
        if (func_0000B78C(oo) == 0 || id != 0) {
            ((paf::PhHandler *)o->w)->KillTimerCB(0x3000003);
        } else {
            paf::PhWidget *w = o->w;
            float t = D_000418F0;
            w->SetTimeout(0x3000003, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B54C, 0);
        }
    }
    if (id != -1) func_0000B514(oo, id);
}

void func_0000B240(s32 arg0) {
    func_0000B744(arg0);
    func_0000BDA0(arg0);
}

#if FW_VERSION == 100
struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtrB26C {
    RcB26C *p;
    ~RCPtrB26C() {
        if (p != 0 && --p->ref <= 0) {
            p->v4();
        }
    }
};
struct ObjB26C {
    s32 w0;
    void *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
};
extern "C" s32 _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(WidA934 *, WidA934 *, WidA934 *, s32);
extern "C" void *_ZN3paf8PhButton10WidgetTypeEv();
extern "C" RCPtrB26C _ZNK3paf4View10GetTextureEPKc(void *, const char *);
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" const char D_000417F4[];
extern "C" const char D_00041800[];
extern "C" const char D_0004180C[];
extern "C" const char *D_000417BC[14];
extern "C" const f32 D_000418F4;

struct NamesB26C { const char *n[14]; };

extern "C" void func_0000B26C(ObjB26C *self, WidA934 *parent) {
    WidA934 *w = _ZN3paf8PhWidget9FindChildEPKci(parent, D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (_ZN3paf8PhWidget9FindChildEPKci(w, D_00041800, 0) != 0 &&
                    _ZN3paf8PhWidget9FindChildEPKci(w, D_00041800, 0)->IsType(_ZN3paf8PhButton10WidgetTypeEv()) != 0)
                   ? _ZN3paf8PhWidget9FindChildEPKci(w, D_00041800, 0) : 0;
    self->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        self->pos100 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(btn, 0, vec4(0.0f, 0.0f, 0.0f, D_000418F4));
    }
    func_0000B744((s32)self);
    _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(w->parent, w, 0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (self->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            RCPtrB26C t = _ZNK3paf4View10GetTextureEPKc(self->view, names.n[i]);
            func_00004FD4((s32)&self->texA[i], (s32)t.p);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            RCPtrB26C t = _ZNK3paf4View10GetTextureEPKc(self->view, buf);
            func_00004FD4((s32)&self->texB[i], (s32)t.p);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B26C);
#endif

void func_0000B514(s32 arg0, s32 arg1) {
    if (func_0000B58C(arg0, arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = arg1;
    }
}

void func_0000B54C(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_00045A74 != 0) {
        func_0000B240(D_00045A74);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
extern const float d_k65 __asm__("D_000418F8");
extern const float d_k1 __asm__("D_000418FC");

extern "C" s32 func_0000B58C(s32 b0, s32 k) {
    char *self = (char *) b0;
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xC; break;
    case 2: idx = 1; break;
    case 3: f = d_k65; idx = 4; break;
    case 4: f = d_k65; idx = 5; break;
    case 5: f = d_k65; idx = 6; break;
    case 6: f = d_k65; idx = 7; break;
    case 7: f = d_k65; idx = 8; break;
    case 8: f = d_k65; idx = 9; break;
    case 9: idx = 2; break;
    case 10: idx = 3; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xB; break;
    case 13: idx = 0xD; break;
    default: return 0;
    }
    paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x74);
    if (w == 0) return 1;
    if (idx >= 0) {
        char *p = self + idx * 4;
        M2C_FIELD(*(void **) w, s32 (**)(void *, void *, int), 0xA8)(w, p + 0x8C, 0);
        M2C_FIELD(*M2C_FIELD(self, void ***, 0x74), s32 (**)(void *, void *, int), 0xA8)(M2C_FIELD(self, void **, 0x74), p + 0xC4, 3);
        M2C_FIELD(self, paf::PhWidget **, 0x74)->SetPos(*(vec4 *) (self + 0x100) + vec4(f, 0.0f, 0.0f, d_k1));
        w = M2C_FIELD(self, paf::PhWidget **, 0x74);
    }
    ((char *) w)[0x1FE] = 1;
    ((char *) w)[0x1FF] = 1;
    w->UpdateCameras();
    return 1;
}

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041850);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041868);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041888);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418A8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418C0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418D8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418DC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418E0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418E4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418E8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418EC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418F0);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000418F4);

extern const u32 d_ka[1] __asm__("D_000418F8") = {0x40D00000};
extern const u32 d_kb[1] __asm__("D_000418FC") = {0x3F800000};

void func_0000B73C(void) {

}

extern "C" void k2_a(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");

extern "C" void func_0000B744(s32 b0) {
    void *a0 = (void *)b0;
    void *t = M2C_FIELD(a0, void **, 0x74);
    if (__builtin_expect(t != 0, 0)) {
        M2C_FIELD(t, s8 *, 0x1FE) = 0;
        M2C_FIELD(t, s8 *, 0x1FF) = 0;
        k2_a(t);
    }
    M2C_FIELD(a0, s32 *, 0xFC) = -1;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B78C);

#if FW_VERSION == 100
struct ObjBA7C {
    u8 pad0[0x78];
    WidA934 *m78;
    WidA934 *m7C;
    WidA934 *m80;
    WidA934 *m84;
    WidA934 *m88;
};
extern "C" const char D_00041850[];
extern "C" const char D_00041868[];
extern "C" const char D_00041888[];
extern "C" const char D_000418A8[];
extern "C" const char D_000418C0[];

#define FIND_BTN_BA7C(field, name) do { \
    self->field = (_ZN3paf8PhWidget9FindChildEPKci(self->m78, name, 0) != 0 && \
                   _ZN3paf8PhWidget9FindChildEPKci(self->m78, name, 0)->IsType(_ZN3paf8PhButton10WidgetTypeEv()) != 0) \
                  ? _ZN3paf8PhWidget9FindChildEPKci(self->m78, name, 0) : 0; \
    if (self->field != 0) self->field->flags &= 0xFFFF000F; \
} while (0)

extern "C" void func_0000BA7C(ObjBA7C *self, WidA934 *parent) {
    self->m78 = _ZN3paf8PhWidget9FindChildEPKci(parent, D_00041850, 0);
    if (self->m78 == 0) return;
    FIND_BTN_BA7C(m7C, D_00041868);
    FIND_BTN_BA7C(m80, D_00041888);
    FIND_BTN_BA7C(m84, D_000418A8);
    FIND_BTN_BA7C(m88, D_000418C0);
    _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(self->m78->parent, self->m78, 0, 0x20);
    func_0000BDA0((s32)self);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000BA7C);
#endif

extern "C" void func_0000BD10(s32 a0, s32 *a1);

void func_0000BD10(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = D_00045A74;
        if (o) func_0000BDA0(o);
    }
}

void func_0000BD50(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else {
        if (M2C_FIELD(arg0, u8 *, 0x1FE) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
            M2C_FIELD(arg0, u8 *, 0x1FE) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x1FE) = 1U;
            M2C_FIELD(arg0, s8 *, 0x1FF) = 1;
        }
        ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateCameras();
    }
}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" s32 func_0000BDA0(s32 a0_) {
    char *a0 = (char *)a0_;
    char *o = *(char **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
        char *t = *(char **)(a0 + 0x88);
        if (t) KillT(t, 0x3000005);
    }
}

void func_0000BDFC(s32 arg0, s32 arg1) {
    s32 var_v0;
    const u16 *s = (const u16 *)arg1;

    var_v0 = 0;
    if (s != 0) {
        var_v0 = sce_paf_private_wcslen((s32)s);
    }
    ((VWStr *)arg0)->Assign(s, var_v0);
}

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

s32 func_0000BF00(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x64)));
        func_0000C050(temp_v0, arg0);
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern char D_00041E10[];
extern "C" void _ZN14Class_00042738C1Ev(s32);
extern "C" void *func_0001CEC8(s32);
struct PlayerBF64 {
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
    virtual void v44(); virtual void v45();
    virtual void vB8(void *);
};
struct SubBF64 {
    u8 d[0x48];
    SubBF64() { _ZN14Class_00042738C1Ev((s32)this); }
};
struct ObjBF64 {
    void *vt;
    s32 unk4;
    PlayerBF64 *unk8;
    SubBF64 *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 pad21[3];
    s32 unk24;
    u8 unk28;
    u8 unk29;
    u8 pad2A[2];
    s32 unk2C;
    s32 unk30;
    bool unk34;
    bool unk35;
    bool unk36;
    bool unk37;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 unk44;
    u8 pad45[3];
    s32 unk48;
    s32 unk4C;
    u8 unk50;
};

static inline __attribute__((always_inline)) void ctorBF64_body(ObjBF64 *a0, s32 a1) {
    a0->vt = D_00041E10;
    a0->unk4 = a1;
    a0->unkC = new SubBF64();
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 0;
    a0->unk24 = -1;
    a0->unk28 = 0;
    a0->unk29 = 0;
    a0->unk2C = -1;
    a0->unk38 = 0;
    a0->unk3C = 0;
    a0->unk40 = 0;
    a0->unk44 = 0;
    a0->unk48 = 0;
    a0->unk4C = 1;
    a0->unk30 = 0;
    a0->unk8 = (PlayerBF64 *)func_0001CEC8(0);
    a0->unk34 = true;
    a0->unk35 = true;
    a0->unk36 = true;
    a0->unk37 = true;
    if (a0->unk8 != 0) {
        a0->unk8->vB8(a0->unkC);
    }
    func_0000E9D0((s32)a0, 0);
    a0->unk50 = 0;
}

extern "C" void func_0000BF64(ObjBF64 *a0, s32 a1) {
    ctorBF64_body(a0, a1);
}

extern "C" void func_0000C050(s32 a0, s32 a1) {
    ctorBF64_body((ObjBF64 *)a0, a1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000BF64);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000C050);
#endif
#endif
