/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION < 201
Str_000005CC::~Str_000005CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Arr_00003514::~Arr_00003514() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~VArrElem();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_00000678(const char *close, const char *open) {
#if FW_VERSION < 103
    paf::View *v = D_00003CE0;

    v->PageClose(close);
    v->PageOpen(open, 0, 0);
    v->PageActivate(open);
#else
    D_00003D10->PageClose(close);
    D_00003D10->PageOpen(open, 0, 0);
    D_00003D10->PageActivate(open);
#endif
}

#if FW_VERSION == 100
void func_000005F4(s32 arg0) {
    vsh::ShowButtonNavigation_Enter(0);
    vsh::ShowButtonNavigation_Back(0);
    if (func_00001E4C() != 0) {
        sce_paf_private_printf("Error : vshGameNetplayExitServer\n");
    }
    D_00003D18 = 4;
    vsh::Infobar_Close();
    D_00003D0C->unk4C = arg0;
    D_00003D10->PageCloseAll();
    D_00003D14 = 0;
}

void func_00000678_v100(s32 accept, paf::PhScene *scene) {
    s32 err;

    if (accept != 0) {
        vsh::SetButtonNavigationString_Back(
            (const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
        vsh::ShowButtonNavigation_Enter(0);
        err = func_00001CC4(2);
        if (err != 0) {
            sce_paf_private_printf(D_000037F8);
            func_00000C28(scene, err, 0);
            return;
        }
        func_00000678(D_000041CC, D_0000381C);
        return;
    }
    func_00000678(D_000041CC, D_000037D0);
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037D0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037F8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000381C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000041CC);

void func_0000073C(s32 arg0, paf::PhWidget *w) {
    s32 err;
    paf::PhScene *scene;

    w->KillTimerCB(2);
    err = func_00001EDC();
    if (err == 0) {
        func_000005F4(2);
        return;
    }
    scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sce_paf_private_printf("vshGameNetplayAbortUpload error\n");
    func_00000C28(scene, err, 0);
}

void func_000007E8(void) {
    func_000005F4(1);
}

void func_00000804(void) {
    func_000005F4(-1);
}

void func_00000820(paf::PhWidget *w) {
    if (D_00003D18 != 0) {
        w->KillTimerCB(1);
        if (D_00003D18 != 3) {
            Job_Start(0, (M2C_UNK *) func_00000B70, (s32) w, -1, -1, (M2C_UNK *) func_00000B90);
        }
    }
}

void func_0000089C(paf::PhWidget *w) {
    NsuInfo16 st;
    s32 ret;

    ret = func_00001E08(&st);
    if (ret != 0) {
        sce_paf_private_printf("failed to get status. (ret=0x%x)\n", ret);
        w->KillTimerCB(2);
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), ret, 0);
        return;
    }
    switch (st.unk0) {
    case 2:
        D_00003D1C = (u32) (st.unkC * 100) / (u32) st.unk8;
        sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
        break;
    case 3:
        w->KillTimerCB(2);
        func_00000678(D_000037D0, "page_game_send_complete");
        break;
    case 4:
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        w->KillTimerCB(2);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    case 5:
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        w->KillTimerCB(2);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    }
}

s32 func_00000A38(void) {
    s32 ret = 0;

    if (D_00003D18 == 0) {
        ret = func_00001B50();
        if (ret != 0) {
            sce_paf_private_printf("Error: failed initializing netplay client library\n");
        } else {
            ret = func_00002534(D_00003D0C->unk30, D_00003D0C->unk34, (s32) D_00003D0C->unk38);
            if (ret != 0) {
                sce_paf_private_printf("Error: failed to start client\n");
            }
        }
    }
    return ret;
}

