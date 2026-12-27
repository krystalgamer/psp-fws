/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 150
void func_00008DB8(void)
{
    func_00002C90(0);
    if (func_00001D54() > 0) {
        func_0000DBB0("page_disconnecting_apnet", NETCONF_FADE_MS);
    } else {
        func_00001C4C(0x80110406);
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_0054CC", func_00008DB8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D884);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D8A0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D884);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D8A0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D884);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D884);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0054CC", D_0001D884);
#endif

#if FW_VERSION < 150
void func_00008E18(paf::PhWidget *w)
{
    func_00002C90(0);
    if (func_00001CFC() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008EA8, 0);
    } else {
        func_0000DBB0(D_0001D858, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_0054CC", func_00008E18);
#endif

#if FW_VERSION == 100
void func_00008EA8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 bits = func_00004484(0xC);

    if (bits != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (bits & 4) {
            func_0000DBB0(D_0001D870, NETCONF_FADE_MS);
        } else {
            func_0000DBB0(D_0001D858, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_0054CC", func_00008EA8);
#endif

#if FW_VERSION < 150
extern "C" void func_00008F48(void) {
    func_00002C90(0);
    if (func_00003980() > 0) {
        func_0000DBB0((const char *) &D_0001D884, NETCONF_FADE_MS);
    } else {
        func_00001C4C(0x80110406);
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_0054CC", func_00008F48);
#endif

#if FW_VERSION < 201
void func_00008FA8(paf::PhWidget *w)
{
    func_00002C90(0);
    if (func_00000C80() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00009038, 0);
    } else {
        func_0000DBB0(D_0001D858, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00009038(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 state = func_00000CE4(9);

    if (state != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (state == 1) {
            func_0000DBB0(D_0001D870, NETCONF_FADE_MS);
        } else {
            func_0000DBB0(D_0001D858, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin_0054CC", func_00009038);
#endif

#if FW_VERSION < 201
void func_000090D8(void) {
    func_000060D4();
    func_00001C4C(0);
    func_0000D92C(NETCONF_FADE_MS);
}

void func_00009110(void) {
    func_000060D4();
    func_00001C4C(0x80110483);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif
