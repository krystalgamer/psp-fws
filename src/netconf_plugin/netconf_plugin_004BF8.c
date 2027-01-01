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

#if FW_VERSION < 103
void func_00004BF8(VWStr *out, s32 err)
{
    switch (err) {
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_ap_not_found", -1));
        break;
    case (s32) 0x80410301:
    case (s32) 0x80410303:
    case (s32) 0x80410309:
    case (s32) 0x8041030A:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_com", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410302:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppep_not_found", -1));
        break;
    case (s32) 0x80410304:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_disconnect", -1));
        break;
    case (s32) 0x80410305:
    case (s32) 0x80410306:
    case (s32) 0x80410307:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_disconnect", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410308:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_wrong_id_pw", -1));
        break;
    case (s32) 0x80410501:
    case (s32) 0x80410503:
    case (s32) 0x80410505:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_dhcp_com", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410502:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_dhcp_not_found", -1));
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        out->Assign((const u16 *) func_0000D230("msgshare_error_lan_off", -1));
        break;
    case (s32) 0x80410A07:
    case (s32) 0x80410A08:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_ap_disconnect", -1));
        break;
    default:
        out->Assign((const u16 *) func_0000D230("msgshare_error_connect", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00004BF8(VWStr *out, s32 err)
{
    switch (err) {
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_ap_not_found", -1));
        break;
    case (s32) 0x80410301:
    case (s32) 0x80410303:
    case (s32) 0x80410309:
    case (s32) 0x8041030A:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_com", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410302:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppep_not_found", -1));
        break;
    case (s32) 0x80410304:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_disconnect", -1));
        break;
    case (s32) 0x80410305:
    case (s32) 0x80410306:
    case (s32) 0x80410307:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_disconnect", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410308:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_pppoe_wrong_id_pw", -1));
        break;
    case (s32) 0x80410501:
    case (s32) 0x80410503:
    case (s32) 0x80410505:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_dhcp_com", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    case (s32) 0x80410502:
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_dhcp_not_found", -1));
        break;
    case (s32) 0x80410A07:
    case (s32) 0x80410A08:
#if FW_VERSION >= 150
    case (s32) 0x80410A0A:
#endif
        out->Assign((const u16 *) func_0000D230("msgnetconf_error_ap_disconnect", -1));
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        out->Assign((const u16 *) func_0000D230("msgshare_error_lan_off", -1));
        break;
#if FW_VERSION < 150
    case (s32) 0x80410A0A:
#endif
    default:
        out->Assign((const u16 *) func_0000D230("msgshare_error_connect", -1));
        sceVshCommonUtil_7EEFA381(out, err);
        break;
    }
}
#endif