void func_00000AB8(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    vsh::ShowButtonNavigation_Back(1);
    if (err == 0) {
        D_00003D18 = 1;
        return;
    }
    if (D_00003D20 != 0) {
        D_00003D20->HideDelete();
        D_00003D20 = 0;
    }
    D_00003D18 = 3;
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_00000B70(void) {
    func_000025AC(&D_00003D24);
}

void func_00000B90(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    if (err == (s32) 0x80410C0A) {
        return;
    }
    if (err == 0) {
        func_00000678(D_0000381C, D_000041CC);
        return;
    }
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_00000C28(paf::PhScene *scene, s32 err, s32 unused) {
    switch (err) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgshare_error_lan_off", -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    case (s32) 0x80410C08: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_error_rejected_send", -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    default: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgshare_error_connect", -1));
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    }
}

void func_00000D3C(paf::PhWidget *w) {
    paf::View *sys;

    if (D_00003D18 == 4) {
        D_00003D18 = 0;
    }
    D_00003D1C = 0;
    D_00003D20 = 0;
    if (D_00003D18 == 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00003D10->GetTexture("tex_gameSharing_icon");
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_00003D10, "msgnetplay_cmn_title", -1), 0);
    }
    Job_Start(0, (M2C_UNK *) func_00000A38, (s32) w, -1, -1, (M2C_UNK *) func_00000AB8);
    sys = (paf::View *) paf::View::Find(D_000037C0);
    NsuSetEnterString((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19(sys, D_000037E4, -1));
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_waiting", -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 3, 0, 1, 0, scene);
    w->SetInterval(1, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000820, 0);
}

void func_00000F3C(void) {

}

void func_00000F44(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80) && D_00003D18 == 1) {
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        w->KillTimerCB(1);
        func_000005F4(2);
    }
}

void func_00000FC8(paf::PhWidget *w) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(1);
    Str_000017D0 msg;
    u16 name[0x90];

    if (sce_paf_private_strlen((const char *) D_00003D24) == 0) {
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, "msgnetplay_cmn_send_req_ask", -1),
                                (const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, "msgshare_info_none", -1), 0, 0, 0, 0,
                                0, 0, 0, 0);
    } else {
        func_000019A0((const char *) D_00003D24, sce_paf_private_strlen((const char *) D_00003D24), name, 0x102);
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_send_req_ask", -1),
                                (const wchar_t *) name, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sceVshCommonGui_1A6F3382(scene, &msg, 0, (void (*)(void)) func_00000678_v100, 1, 0, scene);
}

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}

void func_00001184(paf::PhWidget *w) {
    s32 err;

    err = func_00001CC4(1);
    if (err != 0) {
        sce_paf_private_printf(D_000037F8);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
        return;
    }
    err = func_00001D30(D_00003D0C->unk40, D_00003D0C->unk44, D_00003D0C->unk48);
    if (err != 0) {
        paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
        sce_paf_private_printf("vshGameNetplayStartUpload error\n");
        func_00000C28(scene, err, 0);
        return;
    }
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter(0);
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_sending", -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 4, (void (*)(void)) func_0000073C, 1, 0, scene);
    w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000089C, 0);
}

void func_00001360(void) {

}
#else
#if FW_VERSION < 150
void func_000005A4(s32 arg0) {
    vsh::ShowButtonNavigation_Back(0);
#if FW_VERSION == 102
    g_nsu_state = 7;
#else
    g_nsu_state = 8;
#endif
    Job_Start(0, (M2C_UNK *) func_00000E44, 0, -1, -1, (M2C_UNK *) func_00000E78);
    vsh::Infobar_Close(0);
    D_00003D0C->unk4C = arg0;
#if FW_VERSION == 103
    switch (arg0) {
    case 1:
        D_00003D0C->unk1C = 0;
        break;
    case 2:
        D_00003D0C->unk1C = 1;
        break;
    case 3: /* empty case: reproduces the original switch tree */
        break;
    }
#endif
}

void func_00000610(s32 arg0) {
    vsh::ShowButtonNavigation_Enter(0);
    vsh::ShowButtonNavigation_Back(0);
#if FW_VERSION == 102
    g_nsu_state = 7;
#else
    g_nsu_state = 8;
#endif
    Job_Start(0, (M2C_UNK *) func_00000E44, 0, -1, -1, (M2C_UNK *) func_00000E78);
    vsh::Infobar_Close(0);
    D_00003D0C->unk4C = arg0;
}

