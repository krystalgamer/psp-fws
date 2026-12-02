/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "common_gui_decls.h"

VWStr &VWStr::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00000488);

#if FW_VERSION >= 350
void sceVshCommonGui_6F4C9FDB(void) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x6C)();
        }
    }
}

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_E4ED451E);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A80);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A84);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003A8C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003AB4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003AC4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003C34);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003CEC);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003CF4);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003234);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003D34);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003244);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003248);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh12BusyIcon_IncEv);
#endif

#if FW_VERSION < 201
void vsh::BusyIcon_Inc() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x50)();
        }
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void vsh::BusyIcon_Inc() {
    s32 temp_v0;
    struct Unk_sceVshCommonGui_80271F41_temp_v0_2 *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk6C();
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh12BusyIcon_DecEv);
#endif

#if FW_VERSION < 201
void vsh::BusyIcon_Dec() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003264)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x54)();
        }
    }
}
#endif

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003250);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003260);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003264);

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC_v103);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC_v102);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00000E44);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000016BC);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00001E74);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_0000262C);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000026C0);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00002754);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000027E8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC_v150);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC_v152);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfoC1EPN3paf8PhWidgetEPviPNS1_8PhXmListE);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000016F4);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfoC1EiPN3paf8PhWidgetES3_);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo7SetTypeEiPv);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000026F4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000026F8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC_v100);

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_35D57A35);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_0000164C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfoD1Ev);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo7InitPosEv);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000018B0);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4ShowEff);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003048);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003044);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00001C78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003418);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000035BC);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003760);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003914);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003B70);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003EF4);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000041A0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4HideEff);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00002128);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4FullEff);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4HalfEff);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4HomeEff);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4MenuEff);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo4InfoEff);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo6DeleteEff);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00002BF0);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00002DC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004634);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo12DeleteMotionEff);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00002F78);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003028);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004844);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_0000493C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C04);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C08);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C0C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C10);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C14);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C18);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B68);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B6C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B70);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B74);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B78);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B7C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B80);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B84);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B88);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B8C);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B90);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B94);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B98);

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007B9C);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo8SetMovieERKN3paf10MiconRCPtrINS1_13MovieResourceEEEb);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo8SetMusicERKN3paf10MiconRCPtrINS1_13MusicResourceEEE);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000049F4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C50);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007C40);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo10SetTextureERKN3paf12SurfaceRCPtrINS1_7SurfaceEEEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00007BC0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_B97EAE7A);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004CBC);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004D60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo11SetAnimIconERKN3paf12SurfaceRCPtrINS1_7SurfaceEEES6_);

INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh11ContentInfo12PlayAnimIconEb);
#endif

#if FW_VERSION < 201
void _ZN3vsh11ContentInfo13SetOnplayFuncEPFvPvES1_(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004DC4);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004ECC);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004F2C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004E20);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004F28);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004FF0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004E1C);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004F24);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00004FEC);
#endif

#if FW_VERSION == 100
void func_00003508(paf::SurfaceRCPtr<paf::Surface> *r, paf::Surface *p) {
    r->ptr = p;
    r->AddRef();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003508(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_000008A8(arg0);
}
#endif

#if FW_VERSION < 201
void func_00003528(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00003588((s32) arg0);
}

void func_00003548(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_000035B8((s32) arg0);
}
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (ptr != 0) {
        ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000008A8(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00003588);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_000035B8);
#endif

#if FW_VERSION < 260
const wchar_t *func_000005CC(const char *name, Locale locale) {
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    const wchar_t *s = D_00003284;

    if (sys != 0) {
        s = scePaf_BB3CBD19(sys, name, locale);
    }
    return s;
}
#else
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000005CC);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_000438", D_00003284);

#if FW_VERSION >= 260
void func_0000061C(void) {
    func_000005CC((s32) "msgsystem_yes");
}

void func_0000063C(void) {
    func_000005CC((s32) "msgsystem_no");
}
#endif

#if FW_VERSION >= 350
void sceVshCommonGui_30FA68C3(void) {
    func_000005CC((s32) "msgsystem_enter");
}

void sceVshCommonGui_EC899EBE(void) {
    func_000005CC((s32) "msgsystem_back");
}

void sceVshCommonGui_C9529428(void) {
    func_000005CC((s32) "msgsystem_option");
}

void sceVshCommonGui_6BC16C05(void) {
    func_000005CC((s32) "msgsystem_cancel");
}

void sceVshCommonGui_00FBD201(void) {
    func_000005CC((s32) "msgsystem_ok");
}

void sceVshCommonGui_3E737100(void) {
    func_000005CC((s32) "msgshare_opt_edit");
}

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_94A57343);

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_1F02F9D5);

INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_74D1220B);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
void vsh::GetString_Enter() {
    func_000005CC((s32) "msgsystem_enter");
}

void vsh::GetString_Back() {
    func_000005CC((s32) "msgsystem_back");
}

void vsh::GetString_Option() {
    func_000005CC((s32) "msgsystem_option");
}

void vsh::GetString_Cancel() {
    func_000005CC((s32) "msgsystem_cancel");
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void vsh::GetString_OK() {
    func_000005CC((s32) "msgsystem_ok");
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
void func_000006DC(void) {
    func_000005CC((s32) "msgsystem_ok");
}
#endif

#if FW_VERSION < 260
const wchar_t *sceVshCommonGui_473110B6(Locale locale) {
    return func_000005CC("msgsystem_yes", locale);
}

const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale) {
    return func_000005CC("msgsystem_no", locale);
}

// symbol: _ZN3vsh15GetString_EnterE6Locale

const wchar_t *vsh::GetString_Enter(Locale locale) {
    return func_000005CC("msgsystem_enter", locale);
}

// symbol: _ZN3vsh14GetString_BackE6Locale

const wchar_t *vsh::GetString_Back(Locale locale) {
    return func_000005CC("msgsystem_back", locale);
}

// symbol: _ZN3vsh16GetString_OptionE6Locale

const wchar_t *vsh::GetString_Option(Locale locale) {
    return func_000005CC("msgsystem_option", locale);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void sceVshCommonGui_E9B8D6AB(void) {
    func_000005CC((s32) "msgshare_opt_edit");
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", sceVshCommonGui_D4353F96);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh13Infobar_CloseEb);
#endif

#if FW_VERSION == 100
void vsh::Infobar_Close() {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_00003314)));
    if (temp_v0 != 0) {
        temp_v0_2 = ((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1));
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK (**)(), 0x3C)();
        }
    }
}
#endif

#if FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_000438", _ZN3vsh16Infobar_IsOpenedEv);
#endif

#if FW_VERSION == 100
void func_00000888(paf::SurfaceRCPtr<paf::Surface> *r, const paf::SurfaceRCPtr<paf::Surface> *o) {
    r->ptr = o->ptr;
    r->AddRef();
}
#else
void func_00000888(void **arg0, void **arg1) {
    *arg0 = *arg1;
    func_000008A8(arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_0000530C);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005330);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005438);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_0000545C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000008A8(void **arg0) {
    void *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) + 1);
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005434);

INCLUDE_ASM("nonmatchings/common_gui_000438", func_00005458);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000008D4);
#endif

#if FW_VERSION == 100
void func_00003878(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00003894(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000038B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_000438", func_000009F0);
#endif

#if FW_VERSION >= 282
void func_000008A8(void **arg0) {
    struct Unk_func_000008A8_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = (s32) (temp_a0->unk4 + 1);
    }
}
#endif
