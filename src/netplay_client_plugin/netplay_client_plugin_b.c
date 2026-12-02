/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION == 100
Str_00000480::~Str_00000480() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Arr_00006CF4::~Arr_00006CF4() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~Str_00000480();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_0000052C(const char *close, const char *open) {
    paf::View *view = D_0000E8CC.unk4;

    view->PageClose(close);
    view->PageOpen(open, 0, 0);
    view->PageActivate(open);
}

// symbol: func_00005874

s32 func_00005874(void) {
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (D_00006D94 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_0000E028);
    }
    vsh::Infobar_Close();
    if (D_00006CD0 == 1) {
        vsh::BusyIcon_Dec();
    }
    func_000040C4();
    func_00004D5C(1);
    return func_00005150(&D_0000E8CC);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E028);

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00000680);

void func_000009D4(void) {

}

void func_000009DC(void) {
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    func_00005874();
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E140);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E158);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E170);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E188);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E1E0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000063DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006404);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E200);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000643C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006454);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E214);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006488);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000064AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000064C0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E234);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E240);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E250);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006508);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E25C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006560);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000657C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006588);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065BC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065F0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E274);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E28C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E2AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E2C0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E300);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E314);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E338);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E378);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E39C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E3B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E3C8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006718);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006730);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006748);

// symbol: func_00000A2C

void func_00000A2C(s32 arg0, paf::PhWidget *w) {
    w->ShowFade(200.0f, true, 0);
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    if (arg0 == 0) {
        func_00005874();
    }
}

// symbol: func_00000AB0

void func_00000AB0(s32 arg0, paf::PhWidget *w) {
    vsh::ShowButtonNavigation_Enter(true);
    w->ShowFade(200.0f, true, 0);
}

void func_00000C78(paf::PhScene *scene, s32 err, paf::PhWidget *w) {
    if (w != 0) {
        w->HideFade(200.0f, true, 0);
    }
    switch (err) {
    case (s32) 0x80410C09: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E1E0, -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E188, -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    default: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E170, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00000C18);

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00000F40);

void func_000023B0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            func_00005874();
        }
    }
}

void func_00001260(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            if (D_00006CD0 == 1) {
                func_00005874();
            }
        }
    }
}

void func_000012BC(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            if (func_00003ECC() != 0) {
                sce_paf_private_printf(D_0000E25C);
            }
        }
    }
}

void func_00001318(s32 arg0, void *arg1) {
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u32 *, 8);
    if (((temp_v0 >> 8) & 0x80) || ((u32) ((temp_v0 & 0xFF) - 5) >= 2U)) {

    } else if (func_00004008() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00001374);

s32 func_000014B4(void) {
    s32 ret = 0;

    if (D_00006CD0 == 0) {
        ret = func_00003B78();
        if (ret != 0) {
            sce_paf_private_printf(D_00006588);
        } else {
            ret = func_00003C0C();
            if (ret != 0) {
                sce_paf_private_printf(D_000065BC);
            }
        }
    }
    return ret;
}

void func_00001524(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::ShowButtonNavigation_Back((bool) 1);
    if (arg3 == 0) {
        D_00006CD0 = 1;
    } else {
        D_00006CD0 = 3;
        D_0000E910 = arg3;
    }
}

s32 func_00002528(void) {
    s32 ret;

    ret = func_00003E94(D_00006D0C[D_00006C48]);
    if (ret != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000015D4);

// symbol: func_00001658

void func_00001658(paf::PhWidget *w) {
    paf::View *sys = (paf::View *) paf::View::Find(D_0000E140);

    vsh::SetButtonNavigationString_Enter((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19(sys, D_0000E158, -1));
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->ShowFade(200.0f, true, 0);
    D_00006CD0 = 0;
    D_00006D8C = 0;
    D_0000E910 = 0;
    sceVshCommonUtil_5A3449D5(&D_00006D8C);
    func_00003954();
    {
        paf::SurfaceRCPtr<paf::Surface> tex = D_0000E900->GetTexture(D_0000E274);
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_0000E900, D_0000E28C, -1), 0);
    }
    w->SetCallBack(0x10001, func_000023B0, 0);
    D_00006D94 = vsh::FixedAlloc::Instance()->Lock(D_0000E028);
    if (D_00006D94 == 0) {
        sce_paf_private_printf(D_0000E2AC);
        func_00005874();
    }
}

void func_00001814(void) {

}

void func_0000181C(void) {

}

