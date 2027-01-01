/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION < 201
s32 func_00005814(VideoStateObj *arg0) {
    return arg0->unk1D4;
}

extern "C++" { vec4 clamp4(vec4 const &, float, float); }

extern "C" const float D_00040E88[4];
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00043F1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00045EF4);
#endif

#if FW_VERSION < 201
extern "C" void func_0000581C(void *arg0, vec4 const &v) {
    *(vec4 *)((u8 *)arg0 + 0x210) = clamp4(v, 0.0f, D_00040E88[0]);
}
#endif

#if FW_VERSION == 100
extern "C" const float D_00040E88[4] = {1.0f, 0.0f, 0.0f, 0.0f};
#endif

#if FW_VERSION < 201
s32 func_00005870(VideoStateObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_0000587C(void) {

}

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

extern "C" void func_00005884(struct Obj5884 *obj) {
    if (obj->b10 == 0) return;
    if (((s32 (*)(void *))obj->vt[0x10 / 4])(obj) == 0) return;
    Obj5884 *next = 0;
    if (obj->view != 0 && obj->page != 0) {
        obj->view->PageClose(obj->page);
    }
    if (obj->b18 != 0) {
        if (func_000171C8((struct PageItem1729C *)obj) == 0) {
            next = func_0001729C(obj);
        }
    }
    obj->b10 = 0;
    obj->w14 = 0;
    if (next != 0) {
        if (func_000171C8((struct PageItem1729C *)next) == 0) {
            ((void (*)(void *))next->vt[0x14 / 4])(next);
            if (next->view != 0 && next->page != 0) {
                next->view->PageActivate(next->page);
            }
        }
    }
}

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00005A84);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00006AD4);
#endif

#if FW_VERSION < 201
struct A2_5A84;
struct A4_5A84;

extern "C" {
void scePaf_DBD69B7B(void *, void *, const void *);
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

struct PsjsName5A84 {
    psjsname_impl *p;
    PsjsName5A84() : p(0) {}
    PsjsName5A84(const void *ctx, const u16 *s, s32 len) {
        new ((void *)(this)) psjsname(*(const PSJSContext *)(ctx), (const unsigned short *)(s), len);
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
    void operator=(void *imp) { (*(PSJSValue *)(this) = (PSJSValueImpl *)(imp)); }
    void GetAttr(const void *ctx, const PsjsName5A84 &n, PsjsVal5A84 *out) const {
        ((const PSJSValue *)(this))->GetAttr(*(const PSJSContext *)(ctx), *(const psjsname *)(&n), (PSJSValue *)(out));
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
#endif

#if FW_VERSION == 100
Obj5A84::Obj5A84(View5A84 *view, A2_5A84 *a2, void *a3, A4_5A84 *a4)
    : f98(a2), f9C(view), fA0(a4), fA4(0x343), fA8(0x1E4), fAC(false)
{
    PsjsVal5A84 *pv0C = &v0C;
    PsjsVal5A84 *pv14 = &v14;
    PSJSContext *ctx = (PSJSContext *) &view->ctx;
    if (view->ctx == 0) {
        return;
    }
    ctx->SetHeapIsEmptyCallback((void (*)(void *))func_00007EDC, (void *)(a2));
    *pv0C = PSJS_BuildValueImpl_Object(*ctx);
    *pv14 = PSJS_BuildValueImpl_Object(*ctx);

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

    void *o1 = PSJSObject::operator new(0x4C);
    func_00018A64(o1, view, a3, this, a2, a4);
    PSJSValueImpl *imp1 = PSJSValueImpl::NewFromPool(*ctx, (PSJSObject *)(o1));
    v10 = imp1;
    ctx->RegistGlobal(D_000412DC, imp1);

    void *o2 = PSJSObject::operator new(0x40);
    func_000083B8(o2, view, this, a2, a4);
    PSJSValueImpl *imp2 = PSJSValueImpl::NewFromPool(*ctx, (PSJSObject *)(o2));
    v18 = imp2;
    ctx->RegistGlobal(D_000412E8, imp2);

    ctx->SetUserData((void *)(this));

    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[0].str, D_00045318[0].len), &v00);
    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[1].str, D_00045318[1].len), &v04);
    view->global.GetAttr(ctx, PsjsName5A84(ctx, D_00045318[2].str, D_00045318[2].len), &v08);
    scePaf_DBD69B7B(ctx, &view->global, D_00045318);
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);
s32 PAF_Resource_DOMGetNodeType(void *);
s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);
s32 PAF_Resource_DOMGetNodeNext(void *, void **);
}

struct VView_7B24 {
    u8 pad[0x50 + LAYOUT_103_P4];
    void *dom;
};

struct VObj_7B24 {
    u8 pad[PER_FW(0x9C, 0xA4, 0xA0, 0xA0)];
    VView_7B24 *view;
#if FW_VERSION < 103
    s32 unkA0;
    s32 w;
    s32 h;
#endif
};
#endif

#if FW_VERSION == 103
extern s32 D_00048150;
extern s32 D_00048154;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0004A260;
extern s32 D_0004A264;
#endif

#if FW_VERSION < 201
void func_00007B24(VObj_7B24 *obj, s32 w, s32 h) {
    void *table;
    void *node;
    void *dom = obj->view->dom;

#if FW_VERSION == 103
    D_00048150 = w;
    D_00048154 = h;
#elif FW_VERSION >= 150
    D_0004A260 = w;
    D_0004A264 = h;
#else
    obj->w = w;
    obj->h = h;
#endif
    if (PAF_Resource_DOMGetNodeTable(dom, 0x800, &table) != 0) {
        return;
    }
    PAF_Resource_DOMGetNodeFirstChild(table, &node);
    while (node != 0) {
        if (((paf::View *) obj->view)->PageRoot(node) != 0) {
            ((paf::View *) obj->view)->SetVirtualScreenSize(node, w, h);
        }
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 func_00019EB0(void *, const char *);
#endif

#if FW_VERSION == 103
extern "C" u8 func_00019950(void *, const char *);
#endif

#if FW_VERSION < 201
u8 func_00007BDC(VideoPlayerApp *arg0, const char *arg1) {
    u8 temp_v0;
    void **temp_a0;
    void **temp_a0_2;
    void **temp_v0_2;

#if FW_VERSION >= 150
    temp_v0 = func_00019EB0(*(void **)((u8 *)arg0 + 0x9C), arg1);
    *((u8 *)arg0 + 0xA8) = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = *(void ***)((u8 *)arg0 + 0xA4);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_v0_2)))[0xB8 / 4])(temp_v0_2, 2, 0, 0);
        temp_a0 = *(void ***)((u8 *)arg0 + 0xA4);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_a0)))[0xB8 / 4])(temp_a0, 1, 0, 0);
        temp_a0_2 = *(void ***)((u8 *)arg0 + 0xA4);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_a0_2)))[0xB8 / 4])(temp_a0_2, 0, 0, 0);
    }
    return *((u8 *)arg0 + 0xA8);
#elif FW_VERSION >= 103
    temp_v0 = func_00019950(*(void **)((u8 *)arg0 + 0xA0), arg1);
    arg0->unkAC = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = *(void ***)((u8 *)arg0 + 0xA8);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_v0_2)))[0xB8 / 4])(temp_v0_2, 2, 0, 0);
        temp_a0 = *(void ***)((u8 *)arg0 + 0xA8);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_a0)))[0xB8 / 4])(temp_a0, 1, 0, 0);
        temp_a0_2 = *(void ***)((u8 *)arg0 + 0xA8);
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((s32 *)(*(void **)(temp_a0_2)))[0xB8 / 4])(temp_a0_2, 0, 0, 0);
    }
    return arg0->unkAC;
#else
    temp_v0 = func_00017DEC(arg0->unk98, arg1);
    arg0->unkAC = temp_v0;
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = arg0->unkA0;
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((VideoPluginVt *)(*(void **)(temp_v0_2)))->fnB4)(temp_v0_2, 2, 0, 0);
        temp_a0 = arg0->unkA0;
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((VideoPluginVt *)(*(void **)(temp_a0)))->fnB4)(temp_a0, 1, 0, 0);
        temp_a0_2 = arg0->unkA0;
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((VideoPluginVt *)(*(void **)(temp_a0_2)))->fnB4)(temp_a0_2, 0, 0, 0);
    }
    return arg0->unkAC;
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008D34(VideoPlayerApp *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg1 & 0xFF;
    var_a2 = 0;
    if (arg0->unkA8 != 0) {
        if (temp_v1 != 0) {
            arg0->unkA8 = 0U;
        }
        var_a2 = func_0001A0B8(arg0->unk9C, temp_v1);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008D74);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008EBC);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009084);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000091F4);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000092CC);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000931C);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000093A0);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00019A84(s32, s32);

s32 func_00008CC4(VideoPlayerApp *arg0, s32 arg1) {
    s32 flag = arg1 & 0xFF;
    s32 ret = 0;

    if (arg0->unkAC != 0) {
        if (flag != 0) {
            arg0->unkAC = 0;
        }
        ret = func_00019A84((s32)arg0->unkA0, flag);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008D04);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008E38);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008FEC);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009154);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009224);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009264);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000092E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION == 150
