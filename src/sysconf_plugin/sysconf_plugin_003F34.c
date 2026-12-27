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
const u16 *func_00003F34(const char *code)
{
    char key[0x40];

    if (sce_paf_private_strcmp(code, D_0001AB64) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgsysconf_video_lang_original", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9A8) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_japanese", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A91C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_english", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A944) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_french", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A924) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_spanish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A908) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_german", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9A0) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_italian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA4C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_dutch", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA88) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_portuguese", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A904) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_danish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AAE8) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_swedish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A938) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_finnish", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA54) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_norwegian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AA9C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_russian", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001A9D0) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_lang_korean", -1);
    }
    if (sce_paf_private_strcmp(code, D_0001AB5C) == 0) {
        return (const u16 *) scePaf_BB3CBD19(D_0001F320, D_0001ACF8, -1);
    }
    for (s32 i = 0; i < 0xB6; i++) {
        if (sce_paf_private_strcmp(code, D_00012734[i]) == 0) {
            sce_paf_private_snprintf(key, 0x40, D_0001ACDC, code);
            return (const u16 *) scePaf_BB3CBD19(D_0001F320, key, -1);
        }
    }
    return D_0001ACD8;
}

s32 func_00004248(const char *name, s32 *idx)
{
    s32 found = 0;
    s32 n = 16;
    const char **tab = D_00012FE0;
    s32 i;

    *idx = -1;
    if (D_00012FBC != 1) {
        tab = D_00013020;
        n = 15;
    }
    for (i = 0; i < n; i++) {
        if (sce_paf_private_strcmp(name, tab[i]) == 0) {
            *idx = i;
            break;
        }
    }
    if (*idx < 0) {
        for (i = 0; i < 0xB6; i++) {
            if (sce_paf_private_strcmp(name, D_00012734[i]) == 0) {
                found = 1;
                *idx = i + n;
                break;
            }
        }
    }
    return found;
}
#endif