void func_00001824(s32 arg0) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter((bool) 1);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000023B0), (void*) (0));
}

void func_00001884(void) {

}

void func_0000188C(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

void func_000018C0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (!((e->unk8 >> 8) & 0x80)) {
        if (paf::WidgetCast<paf::PhMenuList>(w)->unk6D0 == 0) {
            func_0000052C(D_000064AC, D_0000643C);
        } else {
            func_00005874();
        }
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00001950);

// symbol: func_00001A28

void func_00001A28(paf::PhWidget *w) {
    void *bar;

    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    vsh::ShowButtonNavigation_Enter(false);
    bar = D_0000E900->FindWidget(D_0000E2C0);
    func_00002CC4(&D_00006CEC);
    func_00002CC4(&D_00006CFC);
    Job_Start(0, (void *) func_000014B4, w, -1, -1, (void *) func_00001524);
    D_00006CCC = 0;
    D_00006CC8 = 0;
    vsh::BusyIcon_Inc();
    w->SetInterval(3, 7000.0f, func_00000C18, bar);
    w->SetCallBack(0x10001, func_00001260, 0);
}

void func_00001B30(void) {

}

void func_00001B38(s32 arg0, void *arg1) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00006CD0 != 1)) {

    } else {
        func_00005874();
    }
}

// symbol: func_00002CE8

void func_00002CE8(paf::PhWidget *w) {
    paf::PhMenuList *list;

    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    D_00006CE8 = w;
    w->SetCallBack(0x10001, func_000023B0, 0);
    D_00006D90 = (w->FindChild(D_0000E300, 0) != 0
                  && ((paf::PhWidget *) w->FindChild(D_0000E300, 0))->vIsInherit(paf::PhMenuList::WidgetType()))
                     ? (paf::PhMenuList *) w->FindChild(D_0000E300, 0) : 0;
    D_00006D90->PushBackItem(D_00006CC8);
    D_00006D90->vfunc84(100, 16, vec4(-206.0f, 0.0f, 0.0f, 1.0f));
    D_00006D90->SetStyle(100, 14, 0x31);
    D_00006D90->vfunc84(101, 16, vec4(45.0f, 0.0f, 0.0f, 1.0f));
    D_00006D90->SetStyle(101, 14, 0x31);
}

void func_00001D44(void) {

}

void func_00001D4C(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

// symbol: func_00002F9C

void func_00002F9C(paf::PhWidget *list, paf::PhEvent *e) {
    s32 i = e->unkC;
    s32 title = (i << 16) | 0xC8;
    s32 name = (i << 16) | 0xC9;

    list->SetStyle(title, 0x22, 1);
    list->SetStyle(name, 0x22, 1);
    list->vfunc84(title, 0x12, vec4(241.0f, 16.0f, 1.0f, 1.0f));
    list->vfunc84(name, 0x12, vec4(175.0f, 16.0f, 1.0f, 1.0f));
    list->SetStyle(title, 0x24, 1);
    list->SetStyle(name, 0x24, 1);
    list->SetStyle(title, 0xF, 0);
    list->SetStyle(name, 0xF, 0);
    list->vfuncB0(&D_00006CFC.data[i], title);
    list->vfuncB0(&D_00006CEC.data[i], name);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00001F48);

void func_0000209C(s32 arg0) {
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    vsh::ShowButtonNavigation_Enter((bool) 0);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000012BC), (void*) (0));
    Job_Start(0, (void *) func_00002528, arg0, -1, -1, &func_000015D4);
}

void func_00002138(void) {

}

void func_00002140(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_00003ECC() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}

void func_0000365C(paf::PhWidget *w) {
    void *target = D_0000E900->FindWidget(D_0000E378);

    func_00000C78(paf::WidgetCast<paf::PhScene>(w), D_0000E910, target);
}

void func_00002204(void) {

}

void func_0000220C(void) {

}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000036E8);

void func_00002478(void) {

}

void func_00002480(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_00004008() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}

void func_000024C8(s32 arg0) {
    M2C_UNK sp10;
    void **temp_v0;

    _ZN3vsh30SetButtonNavigationString_BackEPKw(&sp10, ((s32) vsh::GetString_Back((Locale) (-1))));
    ((Str_00003E08 *) ((s32) &sp10))->~Str_00003E08();
    vsh::ShowButtonNavigation_Enter((bool) 1);
    _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_(&sp10, (s32) scePaf_BB3CBD19(D_0000E900, (const char *) &D_00006730, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) (&D_00006748), 0));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK *, M2C_UNK), 0xB0)(temp_v0, &sp10, 0);
    }
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00001374), (void*) (0));
    ((Str_00003E08 *) ((s32) &sp10))->~Str_00003E08();
}

