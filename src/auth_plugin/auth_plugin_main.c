/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "auth_plugin_decls.h"

#if FW_VERSION == 100
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00002058(*arg1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_stop(void) {
    func_000018E0();
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C_v271);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000194);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000328);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C_v201);
#endif

#if FW_VERSION == 100
// symbol: func_0000015C

void func_0000015C(s32 result) {
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_00001E8C->PageClose(D_00002AE0);
    if (D_00001EB0 != 0) {
        D_00001EB0(result, D_00001EB4);
    }
    paf::View::Unload(D_00001E8C, 0);
    D_00001E18 = -1;
    D_00001E8C = 0;
    D_00001E94 = 0;
    D_00001E98 = D_00002AEC;
    D_00001EA4 = D_00002AEC;
    D_00001EB0 = 0;
    D_00001EB4 = 0;
    D_00001EB8 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000238);
#endif

#if FW_VERSION < 201
void func_00000238(void) {
    D_00001E98 = (const char *) &D_00002AEC;
    D_00001EA4 = (const char *) &D_00002AEC;
    D_00001E8C->PageClose((const char *) &D_00002AE0);
    D_00001E8C->PageOpen((const char *) &D_00002AE0, 0, 0);
    D_00001E8C->PageActivate((const char *) &D_00002AE0);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000005F8);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000954);

void func_0000098C(void) {
    func_0000015C(1);
    if (D_000032D8 != NULL) {
        ((AuthState *)D_000032D8)->state = 1;
    }
}

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A34);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A38);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A3C);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A40);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A44);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A48);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A4C);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A50);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A54);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A58);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A5C);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_000026B0();
    return 0;
}

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000015C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000028D8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000028DC);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000028F0);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002908);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002910);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002930);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000029B0);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000029D8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000029E8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000029F8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A20);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A70);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A80_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A80_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A80_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A80);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002A84);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000194);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000328);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000004B0);

void func_00000574(void) {
    func_0000222C((s32) &D_00002C88, (s32) &D_00002AEC);
    func_0000222C((s32) &D_00002C94, (s32) &D_00002AEC);
    ((paf::View *) (D_00002C7C))->paf::View::PageClose((char const*) (&D_00002AE0));
    ((paf::View *) (D_00002C7C))->paf::View::PageOpen((char const*) (&D_00002AE0), 0, 0);
    ((paf::View *) (D_00002C7C))->paf::View::PageActivate((char const*) (&D_00002AE0));
}

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000005F8);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000954);

void func_0000098C(void) {
    func_000004B0(1);
    if (D_00002D50 != NULL) {
        D_00002D50->unk1C = 1;
    }
}

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AB4);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AB8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002ABC);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AC0);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AC4);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AC8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002ACC);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AD0);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AD4);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AD8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002ADC);
#endif

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AE0);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002AEC);

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002FC8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002FD8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002FE8);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
#if FW_VERSION == 100
static inline s32 GetDigit(const paf::PhNumSpin *spin) {
    return spin->value;
}

void func_000009BC(s32 cancel, s32 plane) {
    char buf[0x40];

    if (cancel == 0) {
        sce_paf_private_snprintf(buf, sizeof(buf), "%1d%1d%1d%1d", GetDigit(D_00001ED0[0]), GetDigit(D_00001ED0[1]),
                                 GetDigit(D_00001ED0[2]), GetDigit(D_00001ED0[3]));
        D_00001EA4 = buf;
        if (D_00001E98 == D_00001EA4) {
            func_0000015C(0);
        } else {
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Back(true);
            vsh::ShowButtonNavigation_Enter(false);
            D_00001E90->PlaySound("snd_system_ng");
            VWStr msg(scePaf_BB3CBD19(D_00001E8C, "msgauth_wrong_pswd", -1));
            sceVshCommonGui_1A6F3382(plane, &msg, 2, func_00000238, 0, 0, plane);
        }
    } else {
        D_00001E90->PlaySound("snd_cancel");
        func_0000015C(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000009BC);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001C88);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001C94);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_0000301C);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00003028);
#endif

#if FW_VERSION < 260
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001C9C);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001CAC);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001CC0);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001CD8);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001CF4);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000030A8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000030AC);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_000030C8);
#endif

#if FW_VERSION < 260
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D18);
#endif
#endif

#if FW_VERSION < 250
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D1C);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D38);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D54);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D74);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D70);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D84);
#endif
#endif

#if FW_VERSION < 250
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D94);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DA8);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DBC);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DD0);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00003144);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000002F8);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000654);
#endif

#if FW_VERSION == 250
void func_00000670(void) {
    func_0000015C(1);
    if (D_000032D8 != NULL) {
        ((AuthState *)D_000032D8)->state = 1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000068C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000B3C);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000D38);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000F40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000810);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000CC8);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000118C);
#endif

