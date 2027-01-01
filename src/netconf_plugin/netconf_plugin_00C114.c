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
void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00017828());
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
        D_000131A4 = 30;
        w->SetInterval(1, 1000.0f, func_0000C21C, 0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009074(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014358;

extern "C" volatile s32 D_000140D4;

void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00017828());
    if (r == 0) {
        func_00009074("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000140D4 = 30;
        w->SetInterval(1, 1000.0f, func_0000C21C, 0);
    } else {
        D_00013ED8 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014358;

extern "C" volatile s32 D_00014424;

void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00017828());
    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_00014424 = 30;
        w->SetInterval(1, 1000.0f, func_0000C21C, 0);
    } else {
        D_00014420 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

extern "C" s32 D_00014358;

extern "C" volatile s32 D_00014384;

void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00017828());
    if (r == 0) {
        func_000092E0("msgnetconf_connecting", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        D_00014384 = 30;
        w->SetInterval(1, 1000.0f, func_0000C21C, 0);
    } else {
        D_00014420 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F338);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F368);
#endif

#if FW_VERSION == 100
void func_0000C21C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 st = func_00004484(10);

    if (st != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (st == 2) {
            func_0000D024("page_testing_http", 0);
        } else {
            D_000131A0 = func_00001DB0();
            func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
        }
    } else if (D_000131A4 != 0) {
        D_000131A4 = D_000131A4 - 1;
        if (D_000131A4 == 0) {
            w->KillTimerCB(1);
            vsh::BusyIcon_Dec();
            func_000004B4();
            D_000131A0 = 0x80110482;
            func_0000D024(D_0001F368, 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* last connection error and the countdown of its timer */
#if FW_VERSION >= 150
#define NC_LAST_ERROR D_00014420
extern "C" void func_000093C0(void);
#if FW_VERSION >= 152
extern "C" volatile s32 D_00014384;
#define NC_COUNTDOWN  D_00014384
#else
extern "C" volatile s32 D_00014424;
#define NC_COUNTDOWN  D_00014424
#endif
#elif FW_VERSION >= 103
#define NC_LAST_ERROR D_00013ED8
#define NC_COUNTDOWN  D_000140D4
extern "C" void func_00009138(void);
#else
#define NC_LAST_ERROR D_000131A0
#define NC_COUNTDOWN  D_000131A4
#endif

void func_0000C21C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
        if ((st & 2) != 0) {
            func_0000D024("page_testing_http", 0);
        } else {
#if FW_VERSION >= 150
            func_000093C0();
#elif FW_VERSION >= 103
            func_00009138();
#endif
            NC_LAST_ERROR = func_00001DB0();
            func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
        }
    } else if (NC_COUNTDOWN != 0) {
        NC_COUNTDOWN = NC_COUNTDOWN - 1;
        if (NC_COUNTDOWN == 0) {
            w->KillTimerCB(1);
            vsh::BusyIcon_Dec();
            func_000004B4();
            NC_LAST_ERROR = 0x80110482;
            func_0000D024(D_0001F368, 0);
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F438);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F454);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F468);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);
#endif

#if FW_VERSION < 103
void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009138(void);

void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_00009138();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000093C0(void);

void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_000093C0();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION < 103
void func_00017DEC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001F454, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F438);

void func_00017DEC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00009074("msgshare_canceling", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_00013ED8 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000092E0(const char *msg, paf::PhWidget *w, s32 kind, s32 cb);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F438);

void func_00017DEC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_000092E0("msgshare_canceling", w, 3, 0);
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_00014420 = r;
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
void func_00017F68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00018030, 0);
    } else {
        D_000131A0 = r;
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000D6C8(void);
extern "C" s32 func_0000DB5C_v150(void);
extern "C" s32 func_0000DAC4(void);

void func_00017F68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00018030, 0);
    } else {
#if FW_VERSION >= 150
        func_000093C0();
        D_00014420 = r;
#if FW_VERSION >= 152
        func_0000DAC4();
#else
        func_0000DB5C_v150();
#endif
#else
        func_00009138();
        D_00013ED8 = r;
        func_0000D6C8();
#endif
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000D6C8(void);

void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_00009138)();
        func_0000D6C8();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0000DB5C_v150(void);

void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_000093C0)();
        func_0000DB5C_v150();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000DAC4(void);