void func_000025AC(void) {

}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000025B4);

// symbol: func_000026E4

void func_000026E4(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (!((e->unk8 >> 8) & 0x80)) {
        func_00000680();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        vsh::Infobar_Close();
        D_0000E900->PageClose(D_0000E250);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00002748);

void func_0000282C(void) {

}

void func_00002834(s32 arg0, void *arg1) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

void func_00002868(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 0.0f, 1.0f));
}

void func_000028C0(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00002918);

void func_000029B8(void) {
    func_00002918(1, 0xFFFF);
}

void func_000029D8(void) {
    func_00002918(0, 0xFFFF);
}

void func_000029F8(VMap *m) {
    func_00002D4C(m);
}

// symbol: func_00002A14
VMapVal &VMap::operator[](const VStr &key) {
    VMapIter it = func_00002D68(this, key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}

void VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    Assign(s, n);
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

Str_00003E08::~Str_00003E08() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

void func_00003F24(StrArr_00003E08 *a, const VWStr &s) {
    Str_00003E08 *e;

    if (a->capacity < a->count + 1) {
        func_000047C8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00003E08(s);
    }
    a->count++;
}

// symbol: func_00002CC4

void StrArr_00003E08::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~Str_00003E08();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void func_00002D4C(VMap *m) {
    m->Clear();
}

VMapIter func_00002D68(VMap *m, const VStr &key) {
    return VMapIter(func_000031B0(m, key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000047C8);

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

// symbol: func_000031B0
VMapNode *VMap::FindNode(const VStr &key) {
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00003280);

void *func_000034B8(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000034F0);

void func_00003664(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

// symbol: func_00004C08

void StrArr_00003E08::Destroy() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~Str_00003E08();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_000036F0(void) {
    D_00006D9C = 0;
}

void func_000036FC(void) {
    func_000036F0();
}

u32 func_00004C84(const char *src, s32 unused, u16 *dst, u32 max) {
    u32 n = 0;
    u32 c;

    if (src == 0) {
        return 0;
    }
    while ((c = sceCccDecodeUTF8(&src)) != 0 && n < max - 1) {
        sceCccEncodeUTF16(&dst, c);
        n++;
    }
    *dst = 0;
    return n + 1;
}

s32 func_00003798(paf::PhWidget *plane, s32 n, void (*cb)(void), s32 a3) {
    if (D_00006D9C != 0) {
        return D_00006D9C;
    }
    NcpWStrLocal msg(D_0000679C);
    sce_paf_private_swprintf(D_00006DA0, 0x80, D_000067B4, n);
    msg.str.Assign(D_00006DA0);
    if (cb == 0) {
        cb = func_000036FC;
    }
    D_00006D9C = sceVshCommonGui_1A6F3382(plane, &msg.str, 2, cb, 0, 0, a3);
    return D_00006D9C;
}

void func_00003894(u8 a, float f) {
    Class_0000E6C0_2::NcpListener *l = D_0000E8CC.unk10;

    if (l != 0) {
        l->unk34(a);
        l->unk2C(a, f);
    }
}

void func_000038F4(float f) {
    func_00003894(0, f);
}

void func_00004D5C(u8 ok) {
    if (D_00006CA0 != 0) {
        if (ok) {
            D_00006CA0->unk18(10);
        } else {
            D_00006CA0->unk18(11);
        }
    }
}

void func_00003954(void) {
    func_00004D5C(0);
}

Class_0000E6C0::Class_0000E6C0(int n) : Class_0000E6C0_2(n) {
}

void func_000039D0(Class_0000E6C0_2 *p, paf::View *view) {
    func_000069EC(p, view);
}

void func_00005134(Class_0000E6C0_2 *p) {
    func_00006A80(p);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000679C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000067B4);

s32 func_00005150(Class_0000E6C0_2 *arg0) {
    paf::View *sys;
    NcpSysIface *iface;

    arg0->vfunc10();
    sys = (paf::View *) paf::View::Find("topmenu_plugin");
    if (sys != 0) {
        iface = (NcpSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk0(2);
        }
    }
    return 0;
}

/* three unreferenced "" after the function's string */
__asm__(".section .rodata\n.space 12\n.previous");

s32 func_00003A64(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00003A6C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00003A74(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00003A7C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00003A84(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00003A8C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00003A94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_000051E4(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}

void func_00003AC0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00003ADC(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00003AF8(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

Class_0000E6C0::~Class_0000E6C0() {
#if FW_VERSION != 100
    func_000004B0((s32) ((u8 *) this + 0x20));
#endif
}

s32 func_00003B78(void) {
    s32 ret;

    sce_paf_private_memset(&D_00006EAC, 0, sizeof(D_00006EAC));
    D_00006EAC.unk0[0] = -1;
    D_00006EA8 = 0;
    D_00006EA0 = 0;
    D_00006EA4 = 0;
    D_00006EBC = 0;
    D_00006EC0 = 0;
    ret = func_00006514();
    if (__builtin_expect(ret == 0, 1)) {
        ret = func_00004580();
        if (__builtin_expect(ret == 0, 1)) {
            ret = sceNetAdhocDownloadInitClient(0x2000);
            if (ret > 0) {
                ret = 0;
            }
        }
    }
    return ret;
}

s32 func_00003C0C(void) {
    s32 ret;

    ret = sceNetAdhocDownloadCreateClient(func_000043E0, 0);
    if (ret >= 0) {
        ret = sceNetAdhocDownloadStartClient(0x40, 0x1000, 0x40, 0x1000);
        ret = (ret < 0) ? ret : 0;
    }
    return ret;
}

s32 func_00003C60(void) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (D_00006EA0 != 0) {
        sce_paf_private_free(D_00006EA0);
    }
    D_00006EA0 = 0;
    D_00006EA4 = 0;
    return 0;
}

s32 func_00003CC0(s32 *count) {
    s32 size;
    s32 n = 0;
    NcpServerEntry *buf = 0;
    NcpServerEntry *e;
    s32 ret;

    size = 0;
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadGetServerList(&size, 0);
    if (ret < 0) {
        goto err;
    }
    if (__builtin_expect(size != 0, 1)) {
        buf = (NcpServerEntry *) sce_paf_private_malloc(size);
        if (buf == 0) {
            ret = 0x80108501;
            goto fail;
        }
        ret = sceNetAdhocDownloadGetServerList(&size, buf);
        if (ret < 0) {
            goto fail;
        }
        for (e = buf; e != 0; e = e->next) {
            n++;
        }
        D_00006EA0 = buf;
        D_00006EA4 = n;
    }
    *count = n;
    return 0;

fail:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
err:
    *count = 0;
    return ret;
}

s32 func_00003D9C(s32 index, const char **name, const char **title, s32 *level, NcpServerEntry **entry) {
    NcpServerEntry *e;
    s32 i;
    s32 ret;
    const char *t;
    s32 l;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (index >= D_00006EA4) {
        ret = 0x80108502;
        goto fail;
    }
    for (e = D_00006EA0, i = 0; e != 0; e = e->next, i++) {
        if (i == index) {
            break;
        }
    }
    if (e == 0) {
        ret = 0x8010850B;
        goto fail;
    }
    ret = func_000042AC(e->sfo, &t, &l);
    if (ret != 0) {
        goto fail;
    }
    *name = e->unkC;
    *level = l;
    *title = t;
    *entry = e;
    return 0;

fail:
    *name = 0;
    *level = -1;
    *entry = 0;
    *title = 0;
    return ret;
}

s32 func_00003E94(NcpSession *s) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadRequestSession(s->macaddr);
    ret = (ret < 0) ? ret : 0;
    return ret;
}

s32 func_00003ECC(void) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadAbortRequestSession();
    ret = (ret < 0) ? ret : 0;
    return ret;
}

s32 func_00003F00(u8 *buf, u32 size) {
    NcpRecvCtx *ctx;
    u8 *work;
    s32 ret;
    s32 job;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ctx = (NcpRecvCtx *) sce_paf_private_malloc(sizeof(NcpRecvCtx));
    work = 0;
    if (ctx == 0) {
        ret = 0x80108501;
        goto fail;
    }
    work = (u8 *) sce_paf_private_malloc(0x1000);
    if (work == 0) {
        ret = 0x80108501;
        goto fail;
    }
    ctx->workSize = 0x1000;
    ctx->buf = buf;
    ctx->size = size;
    ctx->work = work;
    job = Job_Start(0, (void *) func_000043E8, ctx, -1, -1, (void *) func_00004470);
    if (job == 0) {
        ret = 0x80108503;
        goto fail;
    }
    D_00006EA8 = job;
    return 0;

fail:
    if (ctx != 0) {
        sce_paf_private_free(ctx);
    }
    if (work != 0) {
        sce_paf_private_free(work);
    }
    return ret;
}

s32 func_00004008(void) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadAbortRecv();
    if (ret >= 0) {
        if (Job_Cancel(0, D_00006EA8) != 0) {
            volatile u32 *p = D_00006EAC.unk0;
            p[0] = 4;
            p[1] = ret;
            ret = 0;
        } else {
            ret = 0x80108504;
        }
    }
    return ret;
}

s32 func_00004080(NcpVersion *out) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    *out = D_00006EAC;
    return 0;
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E490);

s32 func_000040C4(void) {
    s32 ret;

    sce_paf_private_memset(&D_00006EAC, 0, sizeof(D_00006EAC));
    D_00006EAC.unk0[0] = -1;
    D_00006EA8 = 0;
    D_00006EBC = 0;
    D_00006EC0 = 0;
    D_0000EAD0 = 0;
    if (D_00006EA0 != 0) {
        sce_paf_private_free(D_00006EA0);
        D_00006EA0 = 0;
    }
    D_00006EA4 = 0;
    sceNetAdhocDownloadStopClient();
    sceNetAdhocDownloadDeleteClient();
    sceNetAdhocDownloadTermClient();
    ret = func_000046B8();
    if (__builtin_expect(ret == 0, 1)) {
        ret = func_00004A18();
    }
    return ret;
}

s32 func_00004178(NcpSession *s, void **out, s32 *outSize) {
    void *h;
    s32 size;
    s32 ret;
    void *buf;

    ret = sceSystemFileInitFormatW(&h);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "path", "wlan0:", 0x204, 6, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "macaddr", s->macaddr, 4, 6, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "ibss", (const void *) s->ibss, 4, 8, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileCalcSizeW(h, &size);
    if (ret != 0) {
        goto fail;
    }
    buf = sce_paf_private_malloc(size);
    if (buf == 0) {
        goto fail;
    }
    ret = sceSystemFileSaveToMemW(buf, size, h);
    if (ret != 0) {
        sce_paf_private_free(buf);
        goto fail;
    }
    *out = buf;
    *outSize = size;
    return 0;

fail:
    *out = 0;
    *outSize = 0;
    return ret;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000042AC);

void func_000043E0(void) {

}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000043E8);

void func_00004470(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        if (arg1[0] != 0) {
            sce_paf_private_free((void *) arg1[0]);
        }
        if (arg3 == 0) {
            s32 a = D_00006EAC.unk0[2];
            s32 b = arg1[2];
            D_00006EC0 = a;
            D_00006EBC = b;
        }
        sce_paf_private_free(arg1);
    }
}

s32 func_000044E8(NcpRecvCtx *ctx, u32 total, const void *src, u32 len) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        ret = D_0000EAD0;
    } else if (ctx->size < total) {
        ret = 0x80108508;
    } else {
        if (D_00006EAC.unk0[0] != 2) {
            D_00006EAC.unk0[0] = 2;
            D_00006EAC.unk0[2] = total;
        }
        sce_paf_private_memcpy(ctx->buf + D_00006EAC.unk0[3], src, len);
        D_00006EAC.unk0[3] += len;
        ret = 0;
    }
    return ret;
}

