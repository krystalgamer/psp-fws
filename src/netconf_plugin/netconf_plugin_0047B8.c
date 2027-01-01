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

#if FW_VERSION < 201
void func_000047B8(void) {
    func_00003060();
    if (func_00003980() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        func_00018ED0((Unk_func_00018F10_0 *) &D_000130C8, (s32) &func_0000757C);
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D294);

void func_0000757C(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0(D_0001D294, NETCONF_FADE_MS);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk4, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_000048A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00002C90(0);
    r = func_00000C60();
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
        w->SetInterval(1, 1000.0f, func_00004984, 0);
    } else {
        D_000130D0 = r;
        func_0000CF24(D_0001D390);
    }
}
#endif

#if FW_VERSION == 102
extern volatile s32 D_00013E04;

void func_000048A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00002C90(0);
    r = func_00000C60();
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
        w->SetInterval(1, 1000.0f, func_00004984, 0);
    } else {
        D_00013E04 = r;
        func_0000CF24(D_0001D390);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009074(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014344;

extern "C" s32 D_00013FF4;

void func_000048A0(paf::PhWidget *w)
{
    func_00002C90(0);
    s32 r = func_00000C60();

    if (r == 0) {
        func_00009074("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00004984, 0);
    } else {
        D_00013FF4 = r;
        func_0000CF24(D_0001D390);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014344;

void func_00004E68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

void func_000048A0(paf::PhWidget *w)
{
    func_00002C90(0);
    s32 r = func_00000C60();

    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00004E68, 0);
    } else {
        D_00014344 = r;
        func_0000CF24(D_0001D390);
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014344;

void func_00004E68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);

void func_000048A0(paf::PhWidget *w)
{
    func_00002C90(0);
    s32 r = func_00000C60();

    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00004E68, 0);
    } else {
        D_00014344 = r;
        func_0000CF24(D_0001D390);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D390);
#endif

#if FW_VERSION == 150
extern const char D_000122D8[];

extern "C" s32 func_000093C0(void);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D390);

void func_00004E68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 18;

    if (func_0000015C() != 0) {
        mask = 26;
    }
    s32 bits = func_00000CE4(26);
    if (bits & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        if (bits & 2) {
            func_0000DBB0("page_connected_adhoc", NETCONF_FADE_MS);
        } else {
            D_00014344 = ((s32 (*)(void))func_00000D08)();
            func_0000DBB0(D_0001D390, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 152
extern const char D_00012238[];

extern "C" s32 func_000093C0(void);

extern "C" s32 D_00014398(void);

extern "C" s32 D_00014344;

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D390);

void func_00004E68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 18;

    if (func_0000015C() != 0) {
        mask = 26;
    }
    s32 bits = func_00000CE4(26);
    if (bits & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        if (bits & 2) {
            func_0000DBB0("page_connected_adhoc", NETCONF_FADE_MS);
        } else {
            D_00014344 = ((s32 (*)(void))D_00014398)();
            func_0000DBB0(D_0001D390, NETCONF_FADE_MS);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00004984(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 flags = func_00000CE4(10);

    if (flags != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (flags & 2) {
            func_0000CF24("page_connected_adhoc");
        } else {
            D_000130D0 = ((s32 (*)(void))func_00000D08)();
            func_0000CF24(D_0001D390);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION >= 103
extern "C" s32 D_00013FF4;
extern "C" void func_00009138(void);
#else
extern volatile s32 D_00013E04;
#endif

void func_00004984(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 0x12;
    s32 st;

    if (func_0000015C() != 0) {
        mask = 0x1A;
    }
    st = func_00000CE4(0x1A);
    if ((st & mask) != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
#if FW_VERSION >= 103
        func_00009138();
        if ((st & 2) != 0) {
            func_0000DBB0("page_connected_adhoc", NETCONF_FADE_MS);
        } else {
            D_00013FF4 = ((s32 (*)(void)) func_00000D08)();
            func_0000DBB0(D_0001D390, NETCONF_FADE_MS);
        }
#else
        if ((st & 2) != 0) {
            func_0000CF24("page_connected_adhoc");
        } else {
            D_00013E04 = ((s32 (*)(void)) func_00000D08)();
            func_0000CF24(D_0001D390);
        }
#endif
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);
#endif

#if FW_VERSION == 103
#endif

#if FW_VERSION < 201
void func_0000777C(void) {
    func_00005BBC();
    func_00001C4C(0);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00014344;
extern "C" void func_00005160(void);
void func_000078A4(s32 back);

extern "C" void func_00004F64(paf::PhWidget *w)
{
    VWStrLocal connectMsg;

    switch (D_00014344) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3A4, -1);
            VWStr msg;
            msg.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg, 2, (void (*)(void)) func_00007D58, 7, 1, 0);
        }
        func_00002C90(2);
        break;
    case (s32) 0x80410B0F:
        connectMsg.str.Assign((const u16 *) func_0000D230("msgshare_error_connect_disconnect", -1));
        sceVshCommonUtil_7EEFA381(&connectMsg.str, D_00014344);
        sceVshCommonGui_1A6F3382(w->unk1D0, &connectMsg.str, 2, (void (*)(void)) func_00005160, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3BC, -1);
            VWStr msg;
            msg.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg, 0, (void (*)(void)) func_000078A4, 4, 1, 0);
        }
        func_00002C90(3);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 D_00013FF4;
extern "C" void func_00004F80(s32 back);

extern "C" void func_00004DD8(paf::PhWidget *w)
{
    VWStrLocal connectMsg;

    switch (D_00013FF4) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3A4, -1);
            VWStr msg;
            msg.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg, 2, (void (*)(void)) func_00007D58, 7, 1, 0);
        }
        func_00002C90(2);
        break;
    case (s32) 0x80410B0F:
        connectMsg.str.Assign((const u16 *) func_0000D230("msgshare_error_connect", -1));
        sceVshCommonUtil_7EEFA381(&connectMsg.str, D_00013FF4);
        sceVshCommonGui_1A6F3382(w->unk1D0, &connectMsg.str, 2, (void (*)(void)) func_000078A4, 7, 1, 0);
        func_00002C90(2);
        break;
    default:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3BC, -1);
            VWStr msg;
            msg.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg, 0, (void (*)(void)) func_00004F80, 4, 1, 0);
        }
        func_00002C90(3);
        break;
    }
}