#if FW_VERSION < 150
void func_00002F14(paf::PhXmList *list)
{
    D_00012FBC = list->GetFocus();
    if ((u32) D_00012FBC >= 4) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(list, 1);
    if ((u32) D_00012FBC < 3) {
        func_0000EAF0(&D_0001F31C, D_00012FBC, 0);
        if (D_00014F5C != 0) {
            sceVshCommonGui_ADB52779(1);
        }
        if (paf::Framework::Instance()->unk90 == 1) {
            sceVshCommonGui_ADB52779(1);
        }
    } else {
        func_0000EAF0(&D_0001F31C, D_00012FBC, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00002F14);
#endif

#if FW_VERSION == 100
void func_00002FEC(paf::PhXmList *w, void *arg, s32 index)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, index, &label.str);
    switch (D_00012FD0[index]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00012FC0[index], 2, 4, &v);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(w, index, v, &value);
        func_0000DAB0(w, index, &label.str, &value, 1);
        break;
    }
    case 5: {
        char code[3];
        sce_paf_private_memset(code, 0, sizeof(code));
        s32 err = func_00000AE8(D_00012FC0[index], 4, 2, code);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, func_0000D3C8, 0);
        }
        func_0000DAB0(w, index, &label.str, &Str_00000B48(func_00003F34(code)), 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(w, index, &label.str, &Str_00000B48(D_0001ACD8), 0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00002FEC);
#endif

#if FW_VERSION < 201
void func_000031C8(paf::PhMenuList *list, s32 key)
{
    char data[3];
    s32 sel;
    s32 err;

    sce_paf_private_memset(data, 0, 3);
    err = func_00000AE8(key, 4, 2, data);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    s32 r = func_00004248(data, &sel);
    D_00014F5C = r;
    if (r != 0) {
        list->PushBackItem(0xB5);
    }
    list->SetSelected(sel);
}
#endif

#if FW_VERSION == 100
void func_00003278(paf::PhMenuList *w, void *arg, s32 index) {
    char buf[0x40];
    s32 unk60;
    s32 *pWork = &unk60;

    if (D_00014F5C != 0) {
        s32 base = (D_00012FBC == 1) ? 0x10 : 0xF;
        if (index >= base) {
            const char **p = &D_00012734[index];
            sce_paf_private_snprintf(buf, sizeof(buf), D_0001ACDC, p[-base]);
            Str_00000B48Local s((const u16 *) scePaf_BB3CBD19(D_0001F320, buf, -1));
            w->vfuncB0(&s.str, (index << 16) | 0xC8);
            return;
        }
    }
    s32 lang = paf::Framework::Instance()->unk90;
    s32 r = D_00014EF4;
    s32 child;
    const u16 *out;
    s32 unk6C;
    PAF_Resource_DOMGetNodeChildByPos(r, (s32) arg, index, &child);
    PAF_Resource_ResolveRefWString(r, PAF_Resource_DOMGetNodeData(child), lang, pWork, &out, &unk6C);
    Str_00000B48Local s(out);
    w->vfuncB0(&s.str, (index << 16) | 0xC8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003278);
#endif

#if FW_VERSION < 150
void func_000033D0(paf::PhMenuList *list, s32 key, s32 value)
{
    const char **tab;
    s32 n;
    const char *lang;
    s32 err;

    if (D_00012FBC == 1) {
        tab = D_00012FE0;
        n = 16;
    } else {
        tab = D_00013020;
        n = 15;
    }
    if (D_00014F5C != 0) {
        if (value < n) {
            lang = tab[value];
        } else {
            tab = D_00012734;
            const char **p = &tab[value];
            lang = p[-n];
        }
    } else if (value < n) {
        lang = tab[value];
    } else {
        D_00014F5C = 1;
        list->PushBackItem(0xB5);
        list->vfuncCC(value);
        sceVshCommonGui_ADB52779(1);
        return;
    }
    err = func_00000A60(key, 4, 2, (void *) lang);
    if (err != 0) {
        func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
    }
    func_00017A18(&D_0001F31C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000033D0);
#endif

#if FW_VERSION < 201
void func_000034E4(void) {

}

void func_000034EC(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}

void func_00003518(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_000110F4);
        D_00012FBC = D_00014F58->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_000035A4(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 150
void func_00003624(paf::PhWidget *w)
{
    D_00014F58 = paf::WidgetCast<paf::PhXmList>(w);
    D_00014F58->Redraw(D_00012FBC);
    func_000164D4(D_00014F58);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003624);
#endif

#if FW_VERSION < 201
void func_000036A4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002F14(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000370C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00002FEC(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_0000377C(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000034E4), (void*) (0));
}

void func_000037A8(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_000031C8(list, D_00012FC0[D_00012FBC]);
    } else {
        func_000162B8(list, D_00012FC0[D_00012FBC]);
    }
}

void func_00003834(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.SoundView()->PlaySound(D_000110F4);
        func_00017A18(&D_0001F31C);
    }
}

void func_00003888(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACD8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACDC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001ACF8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000110F4);
#endif

#if FW_VERSION < 201
void func_00003890(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (!((e->unk8 >> 8) & 0x80)) {
        D_0001F31C.unk8->PlaySound(snd);
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
        if ((u32) D_00012FBC < 3) {
            s32 val = e->unkC;
            func_000033D0(list, D_00012FC0[D_00012FBC], val);
        } else {
            s32 val = e->unkC;
            func_0000D738(list, D_00012FC0[D_00012FBC], val);
            func_00017A18(&D_0001F31C);
        }
    }
}

void func_00003970(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    if ((u32) D_00012FBC < 3) {
        func_00003278(list, arg, e->unkC);
    } else {
        func_0000D660(list, arg, e->unkC);
    }
}
#endif

#if FW_VERSION == 100
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

Str_00000B48 &Str_00000B48::Assign(const u16 *s, s32 n)
{
    if (this->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != 0 && s[0] != 0) {
        this->buf = (char *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, s, n * sizeof(u16));
        ((u16 *) this->buf)[n] = 0;
    } else {
        this->buf = (char *) &PRX_ZERO;
        this->len = 0;
    }
    return *this;
}

void func_00003B10(paf::PhXmList *list)
{
    D_0001F3FC = list->GetFocus();
    if ((u32) D_0001F3FC >= 5) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
        return;
    }
    func_00016A7C(list, 1);
    if (D_0001F3FC == 3) {
        D_0001F31C.unk8->PlaySound(D_0001117C);
        func_0000EAB4(&D_0001F31C, D_0001F3FC);
    } else {
        func_0000EAF0(&D_0001F31C, D_0001F3FC, 0);
    }
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001117C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

static inline Str_00000B48 operator+(const Str_00000B48 &l, const u16 *r)
{
    Str_00000B48 t = l;
    return t.Append(r, sce_paf_private_wcslen(r));
}

static inline Str_00000B48 operator+(const Str_00000B48 &l, const Str_00000B48 &r)
{
    return Str_00000B48(l).Append((const u16 *) r.buf, r.len);
}

void func_00003BD8(paf::PhXmList *list, void *arg, s32 item)
{
    static const u16 newline[] = { '\n', 0 };
    Str_00000B48 label = Str_00000B48(VAlloc());

    func_0000D89C((s32) arg, item, &label);
    switch (D_00013074[item]) {
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 6: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 2; i++) {
            if (D_00013088[i] == v) {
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
    case 7: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[item], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        bool found = false;
        for (s32 i = 0; i < 3; i++) {
            if (D_00013090[i] == v) {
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
    case 8: {
        char name[0x31];
        s32 v = 0;
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = func_00000AE8(D_00013060[item], 3, 0x31, name);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        err = func_00016C3C(name, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        Str_00000B48 value;
        func_0000D960(list, item, v, &value);
        Str_00000B48 a = value.Mid(0, 9);
        Str_00000B48 b = value.Mid(10, -1);
        value = a + newline + b;
        func_0000DAB0(list, item, &label, &value, 1);
        break;
    }
    case 0:
    default:
        func_0000DAB0(list, item, &label, &Str_00000B48(D_00011188), 0);
        break;
    }
}

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

void func_00004AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001AEC8);
        D_0001F3FC = D_0001F3F4->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_0000413C(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
    func_00016DD4(0);
}

void func_00004B64(paf::PhWidget *w)
{
    D_0001F3F4 = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F3F4->Redraw(D_0001F3FC);
    func_000164D4(D_0001F3F4);
}

void func_00004244(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        static_cast<paf::PhXmList *>(w)->unk1D0->KillTimerCB(0x3000002);
        func_00003B10(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_00004C48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00003BD8(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

void func_00004334(paf::PhWidget *w)
{
    w->SetCallBack(0x10001, func_0000407C, 0);
    if (D_0001F3FC == 3) {
        w->vfunc54(1, 0.0f);
        w->KillTimerCB(0x1000003);
        w->ShowFade(200.0f, true, 0);
        D_0001F3F4->HideFade(200.0f, true, 0);
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        func_0000E098();
    }
}

void func_0000443C(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001F3FC) {
    case 2: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[2], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_00013088, 2, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 1: {
        s32 v = 0;
        s32 err = func_00000AE8(D_00013060[1], 2, 4, &v);
        if (err != 0) {
            func_0000D430(list->unk1D0, err, func_0000D3C8, 0);
        }
        if (!SysconfValueToIndex(D_00013090, 3, &v)) {
            func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
        }
        list->SetSelected(v);
        break;
    }
    case 3:
        func_0000E228(list, D_00013060[3]);
        break;
    default:
        func_000162B8(list, D_00013060[D_0001F3FC]);
        break;
    }
}

void func_00004648(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001AEC8);
        if (D_0001F3FC != 3) {
            func_00017A18(&D_0001F31C);
        } else {
            func_0000E054(true);
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F3F4->ShowFade(200.0f, true, 0);
            D_0001F31C.Pop();
        }
    }
}

void func_000046F4(void) {

}

void func_000046FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001117C);
        paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

        switch (D_0001F3FC) {
        case 3: {
            s32 sel = e->unkC;
            SysconfCity *city = func_00016CD0(sel);
            sceVshCommonUtil_DEB009C6(city->name, sce_paf_private_strlen(city->name));
            s32 tz = func_00016CFC(sel);
            sceVshCommonUtil_D9E2759B(&tz);
            func_00017A18(&D_0001F31C);
            func_0000E054(true);
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(false);
            D_0001F3F4->ShowFade(200.0f, true, 0);
            D_0001F31C.Pop();
            break;
        }
        case 2: {
            s32 v = e->unkC;
            if ((u32) v < 2) {
                v = D_00013088[v];
            } else {
                func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
            }
            func_0000D738(list, D_00013060[D_0001F3FC], v);
            func_00017A18(&D_0001F31C);
            s32 date = 0;
            s32 time = 0;
            sceVshCommonUtil_36BA6A54(&date, &time);
            vsh::SetDateTimeDisplayType(date, time);
            break;
        }
        case 1: {
            s32 v = e->unkC;
            if ((u32) v < 3) {
                v = D_00013090[v];
            } else {
                func_0000D430(list->unk1D0, 0x80108303, func_0000D3C8, 0);
            }
            func_0000D738(list, D_00013060[D_0001F3FC], v);
            func_00017A18(&D_0001F31C);
            s32 date = 0;
            s32 time = 0;
            sceVshCommonUtil_36BA6A54(&date, &time);
            vsh::SetDateTimeDisplayType(date, time);
            break;
        }
        default: {
            s32 val = e->unkC;
            func_0000D738(list, D_00013060[D_0001F3FC], val);
            func_00017A18(&D_0001F31C);
            break;
        }
        }
    }
}

void func_00005DE8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}

void func_00006688(paf::PhWidget *w)
{
    paf::PhClock *clock = paf::WidgetCast<paf::PhClock>(w);

    func_00016DD4(clock);
    func_00016EF0(clock);
}

void func_00004A78(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00016F78(paf::WidgetCast<paf::PhClock>(w));
        PmListener *l = D_0001F31C.unk10;
        if (l != 0) {
            l->unk4();
        }
        func_00017A18(&D_0001F31C);
    }
}