struct Page7C74 {
    u8 pad[0x24];
    void *node;
};

struct PSJSUserData { u8 pad0[4]; PSJSValue cb4; PSJSValue cb8; };

extern "C" s32 func_00007FE4(void *node);

struct Obj808C {
    u8 pad0[0x50 + LAYOUT_103_P4];
    void *m50;
    s32 Method_808C();
};

extern "C" s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);

extern "C" s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeNext(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeType(void *);

extern "C" u8 *PAF_Resource_DOMGetNodeData(void *);

extern "C" s32 func_00007FE4(void *);

s32 Obj808C::Method_808C() {
    void *res = this->m50;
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
#endif

#if FW_VERSION == 152
struct Page7C74 {
    u8 pad[0x24];
    void *node;
};

struct PSJSUserData { u8 pad0[4]; PSJSValue cb4; PSJSValue cb8; };

extern "C" s32 func_00007FE4(void *node);

struct Obj808C {
    u8 pad0[0x50 + LAYOUT_103_P4];
    void *m50;
    s32 Method_808C();
};

extern "C" s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);

extern "C" s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeNext(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeType(void *);

extern "C" u8 *PAF_Resource_DOMGetNodeData(void *);

extern "C" s32 func_00007FE4(void *);

s32 Obj808C::Method_808C() {
    void *res = this->m50;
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
#endif

#if FW_VERSION == 150
struct Impl7C74 {
    s32 w0;
    s32 type;
    Page7C74 *page;
};

struct Val7C74 {
    Impl7C74 *impl;
    Page7C74 *GetPage() const { return (impl != 0 && impl->type == 9) ? impl->page : 0; }
};

struct CtxHolder8290 {
    u8 pad0[0xE8 + LAYOUT_103_P4];
    PSJSContext ctx;
};

struct Arg2_8290 {
    u8 pad0[0x14 + LAYOUT_103_P4];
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
#if FW_VERSION >= 103
    PSJSValInit v40;
#endif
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
#if FW_VERSION >= 103
    v40 = PSJSValueImpl::NewFromPool(a1->ctx);
#endif
}
#endif

#if FW_VERSION == 152
struct Impl7C74 {
    s32 w0;
    s32 type;
    Page7C74 *page;
};

struct Val7C74 {
    Impl7C74 *impl;
    Page7C74 *GetPage() const { return (impl != 0 && impl->type == 9) ? impl->page : 0; }
};

struct CtxHolder8290 {
    u8 pad0[0xE8 + LAYOUT_103_P4];
    PSJSContext ctx;
};

struct Arg2_8290 {
    u8 pad0[0x14 + LAYOUT_103_P4];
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
#if FW_VERSION >= 103
    PSJSValInit v40;
#endif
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
#if FW_VERSION >= 103
    v40 = PSJSValueImpl::NewFromPool(a1->ctx);
#endif
}
#endif

#if FW_VERSION == 103
struct Page7C74 {
    u8 pad[0x24];
    void *node;
};

struct PSJSUserData { u8 pad0[4]; PSJSValue cb4; PSJSValue cb8; };

extern "C" s32 func_00007FE4(void *node);

struct Obj808C {
    u8 pad0[0x50 + LAYOUT_103_P4];
    void *m50;
    s32 Method_808C();
};

extern "C" s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);

extern "C" s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeNext(void *, void **);

extern "C" s32 PAF_Resource_DOMGetNodeType(void *);

extern "C" u8 *PAF_Resource_DOMGetNodeData(void *);

extern "C" s32 func_00007FE4(void *);

s32 Obj808C::Method_808C() {
    void *res = this->m50;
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

struct Impl7C74 {
    s32 w0;
    s32 type;
    Page7C74 *page;
};

struct Val7C74 {
    Impl7C74 *impl;
    Page7C74 *GetPage() const { return (impl != 0 && impl->type == 9) ? impl->page : 0; }
};

struct CtxHolder8290 {
    u8 pad0[0xE8 + LAYOUT_103_P4];
    PSJSContext ctx;
};

struct Arg2_8290 {
    u8 pad0[0x14 + LAYOUT_103_P4];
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
#if FW_VERSION >= 103
    PSJSValInit v40;
#endif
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
#if FW_VERSION >= 103
    v40 = PSJSValueImpl::NewFromPool(a1->ctx);
#endif
}
#endif

#if FW_VERSION < 201
typedef DispatchLock DispatchLock7C74;
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
struct Ud7C74 {
    u8 pad[0x9C];
    paf::View *view;
    s32 wA0;
    s32 w;
    s32 h;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007C74(const PSJSContext *ctx, Val7C74 &selfVal, s32 a2, s32 argc, void *argv, void *retVal) {
    Ud7C74 *ud = (Ud7C74 *)ctx->GetUserData();
    s32 wasClosed = 0;
    if (((const PSJSPage *)(selfVal.GetPage()))->IsOpen() == 0) {
        wasClosed = 1;
    }
    DispatchLock7C74 lock;
    if (PSJS_InternalExecFunc(*ctx, *(const PSJSValue *)(ud), *(PSJSValue *)(&selfVal), argc, (PSJSValue *)(argv), (PSJSValue *)(retVal)) != 0) {
        return 0;
    }
    if (wasClosed != 0) {
        ud->view->SetVirtualScreenSize(selfVal.GetPage()->node, ud->w, ud->h);
    }
    return 1;
}

struct PSJSUserData { u8 pad0[4]; PSJSValue cb4; PSJSValue cb8; };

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

struct Obj808C {
    u8 pad0[0x50 + LAYOUT_103_P4];
    void *m50;
    s32 Method_808C();
};
extern "C" s32 PAF_Resource_DOMGetNodeTable(void *, s32, void **);
extern "C" s32 PAF_Resource_DOMGetNodeFirstChild(void *, void **);
extern "C" s32 PAF_Resource_DOMGetNodeNext(void *, void **);
extern "C" s32 PAF_Resource_DOMGetNodeType(void *);
extern "C" u8 *PAF_Resource_DOMGetNodeData(void *);
extern "C" s32 func_00007FE4(void *);

s32 Obj808C::Method_808C() {
    void *res = this->m50;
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

struct CtxHolder8290 {
    u8 pad0[0xE8 + LAYOUT_103_P4];
    PSJSContext ctx;
};
struct Arg2_8290 {
    u8 pad0[0x14 + LAYOUT_103_P4];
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
#if FW_VERSION >= 103
    PSJSValInit v40;
#endif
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
#if FW_VERSION >= 103
    v40 = PSJSValueImpl::NewFromPool(a1->ctx);
#endif
}
#endif

#if FW_VERSION < 201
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

extern "C" void func_0001830C(VideoCallbackTable *cb, s32, s32, s32);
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
#if FW_VERSION >= 103
    PSJSValue v40;
#endif
};

/* the table of the interned names has one more entry in front from FW 103 on, 1.50 drops one again */
#undef SYM_103_P1
#define SYM_103_P1 PER_FW(0, 1, 0, 0)

extern "C" s32 func_00008534(PSJSObj8534 *arg0, const psjsname &name, PSJSValue *out) {
    s32 *tbl = arg0->tbl;
    s32 id = name.impl;
    if (__builtin_expect(id == tbl[0x78 / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v2C;
    } else if (__builtin_expect(id == tbl[0x7C / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v30;
    } else if (__builtin_expect(id == tbl[0x80 / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v34;
    } else if (__builtin_expect(id == tbl[0x90 / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v38;
    } else if (__builtin_expect(id == tbl[0x94 / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v3C;
#if FW_VERSION >= 103 && FW_VERSION < 201
    } else if (__builtin_expect(id == tbl[0x98 / 4 + SYM_103_P1], 1)) {
        if (out != 0) *out = arg0->v40;
#endif
    } else {
        return arg0->PSJSObject::GetAttr(name, out);
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_000085D0);
#endif

#if FW_VERSION < 201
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
struct Obj85D0 {
    u8 pad0[0x1C];
    CtxHolder85D0 *m1C;
    Names85D0 *m20;
    void *m24;
    s32 m28;
    PSJSValue m2C;
    PSJSValue m30;
    PSJSValue m34;
    PSJSValue m38;
    PSJSValue m3C;
    void Method_85D0(const s32 *name, const PSJSValue *val);
};
struct VidPsjsObj896C;
extern "C" s32 func_0000896C(s32, VidPsjsObj896C *);
#endif

#if FW_VERSION == 100
void Obj85D0::Method_85D0(const s32 *name, const PSJSValue *val) {
    Names85D0 *n = this->m20;
    s32 k = *name;
    if (k == n->n78) {
        this->m2C.Assign(*(const PSJSContext *)(&this->m1C->ctx), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((s32)this->m24, 3, (s32)func_0000896C, (s32)this);
        } else {
            func_0001830C((s32)this->m24, 3, 0, 0);
        }
    } else if (k == n->n7C) {
        this->m30.Assign(*(const PSJSContext *)(&this->m1C->ctx), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((s32)this->m24, 1, (s32)func_0000896C, (s32)this);
        } else {
            func_0001830C((s32)this->m24, 1, 0, 0);
        }
    } else if (k == n->n80) {
        this->m34.Assign(*(const PSJSContext *)(&this->m1C->ctx), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((s32)this->m24, 2, (s32)func_0000896C, (s32)this);
        } else {
            func_0001830C((s32)this->m24, 2, 0, 0);
        }
    } else if (k == n->n90) {
        this->m38.Assign(*(const PSJSContext *)(&this->m1C->ctx), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((s32)this->m24, 0, (s32)func_0000896C, (s32)this);
        } else {
            func_0001830C((s32)this->m24, 0, 0, 0);
        }
    } else if (__builtin_expect(k == n->n94, 1)) {
        this->m3C.Assign(*(const PSJSContext *)(&this->m1C->ctx), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((s32)this->m24, 7, (s32)func_0000896C, (s32)this);
        } else {
            func_0001830C((s32)this->m24, 7, 0, 0);
        }
    } else {
        ((PSJSObject *)(this))->SetAttr(*(const psjsname *)(name), *(const PSJSValue *)(val));
    }
}

extern "C" void func_00008854(PSJSObj8534 *arg0, const psjsname &name) {
    s32 *tbl = arg0->tbl;
    s32 id = name.impl;
    if (id == tbl[0x78 / 4 + SYM_103_P1]) {
        arg0->v2C = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 3, 0, 0);
    } else if (id == tbl[0x7C / 4 + SYM_103_P1]) {
        arg0->v30 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 1, 0, 0);
    } else if (id == tbl[0x80 / 4 + SYM_103_P1]) {
        arg0->v34 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 2, 0, 0);
    } else if (id == tbl[0x90 / 4 + SYM_103_P1]) {
        arg0->v38 = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 0, 0, 0);
    } else if (__builtin_expect(id == tbl[0x94 / 4 + SYM_103_P1], 1)) {
        arg0->v3C = PSJSValueImpl::NewFromPool(*arg0->ctx);
        func_0001830C(arg0->unk24, 7, 0, 0);
#if FW_VERSION >= 103 && FW_VERSION < 201
    } else if (__builtin_expect(id == tbl[0x98 / 4 + SYM_103_P1], 1)) {
        arg0->v40 = PSJSValueImpl::NewFromPool(*arg0->ctx);
#endif
    } else {
        arg0->PSJSObject::DelAttr(name);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00008854);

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00046328);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412DC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412E8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412F4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041300);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004130C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00046380);
#endif

#if FW_VERSION == 103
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

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004436C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412DC);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412E8);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000412F4);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041300);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004130C);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000443C4);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041338);

typedef void (*ExecCb_896C)(void *, void *, void *, bool);
extern "C" void func_00008A34(char *, s32, s32, u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00008B1C(struct PSJSObj8534 *, s32, s32, u8);
#endif

#if FW_VERSION < 150
extern "C" void func_00008B1C(char *, s32, s32, u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00008C04(struct PSJSObj8534 *, s32, s32, u8);
#endif

#if FW_VERSION < 150
extern "C" void func_00008C04(char *, s32, s32, u8);
#endif

#if FW_VERSION < 201
extern "C" void func_00008CEC(char *, s32, s32, u8);
extern "C" void func_00008DD4(struct PSJSObj8534 *arg0, s32, s32, u8);

struct VidPsjsView896C { u8 pad0[0xF0 + LAYOUT_103_P4]; PSJSExec exec; };
struct VidPsjsObj896C { u8 pad0[0x1C]; VidPsjsView896C *view; };

extern "C" s32 func_0000896C(s32 sel, VidPsjsObj896C *o) {
    switch (sel) {
    case 3: o->view->exec.RegistFinalExecWithClearSync((ExecCb_896C)func_00008A34, o, 0, 0); break;
    case 0: o->view->exec.RegistExec((ExecCb_896C)func_00008CEC, o, 0, 0, false); break;
    case 1: o->view->exec.RegistExec((ExecCb_896C)func_00008B1C, o, 0, 0, false); break;
    case 2: o->view->exec.RegistExec((ExecCb_896C)func_00008C04, o, 0, 0, false); break;
    case 7: o->view->exec.RegistExec((ExecCb_896C)func_00008DD4, o, 0, 0, true); break;
    }
    return 0;
}

PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &);
void PSJS_ExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const &, PSJSValue &);
#endif

#if FW_VERSION == 100
#define PS_SELF_OFF 0x18
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#define PS_SELF_OFF 0x1C
#endif

#if FW_VERSION < 201
#define PS_EXEC_CB(NAME, OFF) \
extern "C" void NAME(char *t, s32 a1, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x20) + PS_SELF_OFF)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
    } \
}