void func_00000684(s32 accept, paf::PhScene *scene) {
    s32 err;

    if (accept == 0) {
        func_00000678(D_00003AEC, D_000037D0);
        return;
    }
    vsh::SetButtonNavigationString_Back(
        (const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter(0);
    err = func_00001F3C(2);
    if (err != 0) {
        func_00000F18(scene, err, 0);
        return;
    }
    func_00000678(D_00003AEC, D_0000381C);
}

void func_00000740(s32 arg0, paf::PhWidget *w) {
    s32 err = 0;

    w->KillTimerCB(2);
#if FW_VERSION == 102
    if (g_nsu_state == 3) {
#else
    if (g_nsu_state == 4) {
#endif
        err = func_00001FB4();
    }
    if (err == 0) {
        err = func_00001EDC();
        if (err == 0) {
            func_000005A4(2);
            return;
        }
    }
    func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_000007E8(void) {
    func_000005F4(1);
}

void func_00000818(void) {
    func_000005A4(3);
}

void func_00000834(paf::PhWidget *w) {
    if (g_nsu_abort == 1) {
        w->KillTimerCB(1);
        return;
    }
    if (g_nsu_state != 0) {
        w->KillTimerCB(1);
#if FW_VERSION == 102
        if (g_nsu_state != 6) {
#else
        if (g_nsu_state != 7) {
#endif
            Job_Start(0, (M2C_UNK *) func_00000B70, (s32) w, -1, -1, (M2C_UNK *) func_00000BC4);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037D0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003AEC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000381C);

void func_000008D4(paf::PhWidget *w) {
    NsuInfo16 st;
    s32 ret;

    if (g_nsu_abort == 1) {
        w->KillTimerCB(2);
        return;
    }
#if FW_VERSION == 102
    if (g_nsu_state != 4) {
#else
    if (g_nsu_state != 5) {
#endif
        return;
    }
    ret = func_00001E08(&st);
    if (ret != 0) {
        w->KillTimerCB(2);
        func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), ret, 0);
        return;
    }
    switch (st.unk0) {
    case 2:
        D_00003D1C = (u32) (st.unkC * 100) / (u32) st.unk8;
        sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
        break;
    case 3:
        w->KillTimerCB(2);
        func_00000678(D_000037D0, "page_game_send_complete");
        break;
#if FW_VERSION == 102
    case 5:
        g_nsu_state = 5;
        w->KillTimerCB(2);
        func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    case 4:
        g_nsu_state = 5;
        w->KillTimerCB(2);
        func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
#else
    case 4:
        g_nsu_state = 6;
        w->KillTimerCB(2);
        func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    case 5:
        g_nsu_state = 6;
        w->KillTimerCB(2);
        func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
#endif
    }
}

s32 func_00000A94(void) {
    if (g_nsu_state == 0) {
        s32 ret = func_00001B50();
        if (ret == 0) {
            ret = func_00002534(D_00003D0C->unk30, D_00003D0C->unk34, (s32) D_00003D0C->unk38);
        }
        return ret;
    }
    return 0;
}

void func_00000AB8(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (g_nsu_abort == 1) {
        g_nsu_state = 1;
        func_00000610(2);
        return;
    }
    vsh::ShowButtonNavigation_Back(1);
    if (err == 0) {
        g_nsu_state = 1;
        return;
    }
#if FW_VERSION == 102
    g_nsu_state = 6;
#else
    g_nsu_state = 7;
#endif
    func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

#if FW_VERSION == 103
void func_00000B70(void) {
    D_0000409C = 0;
    func_000025AC((u8 **) &D_00004094_v103);
}
#else
void func_00000B70(void) {
    func_000025AC((u8 **) &D_00003D24);
}
#endif

void func_00000BC4(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (g_nsu_abort == 1) {
        return;
    }
#if FW_VERSION == 102
    if (g_nsu_state == 7) {
        func_00001F3C(2);
        return;
    }
#else
    if (g_nsu_state == 8) {
        func_00001F3C(3);
        return;
    }
#endif
    if (err == (s32) 0x80410C0A) {
        return;
    }
    if (g_nsu_state == 1) {
        if (err != 0) {
            func_00000F18(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
            return;
        }
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        func_00000678(D_0000381C, D_00003AEC);
    }
}

s32 func_00000CBC(paf::PhWidget *w) {
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    s32 ret;

    ret = func_00001F3C(1);
    if (g_nsu_abort == 1) {
        return ret;
    }
    if (ret != 0) {
        func_00000F18(scene, ret, 0);
        return ret;
    }
    ret = func_00001FD8(D_00003D0C->unk40, D_00003D0C->unk44, D_00003D0C->unk48);
    if (ret != 0) {
        func_00000F18(scene, ret, 0);
        return ret;
    }
    {
#if FW_VERSION == 102
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_sending", -1));
#else
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, "msgnetplay_cmn_sending", -1));
#endif
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 4, (void (*)(void)) func_00000740, 4, 0, scene);
        sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
    }
    return 0;
}

void func_00000DFC(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (err == 0) {
#if FW_VERSION == 102
        g_nsu_state = 4;
#else
        g_nsu_state = 5;
#endif
        w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000008D4, 0);
    }
}

s32 func_00000E44(void) {
    paf::Sleep(200);
    D_00003D10->PageCloseAll();
    func_00001E4C();
    return 0;
}

void func_00000E78(void) {
#if FW_VERSION == 102
    g_nsu_state = 8;
#else
    g_nsu_state = 9;
#endif
    D_00003D14 = 0;
}

void func_00000E90(void) {
    g_nsu_abort = 1;
    D_00003D10->PageCloseAll();
#if FW_VERSION == 102
    switch (g_nsu_state) {
    case 0:
    case 7:
    case 8:
        break;
    case 1:
        func_00001F28();
        func_00000610(2);
        break;
    case 3:
        func_00001FB4();
        func_00000610(2);
        break;
    case 4:
        func_00001EDC();
        func_00000610(2);
        break;
    case 2:
    case 5:
    case 6:
    default:
        func_00000610(2);
        break;
    }
#else
    switch (g_nsu_state) {
    case 0:
    case 8:
    case 9:
        break;
    case 1:
        func_00001F28();
        func_00000610(2);
        break;
    case 3:
        func_00001F3C(3);
        func_00000610(2);
        break;
    case 4:
        func_00001FB4();
        func_00000610(2);
        break;
    case 5:
        func_00001EDC();
        func_00000610(2);
        break;
    case 2:
    case 6:
    case 7:
    default:
        func_00000610(2);
        break;
    }
#endif
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003B7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003B94);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003BAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003BD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003BE8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003C00);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003CFC);
#endif

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003C18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003C34);

void func_00000F18(paf::PhScene *scene, s32 err, s32 unused) {
    NsuSetBackString((const wchar_t *) vsh::GetString_Back((Locale) -1));
    if (D_00003D20 != 0) {
        D_00003D20->HideDelete();
        D_00003D20 = 0;
    }
#if FW_VERSION == 103
    D_00003D0C->unk1C = err;
#endif
    switch (err) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
#if FW_VERSION == 102
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, D_00003B94, -1));
#else
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003B94, -1));
#endif
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000818, 7, 1, 0);
        break;
    }
    case (s32) 0x80410C08: {
#if FW_VERSION == 102
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, D_00003BAC, -1));
#else
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003BAC, -1));
#endif
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000818, 7, 1, 0);
        break;
    }
    default: {
#if FW_VERSION == 102
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, D_00003B7C, -1));
#else
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003B7C, -1));
#endif
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000818, 7, 1, 0);
        break;
    }
    }
}