void func_000067BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00017A18(&D_0001F31C);
    }
}

Str_00000B48 Str_00000B48::Mid(s32 start, s32 n) const
{
    if (n == -1) {
        n = len - start;
    }
    return Str_00000B48((const u16 *) buf + start, n, VAlloc());
}

Str_00000B48 &Str_00000B48::operator=(const Str_00000B48 &o)
{
    if (this->buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (char *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION == 152
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003A5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003B10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003BD8);

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004AB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000413C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004244);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C48);

void func_00004128(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004154);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004360);

void func_000043B4(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000046FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005DE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006688);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000067BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000484C);
#endif

#if FW_VERSION == 151
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003A5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003B10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003BD8);

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004AB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000413C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004244);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C48);

void func_00004128(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004154);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004360);

void func_000043B4(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000046FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005DE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006688);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000067BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000484C);
#endif

#if FW_VERSION == 150
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003A5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003B10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003BD8);

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004AB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000413C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004244);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C48);

void func_00004128(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004154);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004360);

void func_000043B4(void) {

}

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000046FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005DE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006688);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000067BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000484C);
#endif

#if FW_VERSION == 103
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003A5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003B10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001117C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003BD8);

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004AB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000413C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004244);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004334);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000443C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004648);

void func_000046F4(void) {

}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000046FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005DE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006688);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000067BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B44);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", _ZN12Str_00000B48aSERKS_);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C3C);
#endif