PS_EXEC_CB(func_00008A34, 0x2C)
#endif

#if FW_VERSION < 150
PS_EXEC_CB(func_00008B1C, 0x30)

PS_EXEC_CB(func_00008C04, 0x34)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct PsMovieObj {
    u8 pad0[0x1C];
    PSJSValue thisObj;
    u8 pad20[0x89];
    bool inCallback;
};

extern "C" void func_00008B1C(struct PSJSObj8534 *arg0, s32 a1, s32 a2, u8 flag) {
    if (flag) {
        PSJSValue self(((PsMovieObj *) arg0->tbl)->thisObj);
        PSJSContext const &ctx = *arg0->ctx;
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx);
        ((PsMovieObj *) arg0->tbl)->inCallback = true;
        PSJSValue ret;
        ret.impl = 0;
        PSJS_ExecFunc(ctx, arg0->v30, self, 1, &arg, &ret);
        PSJS_RecycleValue_TemporaryObject(ctx, arg);
        ((PsMovieObj *) arg0->tbl)->inCallback = false;
    }
}

extern "C" void func_00008C04(struct PSJSObj8534 *arg0, s32 a1, s32 a2, u8 flag) {
    if (flag) {
        PSJSValue self(((PsMovieObj *) arg0->tbl)->thisObj);
        PSJSContext const &ctx = *arg0->ctx;
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx);
        ((PsMovieObj *) arg0->tbl)->inCallback = true;
        PSJSValue ret;
        ret.impl = 0;
        PSJS_ExecFunc(ctx, arg0->v34, self, 1, &arg, &ret);
        PSJS_RecycleValue_TemporaryObject(ctx, arg);
        ((PsMovieObj *) arg0->tbl)->inCallback = false;
    }
}
#endif

#if FW_VERSION < 201
PS_EXEC_CB(func_00008CEC, 0x38)
#endif

#if FW_VERSION == 103
extern "C" void func_00019C0C(s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001A264(s32);
#endif

#if FW_VERSION < 201
extern "C" void func_00008DD4(struct PSJSObj8534 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    if (arg3 != 0) {
        PSJSValue self(*(PSJSValue *)((char *)arg0->tbl + PS_SELF_OFF));
        PSJSContext &ctx = *arg0->ctx;
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx);
        PSJSValue ret;
        ret.impl = 0;
        PSJS_ExecFunc(ctx, arg0->v3C, self, 1, &arg, &ret);
        PSJS_RecycleValue_TemporaryObject(ctx, arg);
#if FW_VERSION == 100
        func_00018000(arg0->unk24);
#elif FW_VERSION == 103
        func_00019C0C(arg0->unk24);
#else
        func_0001A264(arg0->unk24);
#endif
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000A478(s32 a0, s32 a1, s32 a2, u8 released) {
    if (released) {
        func_00008D34(((VideoPlayerApp **) a0)[8], 0);
    } else {
        func_00008D34(((VideoPlayerApp **) a0)[8], 1);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00008D34(VideoPlayerApp *arg0, s32 arg1);

extern "C" void func_0000A36C(s32 a0, s32 a1, s32 a2, u8 released) {
    if (released) {
        func_00008D34(((VideoPlayerApp **) a0)[8], 0);
    } else {
        func_00008D34(((VideoPlayerApp **) a0)[8], 1);
    }
}
#endif

#if FW_VERSION < 201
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
    virtual void vB0();
#if FW_VERSION >= 103
    virtual void vB4_103();
#endif
    virtual void vB4(); virtual void vB8();
    virtual s32 vBC(s32 *, s32);
};
struct Obj8EC4 { u8 pad[0x20]; u8 *p20; void *p24; Sub8EC4 *p28; };
struct Impl8EC4 { s32 w0; s32 type; Obj8EC4 *obj; };
struct Val8EC4 { Impl8EC4 *impl; };

extern "C" s32 func_00008EC4(const PSJSContext &ctx, const PSJSValue &selfVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!selfVal.IsClass((const unsigned short *)((const u16 *)&D_00041338))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "Controller.prototype.setUserData()")));
        return 0;
    }
    s32 res = 0;
    if (argc > 0 && argv[0].IsClass((const unsigned short *)(PSJS_ClassType_Array()))) {
        Obj8EC4 *obj = (selfVal.impl && selfVal.impl->type == 9) ? (Obj8EC4 *)selfVal.impl->obj : 0;
        ArrObj8EC4 *arr = (argv[0].impl && argv[0].impl->type == 9) ? (ArrObj8EC4 *)argv[0].impl->obj : 0;
        PSJSValInit8EC4 lenVal;
#if FW_VERSION == 103
        arr->v18(obj->p20 + 0x60, &lenVal);
#else
        arr->v18(obj->p20 + 0x5C, &lenVal);
#endif
        s32 len = ((const PSJSValue *)(&lenVal))->ToInt32();
        if (len <= 0x40) {
            s32 buf[64];
            PSJSValInit8EC4 elemVal;
            for (s32 i = 0; i < len; i++) {
                arr->v24(i, &elemVal);
                buf[i] = ((const PSJSValue *)(&elemVal))->ToInt32();
            }
            if (obj->p28->vBC(buf, len) == 0) {
                res = 1;
            }
        }
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (int)(res))));
    return 1;
}

