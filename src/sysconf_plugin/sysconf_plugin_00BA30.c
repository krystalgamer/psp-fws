/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "sysconf_plugin_decls.h"

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION >= 150 && FW_VERSION < 201
Str_00000B48 &Str_00000B48::Append(const u16 *s, s32 n)
{
    u16 *nb = (u16 *) sce_paf_private_malloc2((len + n + 1) << 1);
    s32 newlen = len + n;

    sce_paf_private_memcpy(nb, buf, len * sizeof(u16));
    sce_paf_private_memcpy(nb + len, s, n * sizeof(u16));
    nb[len + n] = 0;
    if (buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    buf = (char *) nb;
    len = newlen;
    return *this;
}
#endif

#if FW_VERSION < 201
SysconfStrTable::SysconfStrTable()
{
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011CC8);
#endif

#if FW_VERSION < 201
void func_00014240(paf::PhNumSpin *spin)
{
    Str_0000077CLocal name(spin->name);
    s32 i = name.str[name.str.len - 1] - '0';
    char pin[5];
    s32 err;

    sce_paf_private_memset(pin, 0, 5);
#if FW_VERSION == 102 || FW_VERSION == 103
    err = vshRegSysconfGetAuthPassword(pin);
#else
    err = sceVshCommonUtil_3412B578(pin);
#endif
    if (err != 0) {
        func_0000D430(spin->unk1D0, err, func_0000D3C8, 0);
        sce_paf_private_snprintf(pin, 5, "0000");
    }
    D_0001F84C[i] = pin[i] - '0';
    spin->SetSelected(pin[i] - '0');
}
#endif

#if FW_VERSION < 201
void func_0000BB8C(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    D_0001F31C.unk8->PlaySound((char const*) (&D_0001CC14));
    func_00017A18(&D_0001F31C);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC14);
#endif

#if FW_VERSION < 201
void func_00014368(s32 result, paf::PhWidget *w)
{
    if (result == 0) {
        s32 code = 0;
        s32 i;
        char buf[5];
        s32 err;

        for (i = 0; i < 4; i++) {
            code = code * 10 + D_0001F84C[i];
        }
        sce_paf_private_memset(buf, 0, sizeof(buf));
        sce_paf_private_snprintf(buf, sizeof(buf), "%04d", code);
#if FW_VERSION == 102 || FW_VERSION == 103
        err = vshRegSysconfSetAuthPassword(buf);
#else
        err = sceVshCommonUtil_CFB4A59E(buf);
#endif
        if (err != 0) {
            func_0000D430(w, err, func_0000D3C8, 0);
        }
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        D_0001F31C.unk8->PlaySound(D_0001CC74);
        sceVshCommonGui_1A6F3382(w, &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_00011D18, -1), VAlloc()), 2, func_0000BB8C, 0, 0, (s32) w);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (result == 1) {
            D_0001F324->PlaySound(D_0001CC80);
        }
        if (result == -1) {
            D_0001F324->PlaySound(D_0001CC14);
        }
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION < 201
void func_000144FC(paf::PhNumSpin *w)
{
    s32 code = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        code = code * 10 + D_0001F84C[i];
    }

    Str_00000B48Local msg;
    u16 num[0x10];

    sce_paf_private_swprintf(num, 0x10, D_0001CC8C, code);
    msg.str = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_security_pswd_change_ask", -1), num, 0, 0, 0, 0, 0, 0, 0, 0);
#if FW_VERSION == 100
    vsh::SetButtonNavigationString_Enter(sceVshCommonGui_473110B6((Locale) -1));
    vsh::SetButtonNavigationString_Back(sceVshCommonGui_CC7BFDB1((Locale) -1));
#else
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
#endif
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
    D_0001F31C.unk8->PlaySound(D_0001CC74);
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void (*)(void)) func_00014368, 0, 1, (s32) w->unk1D0);
}
#endif

#if FW_VERSION < 201
void func_0001467C(paf::PhNumSpin *spin, s32 v)
{
    Str_0000077CLocal name(spin->name);
    s32 i = name.str[name.str.len - 1] - '0';

    D_0001F84C[i] = v;
}
#endif