#if FW_VERSION == 102
Str_00000B48 &Str_00000B48::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003A5C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003B10);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001110C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011128);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011144);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011160);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001117C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011188);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00003BD8);

void func_0000407C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_00004084(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000407C, (void*) (0));
}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004AB4);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000413C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B64);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004244);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C48);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001AEC8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004334);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000443C);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004648);

void func_000046F4(void) {

}

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000046FC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005DE8);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006688);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004A78);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000067BC);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004B44);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", _ZN12Str_00000B48aSERKS_);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004C3C);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 150
s32 func_00004D08(void)
{
    s32 v;
    if (sceVshCommonUtil_79FF29A4(&v) != 0) {
        return 0;
    }
    /* the range check is expected to pass (the lookup is laid out inline) */
    if (__builtin_expect((u32) v >= 2, 0)) {
        return 0;
    }
    const char *key = D_000130B4[v];
    return scePaf_BB3CBD19(D_0001F320, key, -1);
}
#endif

#if FW_VERSION < 103
const u16 *func_00004D68(void)
{
    char name[0x31];
    volatile s32 work;  /* volatile: its frame slot is assigned at the declaration (before city) */
    s32 city;
    s32 page;
    s32 n1;
    s32 n2;
    s32 entry;
    const u16 *str;
    s32 len;

    sce_paf_private_memset(name, 0, sizeof(name));
    if (sceVshCommonUtil_BA7237F4(name) != 0) {
        return 0;
    }
    func_00016C3C(name, &city);
    paf::View *view = D_0001F320;
    s32 lang = paf::Framework::Instance()->unk90;
    s32 res = view->resource;
    PAF_Resource_GetPageNodeByID(res, (s32) D_0001B1D0, &page);
    PAF_Resource_DOMGetNodeChildByPos(res, page, 0, &n1);
    PAF_Resource_DOMGetNodeChildByPos(res, n1, 0, &n2);
    PAF_Resource_DOMGetNodeChildByPos(res, n2, city, &entry);
    PAF_Resource_ResolveRefWString(res, PAF_Resource_DOMGetNodeData(entry), lang, (void *) &work, &str, &len);
    return str;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004D68);
#endif

#if FW_VERSION < 201
void func_00004E4C(paf::PhWidget *arg0) {
    arg0->paf::PhWidget::GetChild(1);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012364);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012380);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001242C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012364);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012380);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001242C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012364);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012380);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123A0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123D8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000123F4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012410);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001242C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011284);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011284);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B1EC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B20C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011260);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011284);