extern "C" {
}

struct PSJSValueArr90C0 {
    PSJSValueImpl *impl;
    PSJSValueArr90C0() : impl(0) {}
    ~PSJSValueArr90C0() { if (impl) impl->DecRef(); }
    static void *operator new[](unsigned int sz) { return PSJSValue::operator new[](sz); }
    static void operator delete[](void *p) { PSJSValue::operator delete[]((void *)(p)); }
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
    virtual void vB0();
#if FW_VERSION >= 103
    virtual void vB4_103();
#endif
    virtual void vB4(); virtual void vB8(); virtual void vBC();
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

extern "C" s32 func_000090C0(const PSJSContext &ctx, const PSJSValue &selfVal, s32 a2, s32 a3, s32 a4, void *retVal) {
    if (!selfVal.IsClass((const unsigned short *)((const u16 *)&D_00041338))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "Controller.prototype.getUserData()")));
        return 0;
    }
    Obj90C0 *obj = (selfVal.impl && selfVal.impl->type == 9) ? (Obj90C0 *)selfVal.impl->obj : 0;
    s32 buf[64];
    u32 len;
    if (obj->p28->vC0(buf, &len) != 0) {
        len = 0;
    }
    if (len == 0) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Array(*obj->ctx18, 0, (PSJSValue *)(0))));
    } else {
        PSJSValueArr90C0 *arr = new PSJSValueArr90C0[len];
        for (u32 i = 0; i < len; i++) {
            (*(PSJSValue *)(&arr[i]) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (int)(buf[i]))));
        }
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Array(*obj->ctx18, len, (PSJSValue *)((PSJSValue *)arr))));
        delete[] arr;
    }
    return 1;
}

struct Sub9290 { u8 pad[0xAC + LAYOUT_150_M4]; u8 bAC; };
struct Obj9290 { u8 pad[0x1C]; struct VidPsjsView896C *p1C; Sub9290 *p20; s32 w24; };
struct Impl9290 { s32 w0; s32 type; Obj9290 *obj; };
struct Val9290 { Impl9290 *impl; };

extern "C" s32 func_00009290(const PSJSContext &ctx, const PSJSValue &selfVal, s32 a2, s32 a3, s32 a4, void *retVal) {
    if (!selfVal.IsClass((const unsigned short *)((const u16 *)&D_00041338))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "Controller.prototype.end()")));
        return 0;
    }
    Obj9290 *obj = (selfVal.impl && selfVal.impl->type == 9) ? (Obj9290 *)selfVal.impl->obj : 0;
    if (obj->p20->bAC) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (bool)(false))));
        return 1;
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (bool)(func_00017D34(obj->w24)))));
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00009360(const PSJSContext &ctx, const PSJSValue &selfVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!selfVal.IsClass((const unsigned short *)((const u16 *)&D_00041338))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "Controller.prototype.changeResource()")));
        return 0;
    }
    Obj9290 *obj = (selfVal.impl && selfVal.impl->type == 9) ? (Obj9290 *)selfVal.impl->obj : 0;
    if (obj->p20->bAC) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (bool)(false))));
        return 1;
    }
    bool res = false;
    if (argc > 0) {
        psjsstring s = argv[0].ToString();
        if (s.length() == 8) {
            char buf[9];
            const u16 *src = s.c_str();
            for (s32 i = 0; i < 8; i++) {
                buf[i] = (char)src[i];
            }
            buf[8] = 0;
            res = ((bool (*)(void *, const char *))func_00007BDC)(obj->p20, buf);
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (res) {
                obj->p1C->exec.RegistExecTopPriority((void (*)(void *, void *, void *, bool))func_0000A36C, obj, 0, 0, 0, false);
            }
#endif
        }
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, (bool)(res))));
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009360);
#endif

#if FW_VERSION < 201
extern s32 D_00041460;

extern "C" void func_000094DC(VideoPsjsObj *arg0) {
#if FW_VERSION < 103
    PSJSValueImpl *temp_a0 = arg0->val3C;
    arg0->vptr = &D_00041460;
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
#else
    PSJSValueImpl *temp_a0 = arg0->val40;
    arg0->vptr = &D_00041460;
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
    if (arg0->val3C != 0) {
        arg0->val3C->DecRef();
    }
#endif
    if (arg0->val38 != 0) {
        arg0->val38->DecRef();
    }
    if (arg0->val34 != 0) {
        arg0->val34->DecRef();
    }
    if (arg0->val30 != 0) {
        arg0->val30->DecRef();
    }
    if (arg0->val2C != 0) {
        arg0->val2C->DecRef();
    }
    arg0->vptr = (u8 *) &PRX_ZERO + 8;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
}

extern "C" void func_000095BC(VideoPsjsObj *arg0) {
#if FW_VERSION < 103
    PSJSValueImpl *temp_a0 = arg0->val3C;
    arg0->vptr = &D_00041460;
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
#else
    PSJSValueImpl *temp_a0 = arg0->val40;
    arg0->vptr = &D_00041460;
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
    if (arg0->val3C != 0) {
        arg0->val3C->DecRef();
    }
#endif
    if (arg0->val38 != 0) {
        arg0->val38->DecRef();
    }
    if (arg0->val34 != 0) {
        arg0->val34->DecRef();
    }
    if (arg0->val30 != 0) {
        arg0->val30->DecRef();
    }
    if (arg0->val2C != 0) {
        arg0->val2C->DecRef();
    }
    arg0->vptr = (u8 *) &PRX_ZERO + 8;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
    PSJSObject::operator delete((void *)(arg0));
}

void func_000096A4(s32 arg0) {
    func_000096C0((void *)arg0);
}

void func_000096C0(void *a) { func_000096DC(a); }

struct PAN96DC { PAN96DC *parent, *left, *right; psjsname_impl *name; PSJSValueImpl *val; };
struct PAM96DC { PAN96DC *root; s32 count; };

extern "C" void func_000096DC(struct PAM96DC *m) {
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
    VideoListNode *temp_v0;
    VideoListNode *temp_v0_2;
    VideoListNode *var_a0;
    VideoListNode *var_v0;
    VideoListNode *var_v1;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->next;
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

extern "C" u32 D_00045A64;
extern "C" u32 D_00045A68;
extern "C" u32 D_00045A6C;
#endif

#if FW_VERSION == 100
extern "C" s32 func_000097DC(void) {
    if (D_00045A58 == 0) {
        u32 base = (u32)vsh::FixedAlloc::Instance()->Lock((const char *)&D_00041490);
        D_00045A58 = base;
        if (base == 0) {
            sce_paf_private_printf("Error at vsh::FixedAlloc::Instance()->Lock()\n");
            return 0x8001;
        }
#if FW_VERSION == 103
        func_0000AD98();
#elif FW_VERSION >= 150 && FW_VERSION < 201
        func_0000AEA4();
#else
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
#endif
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000097DC(void) {
    if (D_00045A58 == 0) {
        u32 base = (u32)vsh::FixedAlloc::Instance()->Lock((const char *)&D_00041490);
        D_00045A58 = base;
        if (base == 0) {
            sce_paf_private_printf("Error at vsh::FixedAlloc::Instance()->Lock()\n");
            return 0x8001;
        }
#if FW_VERSION == 103
        func_0000AD98();
#elif FW_VERSION >= 150 && FW_VERSION < 201
        func_0000AEA4();
#else
        u32 a6C = (base & 0xFFC00000) + (((base & 0x3FFFFF) != 0) << 22);
        u32 a64 = a6C + 0x90000;
        u32 a68 = 0x800000 - (a64 - base);
        u32 a5C = (base & ~0x3FU) + (((base & 0x3F) != 0) << 6);
        u32 a60 = (base - a5C) - a68 + 0x770000;
        D_00045A60 = a60;
        D_00045A5C = a5C;
        D_000488E8 = a6C;
        D_00045A64 = a64;
        D_00045A68 = a68;
#endif
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000097DC(void) {
    if (D_00045A58 == 0) {
        u32 base = (u32)vsh::FixedAlloc::Instance()->Lock((const char *)&D_00041490);
        D_00045A58 = base;
        if (base == 0) {
            sce_paf_private_printf("Error at vsh::FixedAlloc::Instance()->Lock()\n");
            return 0x8001;
        }
#if FW_VERSION == 103
        func_0000AD98();
#elif FW_VERSION >= 150 && FW_VERSION < 201
        func_0000AEA4();
#else
        u32 a6C = (base & 0xFFC00000) + (((base & 0x3FFFFF) != 0) << 22);
        u32 a64 = a6C + 0x90000;
        u32 a68 = 0x800000 - (a64 - base);
        u32 a5C = (base & ~0x3FU) + (((base & 0x3F) != 0) << 6);
        u32 a60 = (base - a5C) - a68 + 0x770000;
        D_00045A60 = a60;
        D_00045A5C = a5C;
        D_0004AA48 = a6C;
        D_00045A64 = a64;
        D_00045A68 = a68;
#endif
    }
    return 0;
}

void func_0000AEA4(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;

    temp_a2 = (((D_00045A58 & 0x3FFFFF) != 0) << 0x16) + (D_00045A58 & 0xFFC00000);
    temp_a4 = temp_a2 + 0x90000;
    temp_a1 = (((D_00045A58 & 0x3F) != 0) << 6) + (D_00045A58 & ~0x3F);
    temp_a3 = 0x800000 - (temp_a4 - D_00045A58);
    D_00045A60 = ((D_00045A58 - temp_a1) - temp_a3) + 0x770000;
    D_00045A5C = temp_a1;
    D_0004AA48 = temp_a2;
    D_0004AA40 = temp_a4;
    D_0004AA44 = temp_a3;
}
#endif

#if FW_VERSION == 103
void func_0000AD98(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a4;

    temp_a2 = (((D_00045A58 & 0x3FFFFF) != 0) << 0x16) + (D_00045A58 & 0xFFC00000);
    temp_a4 = temp_a2 + 0x90000;
    temp_a1 = (((D_00045A58 & 0x3F) != 0) << 6) + (D_00045A58 & ~0x3F);
    temp_a3 = 0x800000 - (temp_a4 - D_00045A58);
    D_00045A60 = ((D_00045A58 - temp_a1) - temp_a3) + 0x770000;
    D_00045A5C = temp_a1;
    D_000488E8 = temp_a2;
    D_000488E0 = temp_a4;
    D_000488E4 = temp_a3;
}
#endif

#if FW_VERSION < 201
void func_000098C8(void) {
    if (D_00045A58 != 0) {
        vsh::FixedAlloc::Instance()->Unlock((char const*) (&D_00041490));
        D_00045A58 = 0;
        D_00045A5C = 0;
        D_00045A60 = 0;
    }
}
#endif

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009920);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041520);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004152C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004156C);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_00009AD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B238);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B124);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Appear9AD4 { u8 pad[PER_FW(0x5F0, 0xCC0, 0xE20, 0xE20)]; };
#endif