void func_00000D3C(paf::PhWidget *w) {
    paf::View *sys;

#if FW_VERSION == 102
    if (g_nsu_state == 8) {
#else
    if (g_nsu_state == 9) {
#endif
        g_nsu_state = 0;
    }
#if FW_VERSION == 103
    D_0000409C = 1;
#endif
    D_00003D1C = 0;
    g_nsu_abort = 0;
    D_00003D20 = 0;
    if (g_nsu_state == 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00003D10->GetTexture(D_00003BE8);
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_00003D10, D_00003C00, -1), 0);
    }
    Job_Start(0, (M2C_UNK *) func_00000A94, (s32) w, -1, -1, (M2C_UNK *) func_00000AB8);
    sys = (paf::View *) paf::View::Find(D_000037C0);
    NsuSetEnterString((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19(sys, D_000037E4, -1));
#if FW_VERSION == 102
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, D_00003BD0, -1));
#else
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003BD0, -1));
#endif
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 3, 0, 4, 0, scene);
#if FW_VERSION == 102
    w->SetInterval(1, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000834, 0);
#else
    w->SetInterval(1, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000834, 0);
#endif
}

void func_00000F3C(void) {

}

void func_00000F44(paf::PhWidget *w, NsuEvent *e) {
#if FW_VERSION == 102
    if (!((e->unk8 >> 8) & 0x80) && g_nsu_state == 1) {
#else
    if (!((e->unk8 >> 8) & 0x80) && g_nsu_state == 1 && D_0000409C == 0) {
#endif
        w->KillTimerCB(1);
#if FW_VERSION == 103
        ((paf::View *) paf::View::Find(D_000037C0))->PlaySound(D_00003CFC);
#endif
        g_nsu_state = 2;
        func_00001F28();
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        func_000005A4(2);
    }
}

void func_00000FC8(paf::PhWidget *w) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(1);
#if FW_VERSION == 103
    g_nsu_state = 3;
#endif
    Str_000017D0 msg;
    u16 name[0x90];

    if (sce_paf_private_strlen((const char *) D_00003D24) == 0) {
#if FW_VERSION == 102
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, D_00003C18, -1),
                                (const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, D_00003C34, -1), 0, 0, 0, 0,
                                0, 0, 0, 0);
