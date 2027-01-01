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
void func_0000965C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001D28();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230("msgnetconf_searching", -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00009750, 0);
    } else {
        D_00013180 = r;
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern s32 D_000140B0;

extern "C" void func_00009074(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014400;

void func_0000965C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001D28();
    if (r == 0) {
        func_00009074("msgnetconf_searching", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00009750, 0);
    } else {
        D_000140B0 = r;
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00014400;

extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

void func_0000965C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001D28();
    if (r == 0) {
        func_000092E0("msgnetconf_searching", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00009750, 0);
    } else {
        D_00014400 = r;
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_0001E53C);
#endif

#if FW_VERSION == 100
extern "C" const char D_00011CBC[] = "page_scanned_apnet";

void func_00009750(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 st = func_00004484(9);
    if (st == 0) {
        return;
    }
    w->KillTimerCB(1);
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (st == 1) {
        s32 r = func_00001DC0();
        if (r >= 0) {
            if (func_00001EAC() != 0) {
                func_0000DBB0(D_00011CBC, NETCONF_FADE_MS);
            } else {
                D_00013180 = 0;
                func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
            }
        } else {
            D_00013180 = r;
            func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
        }
    } else {
        D_00013180 = func_00001DB0();
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_000093C0(void);
extern s32 D_00014400;
#define NC_SCAN_ERROR D_00014400
#elif FW_VERSION >= 103
extern "C" void func_00009138(void);
extern s32 D_000140B0;
#define NC_SCAN_ERROR D_000140B0
#else
#define NC_SCAN_ERROR D_00013180
#endif

void func_00009750(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 mask = 0x11;
    s32 st;

    if (func_0000015C() != 0) {
        mask = 0x19;
    }
    st = func_00004484(0x19);
    if ((st & mask) == 0) {
        return;
    }
    w->KillTimerCB(1);
    vsh::BusyIcon_Dec();
    func_000004B4();
#if FW_VERSION >= 150
    func_000093C0();
#elif FW_VERSION >= 103
    func_00009138();
#endif
    if (st == 1) {
        s32 r = func_00001DC0();
        if (r >= 0) {
            if (func_00001EAC() != 0) {
                func_0000DBB0("page_scanned_apnet", NETCONF_FADE_MS);
            } else {
                NC_SCAN_ERROR = 0;
                func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
            }
        } else {
            NC_SCAN_ERROR = r;
            func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
        }
    } else {
        NC_SCAN_ERROR = func_00001DB0();
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 201
void func_000104E4(void) {
#if FW_VERSION >= 102
    func_0000D284("snd_system_ok");
#endif
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

void func_0000A540(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00002C90(0);
        func_000060D4();
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}

extern const char D_00012EE0[];

extern const char D_00012E40[];

void func_0000A5B4(paf::PhWidget *w)
{
    s32 n = func_00001EAC();
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);

    l->PhList::SetItemNum(n);
    w->SetStyle(0x65, 0xE, 0x30);
    w->vfunc84(0x65, 0x10, vec4(23.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x65, 0x24, 0);
    w->SetStyle(0x66, 0xE, 0x32);
    w->vfunc84(0x66, 0x10, vec4(177.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x66, 0x24, 2);
    w->unk1D0->FindChild("text_scaned_apnet_rssi", 0)->vfunc6C(0xF, 0x20);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CD0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);
#endif

#if FW_VERSION == 102
#endif

#if FW_VERSION < 103
void func_00009868(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_000060D4();
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103

void func_00009868(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_cancel");
        func_00002C90(0);
        func_000060D4();
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    }
}

extern const char D_00012B84[];

void func_0000A2B0(paf::PhWidget *w)
{
    s32 n = func_00001EAC();
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);

    l->PhList::SetItemNum(n);
    w->SetStyle(0x65, 0xE, 0x30);
    w->vfunc84(0x65, 0x10, vec4(93.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x65, 0x24, 0);
    w->SetStyle(0x66, 0xE, 0x32);
    w->vfunc84(0x66, 0x10, vec4(190.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x66, 0x24, 2);
    w->unk1D0->FindChild("text_scaned_apnet_rssi", 0)->vfunc6C(0xF, 0x20);
}
#endif

#if FW_VERSION < 103
void func_000098D0(paf::PhWidget *w)
{
    s32 n = func_00001EAC();
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);

    l->PhList::SetItemNum(n);
    w->SetStyle(0x65, 0xE, 0x30);
    w->vfunc84(0x65, 0x10, vec4(93.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x65, 0x24, 0);
    w->SetStyle(0x66, 0xE, 0x32);
    w->vfunc84(0x66, 0x10, vec4(190.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x66, 0x24, 2);
    w->unk1D0->FindChild(D_00011CD0, 0)->vfunc6C(0xF, 0x20);
}
#endif

#if FW_VERSION == 100
void func_00009A48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 h = func_00004760(index);
    s32 base = index << 16;
    s32 id = base | 0xC8;

    w->vfunc80(id, 0x1B, 6.435f);
    w->vfunc84(id, 0x10, vec4(-186.0f, 0.0f, 0.0f, 1.0f));
    w->vfunc84(id, 0x12, vec4(248.0f, 16.0f, 1.0f, 1.0f));
    w->SetStyle(id, 0xE, 0x31);
    w->SetStyle(id, 0xF, 0);
    func_00009CE8((s32) w, h, id);
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
    func_00009D48(w, h, base | 0xC9);
    func_00009E30((s32) w, h, base | 0xCA);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009A48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 h = func_00004760(index);
    s32 base = index << 16;
    s32 id = base | 0xC8;
    s32 r;

    w->vfunc80(id, 0x1B, 6.435f);
    w->vfunc84(id, 0x10, vec4(-186.0f, 0.0f, 0.0f, 1.0f));
#if FW_VERSION < 150
    w->vfunc84(id, 0x12, vec4(248.0f, 16.0f, 1.0f, 1.0f));
#else
    w->vfunc84(id, 0x12, vec4(170.0f, 16.0f, 1.0f, 1.0f));
#endif
    w->SetStyle(id, 0xE, 0x31);
    w->SetStyle(id, 0xF, 0);
#if FW_VERSION < 150
    r = func_00009CE8((s32) w, h, id);
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
#else
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
    r = func_00009CE8((s32) w, h, id);
#endif
    if (r == 0) {
        r = func_00009D48(w, h, base | 0xC9);
    }
    if (r == 0) {
        r = func_00009E30((s32) w, h, base | 0xCA);
    }
    if (r < 0) {
        NC_SCAN_ERROR = r;
        func_0000DBB0(D_0001E53C, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00009BE0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 entry[0xC];
    char ssid[0x80];
    s32 h = func_00004760(l->unk6D0);

    if (((e->unk8 >> 8) & 0x80) == 0) {
        sceNetApctlGetBSSDescEntry(h, 1, entry);
        sce_paf_private_memcpy(ssid, entry, 0x21);
        func_00001088(1, ssid);
        sceNetApctlGetBSSDescEntry(h, 5, entry);
        if (entry[0] == 1) {
            func_000018AC(1);
        } else {
            func_000018AC(0);
        }
        func_00009868(w, e, arg);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00009BE0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 entry[0xC];
    char ssid[0x80];
    s32 h = func_00004760(l->unk6D0);

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_000129E8);
        sceNetApctlGetBSSDescEntry(h, 1, entry);
        sce_paf_private_memcpy(ssid, entry, 0x21);
        func_00001088(1, ssid);
        sceNetApctlGetBSSDescEntry(h, 5, entry);
        if (entry[0] == 1) {
            func_000018AC(1);
        } else {
            func_000018AC(0);
        }
        func_00009868(w, e, arg);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000A540(paf::PhWidget *w, paf::PhEvent *e, void *arg);

void func_00009BE0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 entry[0xC];
    char ssid[0x80];
    s32 h = func_00004760(l->unk6D0);

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284("snd_decide");
        sceNetApctlGetBSSDescEntry(h, 1, entry);
        sce_paf_private_memcpy(ssid, entry, 0x21);
        func_00001088(1, ssid);
        sceNetApctlGetBSSDescEntry(h, 5, entry);
        if (entry[0] == 1) {
            func_000018AC(1);
        } else {
            func_000018AC(0);
        }
        func_0000A540(w, e, arg);
    }
}
#endif

#if FW_VERSION < 201
s32 func_00009CE8(s32 w, s32 entry, s32 a) {
    char ssid[0x30];
    s32 ret;

    ret = sceNetApctlGetBSSDescEntry(entry, 1, (s32) ssid);
    if (ret == 0) {
        ret = func_000037E0(w, ssid, 0x21, a);
    }
    return ret;
}

s32 func_00009D48(paf::PhWidget *w, s32 index, s32 a)
{
    u32 info[0xC];
    s32 r;

    r = sceNetApctlGetBSSDescEntry(index, 5, info);
    if (r == 0) {
        if (info[0] == 1) {
            const u16 *t = (const u16 *) func_0000D230(D_00011CE8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011CF8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_00009E30(s32 w, s32 index, s32 a)
{
    u8 entry[0x30];
    s32 r;

    r = sceNetApctlGetBSSDescEntry(index, 4, entry);
    if (r == 0) {
        r = func_00006538(w, entry[0], a);
    }
    return r;
}
#endif

#if FW_VERSION == 100
void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_00013180) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 0, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410D0C:
    case (s32) 0x80410D11:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D08, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 1, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00013180);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 1, 1, 0);
        func_00002C90(2);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern const char D_00012A68[];

extern const char D_00012C1C_v103[];

void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_000140B0) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 7, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        msg.str.Assign((const u16 *) func_0000D230(D_00012C1C_v103, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    case (s32) 0x80410A0A:
        msg.str.Assign((const u16 *) func_0000D230(D_00012A68, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_000140B0);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_000140B0);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    }
}
#endif

#if FW_VERSION == 150
extern const char D_00012F60[];

extern const char D_00012F80[];

void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_00014400) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 7, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        msg.str.Assign((const u16 *) func_0000D230(D_00012F80, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    case (s32) 0x80410A0A:
        msg.str.Assign((const u16 *) func_0000D230(D_00012F60, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00014400);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00014400);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    }
}
#endif

#if FW_VERSION == 102
void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_00013180) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 7, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D08, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00013180);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    }
}
#endif

#if FW_VERSION == 152
extern const char D_00012F60[];

extern const char D_00012F80[];

extern s32 D_00014400;

void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_00014400) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 7, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410A06:
    case (s32) 0x80410D0C:
        msg.str.Assign((const u16 *) func_0000D230(D_00012F80, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    case (s32) 0x80410A0A:
        msg.str.Assign((const u16 *) func_0000D230(D_00012F60, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00014400);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00014400);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 7, 1, 0);
        func_00002C90(2);
        break;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_00009FE0(s32 back)
{
    if (back == 0) {
        func_0000DBB0(D_00011D5C, NETCONF_FADE_MS);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        func_000060D4();
    }
}
#endif

#if FW_VERSION == 102
extern const char D_00012A68[]; /* "snd_cancel" */

extern "C" void func_00009FE0(s32 back)
{
    if (back == 0) {
        func_0000D284(D_000129E8);
        func_0000DBB0((const char *) &D_00011D5C, NETCONF_FADE_MS);
    } else {
        if (back == 1) {
            func_0000D284(D_000129E8);
        } else {
            func_0000D284(D_00012A68);
        }
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        func_000060D4();
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_0000A048(void)
{
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    func_000060D4();
}
#endif

#if FW_VERSION == 102
extern const char D_00012A68[]; /* "snd_cancel" */

void func_0000A048(void)
{
    func_0000D284(D_00012A68);
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
    func_000060D4();
}
#endif

#if FW_VERSION < 201
s32 func_0000A090(s32 v)
{
    s32 old = D_00013184;

#if FW_VERSION == 152
    D_00013184 = (v < 0) ? old : v;
#else
    if (v >= 0) {
        D_00013184 = v;
    }
#endif
    return old;
}

s32 func_0000A0A8(void) {
    return D_00013184;
}

void func_0000A0B4(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013188 = (s32)arg0->sub1D0;
    func_000011F0(D_00013184, (NcVec *)(&D_00013188), (s32) &func_0000A118);
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CD0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_000129E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012A68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_000129E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012A68);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012C1C_v103);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012F60);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012F80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012F60);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00012F80);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);
#endif