#if FW_VERSION == 100
struct Appear9AD4 { u8 pad[0x5F0]; };
#endif

#if FW_VERSION < 201
extern "C" void func_0002F7A4(Appear9AD4 *, void *);
static inline paf::PhAppear *makeAppear9AD4(void *self, paf::PhAppear *appear) {
    if (appear == 0) {
        Appear9AD4 *a = (Appear9AD4 *)::operator new(sizeof(Appear9AD4));
        func_0002F7A4(a, self);
        appear = (paf::PhAppear *)a;
    }
    return appear;
}
#endif

#if FW_VERSION == 100
Class_00041598::Class_00041598(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, makeAppear9AD4(this, appear)) {
    this->unk334 = 0.0f;
    this->unk330 = 0;
    this->unk338 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
    this->unk339 = 0;
#endif
    this->unk33C = 0;
    this->unk340 = 1;
#if FW_VERSION >= 150 && FW_VERSION < 201
    this->unk344 = 4;
#else
    this->unk344 = 0;
#endif
    this->unk348 = 1;
    this->flags |= 0x590;
    vec4 c;
    c.x = 0.0f;
    c.y = 0.0f;
    c.z = 0.0f;
    c.w = 1.0f;
    this->SetColor(c);
    this->unk358 = 2;
    this->unk354 = 0;
    this->unk34C = 0;
}

Class_00041598::~Class_00041598() {
    this->KillTimerCB(0x01000009);
    this->KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00041598::~Class_00041598() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION < 201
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

s32 VideoThumbWidget::HandleKeyEvent(paf::PhEvent *ev) {
    this->HandleKeycodeEvent(ev);
    u32 t = (u16)ev->type;
    if (t == 0x11) {
        u32 k = ev->unk8;
        if ((k & 0xFF) == 3) {
            if (!((k >> 8) & 0x80)) this->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009CB4, 0);
        } else if ((k & 0xFF) == 4) {
            if (!((k >> 8) & 0x80)) this->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009CB4, 0);
        }
    } else if (t == 0x12) {
        u32 k = ev->unk8 & 0xFF;
        if (k == 3) this->KillTimerCB(0x100000A);
        else if (k == 4) this->KillTimerCB(0x1000009);
    }
    return 1;
}

void func_00009E84(VideoThumbWidget *arg0, s32 arg1) {
    arg0->unk330 = arg1;
}

void func_00009E8C(VideoThumbWidget *arg0, s32 arg1) {
    u8 temp_a1;

    temp_a1 = arg1 & 0xFF;
    if (arg0->unk338 != temp_a1) {
        arg0->unk338 = temp_a1;
    }
}

struct Obj9EA4 : public paf::PhHandler {
    u8 pad[0x1D0 - sizeof(paf::PhHandler)];
    paf::PhScene *scene;
    u8 pad2[0x33C - 0x1D4];
    s32 mode;
    u8 flag340;
    u8 pad3[3];
    s32 unk344;
};

extern "C" void func_00009EA4(struct Obj9EA4 *obj, u32 w_in, u32 h_in, u32 aspect) {
    u32 w = 0;
    u32 h = 0;
    switch (aspect) {
        case 3:
            if (h_in == 480 && w_in == 720) {
                w = 360; h = 270; obj->unk344 = 0;
            } else if (h_in == 240 && w_in == 352) {
                w = 360; h = 270; obj->unk344 = 1;
            } else {
                obj->mode = 0;
            }
            break;
        case 5:
            if (__builtin_expect(h_in == 480 && w_in == 720, 1)) {
                w = 480; h = 270; obj->unk344 = 2;
            } else if (h_in == 240 && w_in == 352) {
                w = 480; h = 270; obj->unk344 = 3;
            } else {
                obj->mode = 0;
            }
            break;
        case 7:
            if (h_in == 480 && w_in == 352) {
                w = 360; h = 270; obj->unk344 = 0;
            } else {
                obj->mode = 0;
            }
            break;
        case 9:
            if (h_in == 480 && w_in == 352) {
                w = 480; h = 270; obj->unk344 = 2;
            } else {
                obj->mode = 0;
            }
            break;
        default:
            obj->mode = 0;
            break;
    }
    float vw, vh;
    switch (obj->mode) {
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
    paf::PhCamera *cam = (paf::PhCamera *)obj->scene->GetCamera(0);
    if (__builtin_expect(cam != 0, 1)) {
        cam->SetVirtualScreen(vw, vh, -1.0f);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        *(s32 *)((u8 *)&ev + 0xC) = (s32)vw;
        *(s32 *)((u8 *)&ev + 0x10) = (s32)vh;
        obj->DoCallBack(0x80004, &ev);
    }
    obj->flag340 = 0;
}

s32 func_0000A21C(VideoThumbWidget *arg0) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((((arg0->unk344 * 4) + arg0->unk33C) * 4) + (char *)&D_0004152C);
    arg0->unk340 = 1;
    arg0->unk33C = temp_a1;
    return temp_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000B8D0(VideoThumbWidget *arg0, s32 arg1) {
    arg0->unk33C = arg1;
    arg0->unk340 = 1;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B8E0);

extern "C" void func_0000B984(Class_00041598 *obj, float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    *(vec4 *) &obj->unk320 = v;
    obj->unk339 = true;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B7BC);

extern "C" void func_0000B860(Class_00041598 *obj, float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    *(vec4 *) &obj->unk320 = v;
    obj->unk339 = true;
}
#endif

#if FW_VERSION < 201
extern const float D_00041584;
#endif

#if FW_VERSION == 100
void Class_00041598::Method_A254(float x, float y, float z) {
    if (x - (float)(s32)x != 0.0f || y - (float)(s32)y != 0.0f) this->unk348 = 0; else this->unk348 = 1;
    vec4 v(x, y, z, D_00041584);
    this->SetPos_ontimer(v, 0);
    this->KillTimerCB(0x1000001);
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unkC = this->unk348 != 0;
    this->DoCallBack(0x80005, &ev);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0000A424(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A74;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0000A584(temp_v0, arg0);
        D_00045A74 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000A488);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000A584);
#endif

#if FW_VERSION == 100
inline RcPtr_paf::RcPtr_paf() {
    func_00004D64((s32)this, 0);
}
#endif

#if FW_VERSION < 201
extern const char D_00041670[];
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
Class_00041910::~Class_00041910() {
    D_00045A74 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" const u32 D_00041584_pool[3] = {0x3F800000, 0, 0};
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041584);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041598);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041668);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00041670);
#endif

#if FW_VERSION == 103
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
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
    void Method_A934();
};

struct ObjB26C;

struct ObjBA7C;

struct ObjB050;

extern "C" void func_0000B050(void *, s32, ObjB050 *);

extern "C" void func_0000B26C(ObjB26C *, WidA934 *);

extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);