#else
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003C18, -1),
                                (const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003C34, -1), 0, 0, 0, 0,
                                0, 0, 0, 0);
#endif
    } else {
        func_000019A0((const char *) D_00003D24, sce_paf_private_strlen((const char *) D_00003D24), name, 0x102);
#if FW_VERSION == 102
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003CE0, D_00003C18, -1),
                                (const wchar_t *) name, 0, 0, 0, 0, 0, 0, 0, 0);
#else
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003C18, -1),
                                (const wchar_t *) name, 0, 0, 0, 0, 0, 0, 0, 0);
#endif
    }
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sceVshCommonGui_1A6F3382(scene, &msg, 0, (void (*)(void)) func_00000684, 4, 0, scene);
}

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}

void func_000014C4(s32 arg0) {
#if FW_VERSION == 102
    g_nsu_state = 3;
#else
    g_nsu_state = 4;
#endif
    vsh::SetButtonNavigationString_Back(
        (const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter(0);
    Job_Start(0, (M2C_UNK *) func_00000CBC, arg0, -1, -1, (M2C_UNK *) func_00000DFC);
}

#if FW_VERSION == 103
void func_000015BC(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80)) {
        func_00001FB4();
    }
}
#endif

#if FW_VERSION == 102
void func_00001360(void) {

}
#endif
#else
void func_00000634(s32 arg0) {
    vsh::ShowButtonNavigation_Back(0);
    g_nsu_state = 8;
    Job_Start(0, (M2C_UNK *) func_00000804, 0, -1, -1, (M2C_UNK *) func_00001054);
    vsh::Infobar_Close(0);
    if (g_nsu_mode == 0) {
        D_00003D0C->unk4C = arg0;
        switch (arg0) {
        case 1:
            D_00003D0C->unk1C = 0;
            break;
        case 2:
            D_00003D0C->unk1C = 1;
            break;
        case 3: /* empty case: reproduces the original switch tree */
            break;
        }
    } else {
        if (D_00003D0C->unk1C != (s32) 0x80110703 && D_00003D0C->unk1C != (s32) 0x80110704 &&
            D_00003D0C->unk1C != (s32) 0x80110705) {
            D_00003D0C->unk4C = arg0;
        }
        switch (arg0) {
        case 1:
            D_00003D0C->unk1C = 0;
            break;
        case 2:
            D_00003D0C->unk1C = 1;
            break;
        case 3: /* empty case: reproduces the original switch tree */
            break;
        }
    }
}

void func_0000072C(s32 arg0) {
    vsh::ShowButtonNavigation_Enter(0);
    vsh::ShowButtonNavigation_Back(0);
    g_nsu_state = 8;
    Job_Start(0, (M2C_UNK *) func_00000804, 0, -1, -1, (M2C_UNK *) func_00001054);
    vsh::Infobar_Close(0);
    D_00003D0C->unk4C = arg0;
}

