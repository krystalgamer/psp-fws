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
void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        if (func_0000941C()) {
            ((void (*)(s32))func_0000C0F0)(res->unk4);
            func_0000DBB0("page_saved_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION == 150
void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00004388(res->unk4);
        if (func_0000941C()) {
            ((void (*)(s32))func_0000C0F0)(res->unk4);
            func_0000DBB0("page_saved_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000434C(s32 v);

void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000434C(res->unk4);
        if (func_0000941C()) {
            ((void (*)(s32))func_0000C0F0)(res->unk4);
            func_0000DBB0("page_saved_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000A1B0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if ((u32) ((u8) e->unk8 - 5) < 2U) {
        func_00009550(w, e, arg);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_000041B0(res->unk4);
        if (func_0000941C()) {
            ((void (*)(s32))func_0000C0F0)(res->unk4);
            func_0000DBB0("page_saved_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION < 150
void func_0000952C(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000952C(paf::PhHandler *arg0) {
    arg0->SetCallBack(0x10001, func_0000A1B0, 0);
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION == 103
void func_00009F20(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00002C90(0);
        func_0000D9FC(NETCONF_FADE_MS);
    }
}

extern const char D_00012B08_v103[];

void func_00009F70(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0("page_testing_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    }
}

void func_0000A028(void) {
    func_0000608C();
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_009490", D_0001E534);
#endif

#if FW_VERSION < 103
void func_00009550(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00009550(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00002C90(0);
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0(D_0001E534, NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 102
void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0(D_0001E534, NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 150
extern const char D_00012E64[];

void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0("page_testing_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 152
extern const char D_00012DC4[];

void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0("page_testing_apnet", NETCONF_FADE_MS);
        } else {
            func_0000D9FC(NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00009640(void) {
    func_0000608C();
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_009490", D_0001E534);
#endif