#if FW_VERSION < 150
void func_0000BF88(s32 err, s32 index)
{
    if (err == 0) {
        func_00016A7C(D_000155E0, 1);
        if ((u32) index < 2) {
            func_0000EAF0(&D_0001F31C, index, 0);
        }
    } else {
        D_0001F320->PageActivate("page_security_config");
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000BF88(s32 result, s32 idx)
{
    if (result == 0) {
        func_00016A7C(D_000155E0, 1);
        if ((u32) idx < 2) {
            func_0000EAF0(&D_0001F31C, idx, 0, 0);
        }
    } else {
        D_0001F320->PageActivate("page_security_config");
    }
}
#endif

#if FW_VERSION < 201
void func_00014798(void)
{
    paf::View *view = (paf::View *) paf::View::Find(D_0001CCE4);

    if (view != 0) {
        SysconfIface *iface = (SysconfIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->unk0(0, func_0000BF88, D_00013158);
        }
    }
    InputDevice_PspPad_Unlock();
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CCE4);
#endif

#if FW_VERSION < 201
void func_0000C060(paf::PhXmList *w)
{
    D_00013158 = w->GetFocus();
    if ((u32) D_00013158 >= 2) {
        func_0000D430(w->unk1D0, 0x80108302, 0, 0);
        return;
    }
#if FW_VERSION >= 150
    if (vsh::OptionMenu::IsOpen()) {
        return;
    }
#endif
    func_00016A7C(w, 1);
    if ((u32) D_00013158 < 2) {
        paf::View *view = (paf::View *) paf::View::Find(D_0001CCE4);
        if (view != 0) {
            view->PageActivate(view->unk1C8);
            return;
        }
        InputDevice_PspPad_Lock();
        paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
        SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
        paf::View::InitParam param;

        param.name.Assign(D_0001CCE4);
        param.module.Assign("sysconf_plugin");
#if FW_VERSION >= 103
        param.unk18 = iface->unk0;
        param.unk1C = iface->unk4;
        param.unk24 = iface->unkC;
#else
        param.iface = *iface;
#endif
        param.rco.Assign("flash0:/vsh/resource/auth_plugin.rco");
#if FW_VERSION == 100
        param.unk34 = 0x31;
#else
        param.unk34 = 0x30;
#endif
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *)) func_00014798);
    } else {
#if FW_VERSION >= 150
        func_0000EAF0((s32) &D_0001F31C, D_00013158, 0, 0);
#else
        func_0000EAF0(&D_0001F31C, D_00013158, 0);
#endif
    }
}
#endif

#if FW_VERSION < 201
void func_0000C220(paf::PhXmList *list, void *arg, s32 item)
{
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_00013164[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
#if FW_VERSION >= 150
    case 12: {
#else
    case 11: {
#endif
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
#if FW_VERSION == 100
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 12; i++) {
            if (D_0001316C[i] == v) {
                v = i;
                found = true;
                break;
            }
        }
        if (!found) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
#else
        s32 idx = -1;
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        for (s32 i = 0; i < 12; i++) {
            if (D_0001316C[i] == v) {
                idx = i;
                break;
            }
        }
        if (idx < 0) {
            if (v < 0) {
                idx = 0;
            }
            if (v >= 12) {
                idx = 1;
            }
        }
        Str_00000B48 value;
        func_0000D960(list, item, idx, &value);
#endif
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        u16 num[0x40];
        Str_00000B48 value;
        sce_paf_private_swprintf(num, 0x40, D_00011DFC, v);
        value = num;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default: {
        Str_00000B48 value;
        value = D_0001CE8C;
        func_0000DAB0(list, item, &label, &value, 0);
        break;
    }
    }
}
#endif

#if FW_VERSION < 201
void func_0000C4EC(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err;

    if (D_00013158 == 1) {
        if ((u32) value < 12) {
            v = D_0001316C[value];
        } else {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
    }
    err = func_00000A60(key, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}

void func_0000C5B8(void) {

}

void func_0000C5C0(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5B8), (void*) (0));
}

void func_00014CBC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CC14);
        D_00013158 = D_000155E0->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000C678(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 201
void func_00014D6C(paf::PhWidget *w)
{
    D_000155E0 = paf::WidgetCast<paf::PhXmList>(w);
#if FW_VERSION < 150
    D_000155E0->Redraw(D_00013158);
    func_000164D4(D_000155E0);
#else
    func_000164D4(D_000155E0);
    D_000155E0->Redraw(D_00013158);
#endif
}
#endif

#if FW_VERSION < 201
void func_0000C778(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000C060(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000C7E0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000C220(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_00014E24(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5B8), (void*) (0));
}
#endif

#if FW_VERSION == 100
void func_0000C87C(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 v;
    s32 err;
    s32 i;
    bool found;

    if (D_00013158 != 1) {
        func_000162B8(list, D_0001315C[D_00013158]);
        return;
    }
    v = 0;
    err = func_00000AE8(D_00013160, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    found = false;
    for (i = 0; i < 12; i++) {
        if (D_0001316C[i] == v) {
            v = i;
            found = true;
            break;
        }
    }
    if (!found) {
        func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
    }
    list->SetSelected(v);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000C87C(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 v;
    s32 err;
    s32 i;
    s32 sel;

    if (D_00013158 != 1) {
        func_000162B8(list, D_0001315C[D_00013158]);
        return;
    }
    v = 0;
    sel = -1;
    err = func_00000AE8(D_00013160, 2, 4, &v);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    for (i = 0; i < 12; i++) {
        if (D_0001316C[i] == v) {
            sel = i;
            break;
        }
    }
    if (sel < 0) {
        if (v < 0) {
            sel = 0;
        }
        if (v >= 12) {
            sel = 1;
        }
    }
    list->SetSelected(sel);
}
#endif

#if FW_VERSION < 201
void func_00014F90(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.SoundView()->PlaySound(D_0001CC14);
        func_00017A18(&D_0001F31C);
    }
}

void func_0000C9FC(void) {

}

void func_0000CA04(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CC80);
        func_0000C4EC(paf::WidgetCast<paf::PhMenuList>(w), D_0001315C[D_00013158], e->unkC);
    }
}

void func_0000CAB0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

void func_000151BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00014240(paf::WidgetCast<paf::PhNumSpin>(w));
}

void func_0000CB74(void) {

}