void func_000007A0(s32 accept, paf::PhWidget *w) {
    s32 err;

    w->KillTimerCB(4);
    if (accept == 0) {
        func_00000678(D_00003CC4, D_000037D0);
        return;
    }
    vsh::SetButtonNavigationString_Back(
        (const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter(0);
    err = func_000023BC(2);
    if (err != 0) {
        func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
        return;
    }
    func_00000678(D_00003CC4, D_0000381C);
}

void func_00000898(s32 arg0, paf::PhWidget *w) {
    w->KillTimerCB(2);
    if (g_nsu_state == 4) {
        func_00002468();
    } else {
        func_00001EDC();
    }
    func_00000634(2);
}

void func_000008EC(void) {
    func_00000634(1);
}

void func_00000908(void) {
    func_00000634(3);
}

void func_00000924(paf::PhWidget *w) {
    if (g_nsu_abort == 1) {
        w->KillTimerCB(1);
        return;
    }
    if (g_nsu_state != 0) {
        w->KillTimerCB(1);
        if (g_nsu_state != 7) {
            Job_Start(0, (M2C_UNK *) func_00000D4C, (s32) w, -1, -1, (M2C_UNK *) func_00000D74);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037D0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003CC4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000381C);

void func_000009C4(paf::PhWidget *w) {
    NsuInfo16 st;
    s32 ret;

    if (g_nsu_abort == 1) {
        w->KillTimerCB(2);
        return;
    }
    if (g_nsu_state != 5) {
        return;
    }
    ret = func_00001E08(&st);
    if (ret != 0) {
        w->KillTimerCB(2);
        func_00001EDC();
        func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), ret, 0);
        return;
    }
    switch (st.unk0) {
    case 2:
        D_00003D1C = (u32) (st.unkC * 100) / (u32) st.unk8;
        sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
        break;
    case 3:
        w->KillTimerCB(2);
        func_00000678(D_000037D0, "page_game_send_complete");
        break;
    case 4:
        g_nsu_state = 6;
        w->KillTimerCB(2);
        func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    case 5:
        g_nsu_state = 6;
        w->KillTimerCB(2);
        func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    }
}

void func_00000B80(paf::PhWidget *w) {
    s32 err = func_0000204C();

    if (err != 0) {
        vsh::ShowButtonNavigation_Enter(0);
        w->KillTimerCB(4);
        func_000023BC(3);
        func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
    }
}

s32 func_00000C18(void) {
    if (g_nsu_state == 0) {
        s32 ret = func_00001B50();
        if (ret == 0) {
            if (g_nsu_mode == 0) {
                ret = func_00002534(D_00003D0C->unk30, D_00003D0C->unk34, (s32) D_00003D0C->unk38);
            } else {
                ret = func_000021D4(D_00003D0C->unk50, (s32) D_00003D0C->unk38);
            }
        }
        return ret;
    }
    return 0;
}

void func_00000C90(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (g_nsu_abort == 1) {
        g_nsu_state = 1;
        func_0000072C(2);
        return;
    }
    vsh::ShowButtonNavigation_Back(1);
    if (err == 0) {
        g_nsu_state = 1;
        return;
    }
    g_nsu_state = 7;
    func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_00000D4C(void) {
    D_00004174 = 0;
    func_000025AC((u8 **) &D_0000416C);
}

void func_00000D74(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (g_nsu_abort == 1) {
        return;
    }
    if (g_nsu_state == 8) {
        func_000023BC(3);
        return;
    }
    if (err == (s32) 0x80410C0A) {
        return;
    }
    if (g_nsu_state == 1) {
        if (err != 0) {
            func_00001104(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
            return;
        }
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        func_00000678(D_0000381C, D_00003CC4);
    }
}

s32 func_00000E6C(paf::PhWidget *w) {
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, "msgnetplay_cmn_sending", -1));
    s32 ret;

    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 4, (void (*)(void)) func_00000898, 4, 0, (s32) scene);
    sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
    ret = func_000023BC(1);
    if (g_nsu_abort == 1) {
        return ret;
    }
    if (ret == (s32) 0x80410C0A) {
        return 0x80410C0A;
    }
    if (ret != 0) {
        func_00001104(scene, ret, 0);
        return ret;
    }
    if (scene != 0) {       /* identical arms: reproduces the original code (the tested value is inferred) */
        ret = func_0000248C(g_nsu_size, D_00003D0C->unk44, D_00003D0C->unk48);
    } else {
        ret = func_0000248C(g_nsu_size, D_00003D0C->unk44, D_00003D0C->unk48);
    }
    if (ret == (s32) 0x80410C0A) {
        return 0x80410C0A;
    }
    if (ret != 0) {
        func_00001104(scene, ret, 0);
        return ret;
    }
    return 0;
}

void func_00000FD8(s32 a0, paf::PhWidget *w, s32 a2, s32 err) {
    if (err == 0) {
        g_nsu_state = 5;
        w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000009C4, 0);
    }
}

s32 func_00000804(void) {
    paf::Sleep(200);
    D_00003D10->PageCloseAll();
    func_00001E4C();
    return 0;
}

void func_00001054(void) {
    g_nsu_state = 9;
    D_00003D14 = 0;
}

