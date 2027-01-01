/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj);

void func_00002D74(s32 a0) {
    SuPageCtx *o = (SuPageCtx *)((void *) a0);
    func_00010104(2, 0);
    o->host->vslot1C();
    func_000111EC((s32)o->host);
    o->host->vslot44("page_context_menu");
    o->list->ShowItems(200.0f, 0.0f);
    o->list->InfoExit(200.0f, 0.0f);
    paf::PhXmList *l = o->list;
    l->IconMove(l->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
    paf::PhWidget *w = (paf::PhWidget *) o->host->GetView24()->PageRoot("page_listdata");
    if (w != 0) {
        w->KillTimerCB(0xD3);
        w->KillTimerCB(0xC8);
#if FW_VERSION >= 150
        w->SetInterval(0xD3, 16.67f, func_000040B0, o);
#else
        w->SetInterval(0xD3, 16.0f, func_000040B0, o);
#endif
    }
    func_00001E10(1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00002EB0(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0;
    if (arg0 == NULL) return;
    temp_a0 = arg0->host;
    if (temp_a0->GetView24()->PageRoot("page_info") == 0) return;
    if (arg1 == 0x80101001) { func_00002D74((s32) arg0); return; }
    if (arg1 == 0x80101003) { func_00002D74((s32) arg0); return; }
}
#endif

#if FW_VERSION < 150
extern "C" void func_00003934(paf::PhWidget *w) {
    paf::PhInfoList *l = (w != NULL && w->vIsInherit(paf::PhInfoList::WidgetType())) ? (paf::PhInfoList *) w : NULL;
    if (l != NULL) {
        l->vfunc54(1, 0.0f);
        l->KillTimerCB(0x1000003);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct SdInfoList : public paf::PhInfoList {
    void SetPrivateSurfacePool(paf::SurfacePool *pool);
};
extern "C" void func_00003934(paf::PhWidget *w) {
    paf::PhInfoList *l = (w != NULL && w->vIsInherit(paf::PhInfoList::WidgetType())) ? (paf::PhInfoList *) w : NULL;
    if (l != NULL) {
        l->vfunc54(1, 0.0f);
        l->KillTimerCB(0x1000003);
        paf::SurfacePool *pool = (paf::SurfacePool *) D_00022EE0->unk150_64;
        if (pool != 0) {
            ((SdInfoList *) l)->SetPrivateSurfacePool(pool);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000039E4(s32 a, s32 b) {
    SuPageCtx *d = D_00022EE0;
    s32 m;
    func_000139B8((SuStateObj *)(d), a, d);
    func_00001E10(0);
    m = d->host->mode30;
    switch (m) {
    case 0:
        func_0000625C(a, b, d);
        break;
    case 1:
        func_00009CC8(a, b, d);
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00003A80(s32 a, paf::PhEvent *ev) {
    SuPageCtx *d;
    s32 m;
    if ((ev->unk8 >> 8) & 0x80) return;
    func_00010104(3, 0);
    d = D_00022EE0;
    m = d->host->mode30;
    switch (m) {
    case 0:
        func_000062B8(a, ev, d);
        break;
    case 1:
        func_00008804(a, ev, d);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002F7C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)((SpPage1C_201Only *)D_00022EE0)->unk1C)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00009528(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_00006CF8(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_000065CC(s32, s32, s32);
extern "C" s32 func_00008E70(s32, s32, s32);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00002C0C(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = ((SuOptionMenu *)((SpPage1C_201Only *)D_00022EE0)->unk1C)->unk30;
    switch (temp_v1) {                              /* irregular */
    case 1:
        func_00008E70(arg0, arg1, (s32) D_00022EE0);
        break;
    case 0:
        func_000065CC(arg0, arg1, (s32) D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000882C(s32, s32, void *);
extern "C" void func_000062DC(s32, s32, void *);
#endif

#if FW_VERSION == 100
extern "C" void func_00003B70(s32 arg0, s32 arg1) {
    func_00010104(3, 1);
    switch (D_00022EE0->host->mode30) {
    case 1:
        func_0000882C(arg0, arg1, D_00022EE0);
        break;
    case 0:
        func_000062DC(arg0, arg1, D_00022EE0);
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000063BC(void *a, void *b, s32 c);
extern "C" s32 func_00006DD8(void *a, void *b, s32 c);

extern "C" s32 func_00003C08(SuPageCtx *arg0, s32 arg1) {
    SuHost *temp_a0;
    void *page;
    if (arg0 == NULL) return 0;
    temp_a0 =  arg0->host;
#if FW_VERSION < 150
    page = temp_a0->GetView24()->PageRoot("page_operate");
#else
    page = temp_a0->GetView24()->PageRoot("page_operate");
#endif
    if (page == 0) return 0;
    switch (arg0->host->mode30) {
    case 0:
#if FW_VERSION < 150
        return func_000063BC(page, arg0, arg1);
#else
        return func_00006DD8(page, arg0, arg1);
#endif
    case 1:
        return func_00009F20((s32) page, (SuStateObj *)(arg0), arg1);
    default:
        return 0;
    }
}
#endif
