/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cst[100,102,103,150,152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION < 201
void func_00001E10(u8 ok) {
    paf::View *v = paf::View::Find(D_00021AE8);
    if (v != 0) {
        SuSysIf *i = (SuSysIf *) v->GetInterface(1);
        if (i != 0) {
#if FW_VERSION == 100
            if (ok) {
                i->unk18(10);
            } else {
                i->unk18(11);
            }
#elif FW_VERSION <= 103
            if (ok) {
                i->unk18(0xC);
            } else {
                i->unk18(0xD);
            }
#else
            if (ok) {
                (*(void (**)(s32))((u8 *)i + 0x1C))(0xC);
            } else {
                (*(void (**)(s32))((u8 *)i + 0x1C))(0xD);
            }
#endif
        }
    }
}

void func_000022C8(s32 arg0) {
    paf::View *v = paf::View::Find(D_00021AE8);

    if (v != NULL) {
        void **iface = (void **) v->GetInterface(1);
        if (iface != NULL) {
#if FW_VERSION >= 150
            ((void (*)(s32)) iface[7])(arg0);
#else
            ((void (*)(s32)) iface[6])(arg0);
#endif
        }
    }
}
#endif

#if FW_VERSION == 102
/* leave the list: stop its page, drop the entry names and close the page */
void func_00001ED0(SuPageCtx *ctx, s32 arg1) {
    ctx->unk53 = true;
    Class_00020CB8 *page = (Class_00020CB8 *) ctx->pageMgr;
    func_00005EF8(page);
    func_0000D214((SuEntryTable *) ctx->table);
    ctx->host->vslot14(2);
    func_000007B4(ctx);
}
#endif

#if FW_VERSION == 100
void func_00001ED0(SuPageCtx *ctx, s32 arg1) {
    func_00005EF8((Class_00020CB8 *) ctx->pageMgr);
    func_0000D214((SuEntryTable *) ctx->table);
    ctx->host->vslot14(2);
    func_000007B4(ctx);
    ((paf::PhSRender *) (((s32) paf::PhAppear::ShadowRender())))->paf::PhSRender::SetStyle(6, 9);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_001E10", D_00021AE8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern const char s_page_listdata[];
extern const char s_page_context_menu[];
extern const char s_page_operate[];
extern const char s_page_info[];
const char s_page_listdata[] = "page_listdata";
const char s_page_context_menu[] = "page_context_menu";
const char s_page_operate[] = "page_operate";
const char s_page_info[] = "page_info";
#endif

#if FW_VERSION == 103
extern "C" void func_000020FC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_000020C8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

extern "C" void func_00001ED0(SuPageCtx *o, s32 unused) {
    o->unk53 = true;
    paf::PhWidget *w = (paf::PhWidget *) o->host->GetView24()->PageRoot(s_page_listdata);
    if (w != 0) {
        w->SetTimeout(0x1F5, 200.0f, func_000020C8, o);
    }
}

extern "C" void func_000020C8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) return;
    if (w == 0) return;
    w->SetInterval(0x1F5, 16.0f, func_000020FC, arg);
}

extern "C" void func_00002338(void);
extern s32 D_00023148;
extern "C" s32 func_00006464(SuListPage *page);
/* wait (at most 50 rounds) until the page is idle, then close everything */

extern "C" void func_000020FC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) {
        return;
    }
    if (func_00006464(((SuPageCtx *) arg)->pageMgr) == 0) {
        if (++D_00023148 > 50) {
            goto close;
        }
        return;
    }
close:
    func_00002338();
    func_00005EF8((Class_00020CB8 *) ((SuPageCtx *) arg)->pageMgr);
    func_0000D214((SuEntryTable *) ((SuPageCtx *) arg)->table);
    ((SuPageCtx *) arg)->host->vslot14(2);
    func_000007B4(arg);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002270(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx);
extern "C" void func_0000223C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

extern "C" void func_00001ED0(SuPageCtx *o, s32 unused) {
    o->unk53 = true;
    paf::PhWidget *w = (paf::PhWidget *) o->host->GetView24()->PageRoot(s_page_listdata);
    if (w != 0) {
        w->SetTimeout(0x1F5, 200.0f, func_0000223C, o);
    }
}