void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 mask = 4;

    if (func_0000015C() != 0) {
        mask = 0xC;
    }
    if (func_00004484(0x1C) & mask) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_000093C0)();
        func_0000DAC4();
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_00012BD4 = func_0000EAC8(D_00012BDC);
        s32 h = func_0000EB5C(D_00012BD4, D_00012BDC);
        D_000131A8[1] = h;
        D_00012BD8 = h;
        func_0000EBFC((NcVec *) D_000131A8, (s32) func_0000C6C0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F368, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 150
extern s32 D_00013E50;

extern s32 D_00014428[2];

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);

void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_00013E50 = func_0000EAC8("http://fj00.psp.update.playstation.org/networktest/trial.txt");
        s32 h = func_0000EB5C(D_00013E50, "http://fj00.psp.update.playstation.org/networktest/trial.txt");
        D_00014428[1] = h;
        D_00012BD8 = h;
        func_0000EBFC((NcVec *) D_00014428, (s32) func_0000C6C0);
    } else {
        func_000093C0();
        D_00014420 = r;
        func_0000DBB0(D_0001F368, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
extern s32 D_00014388[2];

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);

void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_00013DB0 = func_0000EAC8("http://fj00.psp.update.playstation.org/networktest/trial.txt");
        s32 h = func_0000EB5C(D_00013DB0, "http://fj00.psp.update.playstation.org/networktest/trial.txt");
        D_00014388[1] = h;
        D_00012BD8 = h;
        func_0000EBFC((NcVec *) D_00014388, (s32) func_0000C6C0);
    } else {
        func_000093C0();
        D_00014420 = r;
        func_0000DBB0(D_0001F368, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 103
extern s32 D_00013AFC;

extern s32 D_000140D8[2];

extern s32 D_00014388[2];

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);

void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_00013AFC = func_0000EAC8("http://fj00.psp.update.playstation.org/networktest/trial.txt");
        s32 h = func_0000EB5C(D_00013AFC, "http://fj00.psp.update.playstation.org/networktest/trial.txt");
        D_000140D8[1] = h;
        D_00012BD8 = h;
        func_0000EBFC((NcVec *) D_000140D8, (s32) func_0000C6C0);
    } else {
        func_00009138();
        D_00013ED8 = r;
        func_0000DBB0(D_0001F368, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
extern s32 D_0001390C;

extern s32 D_00013EE0[2];

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F438);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F454);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);

void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_0001390C = func_0000EAC8("http://fj00.psp.update.playstation.org/networktest/trial.txt");
        s32 h = func_0000EB5C(D_0001390C, "http://fj00.psp.update.playstation.org/networktest/trial.txt");
        D_00013EE0[1] = h;
        D_00012BD8 = h;
        func_0000EBFC((NcVec *) D_00013EE0, (s32) func_0000C6C0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F368, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 100
void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_00012BD4);
    D_00012BD4 = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000CC04();
        func_0000DBB0(D_0001F484, NETCONF_FADE_MS);
    } else {
        func_0000CC04();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
    D_000131B4 = 0;
}
#endif

#if FW_VERSION == 150
inline bool operator<(const Str_000032BC &a, const Str_000032BC &b);

extern "C" s32 func_0000D348(void);

extern "C" void func_0000D774(void);

void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_00013E50);
    D_00013E50 = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    func_000093C0();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000DB5C_v150();
        func_0000C038(func_0000D774);
        func_0000DBB0(D_0001F484, NETCONF_FADE_MS);
    } else {
        func_0000DB5C_v150();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
    D_000131B4 = 0;
}
#endif

#if FW_VERSION == 152
inline bool operator<(const Str_000032BC &a, const Str_000032BC &b);

s32 func_0000DAC4(void);

extern "C" s32 func_0000D348(void);

extern "C" void func_0000D774(void);

void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_00013DB0);
    D_00013DB0 = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    func_000093C0();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000DAC4();
        func_0000C038(func_0000D774);
        func_0000DBB0(D_0001F484, NETCONF_FADE_MS);
    } else {
        func_0000DAC4();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
    D_000131B4 = 0;
}
#endif

#if FW_VERSION == 103
inline bool operator<(const Str_000032BC &a, const Str_000032BC &b);

s32 func_0000D6C8(void);

extern "C" void func_0000D348(void);

void BusyIcon_Dec(void);

void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_00013AFC);
    D_00013AFC = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    func_00009138();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000D6C8();
        func_0000BC0C(func_0000D348);
        func_0000DBB0(D_0001F484, NETCONF_FADE_MS);
    } else {
        func_0000D6C8();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
    D_000131B4 = 0;
}
#endif

#if FW_VERSION == 102
extern s32 D_0001390C;
extern "C" void func_0000D348(void);