extern "C" const f32 D_000418D8;


#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)
#endif

#if FW_VERSION == 150
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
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
    void Method_A934();
};

struct ObjB26C;

struct ObjBA7C;

struct ObjB050;

extern "C" void func_0000B050(void *, s32, ObjB050 *);

extern "C" void func_0000B26C(ObjB26C *, WidA934 *);

extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);

extern "C" const f32 D_000418D8;


#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)

void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct WidA934 : paf::PhWidget {
    const vec4 &getPos320() const { return *(const vec4 *)&unk320; }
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
    void Method_A934();
};
struct ObjB26C;
struct ObjBA7C;
struct ObjB050;
extern "C" void func_0000B050(void *, s32, ObjB050 *);
extern "C" void func_0000B26C(ObjB26C *, WidA934 *);
extern "C" void func_0000BA7C(ObjBA7C *, WidA934 *);
extern "C" const f32 D_000418D8;

#define FIND_TYPE_A934(field, name, typefn) do { \
    const char *_nm = name; \
    this->field = (this->m14->FindChild(_nm, 0) != 0 && \
                   this->m14->FindChild(_nm, 0)->vIsInherit((const char *)typefn()) != 0) \
                  ? ((WidA934 *)this->m14->FindChild(_nm, 0)) : 0; \
} while (0)
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 103
inline RcPtr_paf::RcPtr_paf() {
    func_00004D64((s32)this, 0);
}

struct VAllocAC14 {
    ~VAllocAC14() {}
};


struct WStrAC14 {
    VWStr str;
    s32 cap;
    WStrAC14(const u16 *t, const VAllocAC14 &a = VAllocAC14()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((void (*)(WStrAC14 *, const u16 *))func_0000BDFC)(this, t);
    }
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


struct WidAC14;
struct WidVtAC14 {
    void *fn00[42];
    void (*setTex)(WidAC14 *, const TexPtrAC14 &, s32);     /* 0xA8 */
    void *fnAC;
    void (*setText)(WidAC14 *, const WStrAC14 &, s32);      /* 0xB0 */
};
struct WidAC14 : public WidA934 {
    void SetTex(const TexPtrAC14 &t, s32 a = 0) {
        (*(WidVtAC14 **) this)->setTex(this, t, a);
    }
    void SetText(const WStrAC14 &s, s32 a = 0) {
        (*(WidVtAC14 **) this)->setText(this, s, a);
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
    void Method_AC14(s32 mode, const u16 *text);
};

extern "C" {
extern const f32 D_000418DC;
extern const f32 D_000418E0;
extern const f32 D_000418E4;
}

void ObjAC14::Method_AC14(s32 mode, const u16 *text) {
    if (!this->m10) {
        return;
    }
    this->m70 = mode;
    if (__builtin_expect(this->m24 != NULL, 0)) {
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m28 != NULL, 0)) {
        {
            WStrAC14 empty(NULL);
            this->m28->SetText(empty, 0);
        }
        *(bool *)&this->m28->unk1FE = true;
        *(bool *)&this->m28->unk1FF = true;
        this->m28->UpdateCameras();
        {
            WStrAC14 ws(text);
            this->m28->SetText(ws, 0);
        }
    }
    if (__builtin_expect(this->m14 != NULL, 0)) {
        this->m14->SetTimeout(0x3000002, D_000418DC, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B010, NULL);
    }
    if (this->m50 == NULL) {
        return;
    }
    TexPtrAC14 tex;
    switch (mode) {
    case 1:
        tex = this->view4->GetTexture("cp_sound");
        break;
    case 2:
        tex = this->view4->GetTexture("cp_subtitle");
        break;
    case 3:
        tex = this->view4->GetTexture("cp_angle");
        break;
    case 5:
        tex = this->view4->GetTexture("cp_screen_mode");
        break;
    case 7:
        tex = this->view4->GetTexture("cp_soundLevel");
        break;
    case 0:
    case 4:
    case 6:
    default:
        break;
    }
    f32 z = 0.0f;
    if (tex.ptr != NULL) {
        *(bool *)&this->m50->unk1FE = true;
        *(bool *)&this->m50->unk1FF = true;
        this->m50->UpdateCameras();
        this->m50->SetTex(tex, 0);
        paf::PhWidget *w50 = this->m50;
        w50->SetPos_ontimer(this->pos60 + vec4(-z, z, z, D_000418E4), NULL);
        w50->KillTimerCB(0x1000001);
        f32 dx = this->m50->unk320.x + D_000418E0;
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40 + vec4(dx, z, z, D_000418E4), NULL);
        w28->KillTimerCB(0x1000001);
    } else {
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40, NULL);
        w28->KillTimerCB(0x1000001);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000AC14);
#endif

#if FW_VERSION == 100
void ObjA934::Method_A934() {
    this->m20 = D_00045A78;
    FIND_TYPE_A934(m24, "ModeInfoBase", paf::PhPlane::WidgetType);
    FIND_TYPE_A934(m28, "ModeInfoLabel", paf::PhText::WidgetType);
    FIND_TYPE_A934(m50, "ModeInfoIcon", paf::PhPlane::WidgetType);
    this->m70 = 0;
    if (__builtin_expect(this->m28 != 0, 0)) {
        this->m28->SetCallBack(0x2000C, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000B050, (void *)this);
        this->pos40 = this->m28->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m28->unk1FE = false;
        *(bool *)&this->m28->unk1FF = false;
        this->m28->UpdateCameras();
    }
    if (__builtin_expect(this->m24 != 0, 0)) {
        this->pos30 = this->m24->getPos320();
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m50 != 0, 0)) {
        this->pos60 = this->m50->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418D8));
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
    }
    func_0000B26C((ObjB26C *)this, this->m14);
    func_0000BA7C((ObjBA7C *)this, this->m14);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
struct VAllocAC14 {
    ~VAllocAC14() {}
};

struct WStrAC14 {
    VWStr str;
    s32 cap;
    WStrAC14(const u16 *t, const VAllocAC14 &a = VAllocAC14()) {
        str.buf = (u16 *)&PRX_ZERO;
        str.len = 0;
        ((void (*)(WStrAC14 *, const u16 *))func_0000BDFC)(this, t);
    }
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

struct WidAC14;
struct WidVtAC14 {
    void *fn00[42];
    void (*setTex)(WidAC14 *, const TexPtrAC14 &, s32);     /* 0xA8 */
    void *fnAC;
    void (*setText)(WidAC14 *, const WStrAC14 &, s32);      /* 0xB0 */
};
struct WidAC14 : public WidA934 {
    void SetTex(const TexPtrAC14 &t, s32 a = 0) {
        (*(WidVtAC14 **) this)->setTex(this, t, a);
    }
    void SetText(const WStrAC14 &s, s32 a = 0) {
        (*(WidVtAC14 **) this)->setText(this, s, a);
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
    void Method_AC14(s32 mode, const u16 *text);
};

extern "C" {
extern const f32 D_000418DC;
extern const f32 D_000418E0;
extern const f32 D_000418E4;
}
#endif

#if FW_VERSION < 201
vec4 operator+(const vec4 &, const vec4 &);
#endif

#if FW_VERSION == 100
void ObjAC14::Method_AC14(s32 mode, const u16 *text) {
    if (!this->m10) {
        return;
    }
    this->m70 = mode;
    if (__builtin_expect(this->m24 != NULL, 0)) {
        *(bool *)&this->m24->unk1FE = false;
        *(bool *)&this->m24->unk1FF = false;
        this->m24->UpdateCameras();
    }
    if (__builtin_expect(this->m28 != NULL, 0)) {
        {
            WStrAC14 empty(NULL);
            this->m28->SetText(empty, 0);
        }
        *(bool *)&this->m28->unk1FE = true;
        *(bool *)&this->m28->unk1FF = true;
        this->m28->UpdateCameras();
        {
            WStrAC14 ws(text);
            this->m28->SetText(ws, 0);
        }
    }
    if (__builtin_expect(this->m14 != NULL, 0)) {
        this->m14->SetTimeout(0x3000002, D_000418DC, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B010, NULL);
    }
    if (this->m50 == NULL) {
        return;
    }
    TexPtrAC14 tex;
    switch (mode) {
    case 1:
        tex = this->view4->GetTexture("cp_sound");
        break;
    case 2:
        tex = this->view4->GetTexture("cp_subtitle");
        break;
    case 3:
        tex = this->view4->GetTexture("cp_angle");
        break;
    case 5:
        tex = this->view4->GetTexture("cp_screen_mode");
        break;
    case 7:
        tex = this->view4->GetTexture("cp_soundLevel");
        break;
    case 0:
    case 4:
    case 6:
    default:
        break;
    }
    f32 z = 0.0f;
    if (tex.ptr != NULL) {
        *(bool *)&this->m50->unk1FE = true;
        *(bool *)&this->m50->unk1FF = true;
        this->m50->UpdateCameras();
        this->m50->SetTex(tex, 0);
        paf::PhWidget *w50 = this->m50;
        w50->SetPos_ontimer(this->pos60 + vec4(-z, z, z, D_000418E4), NULL);
        w50->KillTimerCB(0x1000001);
        f32 dx = this->m50->unk320.x + D_000418E0;
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40 + vec4(dx, z, z, D_000418E4), NULL);
        w28->KillTimerCB(0x1000001);
    } else {
        *(bool *)&this->m50->unk1FE = false;
        *(bool *)&this->m50->unk1FF = false;
        this->m50->UpdateCameras();
        paf::PhWidget *w28 = this->m28;
        w28->SetPos_ontimer(this->pos40, NULL);
        w28->KillTimerCB(0x1000001);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000AF6C(PageCtl *a) {
    paf::PhWidget *o = (paf::PhWidget *)a->unk24;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = (paf::PhWidget *)a->unk28;
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
#if FW_VERSION >= 150
        ((paf::PhText *)a->unk28)->ReleaseSurface();
#endif
    }
    o = *(paf::PhWidget **)((char *)a + 0x50);
    if (__builtin_expect(o != 0, 0)) {
        o->unk1FE = 0;
        o->unk1FF = 0;
        o->UpdateCameras();
    }
    o = a->w14;
    if (__builtin_expect(o != 0, 0)) o->KillTimerCB(0x3000002);
}

void func_0000B010(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000AF6C(D_00045A74);
    }
}

extern "C" const float D_000418E8;
extern "C" const float D_000418EC;
struct Sub50_B050 { u8 pad[0x320]; float f320; };
struct W_B050 : paf::PhWidget {
    void SetVis(bool v) {
        this->unk1FE = v;
        this->unk1FF = v;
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

s32 func_0000B130(VideoStateObj *arg0) {
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk50 = 0;
    arg0->unk70 = 0;
    arg0->unk74 = 0;
    arg0->unk78 = 0;
    arg0->unk7C = 0;
    arg0->unk80 = 0;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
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
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_000466A0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00046880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B160);
#endif

#if FW_VERSION < 201
extern const float D_000418F0;
extern "C" s32 func_0000B78C(struct PlayMarks *);
struct O_B160 {
    u8 pad0[0x14];
    paf::PhWidget *w;
    u8 pad18[8];
    s32 k20;
    s32 Method_B160(s32 id);
};
#endif

#if FW_VERSION < 150
s32 O_B160::Method_B160(s32 id) {
    O_B160 *o = this;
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
        if (func_0000B78C((s32) o) == 0 || id != 0) {
            o->w->KillTimerCB(0x3000003);
        } else {
            paf::PhWidget *w = o->w;
            float t = D_000418F0;
            w->SetTimeout(0x3000003, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B54C, 0);
        }
    }
    if (id != -1) func_0000B514((VideoStateObj *)o, id);
}
#endif

#if FW_VERSION < 201
void func_0000B240(s32 arg0) {
    func_0000B744(arg0);
    func_0000BDA0(arg0);
}
#endif

#if FW_VERSION == 103
struct ObjB26C;

struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];

extern "C" const f32 D_000418F4;


struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418F4));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 150
struct ObjB26C;

struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];

extern "C" const f32 D_000418F4;


struct NamesB26C { const char *n[14]; };

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004695C);

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418F4));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 152
struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" const char D_000417F4[];

extern "C" const char D_00041800[];

extern "C" const char D_0004180C[];

extern "C" const char *D_000417BC[14];

extern "C" const f32 D_000418F4;


struct NamesB26C { const char *n[14]; };

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004677C);

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418F4));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION == 100
struct RcB26C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
#endif

#if FW_VERSION < 201
struct RCPtrB26C {
    RcB26C *p;
    ~RCPtrB26C() {
        if (p != 0 && --p->ref <= 0) {
            p->v4();
        }
    }
};
#endif

#if FW_VERSION == 100
struct ObjB26C {
    s32 w0;
    paf::View *view;
    u8 pad8[0x74 - 8];
    WidA934 *m74;
    u8 pad78[0x8C - 0x78];
    RcB26C *texA[14];
    RcB26C *texB[14];
    u8 padFC[4];
    vec4 pos100;
    void Method_B26C(WidA934 *parent);
};
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" const char D_000417F4[];
extern "C" const char D_00041800[];
extern "C" const char D_0004180C[];
extern "C" const char *D_000417BC[14];
extern "C" const f32 D_000418F4;

struct NamesB26C { const char *n[14]; };

void ObjB26C::Method_B26C(WidA934 *parent) {
    WidA934 *w = (WidA934 *)parent->FindChild(D_000417F4, 0);
    if (w == 0) return;
    WidA934 *btn = (w->FindChild(D_00041800, 0) != 0 &&
                    w->FindChild(D_00041800, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0)
                   ? ((WidA934 *)w->FindChild(D_00041800, 0)) : 0;
    this->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        this->pos100 = btn->GetPos((paf::PhWidget *)0, vec4(0.0f, 0.0f, 0.0f, D_000418F4));
    }
    func_0000B744((s32)this);
    w->parent->ReorderChildren((const paf::PhWidget *)w, (const paf::PhWidget *)0, 0x20);
    NamesB26C names = *(const NamesB26C *)D_000417BC;
    if (this->view == 0) return;
    for (int i = 0; i < 14; i++) {
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(names.n[i]);
            func_00004FD4((s32)&this->texA[i], (s32)t.ptr);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_0004180C, names.n[i]);
        {
            paf::SurfaceRCPtr<paf::Surface> t = this->view->GetTexture(buf);
            func_00004FD4((s32)&this->texB[i], (s32)t.ptr);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0000B514(VideoStateObj *obj, s32 arg1) {
    if (func_0000B58C(obj, arg1) != 0) {
        obj->unkFC = arg1;
    }
}

void func_0000B54C(s32 arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else if (D_00045A74 != 0) {
        func_0000B240(D_00045A74);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
extern "C" const float D_000418F8;
extern "C" const float D_000418FC;
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000B58C(VideoStateObj *obj, s32 k) {
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xC; break;
    case 2: idx = 1; break;
    case 3: f = D_000418F8; idx = 4; break;
    case 4: f = D_000418F8; idx = 5; break;
    case 5: f = D_000418F8; idx = 6; break;
    case 6: f = D_000418F8; idx = 7; break;
    case 7: f = D_000418F8; idx = 8; break;
    case 8: f = D_000418F8; idx = 9; break;
    case 9: idx = 2; break;
    case 10: idx = 3; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xB; break;
    case 13: idx = 0xD; break;
    default: return 0;
    }
    paf::PhWidget *w = (paf::PhWidget *)obj->unk74;
    if (w == 0) return 1;
    if (idx >= 0) {
        char *p = (char *)obj + idx * 4;
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **) w))->fnA8)(w, p + 0x8C, 0);
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **)obj->unk74))->fnA8)((void *)obj->unk74, p + 0xC4, 3);
        ((paf::PhWidget *)obj->unk74)->SetPos(*(vec4 *) obj->pad100 + vec4(f, 0.0f, 0.0f, D_000418FC));
        w = (paf::PhWidget *)obj->unk74;
    }
    ((char *) w)[0x1FE] = 1;
    ((char *) w)[0x1FF] = 1;
    w->UpdateCameras();
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" const float D_00044998;

extern "C" const float D_0004499C;

extern "C" s32 func_0000B58C(VideoStateObj *obj, s32 k) {
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xC; break;
    case 2: idx = 1; break;
    case 3: f = D_00044998; idx = 4; break;
    case 4: f = D_00044998; idx = 5; break;
    case 5: f = D_00044998; idx = 6; break;
    case 6: f = D_00044998; idx = 7; break;
    case 7: f = D_00044998; idx = 8; break;
    case 8: f = D_00044998; idx = 9; break;
    case 9: idx = 2; break;
    case 10: idx = 3; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xB; break;
    case 13: idx = 0xD; break;
    default: return 0;
    }
    paf::PhWidget *w = (paf::PhWidget *)obj->unk74;
    if (w == 0) return 1;
    if (idx >= 0) {
        char *p = (char *)obj + idx * 4;
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **) w))->fnA8)(w, p + 0x8C, 0);
        ((s32 (*)(void *, void *, int))((VideoPluginVt *)(*(void **)obj->unk74))->fnA8)((void *)obj->unk74, p + 0xC4, 3);
        ((paf::PhWidget *)obj->unk74)->SetPos(*(vec4 *) obj->pad100 + vec4(f, 0.0f, 0.0f, D_0004499C));
        w = (paf::PhWidget *)obj->unk74;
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

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00044990);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00044994);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_00044998);

INCLUDE_RODATA("nonmatchings/video_plugin_005814", D_0004499C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000B58C);
#endif

#if FW_VERSION == 100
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

extern "C" const float D_000418F8 = 6.5f;
extern "C" const float D_000418FC = 1.0f;
#endif

#if FW_VERSION < 201
void func_0000B73C(void) {

}

extern "C" void func_0000B744(struct VideoStateObj *a0) {
    paf::PhWidget *t = (paf::PhWidget *)a0->unk74;
    if (__builtin_expect(t != 0, 0)) {
        t->unk1FE = 0;
        t->unk1FF = 0;
        t->UpdateCameras();
    }
    a0->unkFC = -1;
}