void func_0000106C(void) {
    g_nsu_abort = 1;
    D_00003D10->PageCloseAll();
    switch (g_nsu_state) {
    case 0:
    case 8:
    case 9:
        break;
    case 1:
        func_000023A8();
        func_0000072C(2);
        break;
    case 3:
        func_000023BC(3);
        func_0000072C(2);
        break;
    case 4:
        func_00002468();
        func_0000072C(2);
        break;
    case 5:
        func_00001EDC();
        func_0000072C(2);
        break;
    case 2:
    case 6:
    case 7:
    default:
        func_0000072C(2);
        break;
    }
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000041CC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003D70);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003D88);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003DAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003DD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003DE8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003E00);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003E18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003E24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_00003E40);

void func_00001104(paf::PhScene *scene, s32 err, s32 unused) {
    NsuSetBackString((const wchar_t *) vsh::GetString_Back((Locale) -1));
    if (D_00003D20 != 0) {
        D_00003D20->HideDelete();
        D_00003D20 = 0;
    }
    if (err == (s32) 0x8010860D) {
        err = 0x80110703;
    } else if (err == (s32) 0x80108609) {
        err = 0x80110704;
    } else if (err == (s32) 0x8010860A) {
        err = 0x80110705;
    }
    D_00003D0C->unk1C = err;
    D_00003D0C->unk4C = err;
    switch (err) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003D70, -1));
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000908, 7, 1, 0);
        break;
    }
    case (s32) 0x80410C08: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003D88, -1));
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000908, 7, 1, 0);
        break;
    }
    case (s32) 0x80410B0E: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003DAC, -1));
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000908, 7, 1, 0);
        break;
    }
    default: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_000041CC, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000908, 7, 1, 0);
        break;
    }
    }
}

void func_00000D3C(paf::PhWidget *w) {
    paf::View *sys;

    if (g_nsu_state == 9) {
        g_nsu_state = 0;
    }
    D_00004174 = 1;
    D_00003D1C = 0;
    g_nsu_abort = 0;
    D_00003D20 = 0;
    if (g_nsu_state == 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00003D10->GetTexture(D_00003DE8);
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_00003D10, D_00003E00, -1), 0);
    }
    Job_Start(0, (M2C_UNK *) func_00000C18, (s32) w, -1, -1, (M2C_UNK *) func_00000C90);
    sys = (paf::View *) paf::View::Find(D_000037C0);
    NsuSetEnterString((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19(sys, D_000037E4, -1));
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, D_00003DD0, -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 3, 0, 4, 0, scene);
    w->SetInterval(1, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000924, 0);
}

void func_00000F3C(void) {

}

void func_000014F0(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80) && g_nsu_state == 1 && D_00004174 == 0) {
        w->KillTimerCB(1);
        ((paf::View *) paf::View::Find(D_000037C0))->PlaySound(D_00003E18);
        g_nsu_state = 2;
        func_000023A8();
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        func_00000634(2);
    }
}

void func_00000FC8(paf::PhWidget *w) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(1);
    g_nsu_state = 3;
    Str_000017D0 msg;
    u16 name[0x90];

    if (sce_paf_private_strlen((const char *) D_00003D24) == 0) {
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003E24, -1),
                                (const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003E40, -1), 0, 0, 0, 0,
                                0, 0, 0, 0);
    } else {
        func_000019A0((const char *) D_00003D24, sce_paf_private_strlen((const char *) D_00003D24), name, 0x102);
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003D10, D_00003E24, -1),
                                (const wchar_t *) name, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg, 0, (void (*)(void)) func_000007A0, 4, 0, w);
    w->SetInterval(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000B80, 0);
}

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}

void func_00001790(s32 arg0) {
    D_00004160 = 4;
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, (M2C_UNK *) func_00000E6C, arg0, -1, -1, (M2C_UNK *) func_00000FD8);
}

void func_0000181C(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80)) {
        func_00002468();
    }
}
#endif
#endif

void func_00001368(paf::PhWidget *w) {
#if FW_VERSION >= 103
    g_nsu_state = 6;
#elif FW_VERSION == 102
    g_nsu_state = 5;
#endif
    NsuSetBackString((const wchar_t *) vsh::GetString_Back((Locale) -1));
#if FW_VERSION < 103
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_send", -1));
#else
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003D10, "msgnetplay_cmn_send", -1));
#endif
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
#if FW_VERSION == 100
    sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000007E8, 1, 0, scene);
#else
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000007E8, 4, 0, scene);
#endif
}

void func_00001430(void) {

}

void func_00001438(void) {

}

void func_00001440(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

void func_0000149C(paf::PhWidget *w) {
    w->vfunc50(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

Str_000017D0::~Str_000017D0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#endif
