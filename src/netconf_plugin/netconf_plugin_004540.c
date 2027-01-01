/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
/* cst-include: pool */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00004540(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    temp_s1->unk1FE = 0;
    temp_s1->unk1FF = 0;
    temp_s1->UpdateCameras();
    temp_s0->unk1FE = 0;
    temp_s0->unk1FF = 0;
    temp_s0->UpdateCameras();
}
#endif

#if FW_VERSION == 102
void func_00004540(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}
#endif

#if FW_VERSION < 103
void func_000045B8(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION == 103
void func_0000489C(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}

void func_0000491C(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004A10(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}

void func_00004A90(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_000049D8, (void*) (0));
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D228);
#endif

/* a constant no function refers to: left by an unused function whose section the linker dropped */
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_00011EEC_pool);
#elif FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_00012248_pool);
#elif FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_000121A8_pool);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004ACC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(NETCONF_FADE_MS);
    }
}

extern "C" void func_00004B24(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        if (sel != 0) {
            func_0000DBB0("page_config_apnet", NETCONF_FADE_MS);
        } else {
            func_0000DBB0("page_edit_adhoccnf", NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D228);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D288);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D28C);
#endif

#if FW_VERSION < 103
void func_000045DC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
void func_000045DC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00004628(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (sel != 0) {
            func_0000DBB0(D_0001D288, NETCONF_FADE_MS);
        } else {
            func_0000DBB0(D_0001D28C, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern const char D_00011CDC[]; /* "snd_decide" */
#define NC_PAGE_CONFIG D_0001D288
#define NC_PAGE_ADHOC  D_0001D28C
#else
#define NC_PAGE_CONFIG "page_config_apnet"
#define NC_PAGE_ADHOC  "page_edit_adhoccnf"
#endif

void func_00004628(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
#if FW_VERSION == 102
        func_0000D284(D_00011CDC);
#else
        func_0000D284("snd_decide");
#endif
        if (sel != 0) {
            func_0000DBB0(NC_PAGE_CONFIG, NETCONF_FADE_MS);
        } else {
            func_0000DBB0(NC_PAGE_ADHOC, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000073F0(paf::PhWidget *w)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    paf::PhWidget *root = w->unk1D0;
    s32 sel = l->unk6D0;
    paf::PhWidget *a = (paf::PhWidget *) root->FindChild((const char *) &D_0001D20C, 0);
    paf::PhWidget *b = (paf::PhWidget *) root->FindChild((const char *) &D_0001D228, 0);

    if (sel != 0) {
        a->HideFade(NETCONF_FADE_MS, true, 0);
        b->ShowFade(NETCONF_FADE_MS, true, 0);
    } else {
        a->ShowFade(NETCONF_FADE_MS, true, 0);
        b->HideFade(NETCONF_FADE_MS, true, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
inline bool operator<(const Str_000032BC &a, const Str_000032BC &b);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000073F0(paf::PhWidget *w)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    paf::PhWidget *root = w->unk1D0;
    s32 sel = l->unk6D0;
    paf::PhWidget *a = (paf::PhWidget *) root->FindChild((const char *) &D_0001D20C, 0);
    paf::PhWidget *b = (paf::PhWidget *) root->FindChild((const char *) &D_0001D228, 0);

    if (a != 0 && b != 0) {
    if (sel != 0) {
        a->HideFade(NETCONF_FADE_MS, true, 0);
        b->ShowFade(NETCONF_FADE_MS, true, 0);
    } else {
        a->ShowFade(NETCONF_FADE_MS, true, 0);
        b->HideFade(NETCONF_FADE_MS, true, 0);
    }
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D228);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_00011CDC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D288);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D28C);
#endif
