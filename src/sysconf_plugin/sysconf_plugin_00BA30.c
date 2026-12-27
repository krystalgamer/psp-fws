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

#if FW_VERSION < 201
SysconfStrTable::SysconfStrTable()
{
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011CC8);
#endif

#if FW_VERSION == 100
void func_00014240(paf::PhNumSpin *spin)
{
    Str_0000077CLocal name(spin->name);
    s32 i = name.str[name.str.len - 1] - '0';
    char pin[5];
    s32 err;

    sce_paf_private_memset(pin, 0, 5);
    err = sceVshCommonUtil_3412B578(pin);
    if (err != 0) {
        func_0000D430(spin->unk1D0, err, func_0000D3C8, 0);
        sce_paf_private_snprintf(pin, 5, "0000");
    }
    D_0001F84C[i] = pin[i] - '0';
    spin->SetSelected(pin[i] - '0');
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014240);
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

#if FW_VERSION == 100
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
        err = sceVshCommonUtil_CFB4A59E(buf);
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014368);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014368);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014368);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014368);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014368);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC74);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011D18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC80);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CC8C);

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
    vsh::SetButtonNavigationString_Enter(sceVshCommonGui_473110B6((Locale) -1));
    vsh::SetButtonNavigationString_Back(sceVshCommonGui_CC7BFDB1((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
    D_0001F31C.unk8->PlaySound(D_0001CC74);
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void (*)(void)) func_00014368, 0, 1, (s32) w->unk1D0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_000144FC);
#endif

#if FW_VERSION == 100
void func_0001467C(paf::PhNumSpin *spin, s32 v)
{
    Str_0000077CLocal name(spin->name);
    s32 i = name.str[name.str.len - 1] - '0';

    D_0001F84C[i] = v;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0001467C);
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
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000BF88);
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

#if FW_VERSION == 100
void func_0000C060(paf::PhXmList *w)
{
    D_00013158 = w->GetFocus();
    if ((u32) D_00013158 >= 2) {
        func_0000D430(w->unk1D0, 0x80108302, 0, 0);
        return;
    }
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
        param.iface = *iface;
        param.rco.Assign("flash0:/vsh/resource/auth_plugin.rco");
        param.unk34 = 0x31;
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *)) func_00014798);
    } else {
        func_0000EAF0(&D_0001F31C, D_00013158, 0);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000C060);
#endif

#if FW_VERSION == 100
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
    case 11: {
        s32 v = 0;
        s32 err = func_00000AE8(D_0001315C[item], 2, 4, &v);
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000C220);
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

#if FW_VERSION < 150
void func_00014D6C(paf::PhWidget *w)
{
    D_000155E0 = paf::WidgetCast<paf::PhXmList>(w);
    D_000155E0->Redraw(D_00013158);
    func_000164D4(D_000155E0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00014D6C);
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
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000C87C);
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

#if FW_VERSION < 150
void func_0000CC88(paf::PhXmList *list)
{
    D_0001319C = list->GetFocus();
    if ((u32) D_0001319C >= 2) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0(&D_0001F31C, D_0001319C, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000CC88);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000CD10);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 150
void func_0000CFB0(paf::PhWidget *w)
{
    D_000155F4 = paf::WidgetCast<paf::PhXmList>(w);
    D_000155F4->Redraw(D_0001319C);
    func_000164D4(D_000155F4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000CFB0);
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
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE8C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011DFC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CE90);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E20);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011E4C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001CF48);
#endif

#if FW_VERSION < 151 || FW_VERSION == 152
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
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D1FC);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D430);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013238);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013264);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001327C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013294);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_000132B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_000132A8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E0C0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D430);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013238);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013264);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001327C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013294);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_000132B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013268);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E0C0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D430);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013238);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013248);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013264);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001327C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00013294);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_000132B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_000132D8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E0C0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D430);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011FA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012934);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D530);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D430);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F2C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F3C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F58);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F70);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011F88);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011FA8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00011FCC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D530);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D660);
#endif

#if FW_VERSION < 201
void func_0000D738(paf::PhMenuList *list, s32 key, s32 value)
{
    s32 v = value;
    s32 err = func_00000A60(key, 2, 4, &v);

    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D03C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D050);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D068);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D07C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_0001D088);
#endif