#if FW_VERSION == 100
// symbol: func_0000045C
void func_0000045C(AuthVec3 base) {
    float y = base.y - 10.0f;
    s32 i;

    for (i = 0; i < 4; i++) {
        float x = i * 20.0f - 30.0f;

        D_00001ED0[i]->SetPos(vec4(x, y, 0.0f, 1.0f));
        D_00001EC0[i]->SetPos(vec4(x, y, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000045C);
#endif

#if FW_VERSION < 201
void func_000005B0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}

void func_000005B8(paf::PhWidget *w, paf::PhEvent *e, void *arg) {

}
#endif

#if FW_VERSION == 100
// symbol: func_000005C0

void func_000005C0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    s32 old = D_00001EB8;

    if (--D_00001EB8 < 0) {
        D_00001EB8 = 0;
        return;
    }
    D_00001ED0[old]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    D_00001ED0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    D_00001ED0[D_00001EB8]->SetFocus(0, false);
    D_00001EC0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    D_00001EC0[old]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000005C0);
#endif

#if FW_VERSION == 100
// symbol: func_00000758

void func_00000758(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    s32 old = D_00001EB8;

    if (++D_00001EB8 >= 4) {
        D_00001EB8 = 3;
        return;
    }
    D_00001ED0[old]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    D_00001ED0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    D_00001ED0[D_00001EB8]->SetFocus(0, false);
    D_00001EC0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    D_00001EC0[old]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000758);
#endif

#if FW_VERSION < 260
// symbol: func_00001034

void func_00001034(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    D_00001E90->PlaySound(D_00001C88);
}
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001034);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000140C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001098);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001D54);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00001CFC(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_000032D8 != NULL) {
        var_a0 = ((AuthState *)D_000032D8)->unk30;
    }
    func_00001DF4(var_a0, 0, 0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001448);
#endif

#if FW_VERSION == 201
void func_00002364(void) {
    D_00001E90->PlaySound((const char *) &D_00001D38);
    func_0000015C(1);
    if (D_000032D8 != NULL) {
        ((AuthState *)D_000032D8)->state = 1;
    }
}

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000023A8);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00002444);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00002444(void) {
    func_0000015C(2);
    if (D_000032D8 != NULL) {
        ((AuthState *)D_000032D8)->state = 2;
    }
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_00000924(paf::PhScene *scene) {
    char pw[5];
    paf::PhWidget *plane;
    s32 i;

    D_00001E94 = paf::WidgetCast<paf::PhScene>(scene);
    sce_paf_private_memset(pw, 0, sizeof(pw));
    if (vshRegSysconfGetAuthPassword(pw) != 0) {
        sce_paf_private_snprintf(pw, sizeof(pw), "0000");
    }
    D_00001E98 = pw;
    D_00001EA4.Erase(0, -1);
    VWStr title;
    D_00001E90->PlaySound("snd_system_ok");
    scene->SetFocus(0, false);
    switch (D_00001E18) {
    case 0:
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        title = scePaf_BB3CBD19(D_00001E8C, "msgauth_pswd_enter", -1);
        D_00001EBC = sceVshCommonGui_A06734FF(scene->unk1D0, &title, 5, func_000009BC, 1, 0, func_0000045C,
                                              scene->unk1D0, 30.0f);
        break;
    case 1:
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        title = scePaf_BB3CBD19(D_00001E8C, "msgauth_error_pc_pswd_game", -1);
        D_00001EBC = sceVshCommonGui_A06734FF(scene->unk1D0, &title, 5, func_000009BC, 1, 0, func_0000045C,
                                              scene->unk1D0, 30.0f);
        break;
    case 2:
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        title = scePaf_BB3CBD19(D_00001E8C, "msgauth_error_pc_pswd_video", -1);
        D_00001EBC = sceVshCommonGui_A06734FF(scene->unk1D0, &title, 5, func_000009BC, 1, 0, func_0000045C,
                                              scene->unk1D0, 30.0f);
        break;
    case 3:
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        title = scePaf_BB3CBD19(D_00001E8C, "msgauth_error_pc_pswd_music", -1);
        D_00001EBC = sceVshCommonGui_A06734FF(scene->unk1D0, &title, 5, func_000009BC, 1, 0, func_0000045C,
                                              scene->unk1D0, 30.0f);
        break;
    case 4:
        vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(false);
        title = scePaf_BB3CBD19(D_00001E8C, "msgauth_pswd_enter", -1);
        D_00001EBC = sceVshCommonGui_A06734FF(scene->unk1D0, &title, 6, func_000009BC, 1, 0, func_0000045C,
                                              scene->unk1D0, 30.0f);
        break;
    }
    plane = D_00001EBC->GetBasePlane();
    for (i = 0; i < 4; i++) {
        paf::SurfaceRCPtr<paf::Surface> tex;

        D_00001ED0[i] = new paf::PhNumSpin(plane, 0);
        D_00001ED0[i]->Create(0, 9, true, 0, 0, 0);
        D_00001ED0[i]->SetCallBack(0x20001, func_000005B0, 0);
        D_00001ED0[i]->SetCallBack(0x20002, func_000005B8, 0);
        D_00001ED0[i]->SetCallBack(0x20005, func_000005C0, 0);
        D_00001ED0[i]->SetCallBack(0x20006, func_00000758, 0);
        D_00001ED0[i]->SetCallBack(0x180009, func_00001034, 0);
        D_00001ED0[i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        tex = D_00001E8C->GetTexture("tex_default_text_focus");
        D_00001ED0[i]->SetTexture(tex, 8);
        tex = D_00001E8C->GetTexture("tex_default_spin_arrow_up");
        D_00001ED0[i]->SetTexture(tex, 2);
        tex = D_00001E8C->GetTexture("tex_default_spin_arrow_up_shadow");
        D_00001ED0[i]->SetTexture(tex, 3);
        D_00001EC0[i] = new paf::PhLabelText(plane, 0);
        D_00001EC0[i]->vfunc6C(0xF, 0x70);
        D_00001EC0[i]->vfuncB0(&VWStr((const u16 *) "*"), 0);
        D_00001EC0[i]->vfunc70(0x1B, 8.19f);
        D_00001EC0[i]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    plane->SetVisible(1, 0.0f);
    D_00001ED0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    D_00001ED0[D_00001EB8]->SetFocus(0, false);
    D_00001EC0[D_00001EB8]->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
}

/* the strings of the page event table (after this function's strings and jump table) */
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D84);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001D94);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DA8);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DBC);

INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00001DD0);
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00000924);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000105C);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000010C4);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001D54);

void func_00001D7C(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_00002D50 != NULL) {
        var_a0 = D_00002D50->unk30;
    }
    func_00001DF4(var_a0, 0, 0, 0);
}

void func_00001DB8(void) {
    func_000004B0(2);
    if (D_00002D50 != NULL) {
        D_00002D50->unk1C = 2;
    }
}
#endif

#if FW_VERSION < 201
void func_00001DE8(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001DE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001168);
#endif

#if FW_VERSION < 201
void func_00001168(void) {

}
#endif

#if FW_VERSION == 100
// symbol: func_00001170

void func_00001170(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001170);
#endif

#if FW_VERSION == 100
// symbol: func_00001DF4

void func_00001DF4(s32 id, void (*cb)(s32 result, void *arg), void *arg, s32 unused) {
    D_00001E98 = D_00002AEC;
    D_00001EA4 = D_00002AEC;
    D_00001E18 = id;
    D_00001EB0 = cb;
    D_00001EB4 = arg;
    D_00001E8C->PageOpen(D_00002AE0, 0, 0);
    D_00001E8C->PageActivate(D_00002AE0);
}
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001DF4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/auth_plugin_main", D_00002B5C);
#endif

#if FW_VERSION < 260
void func_0000127C(void) {
    func_0000015C(2);
}
#endif

#if FW_VERSION == 100
// symbol: func_00001EBC

void func_00001EBC(paf::View *view) {
    s32 sys;
    AuthSysIface *iface;

    D_00001E8C = view;
    sys = paf::View::Find(D_00001DD0);
    D_00001E90 = (paf::View *) sys;
    if (sys != 0) {
        iface = (AuthSysIface *) ((paf::View *) sys)->GetInterface(1);
        if (iface != NULL) {
            iface->unk1C(view);
            iface->unk20(view);
        }
    }
    view->SetEventHandler(D_00001E1C);
    view->SetInterface(1, D_00001E58);
}
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001EBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000025F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00002664);
#endif

#if FW_VERSION < 201
void func_00001340(void) {

}
#endif

#if FW_VERSION == 100
void func_00001348(void) {
    D_00001E8C = 0;
    D_00001E90 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001348);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001F64);

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00001FCC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_00002058);
#else
void func_00002058(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00002C4C));
}
#endif

#if FW_VERSION == 100
/* constructed and destroyed by this TU's static initialization (__static_initialization_and_destruction_0 at
   0x1380 with _GLOBAL__I/_D after it; the unit owns their .bss and .ctors/.dtors entries) */
VStr D_00001E98(D_00002AEC);
VStr D_00001EA4(D_00002AEC);
#else
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000207C);

#if FW_VERSION < 282
void func_00001454(void) {
    func_0000207C(1, 0xFFFF);
}

void func_00001474(void) {
    func_0000207C(0, 0xFFFF);
}
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
VStr::~VStr() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_0000289C);
#endif

#if FW_VERSION >= 282
void func_0000218C(void) {
    func_0000207C(1, 0xFFFF);
}

void func_000021AC(void) {
    func_0000207C(0, 0xFFFF);
}

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 310
void func_000023A4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002638();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000021FC);

void func_0000222C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    ((VStr *) arg0)->Assign((const char *) arg1, var_v0);
}

void func_0000227C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    ((VWStr *) arg0)->Assign((const u16 *) arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000022CC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_000023A4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002638();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/auth_plugin_main", func_000023C4);
#endif