void func_00006D38(void)
{
    if (D_0001309C == 0) {
        D_00014F64->HideFade(0.0f, true, 0);
        D_00014F6C->ShowFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgsysconf_initsetup_lang_direction_r", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 0);
    } else if (D_0001309C == 4) {
        D_00014F64->ShowFade(0.0f, true, 0);
        D_00014F6C->HideFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_direction_l", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 1);
    } else {
        D_00014F64->ShowFade(0.0f, true, 0);
        D_00014F6C->ShowFade(0.0f, true, 0);
        D_00014F74->vfuncB0(&Str_00000B48Local((const u16 *) scePaf_BB3CBD19(D_0001F320, "msgshare_direction_lr", -1)).str, 0);
        D_00014F74->vfunc6C(0x24, 1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006D38);
#endif

#if FW_VERSION < 201
void func_00005014(void)
{
    if ((u32) (D_0001309C - 2) < 3) {
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
    } else {
        vsh::ShowButtonNavigation_Enter(false);
    }
}

void func_00006F58(ScViewHolder *arg0) {
    D_0001F320->PageClose((char const*) (arg0->pageInfo->name));
    InputDevice_PspPad_Unlock();
}

s32 func_000050A0(void) {
    return 0;
}

void func_000050A8(u16 *inText, u16 *desc, u16 *outText, s32 outTextLength, SceUtilityOskData *data, SceUtilityOskParams *params)
{
    sce_paf_private_memset(params, 0, sizeof(SceUtilityOskParams));
    params->base.size = sizeof(SceUtilityOskParams);
    params->base.language = 0;
    params->base.buttonSwap = 0;
    params->base.graphicsThread = 0;
    params->base.accessThread = 0;
    params->base.fontThread = 0;
    params->base.soundThread = 0;
    params->base.reserved[0] = 0;
    params->base.reserved[1] = 0;
    params->dataCount = 1;
    params->data = data;
    sce_paf_private_memset(data, 0, sizeof(SceUtilityOskData));
    data->unk00 = 1;
    data->unk04 = 0;
    data->language = 0;
    data->unk0C = 0;
    data->inputType = 0;
    data->lines = 1;
    data->unk18 = 1;
    data->desc = desc;
    data->inText = inText;
    data->outTextLength = outTextLength;
    data->outText = outText;
    data->result = 0;
    data->outTextLimit = 0x1F;
}
#endif

#if FW_VERSION == 100
void func_00005198(paf::PhWidget *w)
{
    SceUtilityOskData *d = &D_00015084;

    if (d->result == 2) {
        Str_00000B48Local name;
        char utf8[0x81];

        name.str = d->outText;
        sceCccUTF16toUTF8(utf8, 0x81, (const u16 *) name.str.buf);
        sceVshCommonUtil_75477C22(utf8, sce_paf_private_strlen(utf8));
        D_00014F78->vfuncB0(&Str_00000B48((const u16 *) name.str.buf), 0);
        w->KillTimerCB(0x3000003);
    } else if (d->result == 1) {
        w->KillTimerCB(0x3000003);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005198);
#endif

#if FW_VERSION < 201
void func_000052A4(void) {
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00004E3C);
#endif

#if FW_VERSION == 100
void func_000052C0(void)
{
    u16 buf[0x40];
    paf::DateTime now = paf::DateTime::Now();

    now.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_0001B320);
    Str_00000B48Local s;
    s.str = buf;
    D_00014F7C->vfuncB0(&s.str, 0x200C9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000052C0);
#endif

#if FW_VERSION == 100
void func_00007228(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && (e->unk8 & 0xFF) == 0x1A) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        vsh::Infobar_Close();
        vsh::ShowButtonNavigation_Enter(false);
        func_000176EC(&D_0001F31C);
        if (D_00014F1C != 0) {
            D_00014F1C();
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00007228);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000502C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001249C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001252C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012558);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001257C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00007228);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000502C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001249C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001252C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012558);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001257C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00007228);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000502C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001249C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124B8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000124DC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001252C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012558);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001257C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00007228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00007228);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B320);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B3C0);
#endif

#if FW_VERSION < 201
void func_000053D0(paf::PhMenuList *w)
{
    s32 err = func_000050A0();

    if (err != 0) {
        func_0000D430(w->unk1D0, err, 0, 0);
    }
    D_0001309C = 0;
    D_00014F64 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_left");
    D_00014F68 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_left_shadow");
    D_00014F68->vfunc6C(6, 9);
    D_00014F6C = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_right");
    D_00014F70 = (paf::PhWidget *) D_0001F31C.view->FindWidget("plane_first_config_arrow_right_shadow");
    D_00014F70->vfunc6C(6, 9);
    D_00014F74 = WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_direction"));
    D_00014F80 = 0;
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, -1), 0);
}

void func_00007744(void) {
    paf::View *temp_s1;

    temp_s1 = D_0001F320;
    temp_s1->PageOpen((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)), 0, 0);
    temp_s1->PageActivate((char const*) (*(s32 *)((D_0001309C * 4) + (char *)&D_000130A0)));
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B4DC);