void func_0000CB7C(void) {

}

void func_00015210(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_000144FC(paf::WidgetCast<paf::PhNumSpin>(w));
    }
}

void func_00015278(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00017A18(&D_0001F31C);
    }
}

void func_000152B4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0001467C(paf::WidgetCast<paf::PhNumSpin>(w), e->unkC);
}
#endif

#if FW_VERSION < 201
void func_0000CC88(paf::PhXmList *list)
{
    D_0001319C = list->GetFocus();
    if ((u32) D_0001319C >= 2) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
#if FW_VERSION >= 150
        if (vsh::OptionMenu::IsOpen()) {
            return;
        }
        func_00016A7C(list, 1);
        func_0000EAF0((s32) &D_0001F31C, D_0001319C, 0, 0);
#else
        func_00016A7C(list, 1);
        func_0000EAF0(&D_0001F31C, D_0001319C, 0);
#endif
    }
}
#endif

#if FW_VERSION < 201
void func_0000CD10(paf::PhXmList *w, void *arg, s32 index)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, index, &label.str);
    switch (D_000131A8[index]) {
    case 1: {
        long v = 0;  /* long (own alias set): the store is scheduled after the key load */
        s32 err = func_00000AE8(D_000131A0[index], 2, 4, &v);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(w, index, (s32) v, &value);
        func_0000DAB0(w, index, &label.str, &value, 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(w, index, &label.str, &Str_00000B48(D_00011E4C), 0);
        break;
    }
}

void func_0000CE70(void) {

}

void func_0000CE78(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000CE70), (void*) (0));
}

void func_0000CEA4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001CF48);
        D_0001319C = D_000155F4->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000CF30(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 201
void func_0000CFB0(paf::PhWidget *w)
{
    D_000155F4 = paf::WidgetCast<paf::PhXmList>(w);
#if FW_VERSION < 150
    D_000155F4->Redraw(D_0001319C);
    func_000164D4(D_000155F4);
#else
    func_000164D4(D_000155F4);
    D_000155F4->Redraw(D_0001319C);
#endif
}
#endif

#if FW_VERSION < 201
void func_0000D030(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000CC88(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000D098(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000CD10(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_0000D108(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000CE70), (void*) (0));
}

void func_0000D134(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_000131A0[D_0001319C]);
}

void func_0000D1A0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.SoundView()->PlaySound(D_0001CF48);
        func_00017A18(&D_0001F31C);
    }
}

void func_0000D1F4(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);

void func_0000D1FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

        switch (D_0001319C) {
        case 0: {
            s32 sel = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], sel);
            func_00017A18(&D_0001F31C);
            vshImposeSetParam(0x10, sel);
            break;
        }
        case 1: {
            s32 v = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], v);
            func_00017A18(&D_0001F31C);
            if (v == 0) {
                paf::Framework::Instance()->unk8C = 0;
            } else if (v == 1) {
                paf::Framework::Instance()->unk8C = v;
                D_0001F31C.unk8->PlaySound(snd);
            }
            break;
        }
        default: {
            s32 val = e->unkC;
            func_0000D738(list, D_000131A0[D_0001319C], val);
            func_00017A18(&D_0001F31C);
            break;
        }
        }
    }
}

void func_0000D34C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

void func_0000D3BC(void) {
    D_000155F8 = 0;
}

void func_0000D3C8(s32 job, s32 err)
{
    func_0000D3BC();
    if (((err >> 16) & 0xFFF) == 8) {
        vsh::RaiseFatalError(err);
    }
}

void func_00015C5C(void) {
    func_0000D3BC();
}
#endif

#if FW_VERSION < 201
s32 func_0000D430(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), void *arg)
{
    if (D_000155F8 != 0) {
        return D_000155F8;
    }
    Str_00000B48Local msg;

    switch (err) {
    case (s32) 0x80108304:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_console_bg_error", -1);
        break;
    case (s32) 0x80108322:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_mg", -1);
        break;
    case (s32) 0x80108324:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_no_ms", -1);
        break;
    case (s32) 0x80108325:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_locked", -1);
        break;
    case (s32) 0x80108326:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_no_access", -1);
        break;
    default:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_internal", -1);
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        break;
    }
    if (cb == 0) {
        cb = (__typeof__(cb)) func_00015C5C;
    }
    if (arg == 0) {
        arg = (__typeof__(arg)) err;
    }
    D_0001F31C.unk8->PlaySound("snd_system_ng");
    D_000155F8 = sceVshCommonGui_1A6F3382(w, &msg.str, 2, (void (*)(void)) cb, 0, 0, (s32) arg);
    return D_000155F8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION < 150
s32 func_0000D530(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), void *arg)
#else
s32 func_0000E0C0(paf::PhWidget *w, s32 err, void (*cb)(s32, s32), void *arg)
#endif
{
    if (D_000155F8 != 0) {
        return D_000155F8;
    }
    Str_00000B48Local msg;

    switch (err) {
    case (s32) 0x80108322:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_mg", -1);
        break;
    case (s32) 0x80108324:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_no_ms", -1);
        break;
    case (s32) 0x80108325:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_locked", -1);
        break;
    case (s32) 0x80108326:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format_ms_no_access", -1);
        break;
    default:
        msg.str = (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_error_format", -1);
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        break;
    }
    if (cb == 0) {
        cb = (__typeof__(cb)) func_00015C5C;
    }
    if (arg == 0) {
        arg = (__typeof__(arg)) err;
    }
    D_0001F31C.unk8->PlaySound("snd_system_ng");
    D_000155F8 = sceVshCommonGui_1A6F3382(w, &msg.str, 2, (void (*)(void)) cb, 0, 0, (s32) arg);
    return D_000155F8;
}
#endif

#if FW_VERSION < 201
void func_000162B8(paf::PhMenuList *list, s32 key)
{
    s32 value = 0;
    s32 err = func_00000AE8(key, 2, 4, &value);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    list->SetSelected(value);
}

void func_0000D660(paf::PhMenuList *w, void *arg, s32 index)
{
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = D_00014EF4;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, (s32) arg, index, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child), lang, work, &str, &len);
    w->vfuncB0(&Str_00000B48Local(str).str, (index << 16) | 0xC8);
}