extern "C" void func_0000223C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (arg == 0) return;
    if (w == 0) return;
    w->SetInterval(0x1F5, 16.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00002270, arg);
}

extern "C" s32 func_00006760(SuListPage *page);
extern s32 D_00023148;
/* wait (at most 50 rounds) until the page is idle, then close everything */

extern "C" void func_00002270(paf::PhWidget *w, paf::PhTimer *t, int id, SuPageCtx *ctx) {
    if (ctx == 0) {
        return;
    }
    if (func_00006760(ctx->pageMgr) == 0) {
        if (++D_00023148 > 50) {
            goto close;
        }
        return;
    }
close:
    func_00005EF8((Class_00020CB8 *) ctx->pageMgr);
    func_0000D214((SuEntryTable *) ctx->table);
    ctx->host->vslot14(2);
    func_000007B4(ctx);
    D_00023148 = 0;
}
#endif

#if FW_VERSION < 201
struct Sd1F34Page {
    s32 f0;
    const char *name;
};
struct Sd1F34Host {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual Sd1F34Page *GetCurPage();
};
struct Sd1F34Sub20 {
    s32 f0;
    s32 f4;
};
struct Sd1F34 {
    u8 pad0[0x1C];
    Sd1F34Host *f1C;
    Sd1F34Sub20 *f20;
};

extern "C" {
s32 sce_paf_private_strncmp(const char *, const char *, s32);
s32 func_00003C08(void *, u32);
void func_00002EB0(void *, u32);
}

extern "C" void func_00001F34(struct Sd1F34 *obj, u32 *errp) {
    if (obj == 0) return;
    Sd1F34Page *page = obj->f1C->GetCurPage();
    if (page == 0) return;
    const char *name = page->name;
    if (name == 0) return;
    u32 err = *errp;
    if (err == 0x80101003) {
        obj->f20->f4 = -1;
    }
#if FW_VERSION >= 103
    if (sce_paf_private_strncmp(name, s_page_listdata, 0xE) == 0) {
#else
    if (sce_paf_private_strncmp(name, "page_listdata", 0xE) == 0) {
#endif
        if (func_0001125C((SuOptionMenu *)(obj->f1C)) == 0) {
            goto L_0b18;
        }
        func_0000283C((SuPageCtx *)obj, err);
    L_0b18:
        func_00000B18((SuPageCtx *)obj, (s32)err);
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_context_menu, 0x12) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_context_menu", 0x12) == 0) {
#endif
        func_0000283C((SuPageCtx *)obj, err);
        func_00000B18((SuPageCtx *)obj, (s32)err);
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_operate, 0xD) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_operate", 0xD) == 0) {
#endif
        if (func_00003C08(obj, err) != 0) {
            func_0000283C((SuPageCtx *)obj, err);
            func_00000B18((SuPageCtx *)obj, (s32)err);
        }
#if FW_VERSION >= 103
    } else if (sce_paf_private_strncmp(name, s_page_info, 0xA) == 0) {
#else
    } else if (sce_paf_private_strncmp(name, "page_info", 0xA) == 0) {
#endif
        func_00002EB0(obj, err);
        func_0000283C((SuPageCtx *)obj, err);
        func_00000B18((SuPageCtx *)obj, (s32)err);
    }
}
#endif

#if FW_VERSION == 103
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(const vec4 &color);
};
}
/* functions of the system color service */
struct SdColorTable {
    void *fn00[5];
    s32 (*GetColor)(float *r, float *g, float *b, s32 id);
};
struct SdColorHost {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual SdColorTable *GetColorTable();
};
/* the system's color number `id` as the label color of the lists */

extern "C" void func_000022B8(s32 id) {
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    SdColorTable *table = ((SdColorHost *) D_00022EE0->host)->GetColorTable();
    if (table != 0) {
        table->GetColor(&color.x, &color.y, &color.z, id);
        paf::PhAppearXmItem::SetDefaultLabelColor(color);
    }
}

extern "C" void func_000022B8(s32 kind);

extern "C" void func_00002338(void) {
    func_000022B8(0);
}

extern "C" void func_000022B8(s32 kind);

extern "C" void func_00002354(void) {
    func_000022B8(0xD);
}
#endif