void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_0001390C);
    D_0001390C = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000CC04();
        func_0000BC0C(func_0000D348);
        func_0000DBB0(D_0001F484, NETCONF_FADE_MS);
    } else {
        func_0000CC04();
        func_0000DBB0(D_0001F438, NETCONF_FADE_MS);
    }
    D_000131B4 = 0;
}
#endif

#if FW_VERSION < 201
void func_000183E4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && D_000131B4 == 1) {
        func_0000D284(D_0001F42C);
        if (func_0000EBCC(D_00012BD8) == 0) {
            D_000131B4 = 0;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D674(void) {

}
#endif

#if FW_VERSION == 103
void func_0000D368(void) {

}
#endif

#if FW_VERSION == 100
void func_00018A7C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhInfoList *l = (w->FindChild(D_0001F550, 0) != 0 &&
                              w->FindChild(D_0001F550, 0)->vIsInherit(paf::PhInfoList::WidgetType()))
                                 ? (paf::PhInfoList *) w->FindChild(D_0001F550, 0) : 0;
        if (l != 0) {
            l->KillTimerCB(1);
        }
        func_0000DBB0(D_0001F564, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 102
void func_00018A7C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhInfoList *l = (w->FindChild(D_0001F550, 0) != 0 &&
                              w->FindChild(D_0001F550, 0)->vIsInherit(paf::PhInfoList::WidgetType()))
                                 ? (paf::PhInfoList *) w->FindChild(D_0001F550, 0) : 0;
        if (l != 0) {
            l->KillTimerCB(1);
        }
        func_0000BC0C(0);
        func_0000DBB0(D_0001F564, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00018A7C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        paf::PhInfoList *l = (w->FindChild(D_0001F550, 0) != 0 &&
                              w->FindChild(D_0001F550, 0)->vIsInherit(paf::PhInfoList::WidgetType()))
                                 ? (paf::PhInfoList *) w->FindChild(D_0001F550, 0) : 0;
        if (l != 0) {
            l->KillTimerCB(1);
        }
#if FW_VERSION >= 150
        func_0000C038(0);
#else
        func_0000BC0C(0);
#endif
        func_0000DBB0(D_0001F564, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000D774(void) {
    func_0000C038(0);
    func_0000DBB0(D_0001F564, NETCONF_FADE_MS);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000D348(void) {
#if FW_VERSION == 102
    func_0000D284(D_0001F42C);
#endif
    func_0000BC0C(0);
    func_0000DBB0(D_0001F564, NETCONF_FADE_MS);
}
#endif

#if FW_VERSION < 201
void func_00018BBC(paf::PhWidget *w)
{
    s32 err;

    func_00005C24(0);
    func_00002C90(0);
    err = func_00001CFC();
    if (err == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
#if FW_VERSION < 103
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
#elif FW_VERSION == 103
        w->SetInterval(1, 1000.0f, func_0000D52C, 0);
#elif FW_VERSION == 150
        w->SetInterval(1, 1000.0f, func_0000D838_v150, 0);
#else
        w->SetInterval(1, 1000.0f, func_0000D7A4, 0);
#endif
    } else {
#if FW_VERSION < 103
        D_000131A0 = err;
#elif FW_VERSION == 103
        D_00013ED8 = err;
#else
        D_00014420 = err;
#endif
        func_0000DBB0(D_0001F338, NETCONF_FADE_MS);
    }
}
#endif

#if FW_VERSION == 152
void func_0000D7A4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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

#if FW_VERSION == 150
void func_0000D838_v150(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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
void func_0000D52C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_00014420;
#endif

#if FW_VERSION == 103
extern s32 D_00013ED8;
#endif

#if FW_VERSION < 201
void func_0000C97C(NetconfPage *page)
{
    VWStrLocal msg;

#if FW_VERSION >= 150
    func_00004BF8(&msg.str, D_00014420);
#elif FW_VERSION >= 103
    func_00004BF8(&msg.str, D_00013ED8);
#else
    func_00004BF8(&msg.str, D_000131A0);
#endif
#if FW_VERSION >= 102
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00018DA8, 7, 1, 0);
#else
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00018DA8, 1, 1, 0);
#endif
    func_00002C90(2);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00018DA8(void)
{
    func_00002C90(0);
    func_0000D9FC(NETCONF_FADE_MS);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00018DA8(void) {
#if FW_VERSION == 102
    func_0000D284(D_0001F42C);
#endif
    func_00002C90(0);
    func_0000D9FC(NETCONF_FADE_MS);
}
#endif