/* the pause / play marks of the control panel */
struct PlayMarks {
    u8 pad0[0x20];
    s32 player;
    u8 pad24[0x54];
    paf::PhWidget *base;
    paf::PhWidget *play;
    paf::PhWidget *pause;
    paf::PhWidget *stop;
    paf::PhWidget *busy;
};
extern "C" void func_0000BD50(paf::PhWidget *, VideoStateObj *);

static inline void HideMark(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}

static inline void ShowMark(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    }
}

/* shows the mark of the player state; false while the player waits for data */
extern "C" s32 func_0000B78C(PlayMarks *marks) {
    bool ret;
    s32 st;
    s32 one = 1;
    paf::PhWidget *w;

    if (marks->player == 0) {
        ret = true;
    } else {
        st = func_0000F5B8(marks->player);
        if (st == 0 && func_0000EAAC(marks->player) == 0) {
            func_0000BDA0((char *) marks);
            ret = true;
        } else {
            ShowMark(marks->base);
            if (st == 1 || st == 2) {
                HideMark(marks->stop);
                if (__builtin_expect(marks->busy != 0, 0)) {
                    marks->busy->KillTimerCB(0x3000005);
                    w = marks->busy;
                    w->unk1FE = 0;
                    w->unk1FF = 0;
                    w->UpdateCameras();
                }
                if (st == 1) {
                    ShowMark(marks->play);
                    HideMark(marks->pause);
                } else {
                    HideMark(marks->play);
                    w = marks->pause;
                    if (__builtin_expect(w != 0, 0)) {
                        w->unk1FE = 1;
                        w->unk1FF = one;
                        w->UpdateCameras();
                    }
                }
                ret = true;
            } else if (st == 0 && func_0000EAAC(marks->player) != 0) {
                HideMark(marks->play);
                HideMark(marks->pause);
                ShowMark(marks->stop);
                if (marks->busy != 0) {
                    if ((u8) marks->busy->IsTimerCB(0x3000005) == 0) {
                        marks->busy->SetInterval(0x3000005, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BD50, 0);
                    }
                }
                ret = false;
            } else {
                if (st == 3) {
                    HideMark(marks->play);
                    HideMark(marks->pause);
                    ShowMark(marks->stop);
                    if (marks->busy != 0) {
                        marks->busy->KillTimerCB(0x3000005);
                        w = marks->busy;
                        w->unk1FE = 1;
                        w->unk1FF = 1;
                        w->UpdateCameras();
                    }
                    ret = true;
                } else {
                    ret = true; /* identical arms: reproduces the original source */
                }
            }
        }
    }
    return ret;
}

/* alignment words before the next object */
extern "C" const u32 D_00041904_pad[3] = {0, 0, 0};

struct ObjBA7C {
    u8 pad0[0x78];
    WidA934 *m78;
    WidA934 *m7C;
    WidA934 *m80;
    WidA934 *m84;
    WidA934 *m88;
    void Method_BA7C(WidA934 *parent);
};
extern "C" const char D_00041850[];
extern "C" const char D_00041868[];
extern "C" const char D_00041888[];
extern "C" const char D_000418A8[];
extern "C" const char D_000418C0[];

#define FIND_BTN_BA7C(field, name) do { \
    this->field = (this->m78->FindChild(name, 0) != 0 && \
                   this->m78->FindChild(name, 0)->vIsInherit((const char *)paf::PhButton::WidgetType()) != 0) \
                  ? ((WidA934 *)this->m78->FindChild(name, 0)) : 0; \
    if (this->field != 0) this->field->flags &= 0xFFFF000F; \
} while (0)

void ObjBA7C::Method_BA7C(WidA934 *parent) {
    this->m78 = (WidA934 *)parent->FindChild(D_00041850, 0);
    if (this->m78 == 0) return;
    FIND_BTN_BA7C(m7C, D_00041868);
    FIND_BTN_BA7C(m80, D_00041888);
    FIND_BTN_BA7C(m84, D_000418A8);
    FIND_BTN_BA7C(m88, D_000418C0);
    this->m78->parent->ReorderChildren((const paf::PhWidget *)this->m78, (const paf::PhWidget *)0, 0x20);
    func_0000BDA0((s32)this);
}

extern "C" void func_0000BD10(s32 a0, s32 *a1);

void func_0000BD10(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        s32 o = D_00045A74;
        if (o) func_0000BDA0(o);
    }
}

void func_0000BD50(paf::PhWidget * arg0, VideoStateObj *arg1) {
    if (arg1->unk1C != 2) {

    } else {
        if (arg0->unk1FE != 0) {
            arg0->unk1FF = 0;
            arg0->unk1FE = 0U;
        } else {
            arg0->unk1FE = 1U;
            arg0->unk1FF = 1;
        }
        arg0->paf::PhWidget::UpdateCameras();
    }
}

extern "C" s32 func_0000BDA0(char *a0) {
    paf::PhWidget *o = *(paf::PhWidget **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        ((char *)o)[0x1FE] = 0;
        ((char *)o)[0x1FF] = 0;
        o->UpdateCameras();
        paf::PhWidget *t = *(paf::PhWidget **)(a0 + 0x88);
        if (t) t->KillTimerCB(0x3000005);
    }
}

extern char D_00041E10[];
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
    Class_00042738 c;
    u8 d[0x48 - sizeof(Class_00042738)];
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
#if FW_VERSION >= 150
    s32 unk44_150;
#endif
    u8 unk44;
    u8 pad45[3];
    s32 unk48;
    s32 unk4C;
    u8 unk50;
#if FW_VERSION >= 103
    u8 pad51[PER_FW(0, 0x13, 0x23, 0x23)];
    s32 unk64;
    u8 unk68;
    u8 unk69;
#endif
};

#if FW_VERSION >= 103
static inline __attribute__((always_inline)) void ctorBF64_body(ObjBF64 *a0, s32 a1, u8 a2) {
#else
static inline __attribute__((always_inline)) void ctorBF64_body(ObjBF64 *a0, s32 a1) {
#endif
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
#if FW_VERSION >= 150
    a0->unk44_150 = 0;
#endif
    a0->unk44 = 0;
    a0->unk48 = 0;
    a0->unk4C = 1;
#if FW_VERSION >= 103
    a0->unk68 = a2;
#if FW_VERSION >= 150
    a0->unk69 = 1;
#endif
    a0->unk30 = 0;
    a0->unk64 = a2 != 0;
    a0->unk8 = (PlayerBF64 *)func_0001CEC8(a0->unk64);
#else
    a0->unk30 = 0;
    a0->unk8 = (PlayerBF64 *)func_0001CEC8(0);
#endif
    a0->unk34 = true;
    a0->unk35 = true;
    a0->unk36 = true;
    a0->unk37 = true;
#if FW_VERSION < 103
    if (a0->unk8 != 0) {
        a0->unk8->vB8(a0->unkC);
    }
    func_0000E9D0((s32)a0, 0);
#endif
    a0->unk50 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000D4D4(s32 arg0, u8 arg1) {
#else
s32 func_0000D4D4(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000D62C(temp_v0, arg0, arg1);
#else
        func_0000D62C(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000D548);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000D62C);
#endif

#if FW_VERSION == 103
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000D368(s32 arg0, u8 arg1) {
#else
s32 func_0000D368(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000D4BC(temp_v0, arg0, arg1);
#else
        func_0000D4BC(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000D3DC);

INCLUDE_ASM("nonmatchings/video_plugin_005814", func_0000D4BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00001A80(void *, s32);

Class_00041E10_2::~Class_00041E10_2() {
    if (this->unk10) {
        func_00001A80(this->unk10, 0);
    }
    if (this->unk8) {
        delete this->unk8;
        this->unk8 = 0;
    }
    if (this->unkC) {
        delete this->unkC;
        this->unkC = 0;
    }
    D_00045A78 = 0;
}
#endif

#if FW_VERSION == 100
void func_0000BDFC(VWStr *arg0, const u16 *s) {
    s32 var_v0;

    var_v0 = 0;
    if (s != 0) {
        var_v0 = sce_paf_private_wcslen((s32)s);
    }
    arg0->Assign(s, var_v0);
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

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000BF00(s32 arg0, u8 arg1) {
#else
s32 func_0000BF00(s32 arg0) {
#endif
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045A78;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) PER_FW(0x64, 0x6C, 0x80, 0x80)));
#if FW_VERSION >= 103 && FW_VERSION < 201
        func_0000C050(temp_v0, arg0, arg1);
#else
        func_0000C050(temp_v0, arg0);
#endif
        D_00045A78 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

#if FW_VERSION >= 103
extern "C" void func_0000BF64(ObjBF64 *a0, s32 a1, u8 a2) {
    ctorBF64_body(a0, a1, a2);
#else
extern "C" void func_0000BF64(ObjBF64 *a0, s32 a1) {
    ctorBF64_body(a0, a1);
#endif
}

#if FW_VERSION >= 103
extern "C" void func_0000C050(s32 a0, s32 a1, u8 a2) {
    ctorBF64_body((ObjBF64 *)a0, a1, a2);
#else
extern "C" void func_0000C050(s32 a0, s32 a1) {
    ctorBF64_body((ObjBF64 *)a0, a1);
#endif
}
#endif