#if FW_VERSION < 150
void func_000164D4(paf::PhXmList *list)
{
    list->SetVisible(1, 0.0f);
    list->SetItemType(2, 0xFFFF);
    SysconfHostFuncs *host = D_00014EF0;
    if (host != 0) {
        vec4 pos(-110.0f, 0.0f, 0.0f, 1.0f);
        list->SetPos(vec4(pos.x - 20.0f, 0.0f, 0.0f, 1.0f));
        list->SetAnim(0x1000001, 170.0f, 30.0f, 4, pos);
        list->ShowFade(200.0f, true, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_000164D4);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D89C);
#endif

#if FW_VERSION == 100
s32 func_0000D960(paf::PhXmList *w, s32 index, s32 value, Str_00000B48 *out)
{
    u8 work[0x10];
    paf::View *view = D_0001F320;
    SysconfPageWidget *page = static_cast<SysconfPageWidget *>(w->unk1D0);
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = view->resource;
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000D960);
#endif

#if FW_VERSION < 201
paf::PhWidget *func_0000DA94(paf::PhWidget *w)
{
    return (paf::PhWidget *) w->GetChild(1);
}
#endif

#if FW_VERSION < 150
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
    }
    w->vfuncB0(label, (index << 16) | 0x4);
    w->vfuncB0(value, (index << 16) | 0x6);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000DAB0);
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
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00016A7C);
#endif

#if FW_VERSION == 100
void func_0000DED0(void) {
    InputDevice_PspPad_Lock();
    func_00000A94();
}
#endif

#if FW_VERSION == 152
void func_0000DED0(void) {
    func_00000A94();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EBEC);
#endif

#if FW_VERSION == 151
void func_0000DED0(void) {
    func_00000A94();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EBEC);
#endif

#if FW_VERSION == 150
void func_0000DED0(void) {
    func_00000A94();
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EBEC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000DED0(void) {
    func_00000A94();
}
#endif

#if FW_VERSION == 100
void func_0000DEF4(s32 err, SysconfListReq *req, s32 a, s32 code)
{
    InputDevice_PspPad_Unlock();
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
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000DEF4);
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

#if FW_VERSION == 100
void func_0000E054(bool flag)
{
    if (D_00014EF0 != 0) {
        if (flag) {
            D_00014EF0->unk18(10);
        } else {
            D_00014EF0->unk18(11);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000E054);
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

#if FW_VERSION < 150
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
        clock->SetDateFormat(D_00014EA4[date]);
        scePaf_C6CF9352(clock, D_00014EB0[time]);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_00016DD4);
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F284);

void func_0000F560(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000F5F8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F580);

void func_0000F5F8(void **arg0) {
    ScRefCount *temp_a0;
    temp_a0 = (ScRefCount *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->count = (s32) (temp_a0->count + 1);
    }
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F284);

void func_0000F560(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000F5F8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F580);

void func_0000F5F8(void **arg0) {
    ScRefCount *temp_a0;
    temp_a0 = (ScRefCount *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->count = (s32) (temp_a0->count + 1);
    }
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F284);

void func_0000F560(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000F5F8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000F580);

void func_0000F5F8(void **arg0) {
    ScRefCount *temp_a0;
    temp_a0 = (ScRefCount *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->count = (s32) (temp_a0->count + 1);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EB34);

void func_0000EE10(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000EEA8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EE30);

void func_0000EEA8(void **arg0) {
    ScRefCount *temp_a0;
    temp_a0 = (ScRefCount *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->count = (s32) (temp_a0->count + 1);
    }
}
#endif

#if FW_VERSION == 100
/* the class's vtable is data; the base PageManager's was a discarded COMDAT (its references resolved to 0) */

SysconfPageMgr::SysconfPageMgr(int a) : PageManager(a), unk30(-1)
{
    menuPage.Assign(D_00012030);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC1Ei);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC1Ei);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC1Ei);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC1Ei);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC2Ei);

INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", _ZN14SysconfPageMgrC1Ei);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_00BA30", D_00012030);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 150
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
        mgr->callbacks->unk18(1);
    case 4:
        break;
    }
    mgr->Push(page);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_000177D0);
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

#if FW_VERSION == 100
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_00BA30", func_0000EAF0);
#endif

#if FW_VERSION == 100
/* three unreferenced empty strings follow "mlist" in 1.00 */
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
