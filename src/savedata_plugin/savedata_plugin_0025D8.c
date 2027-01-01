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
void func_000025D8(s32 arg0) {
    func_000139B8((SuStateObj *)D_00022EE0, arg0, D_00022EE0);
}

void func_00002600(s32 arg0, SuEventArg *arg1) {
    if ((arg1->flags >> 8) & 0x80) {

    } else {
        func_0000273C(D_00022EE0);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00002638(s32 a, SuEventArg *ev) {
    static const char fn[] = "OnContextMenu";
    if ((ev->flags >> 8) & 0x80) return;
    SuPageCtx *d = D_00022EE0;
    sce_paf_private_printf("%s\n", fn);
    d->host->GetView28()->PlaySound("snd_cancel");
    func_0000273C(d);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* leave the context menu */

extern "C" void func_00002638(s32 a, SuEventArg *ev) {
    if ((ev->flags >> 8) & 0x80) return;
    SuPageCtx *d = D_00022EE0;
    d->host->GetView28()->PlaySound("snd_cancel");
    func_0000273C(d);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_0025D8", D_00021B5C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0025D8", D_00021B70);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0025D8", D_00021B80);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0025D8", D_00021B8C);

extern "C" void sceVshCommonGui_61A1FA3A(void *gui, float time, float delay);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
namespace vsh { struct ContentInfo { void Menu(float, float); }; }
#endif

#if FW_VERSION < 201
extern "C" void func_000026A0(void) {
    D_00022EE0->list->BlinkEnd(10.0f);
    D_00022EE0->list->ShowItems(200.0f, 0.0f);
    D_00022EE0->list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
    void *g = (void *)D_00022EE0->pageMgr->unk58->unk1C;
#if FW_VERSION >= 102 && FW_VERSION < 150
    if (g != 0) ((vsh::ContentInfo *)g)->Menu(200.0f, 0.0f);
#else
    if (g != 0) sceVshCommonGui_61A1FA3A(g, 200.0f, 0.0f);
#endif
}
#endif

#if FW_VERSION < 201
extern "C" extern char D_00021B70[]; /* "page_listdata" */
extern "C" void sceVshCommonGui_01B60A5C(void *gui, float time, float delay);

static inline void DimOtherItems(paf::PhXmList *list, float alpha, float time) {
    list->SetOtherItemAlpha(alpha, time, 0.0f);
}

/* close the context menu and go back to the list */
extern "C" void func_0000273C(SuPageCtx *arg0) {
    SuHost *host = arg0->host;
    func_00011224((SuOptionMenu *) host, (s32) host->GetView24(), (s32) D_00021B5C, (s32) D_00021B70);
    float t = 200.0f;
    float one = 1.0f;
    DimOtherItems(arg0->list, one, t);
    DimOtherItems(arg0->list, one, t);
    arg0->list->BlinkStart(0.0f);
    arg0->list->SetAnim(0x1000001, t, 0.0f, 4, vec4(-148.0f, 0.0f, 0.0f, one));
#if FW_VERSION < 150
    sceVshCommonGui_01B60A5C((void *) arg0->pageMgr->unk58->unk1C, t, 0.0f);
#else
    void *gui = (void *) arg0->pageMgr->unk58->unk1C;
    if (gui != 0) {
        sceVshCommonGui_01B60A5C(gui, t, 0.0f);
    }
#endif
    func_000022C8(3);
}
#endif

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

#if FW_VERSION < 201
extern "C" void func_0000283C(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0 = arg0->host;
    if (temp_a0->GetView24()->PageRoot(D_00021B5C) == 0) return;
    if (((arg1 == 0x80101003) | (arg1 == 0x80101001)) == 0) return;
    func_0000273C(arg0);
}

void func_000028C8(paf::PhWidget *w) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;

    if (list != NULL) {
        list->SetSelected(0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
}
struct SdHost2554 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 GetResource();
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_00000860(SuPageCtx *ctx);
extern "C" void func_000008D0(Class_00021CA0 *o);
extern "C" s32 func_0000A984(SuDialogFlag *o);
extern "C" char D_00021B70[], D_00021B80[], D_00021B8C[];
extern "C" void func_00004670(paf::PhWidget *w, struct Obj4670 *o, s32 x);
/* an item of the context menu was chosen: open its page */
extern "C" void func_0000279C(paf::PhWidget *w, paf::PhEvent *ev) {
    if ((ev->unk8 >> 8) & 0x80) return;
    if (func_0000A984(D_00022EE0->unk24) == 0) return;
    s32 item = ev->unkC;
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list->GetShowState((item << 16) | 0xC8) == 1) return;
    paf::PhWidget *page = (paf::PhWidget *) D_00022EE0->host->GetView24()->PageRoot(D_00021B70);
    if (page == 0) return;
    func_00004670(page, (struct Obj4670 *) D_00022EE0, 2);
    paf::PhXmList *list2 = D_00022EE0->list;
    list2->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    func_00001E10(0);
    func_00011208((s32) D_00022EE0->host);
    switch (item) {
    case 0:
        func_000008D0((Class_00021CA0 *) D_00022EE0);
        D_00022EE0->host->vslot54(D_00021B8C, 0);
        break;
    case 1:
        D_00022EE0->host->vslot54(D_00021B8C, 1);
        break;
    case 2:
        func_00000860(D_00022EE0);
        D_00022EE0->host->vslot54(D_00021B80, 0);
        break;
    }
}

#endif

#if FW_VERSION < 201
extern "C" char D_00021B70[], D_00021B80[], D_00021B8C[];
extern "C" void func_00004670(paf::PhWidget *w, struct Obj4670 *o, s32 x);
#endif

#if FW_VERSION < 150
extern "C" void func_000023EC(paf::PhWidget *w, paf::PhEvent *ev) {
    void **host;
    if ((ev->unk8 >> 8) & 0x80) return;
    s32 item = ev->unkC;
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list->GetShowState((item << 16) | 0xC8) == 1) return;
    SuHost *host2 = D_00022EE0->host;
    paf::PhWidget *page = (paf::PhWidget *) host2->GetView24()->PageRoot(D_00021B70);
    if (page == 0) return;
    func_00004670(page, (Obj4670 *)D_00022EE0, 2);
    paf::PhXmList *xl = D_00022EE0->list;
    xl->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    func_00001E10(0);
    func_00011208((s32) D_00022EE0->host);
    switch (item) {
    case 0:
        D_00022EE0->host->vslot54(D_00021B8C, 0);
        break;
    case 1:
        D_00022EE0->host->vslot54(D_00021B8C, 1);
        break;
    case 2:
        D_00022EE0->host->vslot54(D_00021B80, 0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void func_0000293C(paf::PhWidget *w, paf::PhEvent *ev, void *node) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list == NULL) return;
    s32 item = ev->unkC;
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = ((SdHost2554 *) D_00022EE0->host)->GetResource();
    s32 child;
    const u16 *str;
    s32 len;
    PAF_Resource_DOMGetNodeChildByPos(res, (s32) node, item, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(str);
        list->vfuncB0(&sp, (item << 16) | 0xC8);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00002554(paf::PhWidget *w, paf::PhEvent *ev, void *node) {
    paf::PhMenuList *list = (w != NULL && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : NULL;
    if (list == NULL) return;
    s32 item = ev->unkC;
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = ((SdHost2554 *) D_00022EE0->host)->GetResource();
    s32 child;
    const u16 *str;
    s32 len;
    PAF_Resource_DOMGetNodeChildByPos(res, (s32) node, item, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    {
        struct { Str_000020C4 s; s32 pad[6]; } sp;
        sp.s.buf = (u16 *) &PRX_ZERO;
        sp.s.len = 0;
        sp.s.Assign(str);
        list->vfuncB0(&sp, (item << 16) | 0xC8);
    }
    if (item != 0) return;
    Class_000227B8Ex *tbl = (Class_000227B8Ex *) D_00022EE0->pageMgr;
    SuListItem *e = func_00012CB4(tbl, D_00022EE0->list->GetFocus());
    SdSaveParam *sub = (SdSaveParam *) e->entry;
    if (sub == 0) return;
    if (sub->unk10 == 2) list->SetShowState((item << 16) | 0xC8, 1);
}
#endif

#if FW_VERSION < 201
void func_00002BD8(s32 arg0) {
    func_000139B8((SuStateObj *)D_00022EE0, arg0, D_00022EE0);
}

void func_00002C00(s32 arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {

    } else {
        func_00002D74((s32) D_00022EE0);
    }
}

struct Sd2C38_58 { u8 pad[0x1C]; s32 gui; };
struct Sd2C38_20 { u8 pad[0x58]; Sd2C38_58 *unk58; };
struct Sd2C38 { u8 pad0[0x20]; Sd2C38_20 *unk20; u8 pad24[0x14]; paf::PhXmList *unk38; };
extern "C" void sceVshCommonGui_5D36BCE6(s32 gui, float time, float delay);
#endif

#if FW_VERSION < 150
extern "C" void func_00002C38(paf::PhWidget *w) {
    func_00010104(2, 1);
    func_00001E10(0);
    SuPageCtx *o = D_00022EE0;
    o->list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    o->list->InfoEnter(200.0f, 0.0f);
    paf::PhXmList *l = o->list;
#if FW_VERSION >= 102
    l->IconMove(l->GetFocus(), vec4(-80.0f, 85.0f, 0.0f, 1.0f), 200.0f, 0.0f, true);
#else
    l->IconMove(l->GetFocus(), vec4(-97.0f, 83.0f, 0.0f, 1.0f), 200.0f, 0.0f, true);
#endif
    sceVshCommonGui_5D36BCE6(((Sd2C38_20 *)o->pageMgr)->unk58->gui, 200.0f, 0.0f);
    func_00004D70(w, o);
    func_00004C98(w, o);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002C38(paf::PhWidget *w) {
    SuPageCtx *o = D_00022EE0;
    if (o == 0) {
        return;
    }
    func_00010104(2, 1);
    func_00001E10(0);
    o->list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    o->list->InfoEnter(200.0f, 0.0f);
    paf::PhXmList *l = o->list;
    l->IconMove(l->GetFocus(), vec4(-80.0f, 85.0f, 0.0f, 1.0f), 200.0f, 0.0f, true);
    sceVshCommonGui_5D36BCE6(((Sd2C38_20 *)o->pageMgr)->unk58->gui, 200.0f, 0.0f);
    func_00004D70(w, o);
    func_00004C98(w, o);
}
#endif