#if FW_VERSION < 201
void func_00008268(NetconfPage *page)
{
    /* a function-local copy: the original does not share this literal with the other users in the file */

    func_00003060();
    if (func_00001D54() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
#if FW_VERSION == 150
        D_0001434C.root = page->root;
        func_000193A8(&D_0001434C, func_000082EC);
#elif FW_VERSION == 152
        D_000142AC.root = page->root;
        func_000193A8(&D_000142AC, func_000082EC);
#else
        D_000130D8.root = page->root;
        func_000193A8(&D_000130D8, func_000082EC);
#endif
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

void func_000082EC(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00005E64(0);
        func_00008A64(1);
        func_0000DCA0("page_config_apnet_select", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}
#endif

#if FW_VERSION < 103
void func_00004EF0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00004BEC());
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230("msgnetconf_connecting", -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000130E4 = 30;
        w->SetInterval(1, 1000.0f, func_00004FF8, 0);
    } else {
        D_000130E8 = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009074(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" volatile s32 D_00014358;

extern "C" volatile s32 D_00014008;

extern "C" s32 D_00013E1C;

void func_00004EF0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00004BEC());
    if (r == 0) {
        func_00009074("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_00014008 = 30;
        w->SetInterval(1, 1000.0f, func_00004FF8, 0);
    } else {
        D_00013E1C = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" volatile s32 D_00014358;

extern "C" s32 D_0001435C;

void func_00004EF0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(((s32 (*)(void))func_00004BEC)());
    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_00014358 = 30;
        w->SetInterval(1, 1000.0f, func_00004FF8, 0);
    } else {
        D_0001435C = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" volatile s32 D_00014358;

extern "C" volatile s32 D_000142B8;

extern "C" s32 D_0001435C;

void func_00004EF0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(((s32 (*)(void))func_00004BEC)());
    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000142B8 = 30;
        w->SetInterval(1, 1000.0f, func_00004FF8, 0);
    } else {
        D_0001435C = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin_004BF8", D_0001D7EC);
#endif

#if FW_VERSION == 100
void func_00004FF8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{

    s32 st = func_00004484(10);

    if (st != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (st == 2) {
            func_0000DBB0("page_connected_apnet", NETCONF_FADE_MS);
        } else {
            D_000130E8 = func_00001DB0();
            func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
        }
    } else if (D_000130E4 != 0) {
        D_000130E4 = D_000130E4 - 1;
        if (D_000130E4 == 0) {
            w->KillTimerCB(1);
            vsh::BusyIcon_Dec();
            func_000004B4();
            func_0000D024("page_connecting_apnet_timeout", 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 152
extern "C" volatile s32 D_000142B8;
extern "C" s32 D_0001435C;
#define NC_CONNECT_COUNTDOWN D_000142B8
#define NC_CONNECT_ERROR     D_0001435C
extern "C" void func_000093C0(void);
#elif FW_VERSION >= 150
extern "C" volatile s32 D_00014358;
extern "C" s32 D_0001435C;
#define NC_CONNECT_COUNTDOWN D_00014358
#define NC_CONNECT_ERROR     D_0001435C
extern "C" void func_000093C0(void);
#elif FW_VERSION >= 103
extern "C" volatile s32 D_00014008;
extern "C" s32 D_00013E1C;
#define NC_CONNECT_COUNTDOWN D_00014008
#define NC_CONNECT_ERROR     D_00013E1C
extern "C" void func_00009138(void);
#else
#define NC_CONNECT_COUNTDOWN D_000130E4
#define NC_CONNECT_ERROR     D_000130E8
#endif

void func_00004FF8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 0x12;
    s32 st;

    if (func_0000015C() != 0) {
        mask = 0x1A;
    }
    st = func_00004484(0x1A);

    if ((st & mask) != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
#if FW_VERSION >= 150
        func_000093C0();
#elif FW_VERSION >= 103
        func_00009138();
#endif
        if (st == 2) {
            func_0000DBB0("page_connected_apnet", NETCONF_FADE_MS);
        } else {
            NC_CONNECT_ERROR = func_00001DB0();
            func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
        }
    } else if (NC_CONNECT_COUNTDOWN != 0) {
        NC_CONNECT_COUNTDOWN = NC_CONNECT_COUNTDOWN - 1;
        if (NC_CONNECT_COUNTDOWN == 0) {
            w->KillTimerCB(1);
            vsh::BusyIcon_Dec();
            func_000004B4();
            func_0000D024("page_connecting_apnet_timeout", 0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000050FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000DBB0("page_connecting_apnet_cancel", NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
extern const char D_00012014[]; /* "snd_cancel" */

INCLUDE_RODATA("nonmatchings/netconf_plugin_004BF8", D_00012014);

void func_000050FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_00012014);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000DBB0("page_connecting_apnet_cancel", NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009138(void);

void func_000050FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_00009138();
        func_0000DBB0("page_connecting_apnet_cancel", NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000093C0(void);

void func_000050FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        func_0000DBB0("page_connecting_apnet_cancel", NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 103
void func_00005174(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230("msgshare_canceling", -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008838, 0);
    } else {
        D_000130E8 = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
void func_00005174(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00009074("msgshare_canceling", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008838, 0);
    } else {
        D_00013E1C = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_0001435C;

void func_00005174(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_000092E0("msgshare_canceling", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008838, 0);
    } else {
        D_0001435C = r;
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00008838(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
void func_00008838(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
void func_00008838(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_00009138();
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00008838(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        func_0000D9FC(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 103
void func_00008A34(paf::PhWidget *w)
{
    s32 err;

    func_00005C24(0);
    func_00002C90(0);
    err = func_00001CFC();
    if (err == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008AFC, 0);
    } else {
        D_000130E8 = err;
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
s32 func_0000D6C8(void);

extern "C" s32 D_0001435C;

extern "C" s32 D_00013E1C;

void func_00008A34(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008AFC, 0);
    } else {
        ((void (*)(void))func_00009138)();
        D_00013E1C = r;
        func_0000D6C8();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
s32 func_0000DB5C_v150(void);

extern "C" s32 D_0001435C;

void func_00008A34(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008AFC, 0);
    } else {
        ((void (*)(void))func_000093C0)();
        D_0001435C = r;
        func_0000DB5C_v150();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
s32 func_0000DAC4(void);

extern "C" s32 D_0001435C;

void func_00008A34(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00008AFC, 0);
    } else {
        ((void (*)(void))func_000093C0)();
        D_0001435C = r;
        func_0000DAC4();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        D_000130E8 = 0x80110482;
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        D_000130E8 = 0x80110482;
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
s32 func_0000D6C8(void);

void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_00009138();
        D_00013E1C = 0x80110482;
        ((void (*)(void))func_0000D6C8)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
s32 func_0000DB5C_v150(void);

void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        D_0001435C = 0x80110482;
        ((void (*)(void))func_0000DB5C_v150)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
s32 func_0000DAC4(void);

void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        D_0001435C = 0x80110482;
        ((void (*)(void))func_0000DAC4)();
        func_0000DBB0(D_0001D7EC, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 201
void func_000053E4(void) {
    func_00005BBC();
    func_00001C4C(0);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0001435C;
#endif

#if FW_VERSION == 103
extern s32 D_00013E1C;
#endif

#if FW_VERSION < 201
void func_00005414(NetconfPage *page)
{
    VWStrLocal msg;

#if FW_VERSION >= 150
    func_00004BF8(&msg.str, D_0001435C);
#elif FW_VERSION >= 103
    func_00004BF8(&msg.str, D_00013E1C);
#else
    func_00004BF8(&msg.str, D_000130E8);
#endif
#if FW_VERSION >= 102
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00008D44, 7, 1, 0);
#else
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00008D44, 1, 1, 0);
#endif
    func_00002C90(2);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00008D44(void)
{
    func_00002C90(0);
    func_0000D9FC(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION == 102
extern const char D_00012014[];
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00008D44(void) {
#if FW_VERSION == 102
    func_0000D284(D_00012014);
#endif
    func_00002C90(0);
    func_0000D9FC(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION < 201
void func_000054B0(void) {
    func_0000608C();
}
#endif