s32 func_00004580(void) {
    char nick[128];
    s32 ret;

    D_00006EC4 = -1;
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
    D_00006ECC = 0;
    ret = sceNetInit(0x20000, 0x20, 0x1000, 0x20, 0x1000);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocInit();
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlInit(0x2000, 0x30, D_00006C4C);
    if (ret < 0) {
        goto fail;
    }
    func_00004744();
    ret = sceNetAdhocctlAddHandler(func_000052D4, 0);
    if (ret < 0) {
        goto fail;
    }
    D_00006EC4 = ret;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlConnect(D_00006C5C);
    if (ret < 0) {
        goto fail;
    }
    ret = func_000047E0();
    if (ret < 0) {
        goto fail;
    }
    D_00006ECC = 1;
    ret = sceNetAdhocMatchingInit(0x1000);
    if (ret >= 0) {
        return 0;
    }
    sce_paf_private_printf("sceNetAdhocMatchingInit() failed. ret = 0x%x\n", ret);
fail:
    func_000046B8();
    return ret;
}

s32 func_000046B8(void) {
    if (D_00006ECC != 0) {
        sceNetAdhocctlDisconnect();
        func_000064A8();
        D_00006ECC = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00006EC4 >= 0) {
        sceNetAdhocctlDelHandler(D_00006EC4);
        D_00006EC4 = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}

void func_00004744(void) {
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
}

void func_000052D4(s32 event, s32 value) {
    if (event == 0) {
        D_0000EAD0 = value;
        D_0000EAD4 |= 1;
    } else if (event == 1) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 2;
    } else if (event == 2) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 4;
    } else if (event == 3) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 8;
    }
}

s32 func_000047E0(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 2) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~2;
    return D_0000EAD0;
}

s32 func_000064A8(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 4) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~4;
    return D_0000EAD0;
}

s32 func_00006514(void) {
    s32 id;
    s32 ret;

    if ((ret = func_000067F4("flash0:/kd/ifhandle.prx", 1, &id)) != 0) goto out;
    D_00006ED0 = id;
    if ((ret = func_000067F4("flash0:/kd/memab.prx", 1, &id)) != 0) goto out;
    D_00006ED4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_auth.prx", 1, &id)) != 0) goto out;
    D_00006ED8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet.prx", 2, &id)) != 0) goto out;
    D_00006EDC = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc.prx", 2, &id)) != 0) goto out;
    D_00006EE0 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhocctl.prx", 2, &id)) != 0) goto out;
    D_00006EE4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_matching.prx", 2, &id)) != 0) goto out;
    D_00006EE8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_download.prx", 2, &id)) != 0) goto out;
    D_00006EEC = id;
out:
    return ret;
}

s32 func_00004A18(void) {
    s32 ret;

    if ((ret = func_00004B8C(D_00006EEC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE4)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE0)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EDC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED4)) != 0) goto out;
    ret = func_00004B8C(D_00006ED0);
out:
    return ret;
}