void func_000077BC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhWidget *child = ((paf::PhWidget *(*)(paf::PhWidget *, s32))func_00004E4C)(paf::WidgetCast<paf::PhScene>(w), D_0001309C);

    if (D_00014F80 == 1) {
        child->SetPos(vec4(D_0001B654, 0.0f, 0.0f, D_0001B658));
    }
    switch (D_0001309C) {
    case 4: {
        Str_00000B48 text = Str_00000B48(VAlloc());
        text = SysconfFormatString((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_initsetup_completed", -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
        WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_finish"))->vfuncB0(&text, 0);
        D_00014F7C = WIDGET_CAST_LIKELY(paf::PhInfoList, D_0001F31C.view->FindWidget("ilist_first_config_information"));
        D_00014F7C->vfunc80(1, 0x1B, D_0001B65C);
        D_00014F7C->vfunc70(0x30, D_0001B660);
        D_00014F7C->vfunc80(1, 0x20, D_0001B664);
        D_00014F7C->vfunc84(0x65, 0x12, vec4(D_0001B668, 0.0f, 0.0f, D_0001B658));
        D_00014F7C->SetCallBack(0x10001, func_00007228, arg);
        D_00014F7C->SetStyle(0x200C9, 0x21, false);
        const u16 *s = (const u16 *) func_00004D08();
        if (s == 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, 0x80108303, 0, 0);
            return;
        }
        D_00014F7C->vfuncB0(&Str_00000B48(s), 0xC9);
        s = func_00004D68();
        if (s == 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, 0x80108303, 0, 0);
            return;
        }
        D_00014F7C->vfuncB0(&Str_00000B48(s), 0x100C9);
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_29278272(name);
        if (err != 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
            return;
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        D_00014F7C->vfuncB0(&Str_00000B48(wname), 0x300C9);
        w->SetInterval(0x3000002, D_0001B66C, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000052C0, 0);
        break;
    }
    case 3: {
        D_00014F78 = WIDGET_CAST_LIKELY(paf::PhText, D_0001F31C.view->FindWidget("text_first_config_username"));
        WIDGET_CAST_LIKELY(paf::PhPlane, D_0001F31C.view->FindWidget("plane_first_config_username_text_field"))->vfunc6C(6, 9);
        char name[0x81];
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_29278272(name);
        if (err != 0) {
            func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
            return;
        }
        u16 wname[0x81];
        sceCccUTF8toUTF16(wname, sizeof(wname), name);
        D_00014F78->vfuncB0(&Str_00000B48(wname), 0);
        break;
    }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000077BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000127D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000077BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000127D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000077BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000127D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000077BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000077BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5B0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5BC);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_000114C8);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5D4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B5E4);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B608);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B654);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B658);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B65C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B660);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B664);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B668);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B66C);
#endif

#if FW_VERSION < 201
void func_00007E28(paf::PhWidget *arg)
{
    paf::PhWidget *w = ((paf::PhWidget *(*)(paf::PhWidget *, s32))func_00004E4C)(paf::WidgetCast<paf::PhScene>(arg), D_0001309C);

    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->ShowFade(200.0f, true, 0);
    w->SetFocus(0, false);
    func_00006D38();
    func_00005014();
}
#endif

#if FW_VERSION == 100
void func_00005D50(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        D_00014F80 = 0;
        s32 v = 0;

        switch (D_0001309C) {
        case 0: {
            v = paf::WidgetCast<paf::PhMenuList>(w)->unk6D0;
            s32 err = sceVshCommonUtil_1815FB1F(&v);
            if (err != 0) {
                func_0000D430(static_cast<paf::PhXmList *>(w)->unk1D0, err, 0, 0);
                return;
            }
            if ((u32) v < 2) {
                vshImposeSetParam(0x80, v);
                paf::Framework::Instance()->unk90 = D_000130BC[v];
                D_0001F31C.unk10->unk80(D_000130BC[v]);
                sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, D_000130BC[v]), 0);
            }
            break;
        }
        case 1: {
            v = paf::WidgetCast<paf::PhMenuList>(w)->unk6D0;
            SysconfCity *city = func_00016CD0(v);
            sceVshCommonUtil_DEB009C6(city->name, sce_paf_private_strlen(city->name));
            s32 tz = func_00016CFC(v);
            sceVshCommonUtil_D9E2759B(&tz);
            break;
        }
        case 2:
            if (D_0001F554 == 0) {
                func_00016F78(D_0001F550);
                D_0001F554 = 1;
            }
            break;
        }
        if (D_0001309C < 5) {
            paf::PhWidget *c = ((paf::PhWidget *(*)(paf::PhWidget *, s32))func_00004E4C)(static_cast<paf::PhXmList *>(w)->unk1D0, D_0001309C);
            c->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-440.0f, 0.0f, 0.0f, 1.0f));
            c->HideFade(200.0f, true, 0);
            InputDevice_PspPad_Lock();
            c->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00006F58, 0);
            paf::View *view = D_0001F31C.view;
            view->PageOpen(D_000130A0[++D_0001309C], 0, 0);
            view->PageActivate(D_000130A0[D_0001309C]);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00005D50);
#endif