void func_00004F80(s32 arg0) {
    if (arg0 == 0) {
        func_0000DBB0((const char *) &D_0001D294, NETCONF_FADE_MS);
    } else {
        func_00005BBC();
        func_00001C4C(1);
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00004A44(paf::PhWidget *w)
{
    switch (D_000130D0) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3A4, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 2, func_00007D58, 1, 1, 0);
        }
        func_00002C90(2);
        break;
    default:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3BC, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_000078A4, 1, 1, 0);
        }
        func_00002C90(3);
        break;
    }
}
#endif

#if FW_VERSION == 102
void func_00004A44(paf::PhWidget *w)
{
    switch (D_00013E04) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3A4, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 2, func_00007D58, 7, 1, 0);
        }
        func_00002C90(2);
        break;
    default:
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001D3BC, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_000078A4, 4, 1, 0);
        }
        func_00002C90(3);
        break;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000078A4(s32 arg0) {
    if (arg0 == 0) {
        func_0000DBB0((const char *) &D_0001D294, NETCONF_FADE_MS);
    } else {
        func_00005BBC();
        func_00001C4C(1);
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
void func_000078A4(void) {
    func_00005BBC();
    func_00001C4C(0x80110403);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION == 102
extern const char D_00011DF8[]; /* "snd_decide" */
extern const char D_00011E04[]; /* "snd_cancel" */

void func_000078A4(s32 back)
{
    if (back == 0) {
        func_0000D284(D_00011DF8);
        func_0000DBB0((const char *) &D_0001D294, NETCONF_FADE_MS);
    } else {
        if (back == 1) {
            func_0000D284(D_00011DF8);
        } else {
            func_0000D284(D_00011E04);
        }
        func_00005BBC();
        func_00001C4C(1);
        func_0000D92C(NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005160(void) {
    func_00005BBC();
    func_00001C4C(0x80110403);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00007D58(void) {
    func_00005BBC();
    func_00001C4C(1);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION == 102
extern const char D_00011E04[];
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007D58(void) {
#if FW_VERSION == 102
    func_0000D284(D_00011E04);
#endif
    func_00005BBC();
    func_00001C4C(1);
    func_0000D92C(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION < 201
s32 func_00004BD4(s32 v)
{
    s32 old = D_000130D4;

#if FW_VERSION == 152
    D_000130D4 = (v < 0) ? old : v;
#else
    if (v >= 0) {
        D_000130D4 = v;
    }
#endif
    return old;
}
#endif

#if FW_VERSION < 150
s32 func_00004BEC(void) {
    return D_000130D4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004BEC(s32 arg0) {
    return D_000130D4;
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_00011DF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_00011E04);
#endif

#if FW_VERSION == 103

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);
#endif

#if FW_VERSION == 150

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);
#endif

#if FW_VERSION == 152

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);
#endif
