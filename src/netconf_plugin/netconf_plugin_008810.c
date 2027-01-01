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
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = 0;
    D_00013108.unk04 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION == 102
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_00013E3C.msg = msg;
    D_00013E3C.unk10 = 7;
    D_00013E3C.unk08 = 0;
    D_00013E3C.unk04 = 0;
    if (cb != 0) {
        D_00013E3C.done = cb;
    } else {
        D_00013E3C.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION == 103
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_0001402C.msg = msg;
    D_0001402C.unk10 = 7;
    D_0001402C.unk0C = 0;
    D_0001402C.unk08 = 0;
    D_0001402C.unk04 = 0;
    if (cb != 0) {
        D_0001402C.done = cb;
    } else {
        D_0001402C.done = func_000089C0;
    }
    D_0001402C.dialog = 0;
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_0001437C.msg = msg;
    D_0001437C.unk10 = 7;
    D_0001437C.unk0C = 0;
    D_0001437C.unk08 = 0;
    D_0001437C.unk04 = 0;
    if (cb != 0) {
        D_0001437C.done = cb;
    } else {
        D_0001437C.done = func_000089C0;
    }
    D_0001437C.dialog = 0;
    func_0000D024(D_0001E43C, 0);
}

void func_00009458(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_0001437C.msg = msg;
    D_0001437C.unk0C = b;
    D_0001437C.unk08 = c;
    D_0001437C.unk04 = 2;
    D_0001437C.unk10 = 7;
    if (cb != 0) {
        D_0001437C.done = cb;
    } else {
        D_0001437C.done = func_000089C0;
    }
    D_0001437C.dialog = 0;
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION == 102
void func_00009058(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_00013E3C.msg = msg;
    D_00013E3C.unk08 = c;
    D_00013E3C.unk04 = 2;
    D_00013E3C.unk10 = 7;
    if (cb != 0) {
        D_00013E3C.done = cb;
    } else {
        D_00013E3C.done = func_000089C0;
    }
    D_00013E3C.unk0C = b;
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION == 103
void func_00009058(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_0001402C.msg = msg;
    D_0001402C.unk0C = b;
    D_0001402C.unk08 = c;
    D_0001402C.unk04 = 2;
    D_0001402C.unk10 = 7;
    if (cb != 0) {
        D_0001402C.done = cb;
    } else {
        D_0001402C.done = func_000089C0;
    }
    D_0001402C.dialog = 0;
    func_0000D024(D_0001E43C, 0);
}
#endif

#if FW_VERSION == 100
void func_00008860(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = c;
    D_00013108.unk04 = 2;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    D_00013108.unk0C = b;
    func_0000D024(D_0001E43C, 0);
}

void func_000088C0(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk04 = 3;
    D_00013108.unk08 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}

void func_00008914(paf::PhWidget *w)
{
    VWStrLocal msg;

    msg.str.Assign((const u16 *) func_0000D230(D_00013108.msg, -1));
    if (D_00013108.unk08 < 0) {
        sceVshCommonUtil_7EEFA381(&msg.str, D_00013108.unk08);
    }
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void (*)(void)) func_000089C0, 0, 0, 0);
    func_00002C90(2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
#define NC_REQ D_0001437C
#elif FW_VERSION >= 103
#define NC_REQ D_0001402C
#else
#define NC_REQ D_00013E3C
#endif

void func_00008914(paf::PhWidget *w)
{
    VWStrLocal msg;

    msg.str.Assign((const u16 *) func_0000D230(NC_REQ.msg, -1));
    if (NC_REQ.unk08 < 0) {
        sceVshCommonUtil_7EEFA381(&msg.str, NC_REQ.unk08);
    }
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void (*)(void)) NC_REQ.done, NC_REQ.unk10, 0, 0);
    func_00002C90(2);
}
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E43C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
void func_000089C0(void) {
#if FW_VERSION == 103
    NetconfReq13108 *r = &D_0001402C;
#else
    NetconfReq13108 *r = &D_00013108;
#endif

    switch (r->unk04) {
    case 2:
        func_00001C4C(r->unk0C);
        func_0000D92C(NETCONF_FADE_MS);
        break;
    case 3:
        break;
    default:
    case 1:
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        break;
    }
}
#endif

#if FW_VERSION == 102
void func_000089C0(void) {
    func_0000D284("snd_cancel");
    switch (D_00013E3C.unk04) {
    case 2:
        func_00001C4C(D_00013E3C.unk0C);
        func_0000D92C(NETCONF_FADE_MS);
        break;
    case 3:
        break;
    default:
    case 1:
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), NETCONF_FADE_MS);
        break;
    }
}
#endif

#if FW_VERSION < 201
s32 func_00008A40(s32 v)
{
    s32 old = D_0001311C;

#if FW_VERSION == 152
    D_0001311C = (v < 0) ? old : v;
#else
    if (v >= 0) {
        D_0001311C = v;
    }
#endif
    return old;
}

s32 func_00008A58(void) {
    return D_0001311C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E43C);
#endif