s32 func_000067F4(const char *path, s32 mpid, s32 *out) {
    NcpLMOption opt;
    s32 status;
    s32 id = 0;
    s32 ret;

    sce_paf_private_memset(&opt, 0, sizeof(opt));
    opt.size = sizeof(opt);
    opt.mpIdText = mpid;
    opt.mpIdData = mpid;
    opt.position = 0;
    opt.access = 1;
    ret = vshKernelLoadModuleVSH(path, 0, &opt);
    if (ret >= 0) {
        id = ret;
        ret = sceKernelStartModule(id, 0, 0, &status, 0);
        if (ret >= 0) {
            *out = id;
            return 0;
        }
    }
    if (out != 0) {
        ret = sceKernelUnloadModule(id);
    }
    *out = -1;
    return ret;
}

s32 func_00004B8C(s32 arg0) {
    s32 ret;

    ret = sceKernelStopModule(arg0, 0, 0, 0, 0);
    if (__builtin_expect(ret == 0, 1)) {
        ret = sceKernelUnloadModule(arg0);
        if (ret > 0) {
            ret = 0;
        }
    }
    return ret;
}

Class_0000E6C0_2::Class_0000E6C0_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_000069EC);

void func_00006A80(Class_0000E6C0_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}

void func_00004D78(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00006D38(arg0 + 0x20);
}

int PageManager::ReturnTopmenu(int a) {
    vfunc4();
    this->callbacks->onReturnTop(a);
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00006B24);

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00006C30);

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00004FCC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00005110);

Arr_00006CF4::Arr_00006CF4(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

void func_00006D04(Arr_00006CF4 *a, s32 n) {
    if (a->capacity < n) {
        func_00006EC8(a, n);
    }
}

// symbol: func_00006D38

void Arr_00006CF4::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~Str_00000480();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void func_00006DC0(Arr_00006CF4 *a, const VStr &s) {
    Str_00000480 *e;

    if (a->capacity < a->count + 1) {
        func_00006EC8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00000480(s);
    }
    a->count++;
}

void func_00006E54(Arr_00006CF4 *a) {
    s32 n;
    s32 cap;

    a->data[a->count - 1].~Str_00000480();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        func_00006EC8(a, cap - 10);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin_b", func_00006EC8);

/* Class_0000E6C0's vtable is data (INCLUDE_RODATA D_0000E490 above) */
__asm__(".globl _ZTV14Class_0000E6C0\n_ZTV14Class_0000E6C0 = D_0000E490 - 8\n");
#endif