void func_0000D738(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err = func_00000A60(key, 2, 4, &v);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000E410(paf::PhWidget *w, paf::PhEvent *ev, void *arg)
{
    s32 v;
    switch (ev->unk10) {
    case 2:
        v = 4;
        break;
    case 3:
        v = 5;
        break;
    default:
        return;
    }
    w->vfunc6C((ev->unkC << 16) | 0x30, v);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_0000E410(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000164D4(paf::PhXmList *list)
{
    list->SetVisible(1, 0.0f);
    list->SetItemType(2, 0xFFFF);
#if FW_VERSION >= 150
    list->SetCallBack(0x80006, func_0000E410, 0);
#endif
    SysconfHostFuncs *host = D_00014EF0;
    if (host != 0) {
        vec4 pos(-110.0f, 0.0f, 0.0f, 1.0f);
        list->SetPos(vec4(pos.x - 20.0f, 0.0f, 0.0f, 1.0f));
        list->SetAnim(0x1000001, 170.0f, 30.0f, 4, pos);
        list->ShowFade(200.0f, true, 0);
    }
}
#endif

#if FW_VERSION < 201
s32 func_0000D89C(s32 parent, s32 pos, Str_00000B48 *out)
{
    u8 work[0x10];
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = D_00014EF4;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, parent, pos, &child);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(child) + 8, lang, work, &str, &len);
    *out = Str_00000B48Local(str).str;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000D960(paf::PhXmList *w, s32 index, s32 value, Str_00000B48 *out)
{
    u8 work[0x10];
    paf::View *view = D_0001F320;
    SysconfPageWidget *page = static_cast<SysconfPageWidget *>(w->unk1D0);
    s32 lang = paf::Framework::Instance()->unk90;
#if FW_VERSION == 103
    s32 res = view->res54;
#else
    s32 res = view->resource;
#endif
    s32 node;
    s32 child;
    s32 item;
    s32 entry;
    const u16 *str;
    s32 len;

    PAF_Resource_GetPageNodeByID(res, page->pageId, &node);
    for (s32 i = 0; i < index + 1; i++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    PAF_Resource_DOMGetNodeChildByPos(res, child, 0, &item);
    PAF_Resource_DOMGetNodeChildByPos(res, item, value, &entry);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(entry), lang, work, &str, &len);
    *out = Str_00000B48Local(str).str;
    return 0;
}
#endif

#if FW_VERSION < 201
paf::PhWidget *func_0000DA94(paf::PhWidget *w)
{
    return (paf::PhWidget *) w->GetChild(1);
}
#endif

#if FW_VERSION < 201
void func_0000DAB0(paf::PhXmList *w, s32 index, Str_00000B48 *label, Str_00000B48 *value, bool hasValue)
{
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    paf::View *view = D_0001F31C.view;
    paf::View *sub = D_0001F31C.unk8;


    tex = view->GetTexture(D_0001D03C);
    w->SetTexture(tex, index << 16);
    tex = view->GetTexture(D_0001D050);
    w->SetTexture(tex, (index << 16) | 0xE);
    tex = view->GetTexture(D_0001D068);
    w->SetTexture(tex, (index << 16) | 0x7);
    if (hasValue) {
        tex = sub->GetTexture(D_0001D07C);
        w->SetTexture(tex, (index << 16) | 0xA);
        tex = sub->GetTexture(D_0001D088);
        w->SetTexture(tex, (index << 16) | 0xB);
#if FW_VERSION >= 150
    } else {
        w->vfunc84((index << 16) | 0x4, 0x12, vec4(324.0f, 0.0f, 0.0f, 1.0f));
#endif
    }
    w->vfuncB0(label, (index << 16) | 0x4);
    w->vfuncB0(value, (index << 16) | 0x6);
}
#endif

#if FW_VERSION < 150
void func_00016A7C(paf::PhXmList *list, s32 a)
{
    switch (a) {
    case 0:
        list->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
        list->Redraw(list->GetFocus());
        list->FocusIn(200.0f);
        list->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        break;
    case 1:
        list->SetValueLabelAlpha(0.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(0.0f, 200.0f, 0.0f);
        list->FocusOut(200.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00016A7C(paf::PhXmList *list, s32 a)
{
    switch (a) {
    case 0:
        list->SetValueLabelAlpha(1.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
        list->UpdateItems();
        list->FocusIn(200.0f);
        list->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        break;
    case 1:
        list->SetValueLabelAlpha(0.0f, 200.0f, 0.0f);
        list->SetOtherLabelAlpha(0.0f, 200.0f, 0.0f);
        list->FocusOut(200.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        break;
    }
}
#endif

#if FW_VERSION == 100
void func_0000DED0(void) {
    InputDevice_PspPad_Lock();
    func_00000A94();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000DED0(void) {
    func_00000A94();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct ScCritLock {
    ScCritLock() { ((paf::CriticalSection *)&PRX_ZERO)->Enter(); }
    ~ScCritLock() { ((paf::CriticalSection *)&PRX_ZERO)->Leave(); }
};

void func_0000EBEC(s32 err, SysconfListReq *req, s32 a, s32 code)
{
    if (err == 0) {
        if (code != 0) {
            func_0000D430(req->list->unk1D0, code, func_0000D3C8, 0);
        } else {
            ScCritLock lock;
            D_0001F31C.ReturnTopmenu(req->mode);
        }
    }
    delete req;
    vsh::BusyIcon_Dec();
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION < 150
void func_0000DEF4(s32 err, SysconfListReq *req, s32 a, s32 code)
{
#if FW_VERSION == 100
    InputDevice_PspPad_Unlock();
#endif
    if (err == 0) {
        if (code != 0) {
            func_0000D430(req->list->unk1D0, code, func_0000D3C8, 0);
        } else {
            s32 state = sceKernelSuspendDispatchThread();
            volatile s32 saved = state;

            D_0001F31C.ReturnTopmenu(req->mode);
            sceKernelResumeDispatchThread(saved);
        }
    }
    delete req;
    vsh::BusyIcon_Dec();
#if FW_VERSION >= 102
    InputDevice_PspPad_Unlock();
#endif
}
#endif

#if FW_VERSION == 100
void func_00016BEC(void *arg0) {
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000DEF4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00016BEC(void *arg0) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000EBEC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00016BEC(void *arg0) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 (*)()) func_0000DED0, (s32) arg0, -1, -1, func_0000DEF4);
}
#endif

#if FW_VERSION < 201
void func_0000DFD8(bool flag, f32 t)
{
    SysconfDispFuncs *funcs = D_00014EEC;

    if (funcs != 0) {
        funcs->unk34(flag);
        funcs->unk2C(flag, t);
    }
}

void func_0000E038(void) {
    ((void (*)(bool))func_0000DFD8)(0);
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern u8 *D_00016310;
#endif
void func_0000E054(bool flag)
{
#if FW_VERSION >= 150
    if (D_00016310 != 0) {
        if (flag) {
            (*(void (**)(s32))(D_00016310 + 0x1C))(12);
        } else {
            (*(void (**)(s32))(D_00016310 + 0x1C))(13);
        }
    }
#elif FW_VERSION >= 102
    if (D_00014EF0 != 0) {
        if (flag) {
            D_00014EF0->unk18(12);
        } else {
            D_00014EF0->unk18(13);
        }
    }
#else
    if (D_00014EF0 != 0) {
        if (flag) {
            D_00014EF0->unk18(10);
        } else {
            D_00014EF0->unk18(11);
        }
    }
#endif
}
#endif

#if FW_VERSION < 201
void func_0000E098(void) {
    func_0000E054(0);
}

void func_0000E0B4(f32 t)
{
    func_0000DFD8(1, t);
    func_0000E054(1);
    func_0000EC2C(&D_0001F31C, t, 0.0f);
}

void func_0000E0F8(f32 t)
{
    func_0000E038();
    func_0000E098();
    func_0000ECF0(&D_0001F31C, t, 0.0f);
}

s32 func_00016C3C(const char *name, s32 *out)
{
    s32 idx = -1;
    s32 i;

    for (i = 0; i < 0x6D; i++) {
        if (sce_paf_private_strcmp(D_0001D0AC[i].name, name) == 0) {
            idx = i;
            break;
        }
    }
    if (idx < 0) {
        return 0x80108303;
    }
    *out = idx;
    return 0;
}

SysconfCity *func_00016CD0(u32 index)
{
    if (index < 0x6D) {
        return &D_0001D0AC[index];
    }
    return 0;
}

s32 func_00016CFC(u32 index)
{
    if (index < 0x6D) {
        return D_0001D0AC[index].value;
    }
    return 0;
}

void func_0000E228(paf::PhMenuList *list, s32 key)
{
    char name[0x31];
    s32 idx = 0;
    s32 err;

    sce_paf_private_memset(name, 0, 0x31);
    err = func_00000AE8(key, 3, 0x31, name);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    err = func_00016C3C(name, &idx);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    list->SetSelected(idx);
    list->SetStyle(3, 0x2B, false);
}
#endif

#if FW_VERSION < 201
void func_00016DD4(paf::PhClock *clock)
{
    char name[0x31];
    s32 date = 0;
    s32 time = 0;
    s32 city;
    s32 tz;
    s32 summer;

    sceVshCommonUtil_36BA6A54(&date, &time);
    vsh::SetDateTimeDisplayType(date, time);
    if (clock != 0) {
#if FW_VERSION < 150
        clock->SetDateFormat(D_00014EA4[date]);
        scePaf_C6CF9352(clock, D_00014EB0[time]);
#else
        clock->SetFormat(D_00014EA4[date], clock->timeFormat);
        clock->SetFormat(clock->dateFormat, D_00014EB0[time]);
#endif
    }
    city = 0;
    sce_paf_private_memset(name, 0, 0x31);
    sceVshCommonUtil_BA7237F4(name);
    func_00016C3C(name, &city);
    tz = D_0001D0AC[city].value;
    summer = 0;
    sceVshCommonUtil_9845E69B(&summer);
    vshRtcSetConf(date, time, tz, summer * 60);
    vshImposeSetParam(0x40, date);
    vshImposeSetParam(0x20, time);
}
#endif

#if FW_VERSION < 201
void func_00016EF0(paf::PhClock *clock)
{
    ScePspDateTime now;
    paf::PhClock::datetime_t t;

    if (clock != 0 && sceRtcGetCurrentClockLocalTime(&now) == 0) {
        t.year = now.year;
        t.month = now.month;
        t.day = now.day;
        t.hour = now.hour;
        t.minute = now.minute;
        t.second = now.second;
        clock->SetTime(t);
    }
}

void func_00016F78(paf::PhClock *clock)
{
    paf::PhClock::datetime_t t;
    ScePspDateTime dt;
    char name[0x31];
    u64 tick;
    s32 city;
    s32 tz;
    s32 summer;

    clock->GetTime(t);
    dt.year = t.year;
    dt.month = t.month;
    dt.day = t.day;
    dt.hour = t.hour;
    dt.minute = t.minute;
    dt.second = t.second;
    dt.microsecond = 0;
    sceRtcGetTick(&dt, &tick);
    city = 0;
    sce_paf_private_memset(name, 0, 0x31);
    sceVshCommonUtil_BA7237F4(name);
    func_00016C3C(name, &city);
    tz = D_0001D0AC[city].value;
    summer = 0;
    sceVshCommonUtil_9845E69B(&summer);
    sceRtcTickAddMinutes(&tick, &tick, -(tz + summer * 60));
    vshRtcSetCurrentTick(&tick);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
namespace paf {
enum ImageFormat {};
struct ImageExtent {
    s32 w;
    s32 h;
};
struct ImageBufferSize {
    long w;
    long h;
};
struct ImageBufferRect {
    s32 x;
    s32 y;
    ImageBufferSize size;
    ImageBufferSize GetSize() const { return size; }
};
struct ImageAttr {
    ImageExtent size;
    u8 unk08[0x30];
    ImageMode mode;
    ImageOrder order;
    u8 unk40[8];
    u16 align;
    ImageExtent GetSize() const { return size; }
};
class Image {
public:
    struct ImageBuffer { void *ptr; u32 size; };
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    int Load(bool);
    int UnLoad();
    ~Image();
    ImageBuffer ToBuffer(bool);
    ImageBuffer ToCLUTBuffer(bool);
    ImageExtent GetExtent() const { return attr.GetSize(); }
    ImageBufferSize GetBufferSize() const { return rect.GetSize(); }

    s32 unk00;
    ImageBufferRect rect;
    u8 unk14[0x18];
    ImageAttr attr;
    u8 unk78[4];
    ImageMode clutMode;
};
}

template <> paf::SurfaceRCPtr<paf::SurfaceBase>::SurfaceRCPtr(paf::SurfaceBase *p);
template <> paf::SurfaceRCPtr<paf::SurfaceBase> &paf::SurfaceRCPtr<paf::SurfaceBase>::operator=(paf::SurfaceBase *p);

#if FW_VERSION >= 150
extern "C" s32 func_0000F284(paf::SurfaceRCPtr<paf::Surface> *out, void *buf, u32 size)
#else
extern "C" s32 func_0000EB34(paf::SurfaceRCPtr<paf::Surface> *out, void *buf, u32 size)
#endif
{
    paf::Image *img = paf::Image::Open(buf, size, 0, (paf::ImageFormat) 1);
    if (img == 0) {
        *out = 0;
        return -1;
    }
    img->Load(true);
    paf::ImageAttr *attr = &img->attr;
    paf::ImageExtent ext = img->GetExtent();
    paf::Image::ImageBuffer image = img->ToBuffer(true);
    u16 align = attr->align;
    void *mem = ::operator new(sizeof(paf::Surface));
    paf::SurfacePool *pool = *(paf::SurfacePool **)((u8 *)D_0001F31C.view + 0x1B8);
    ImageMode mode = attr->mode;
    paf::Surface *surf = ::new (mem) paf::Surface(pool, img->GetExtent().w, img->GetExtent().h, mode, (ImageOrder) 2,
                                                  false, img->GetBufferSize().h);

    *out = surf;
    paf::Surface *s = out->ptr;
    bool ok = s != 0;
    if (ok) {
        ImageOrder order = attr->order;
        s32 pitch = (s->PixelsToBytes(ext.w) + align - 1) / align * align;

        s->Copy(0, image.ptr, order, pitch);
    }
    if ((u32) (attr->mode - 4) < 4) {
        paf::Image::ImageBuffer clutData = img->ToCLUTBuffer(true);

        if (clutData.ptr != 0) {
            paf::SurfaceRCPtr<paf::SurfaceBase> clut(0);

            switch (img->clutMode) {
            case 0:
            case 1:
            case 2: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                clut = (paf::SurfaceBase *)::new (mem) paf::SurfaceCLUT(*(paf::SurfacePool **)((u8 *)D_0001F31C.view + 0x1B8), img->clutMode, clutData.size >> 1);
                break;
            }
            case 3: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                clut = (paf::SurfaceBase *)::new (mem) paf::SurfaceCLUT(*(paf::SurfacePool **)((u8 *)D_0001F31C.view + 0x1B8), img->clutMode, clutData.size >> 2);
                break;
            }
            }
            if (clut.ptr != 0) {
                ((paf::SurfaceCLUT *)clut.ptr)->Copy(clutData.ptr);
            }
            out->ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
        }
    }
    if (img != 0) {
        img->UnLoad();
        delete img;
    }
    return 0;
}

template <> paf::SurfaceRCPtr<paf::SurfaceBase>::SurfaceRCPtr(paf::SurfaceBase *p) : ptr(p)
{
#if FW_VERSION >= 150
    func_0000F5F8((s32) this);
#else
    func_0000EEA8((s32) this);
#endif
}

template <>
paf::SurfaceRCPtr<paf::SurfaceBase> &paf::SurfaceRCPtr<paf::SurfaceBase>::operator=(paf::SurfaceBase *src)
{
    if (ptr != src) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = src;
#if FW_VERSION >= 150
        func_0000F5F8((s32) this);
#else
        func_0000EEA8((s32) this);
#endif
    }
    return *this;
}

#if FW_VERSION >= 150
void func_0000F5F8(void **arg0) {
#else
void func_0000EEA8(void **arg0) {
#endif
    ScRefCount *temp_a0;
    temp_a0 = (ScRefCount *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->count = (s32) (temp_a0->count + 1);
    }
}
#endif

#if FW_VERSION == 100
/* the class's vtable is data; the base PageManager's was a discarded COMDAT (its references resolved to 0) */
#endif

#if FW_VERSION < 201
SysconfPageMgr::SysconfPageMgr(int a) : PageManager(a), unk30(-1)
{
    menuPage.Assign(D_00012030);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);

void SysconfPageMgr::Init(paf::View *view)
{
    PageManager::Init(view);
    {
        paf::View::Argument arg = this->view->GetArg("action");
        unk30 = arg;
        Str_0000077C &s = *(Str_0000077C *) arg.str;
        s.~Str_0000077C();
    }
}

void func_0000E680(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->PageManager::Exit();
}

void func_0000E6A4(ScPageMgr *arg0) {
    arg0->view->paf::View::PageOpen((char const*) (&D_0001EE04), 0, 0);
}

void func_00017694(ScPageMgr *obj, s32 arg1) {
    obj->unk30 = arg1;
    obj->view->PageOpen((const char *)&D_0001EE04, 0, 0);
}

void func_0000E700(SysconfPageMgr *mgr)
{
    mgr->unk30 = -1;
    mgr->menuPage.Assign(0, 0);
    mgr->PageManager::Clear();
}

s32 func_000176EC(SysconfPageMgr *mgr)
{
    mgr->Clear();
    paf::View::Unload(mgr->view, 0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001EE04);

const char *func_00017728(SysconfPageMgr *mgr)
{
    static const char video[] = "page_video_config";
    static const char photo[] = "page_photo_config";
    static const char psp[] = "page_psp_config";
    static const char dateTime[] = "page_date_time_config";
    static const char usb[] = "page_usb_mass_storage_mode";
    static const char sound[] = "page_sound_config";
    static const char security[] = "page_security_config";
    static const char powerSave[] = "page_powersave_config";

    switch (mgr->unk30) {
    case 0:
        return video;
    case 1:
        return photo;
    case 2:
        return psp;
    case 3:
        return dateTime;
    case 4:
        return usb;
    case 5:
        return sound;
    case 6:
        return security;
    case 7:
        return powerSave;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000177D0(SysconfPageMgr *mgr)
{
    const char *page = func_00017728(mgr);

    if (page == 0) {
        return -1;
    }
    switch (mgr->unk30) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
#if FW_VERSION < 150
        mgr->callbacks->unk18(1);
#else
        ((void (*)(s32)) ((void **) mgr->callbacks)[0x1C / 4])(1);
#endif
    case 4:
        break;
    }
    mgr->Push(page);
    return 0;
}
#endif

#if FW_VERSION < 201
const char *func_0000E898(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    return PAF_Resource_DOMGetNodeID(res, node);
}

const char *func_0000E938(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 child;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    return PAF_Resource_DOMGetNodeID(res, child);
}

const char *func_0000E9EC(SysconfPageMgr *mgr, s32 idx)
{
    s32 *page = (s32 *) mgr->GetUnk1C();
    s32 res = mgr->GetUnk18();
    s32 node;
    s32 child;
    s32 grandchild;
    s32 n;

    PAF_Resource_GetPageNodeByID(res, page[1], &node);
    for (n = 0; n < idx + 1; n++) {
        PAF_Resource_DOMGetNodeNext(node, &node);
    }
    PAF_Resource_DOMGetNodeChildByPos(res, node, 0, &child);
    PAF_Resource_DOMGetNodeChildByPos(res, child, 0, &grandchild);
    return PAF_Resource_DOMGetNodeID(res, grandchild);
}

s32 func_0000EAB4(SysconfPageMgr *mgr, s32 idx)
{
    mgr->Push(func_0000E898(mgr, idx));
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000EAF0(SysconfPageMgr *mgr, s32 index, s32 flags)
{
    const char *page = func_0000E898(mgr, index);
    const char *title = func_0000E938(mgr, index);
    const char *list = func_0000E9EC(mgr, index);

    if (list == 0) {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, 0, 0);
    } else if (sce_paf_private_strstr(list, "mlist") == 0) {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, 0, 0);
    } else {
        sceVshCommonGui_7B52F0E6(mgr->view, page, title, flags, list, 0);
    }
    mgr->menuPage.Assign(page);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sceVshCommonGui_614630E6(void *view, const char *page, const char *title, s32 flags, const char *list, s32 a5, s32 focus);
extern "C" s32 func_0000EAF0(s32 arg0, s32 index, s32 flags, s32 focus)
{
    u8 f = (u8)focus;
    const char *page = func_0000E898((SysconfPageMgr *)arg0, index);
    const char *title = func_0000E938((SysconfPageMgr *)arg0, index);
    const char *list = func_0000E9EC((SysconfPageMgr *)arg0, index);

    if (list == 0) {
        sceVshCommonGui_614630E6(((SysconfPageMgr *)arg0)->view, page, title, flags, 0, 0, 0);
    } else if (sce_paf_private_strstr(list, "mlist") == 0) {
        sceVshCommonGui_614630E6(((SysconfPageMgr *)arg0)->view, page, title, flags, 0, 0, 0);
    } else {
        sceVshCommonGui_614630E6(((SysconfPageMgr *)arg0)->view, page, title, flags, list, 0, f);
    }
    ((SysconfPageMgr *)arg0)->menuPage.Assign(page);
    return 0;
}
/* two unreferenced empty strings follow "mlist" in 1.50-1.52 */
extern const char D_00013510_pad[] __attribute__((aligned(4))) = "";
extern const char D_00013514_pad[] __attribute__((aligned(4))) = "";
#endif

#if FW_VERSION < 150
/* three unreferenced empty strings follow "mlist" in 1.00-1.03 */
__asm__(".section .rodata\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.asciz \"\"\n.align 2\n.previous");
#endif

#if FW_VERSION < 201
s32 func_00017A18(SysconfPageMgr *mgr)
{
    if (mgr->menuPage.len == 0) {
        return -1;
    }
    vsh::OptionMenu::Close(mgr->view, mgr->menuPage.buf, func_00017728(mgr));
    return 0;
}

void func_0000EC2C(SysconfPageMgr *mgr, f32 time, f32 delay)
{
    /* the loop's test stays at the top (not rotated), with 0.0f loaded once before it */
    f32 zero = 0.0f;
    PmPageArray::iterator it;

    it = mgr->pages.begin();
loop:
    if (it != mgr->pages.end()) {
        paf::PhWidget *root = (paf::PhWidget *) mgr->view->PageRoot(it->name);
        root->ShowFade(time, delay != zero, 0);
        it++;
        goto loop;
    }
}

void func_0000ECF0(SysconfPageMgr *mgr, f32 time, f32 delay)
{
    /* the loop's test stays at the top (not rotated), with 0.0f loaded once before it */
    f32 zero = 0.0f;
    PmPageArray::iterator it;

    it = mgr->pages.begin();
loop:
    if (it != mgr->pages.end()) {
        paf::PhWidget *root = (paf::PhWidget *) mgr->view->PageRoot(it->name);
        root->HideFade(time, delay != zero, 0);
        it++;
        goto loop;
    }
}

s32 func_0000EDB4(ScPageMgr *arg0) {
    return arg0->view;
}

s32 func_0000EDBC(ScPageMgr *arg0) {
    return arg0->unk8;
}

s32 func_0000EDC4(ScPageMgr *arg0) {
    return arg0->unkC;
}

s32 func_0000EDCC(ScPageMgr *arg0) {
    return arg0->unk10;
}

s32 func_0000EDD4(ScPageMgr *arg0) {
    return arg0->unk14;
}

s32 func_0000EDDC(ScPageMgr *arg0) {
    return arg0->unk18;
}

s32 func_0000EDE4(ScPageMgr *arg0) {
    return arg0->unk1C;
}

void func_0000EDEC(ScPageMgr *arg0, s32 * arg1) {
    arg0->view->PageOpen((char const*) (arg1), 0, 0);
}

void func_00017B18(ScPageMgr *arg0, s32 arg1) {
    arg0->view->PageActivate((char const*) (arg1));
}

void func_0000EE2C(ScPageMgr *arg0, s32 arg1) {
    arg0->view->PageClose((char const*) (arg1));
}

void func_0000EE48(ScPageMgr *arg0, s32 arg1) {
    arg0->view->PageRoot((char const*) (arg1));
}

SysconfPageMgr::~SysconfPageMgr()
{
}
#endif