#if FW_VERSION < 201
void func_000082D0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B5B0);
        D_00014F80 = 1;
        if (D_0001309C > 0) {
            paf::PhWidget *c = ((paf::PhWidget *(*)(paf::PhWidget *, s32))func_00004E4C)(static_cast<paf::PhXmList *>(w)->unk1D0, D_0001309C);
            c->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(440.0f, 0.0f, 0.0f, 1.0f));
            c->HideFade(200.0f, true, 0);
            InputDevice_PspPad_Lock();
            c->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00006F58, 0);
            paf::View *view = D_0001F31C.view;
            view->PageOpen(D_000130A0[--D_0001309C], 0, 0);
            view->PageActivate(D_000130A0[D_0001309C]);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00008430(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(D_0001B3C0);
        if (D_0001309C == 3) {
            char name[0x81];
            sce_paf_private_memset(name, 0, sizeof(name));
            sceVshCommonUtil_29278272(name);
            sceCccUTF8toUTF16(D_00015100, 0x102, name);
            func_000050A8(D_00015100, (u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B5BC, -1), D_00014F84, 0x80, &D_00015084, &D_000150B8);
            paf::View *view = (paf::View *) paf::View::Find(D_0001B5D0);
            if (view != 0) {
                view->PageActivate(view->unk1C8);
            } else {
                InputDevice_PspPad_Lock();
                paf::Module mod(D_000114C8, 0, 0);
                SysconfPluginIface *iface = (SysconfPluginIface *) mod.GetInterface(1);
                paf::View::InitParam param;

                param.name.Assign(D_0001B5D0);
                param.module.Assign(D_0001B5D4);
                param.iface = *iface;
                param.rco.Assign(D_0001B5E4);
                param.unk34 = 0x28;
                param.unk38 = 0x89800;
                param.map[Str_0000077C(D_0001B608, VAlloc())] = VMapValue(VMapValue::Int, (s32) &D_000150B8);
                param.unk4C = 0xC;
                paf::View::Load(param, (void (*)(paf::View *)) func_000052A4);
            }
            w->SetInterval(0x3000003, 16.6f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005198, 0);
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00008430);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006264);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00008430);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006264);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00008430);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006264);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00008430);
#endif

#if FW_VERSION < 150
void func_000064BC(paf::PhMenuList *w)
{
    s32 v = 0;
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);

    switch (D_0001309C) {
    case 0: {
        s32 err = sceVshCommonUtil_79FF29A4(&v);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, 0, 0);
            return;
        }
        if ((u32) v < 2) {
            vshImposeSetParam(0x80, v);
            paf::Framework::Instance()->unk90 = D_000130C4[v];
            D_0001F31C.unk10->unk80(D_000130C4[v]);
            sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture(D_0001B4C8), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, D_0001B4DC, D_000130C4[v]), 0);
        }
        break;
    }
    case 1: {
        char name[0x31];
        list->SetStyle(3, 0x2B, false);
        sce_paf_private_memset(name, 0, sizeof(name));
        s32 err = sceVshCommonUtil_BA7237F4(name);
        if (err != 0) {
            func_0000D430(w->unk1D0, err, 0, 0);
            return;
        }
        func_00016C3C(name, &v);
        break;
    }
    }
    list->SetSelected(v);
}
#endif

#if FW_VERSION < 201
void func_000088C8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006544);
#endif

#if FW_VERSION < 150
void func_00008AEC(paf::PhWidget *w)
{
    u64 tick;

    D_0001F550 = paf::WidgetCast<paf::PhClock>(w);
    func_00016DD4(D_0001F550);
    if (sceRtcGetCurrentTick(&tick) != 0) {
        paf::PhClock::datetime_t t;

        t.year = 2004;
        t.month = 1;
        t.day = 1;
        t.hour = 0;
        t.minute = 0;
        t.second = 0;
        D_0001F550->SetTime(t);
        D_0001F554 = 0;
    } else {
        D_0001F554 = 1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00008AEC);
#endif

#if FW_VERSION < 201
void func_00008BC4(void)
{
    if (D_0001F554 != 0) {
        func_00016EF0(D_0001F550);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006808);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006890);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", _ZN12Str_00000B48aSERKS_);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006808);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006890);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", _ZN12Str_00000B48aSERKS_);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006808);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006890);

INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", _ZN12Str_00000B48aSERKS_);
#endif

#if FW_VERSION < 150
void func_000067E0(void) {
    func_00016F78(D_0001F550);
    D_0001F554 = 1;
}

void func_0000680C(void) {

}

void func_00006814(paf::PhXmList *list)
{
    D_0001F584 = list->GetFocus();
    if (D_0001F584 != 0) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0(&D_0001F31C, D_0001F584, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006814);
#endif

#if FW_VERSION == 100
void func_00006898(paf::PhXmList *w, void *arg, s32 index)
{
    Str_00000B48Local label;

    func_0000D89C((s32) arg, index, &label.str);
    switch (D_000130D4[index]) {
    case 1: {
        long v = 0;  /* long (own alias set): the store is scheduled after the key load */
        s32 err = func_00000AE8(D_000130D0[index], 2, 4, &v);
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
        func_0000DAB0(w, index, &label.str, &Str_00000B48(D_0001158C), 0);
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_00006898);
#endif

#if FW_VERSION < 201
void func_000069F8(void) {

}

void func_00006A00(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}

void func_0000A608(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F324->PlaySound(D_0001B938);
        D_0001F584 = D_0001F57C->GetFocus();
        func_00016BEC(new SysconfJobReq(w, 2));
    }
}

void func_00006AB8(paf::PhWidget *w)
{
    func_00016A7C(WIDGET_CAST(paf::PhXmList, func_0000DA94(w)), 0);
}
#endif

#if FW_VERSION < 150
void func_0000A6B8(paf::PhWidget *w)
{
    D_0001F57C = paf::WidgetCast<paf::PhXmList>(w);
    D_0001F57C->Redraw(D_0001F584);
    func_000164D4(D_0001F57C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000A6B8);
#endif

#if FW_VERSION < 201
void func_00006BB8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00006814(paf::WidgetCast<paf::PhXmList>(w));
    }
}

void func_0000A79C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00006898(paf::WidgetCast<paf::PhXmList>(w), arg, e->unkC);
}

void func_00006C90(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000069F8), (void*) (0));
}

void func_00006CBC(paf::PhWidget *w)
{
    func_000162B8(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584]);
}

void func_0000A848(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.SoundView()->PlaySound(D_0001B938);
        func_00017A18(&D_0001F31C);
    }
}

void func_00006D7C(void) {

}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001156C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001158C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001B938);
#endif

#if FW_VERSION < 201
void func_00006D84(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    static const char snd[] = "snd_decide";

    if (((e->unk8 >> 8) & 0x80) == 0) {
        D_0001F31C.unk8->PlaySound(snd);
        func_0000D738(paf::WidgetCast<paf::PhMenuList>(w), D_000130D0[D_0001F584], e->unkC);
        func_00017A18(&D_0001F31C);
    }
}

void func_00006E44(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_0000D660(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#endif

#if FW_VERSION == 100
void func_0000AAA0(paf::PhWidget *w)
{
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    paf::PhWidget *parent = (paf::PhWidget *) w->GetChild(1);
    parent->SetVisible(1, 0.0f);
    f32 fadeTime = D_0001BA14;
    parent->ShowFade(fadeTime, true, 0);
    sceVshCommonGui_D4353F96(D_0001F31C.view->GetTexture("tex_bar_init_icon"), (const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgsysconf_initsetup", -1), 0);

    D_00015208 = new paf::PhClock(parent);
    paf::PhClock::datetime_t dt;
    dt.year = 2004;
    dt.month = 1;
    dt.day = 1;
    dt.hour = 0;
    dt.minute = 0;
    dt.second = 0;
    f32 clockTime = D_0001BA18;
    scePaf_16033F84(D_00015208, clockTime, &dt, 2,
                    &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_am", -1), VAlloc()),
                    &Str_00000B48((const u16 *) scePaf_BB3CBD19(D_0001F31C.view, "msgshare_pm", -1), VAlloc()), 0x10, 1);
    paf::PhClock *clock = D_00015208;
    clock->SetPos_ontimer(vec4(0.0f, D_0001BA1C, 0.0f, D_0001BA20), parent);
    clock->KillTimerCB(0x1000001);
    D_00015208->SetCallBack(0x80001, func_0000731C, 0);
    D_00015208->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B080, 0);
    D_00015208->SetCallBack(0x80005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B0A8, 0);
    D_00015208->SetCallBack(0x80006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000B0D0, 0);

    paf::SurfaceRCPtr<paf::Surface> tex(0);
    tex = D_0001F31C.unk8->GetTexture("tex_default_text_focus");
    D_00015208->SetTexture(tex, 0xF);
    tex = D_0001F31C.unk8->GetTexture("tex_default_spin_arrow_up");
    D_00015208->SetTexture(tex, 0xD);
    tex = D_0001F31C.unk8->GetTexture("tex_default_spin_arrow_up_shadow");
    D_00015208->SetTexture(tex, 0xE);
    func_00016DD4(D_00015208);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000AAA0);
#endif

#if FW_VERSION == 100
void func_0000731C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00016F78(paf::WidgetCast<paf::PhClock>(w));
        vsh::Infobar_Close();
        vsh::ShowButtonNavigation_Enter(false);
        func_000176EC(&D_0001F31C);
        if (D_00014F1C != 0) {
            D_00014F1C();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_0000731C);
#endif

#if FW_VERSION < 201
void func_0000B080(void) {
    D_0001F324->PlaySound("snd_decide");
}

void func_0000B0A8(void) {
    D_0001F324->PlaySound("snd_cancel");
}

void func_0000B0D0(void)
{
    D_0001F324->PlaySound("snd_cursor");
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012088);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001208C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012090);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012094);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011724);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011728);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001172C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00011730);
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 150
void func_000074F0(paf::PhXmList *list)
{
    D_0001F5A8 = list->GetFocus();
    if ((u32) D_0001F5A8 >= 3) {
        func_0000D430(list->unk1D0, 0x80108302, 0, 0);
    } else {
        func_00016A7C(list, 1);
        func_0000EAF0(&D_0001F31C, D_0001F5A8, 0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000074F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001293C);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000074F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001293C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysconf_plugin_003F34", func_000074F0);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012930);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012934);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_00012938);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001293C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001BA14);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001BA18);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001BA1C);

INCLUDE_RODATA("nonmatchings/sysconf_plugin_003F34", D_0001BA20);
#endif
