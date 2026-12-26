/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_plugin", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/music_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_0000015C(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_00001BBC();
    return 0;
}

#if FW_VERSION < 350
void func_0000015C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_00002238));
}
#else
void func_0000015C(paf::Module *arg0) {
    arg0->SetInterface(1, (void*) ((s32) &D_000029B0));
}

INCLUDE_RODATA("nonmatchings/music_plugin", D_0000253C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002540);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002550);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002558);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0000256C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002584);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002590);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000025A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000025B4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000025D4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000025E4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000025F0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002668);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002670);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002684);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000026A4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000026B4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000026C4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002710);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002004);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002740);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002014);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002018);
#endif

#if FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000201C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000180);

void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0005AF74)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) 0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0000034C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000003AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000041C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000046C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000538);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000058C);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD38);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD58);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD78);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD9C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005ADBC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005ADE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AE04);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AE24);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AE48);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AE68);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AE88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AEA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AEB8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AED4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AEEC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF04);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF24);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005DB00);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F6C8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F060);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF60);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF74);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000610);

INCLUDE_ASM("nonmatchings/music_plugin", func_000009D4);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF88);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0008BC80);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0008BCA0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000AA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0008BCC0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000C6C);

void func_00000EEC(void) {
    vsh::BusyIcon_Dec();
}

void func_00000F08(void) {
    func_00000C6C(0);
}

void func_00000F24(paf::View *arg0) {
    MusicPluginVt *temp_v0;

    vsh::BusyIcon_Dec();
    temp_v0 = (MusicPluginVt *) arg0->GetInterface(1);
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(M2C_UNK *, M2C_UNK))temp_v0->fn04)(&func_00000FC8, 0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00000F70);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000FC8);

void func_00001000(void) {
    paf::View *temp_v0;
    MusicPluginVt *temp_v0_2;

    temp_v0 = paf::View::Find((char const*) (&D_0005AF74));
    if (temp_v0 != NULL) {
        temp_v0_2 = (MusicPluginVt *) temp_v0->GetInterface(1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)())temp_v0_2->fn0C)();
        }
    }
    func_000009D4();
}

void func_00001050(void) {
    func_0000046C();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0000106C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B000);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B01C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B038);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B050);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B06C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_000010D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000018C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000294);

INCLUDE_ASM("nonmatchings/music_plugin", func_000003D0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000005C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000C890);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000748);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000810);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B094);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0A8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0C0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B110);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B130);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B14C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B168);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B17C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B190);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B1AC);

#if FW_VERSION == 100
/* what D_00061E04 and D_00061E08 point to: the interfaces of two other views (Slot6Obj, Ops61E08) */
struct SkinOps0180 {
    u8 pad0[0x1C];
    void (*fn1C)(paf::View *);
    void (*fn20)(paf::View *);
};
extern "C" {
extern paf::EventFunctionEntry D_000613DC[];
extern s32 D_00061574;
extern SkinOps0180 *D_00061E04;
extern void *D_00061E08;
extern s32 D_00061E10;
extern const u16 *D_00061F94;
extern const u16 *D_00061F98;
extern const u16 *D_00061F9C;
extern const u16 *D_00061FA0;
extern const u16 *D_00061FA4;
const u16 *scePaf_BB3CBD19(paf::View *, const char *, s32);
s32 sceVshCommonUtil_741C9BE1(s32, void *, s32);
void func_00011558(void);
void func_00011A74(void);
void func_00011FE4(void);
void func_00011D40(void);
}
extern paf::SurfaceRCPtr<paf::Surface> D_00061E4C[], D_00061E74[], D_00061E9C[], D_00061EEC[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061F3C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F40;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F44;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F48;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F4C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F50;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F54;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F58;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F5C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F60;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F64;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F68;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F6C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F70;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F74;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F78;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F7C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F80;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F84;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F88;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F8C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F90;

/* the page of the player is loaded: create the database, the player and the loader, load the textures */
extern "C" void func_00000180(paf::View *view) {
    D_00061DFC = view;
    D_00061DFC->SetEventHandler(D_000613DC);
    D_00061DFC->SetInterface(1, &D_00061574);
    func_0001450C();
    D_00061E00 = paf::View::Find("system_plugin");
    if (D_00061E00 != 0) {
        D_00061E04 = (SkinOps0180 *) D_00061E00->GetInterface(1);
        if (D_00061E04 != 0) {
            D_00061E04->fn1C(D_00061DFC);
            D_00061E04->fn20(D_00061DFC);
        }
    }
    D_00061DFC->unkA8 = 0;
    D_00061DFC->unkBC = 0;
    D_00061DFC->unkB8 = 0;
    paf::View *common = paf::View::Find("topmenu_plugin");
    if (common != 0) {
        D_00061E08 = common->GetInterface(1);
    }
    s32 lang = paf::Framework::Instance()->unk90 == 0 ? 0x90 : 3;
    D_00061E10 = (s32) new Class_0005CE98();
    D_00061E34 = (s32) new MusicDatabase(lang, 0x80, 0x80, 0x64);
    D_00061E1C = (MusicPlayerObj *) new MusicPlayer((MusicDatabase *) D_00061E34);
    func_0001C990((s32) D_00061E1C, (s32) func_00011558);
    func_0001C9A0((s32) D_00061E1C, (s32) func_00011A74);
    func_0001C9B0((s32) D_00061E1C, (s32) func_00011CF4);
    func_0001C9C0((s32) D_00061E1C, (s32) func_00011FE4);
    func_0001C980((s32) D_00061E1C, (s32) func_00011D40);
    MusicPlayMode mode;
    sceVshCommonUtil_741C9BE1(8, &mode, 8);
    func_0001C918(D_00061E1C, mode.shuffle ^ 1);
    func_0001C7C4((struct Obj_1C7C4 *) D_00061E1C, mode.repeat);
    func_00013A34(D_00061E10, D_00061E34, (s32) D_00061E1C);
    D_00061E4C[0] = D_00061DFC->GetTexture("music_tex_0");
    D_00061E4C[1] = D_00061DFC->GetTexture("music_tex_1");
    D_00061E4C[2] = D_00061DFC->GetTexture("music_tex_2");
    D_00061E4C[3] = D_00061DFC->GetTexture("music_tex_3");
    D_00061E4C[4] = D_00061DFC->GetTexture("music_tex_4");
    D_00061E4C[5] = D_00061DFC->GetTexture("music_tex_5");
    D_00061E4C[6] = D_00061DFC->GetTexture("music_tex_6");
    D_00061E4C[7] = D_00061DFC->GetTexture("music_tex_7");
    D_00061E4C[8] = D_00061DFC->GetTexture("music_tex_8");
    D_00061E4C[9] = D_00061DFC->GetTexture("music_tex_9");
    D_00061E74[0] = D_00061DFC->GetTexture("music_tex_0_shadow");
    D_00061E74[1] = D_00061DFC->GetTexture("music_tex_1_shadow");
    D_00061E74[2] = D_00061DFC->GetTexture("music_tex_2_shadow");
    D_00061E74[3] = D_00061DFC->GetTexture("music_tex_3_shadow");
    D_00061E74[4] = D_00061DFC->GetTexture("music_tex_4_shadow");
    D_00061E74[5] = D_00061DFC->GetTexture("music_tex_5_shadow");
    D_00061E74[6] = D_00061DFC->GetTexture("music_tex_6_shadow");
    D_00061E74[7] = D_00061DFC->GetTexture("music_tex_7_shadow");
    D_00061E74[8] = D_00061DFC->GetTexture("music_tex_8_shadow");
    D_00061E74[9] = D_00061DFC->GetTexture("music_tex_9_shadow");
    D_00061E9C[0] = D_00061DFC->GetTexture("music_tex_33k");
    D_00061E9C[1] = D_00061DFC->GetTexture("music_tex_47k");
    D_00061E9C[2] = D_00061DFC->GetTexture("music_tex_66k");
    D_00061E9C[3] = D_00061DFC->GetTexture("music_tex_94k");
    D_00061E9C[4] = D_00061DFC->GetTexture("music_tex_105k");
    D_00061E9C[5] = D_00061DFC->GetTexture("music_tex_132k");
    D_00061E9C[6] = D_00061DFC->GetTexture("music_tex_146k");
    D_00061E9C[7] = D_00061DFC->GetTexture("music_tex_176k");
    D_00061E9C[8] = D_00061DFC->GetTexture("music_tex_32k");
    D_00061E9C[9] = D_00061DFC->GetTexture("music_tex_48k");
    D_00061E9C[10] = D_00061DFC->GetTexture("music_tex_64k");
    D_00061E9C[11] = D_00061DFC->GetTexture("music_tex_192k");
    D_00061E9C[12] = D_00061DFC->GetTexture("music_tex_256k");
    D_00061E9C[13] = D_00061DFC->GetTexture("music_tex_352k");
    D_00061E9C[14] = D_00061DFC->GetTexture("music_tex_5.1ch");
    D_00061E9C[15] = D_00061DFC->GetTexture("music_tex_5.1ch");
    D_00061E9C[16] = D_00061DFC->GetTexture("music_tex_pcm_1.4m");
    D_00061E9C[17] = D_00061DFC->GetTexture("music_tex_pcm_3m");
    D_00061E9C[18] = D_00061DFC->GetTexture("music_tex_pcm_4.6m");
    D_00061E9C[19] = D_00061DFC->GetTexture("music_tex_mp3");
    D_00061EEC[0] = D_00061DFC->GetTexture("music_tex_33k_shadow");
    D_00061EEC[1] = D_00061DFC->GetTexture("music_tex_47k_shadow");
    D_00061EEC[2] = D_00061DFC->GetTexture("music_tex_66k_shadow");
    D_00061EEC[3] = D_00061DFC->GetTexture("music_tex_94k_shadow");
    D_00061EEC[4] = D_00061DFC->GetTexture("music_tex_105k_shadow");
    D_00061EEC[5] = D_00061DFC->GetTexture("music_tex_132k_shadow");
    D_00061EEC[6] = D_00061DFC->GetTexture("music_tex_146k_shadow");
    D_00061EEC[7] = D_00061DFC->GetTexture("music_tex_176k_shadow");
    D_00061EEC[8] = D_00061DFC->GetTexture("music_tex_32k_shadow");
    D_00061EEC[9] = D_00061DFC->GetTexture("music_tex_48k_shadow");
    D_00061EEC[10] = D_00061DFC->GetTexture("music_tex_64k_shadow");
    D_00061EEC[11] = D_00061DFC->GetTexture("music_tex_192k_shadow");
    D_00061EEC[12] = D_00061DFC->GetTexture("music_tex_256k_shadow");
    D_00061EEC[13] = D_00061DFC->GetTexture("music_tex_352k_shadow");
    D_00061EEC[14] = D_00061DFC->GetTexture("music_tex_5.1ch_shadow");
    D_00061EEC[15] = D_00061DFC->GetTexture("music_tex_5.1ch_shadow");
    D_00061EEC[16] = D_00061DFC->GetTexture("music_tex_pcm_1.4m_shadow");
    D_00061EEC[17] = D_00061DFC->GetTexture("music_tex_pcm_3m_shadow");
    D_00061EEC[18] = D_00061DFC->GetTexture("music_tex_pcm_4.6m_shadow");
    D_00061EEC[19] = D_00061DFC->GetTexture("music_tex_mp3_shadow");
    D_00061F3C = D_00061DFC->GetTexture("music_tex_track");
    D_00061F40 = D_00061DFC->GetTexture("music_tex_track_back");
    D_00061F44 = D_00061DFC->GetTexture("music_tex_track_focus");
    D_00061F48 = D_00061DFC->GetTexture("music_tex_track_shadow");
    D_00061F4C = D_00061DFC->GetTexture("music_tex_album");
    D_00061F50 = D_00061DFC->GetTexture("music_tex_album_mp3");
    D_00061F54 = D_00061DFC->GetTexture("music_tex_album_m3u");
    D_00061F58 = D_00061DFC->GetTexture("music_tex_album_focus");
    D_00061F5C = D_00061DFC->GetTexture("music_tex_album_shadow");
    D_00061F60 = D_00061DFC->GetTexture("music_tex_load");
    D_00061F64 = D_00061DFC->GetTexture("music_tex_load_shadow");
    D_00061F68 = D_00061DFC->GetTexture("music_tex_thumb_default");
    D_00061F6C = D_00061DFC->GetTexture("music_tex_broken");
    D_00061F70 = D_00061DFC->GetTexture("music_tex_broken_focus");
    D_00061F74 = D_00061DFC->GetTexture("music_tex_broken_shadow");
    D_00061F78 = D_00061DFC->GetTexture("music_tex_unknown");
    D_00061F7C = D_00061DFC->GetTexture("music_tex_unknown_focus");
    D_00061F80 = D_00061DFC->GetTexture("music_tex_unknown_shadow");
    D_00061F84 = D_00061DFC->GetTexture("music_tex_image_focus");
    D_00061F88 = D_00061DFC->GetTexture("music_tex_image_shadow");
    D_00061F8C = D_00061DFC->GetTexture("music_tex_line");
    D_00061F90 = D_00061DFC->GetTexture("music_tex_line_shadow");
    D_00061F94 = scePaf_BB3CBD19(D_00061DFC, "msgshare_info_none", -1);
    D_00061F98 = scePaf_BB3CBD19(D_00061DFC, "msgshare_corrupted_data", -1);
    D_00061F9C = scePaf_BB3CBD19(D_00061DFC, "msgshare_unsupported_data", -1);
    D_00061FA0 = scePaf_BB3CBD19(D_00061DFC, "msgmusic_folder_info_track", -1);
    D_00061FA4 = scePaf_BB3CBD19(D_00061DFC, "msgmusic_folder_info_tracks", -1);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin", func_00000180);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000212C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000020A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B8AC);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_00002048);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000180);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/music_plugin", func_00000318);
#endif

#if FW_VERSION >= 350
void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0000206C)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) func_00000F04);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0000206C)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) 0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000034C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000003AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000041C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000046C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000538);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000058C);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000206C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000610);
#endif

#if FW_VERSION >= 350
void func_00000A04(s32 arg0) {
    sceVshCommonUtil_0587F20C(&D_00002C10, 0x80, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00000A04(s32 arg0) {
    sceVshCommonUtil_0587F20C(&D_0000269C, 0x80, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_00000A2C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_plugin", func_00000A9C);
#endif

#if FW_VERSION >= 350
void func_00000A54(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00002C10, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00000A54(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_0000269C, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_00000A78);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_000009D4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000020AC);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000020B8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000020D0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/music_plugin", D_000024D8);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/music_plugin", D_000027FC);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000020E0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_plugin", func_00000AA0);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_00002154);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000C6C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_plugin", func_00000F04);
#endif

#if FW_VERSION >= 350
void func_00000F04(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) NULL);
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_00000F04(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) 0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00001000);
#endif

#if FW_VERSION >= 350
void func_00001000(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) func_00000F20);
    }
}
#endif

#if FW_VERSION == 282
void func_00000F04(void) {
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_00000F20);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/music_plugin", func_00001074);
#endif

#if FW_VERSION >= 350
void func_00001074(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) func_00001140);
    }
}
#endif

#if FW_VERSION == 282
void func_00000F20(void) {
    func_00000C6C(0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_00001140);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001174);
#endif

#if FW_VERSION == 282
void func_00000F3C(paf::View *arg0) {
    struct Unk_func_00000F3C_temp_v0 *temp_v0;

    vsh::BusyIcon_Dec();
    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_00000FF8, 0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000F88);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_00001284);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000FF8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00001030);

void func_00001080(void) {
    func_0000046C();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_0000135C);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/music_plugin", D_00002894);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000028C0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000028EC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002918);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00002924);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000109C);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000021DC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B96C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B988);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B9A4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B9C0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B9DC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B9F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA0C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA24);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA5C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA78);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BA94);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BAB0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BAC8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BAE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BAFC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BB18);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E708_v103);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E714);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_000602E8_v150);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000602F4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FC80);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FC8C);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000021EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BB70);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BB88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BBB0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BBD4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BBF4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BC3C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BC5C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BC84);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BCA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BCCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BCEC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E8A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E8C4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E8E0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060488);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000604A4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000604C0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FE20);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FE3C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FE58_v152);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD10);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD2C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005E928);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060508);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FEA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD48);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD54);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BD9C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BDB8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BDCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BDE8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE08);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE24);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE3C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE58);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE74);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE7C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE84);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE8C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BE94);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BEB4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BED4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BEF4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF18);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF2C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005EB08);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005EB2C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_000606E8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0006070C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060080);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000600A4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF50);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF64);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF7C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BF94);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BFB0);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005BFF4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C008);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C028);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C040);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C060);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C0A0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C0B4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C0C4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C0DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C0F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C10C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C124);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C140);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C15C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005ED7C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060934);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_000602CC_v152);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C2B8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C2C8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C2D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C2F0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005EF18);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060AD0_v150);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060468);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C44C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C474);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C498);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C4B8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C4D4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C4F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C510);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C52C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C548);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C568);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C588);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C5A0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C5B8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C5D0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C5EC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C608);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C624);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C63C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C658);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060E30);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_000607C8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C670);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C684);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060E74);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_0006080C);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C6A4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C6C0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C6D0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C6E4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C6FC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C714);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C730);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C754);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C76C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C780);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C7BC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F98);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060FB8_v150);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060FD8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060FF8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060930);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060950);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060970);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060990_v152);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C798);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C7A8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_0006103C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061054);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_000609D4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000609EC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C7BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C7CC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C7E4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C804);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C820);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C840);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C85C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C874);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C890);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C8AC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C8C0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C8DC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C8F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C914);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C92C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C94C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C968);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C980);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C994);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C9B0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C9C4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C9D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005C9EC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CA08);

INCLUDE_ASM("nonmatchings/music_plugin", func_000020C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00002900);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000029B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00003000);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00003068);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000030DC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000314C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000321C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000032EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000033C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003434);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000032D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003398);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003978);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00003168);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003228);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00003164);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003224);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000370C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003784);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00004198);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004228);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004318);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000400C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000409C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000418C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00004008);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004098);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004188);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00003E74);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003E94);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004200);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004408);

INCLUDE_ASM("nonmatchings/music_plugin", func_00004478);

INCLUDE_ASM("nonmatchings/music_plugin", func_000044DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000046B8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00004CC4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00004B38);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00004B30);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000047AC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000530C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00005140);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00005134);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000008C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000A8C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000BE8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000C8C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000CF8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000D64);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000E00);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000E5C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000EB8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000F3C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00004C00);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000054F4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00005320);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00005314);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00004F9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000050F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00005B84);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005F54);

INCLUDE_ASM("nonmatchings/music_plugin", func_000060D4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000623C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000062F4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_000059B4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005D84);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005F04);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000606C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006124);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_000059A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005D78);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005EF8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006060);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00006118);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00000FE0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000011D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000058D8(s32 *arg0) {
    func_00017104(D_00061E34, (struct Obj17104 *)*arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000058D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001278);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001358);

INCLUDE_ASM("nonmatchings/music_plugin", func_000013D4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000013F8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001488);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00005900);

INCLUDE_ASM("nonmatchings/music_plugin", func_000063C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006450);

INCLUDE_ASM("nonmatchings/music_plugin", func_000064B4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006764);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000680C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000073FC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_000071F0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_000071D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000717C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007254);

INCLUDE_ASM("nonmatchings/music_plugin", func_000072C0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007408);

INCLUDE_ASM("nonmatchings/music_plugin", func_000075C0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000076D0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000084C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000088B0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00008334);

INCLUDE_ASM("nonmatchings/music_plugin", func_00008710);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00008318);

INCLUDE_ASM("nonmatchings/music_plugin", func_000086F4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000773C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000157C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000015F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000169C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001720);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001764);

INCLUDE_ASM("nonmatchings/music_plugin", func_000017C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00007BC8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007C28);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007D04);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007D44);

INCLUDE_ASM("nonmatchings/music_plugin", func_000082F8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00008698);

INCLUDE_ASM("nonmatchings/music_plugin", func_000088B8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000099BC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009B04);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00009858);

INCLUDE_ASM("nonmatchings/music_plugin", func_000099A0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000982C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009964);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00009180);

INCLUDE_ASM("nonmatchings/music_plugin", func_000091C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000097B4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A6A4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A55C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A520);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000018DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000019A4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000019C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_000019FC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001B34);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001B54);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001B74);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001C10);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001CB0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001D7C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000097F8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A78C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A750);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000099AC(void) {
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C2B8));
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C15C));
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C2C8));
    D_00061E3C = 0;
    D_00061E48 = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00009A0C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00009ABC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000AA1C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A90C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A8D0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00001100);

INCLUDE_ASM("nonmatchings/music_plugin", func_000011A0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/music_plugin", func_000014CC);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_plugin", func_00000AA0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000160C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001658);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001824);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00009B40(paf::PhWidget *arg0) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;

    temp_v0 = ((paf::PhWidget *) arg0->paf::PhWidget::FindChild((char const*) (&D_0005C2D8), 0));
    temp_v0->unk1FE = 1;
    temp_v0->unk1FF = 1;
    temp_v0->paf::PhWidget::UpdateCameras();
    temp_v0_2 = ((paf::PhWidget *) arg0->paf::PhWidget::FindChild((char const*) (&D_0005C2F0), 0));
    temp_v0_2->unk1FE = 0;
    temp_v0_2->unk1FF = 0;
    temp_v0_2->paf::PhWidget::UpdateCameras();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00009BA8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009C78);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009CDC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A24C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A2F4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A42C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A5E8);

void func_0000A67C(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_0000A9BC), (void*) (arg2));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A67C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001DCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00001F08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00001F2C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001F88);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001FE4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_0000204C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000020A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00002040);

INCLUDE_ASM("nonmatchings/music_plugin", func_000020AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002178);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A6A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A9BC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000AA40);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000AC70);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000AFB4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000BF68);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000C1B0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000BF28);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000C170);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000B014);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000C210);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0000B288(MusicMainObj *arg0) {
    arg0->unk14 = (s32) (arg0->unk14 & ~0x490);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0000B2E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00002220);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002248);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000B304);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0000B3C0(void) {
    D_00061E3C = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000B3CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000228C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002354);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000237C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000023A4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000023D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000B608);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000C99C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000C8D0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000C890);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000BB6C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000BBE4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000CF44);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000D09C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000CF0C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000D064);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000BC90);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000D180);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000C63C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000E5C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000D0C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000DAB4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0000F2AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000F774);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0000F11C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000F090);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000F538);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000FCA0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000FFD0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000105E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0000E1A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001023C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_00061520);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061524);

INCLUDE_ASM("nonmatchings/music_plugin", func_000100AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00010308);

INCLUDE_ASM("nonmatchings/music_plugin", func_000106BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0000F150);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00010A94);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00010E00);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011578);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061570);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061574);

INCLUDE_ASM("nonmatchings/music_plugin", func_000118C4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00010D14);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060EE8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060EEC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00010F10);

INCLUDE_ASM("nonmatchings/music_plugin", func_000117E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000101A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000108B4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00010C84);

INCLUDE_ASM("nonmatchings/music_plugin", func_000110CC);

void func_00011130(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_0001C970(D_00061E1C) == 0;
    func_0001C918(D_00061E1C, temp_s0);
    func_00011228(temp_s0);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00011178);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011210);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011218);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011220);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011228);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011290);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001139C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000113B0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000113C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000113E8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00012AE8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00012BFC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00012B20);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00011A74);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011C18);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011C2C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011C40);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011CD4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011CF4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011D40);

INCLUDE_ASM("nonmatchings/music_plugin", func_00011FE4);
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000011C4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F950);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F954);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F958);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F95C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F960);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F964);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F968);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F96C);
#endif

#if FW_VERSION >= 103
void func_00001250(void) {
    func_000011C4(1, 0xFFFF);
}

void func_00001270(void) {
    func_000011C4(0, 0xFFFF);
}

MuBuf_00001290::~MuBuf_00001290() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 282
Str_000012C0::~Str_000012C0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00012EB8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000144DC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00014414);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00014338);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
void func_000012F0(void *arg0, const u16 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_0000150C(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00012F80(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *) arg0)->AddRef();
}
#endif

#if FW_VERSION == 103
void ***func_0001457C(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_000145E4(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif

#if FW_VERSION == 150
void ***func_000144B4(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_0001451C(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif

#if FW_VERSION == 152
void ***func_000143D8(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

void ***func_00014440(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00012FA0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00012FFC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001307C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000130D8);

void func_00013174(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000131D0);

void func_0001322C(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
void func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000015C0(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000132D8);

void func_00013334(MusicMainList *arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *var_v1;
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_v0;

    var_v1 = (MusicMainListNode *)arg0->head;
    var_v0 = (MusicMainListNode *)var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = (MusicMainListNode *)arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    arg0->count = 0;
    temp_v0 = (MusicMainListNode *)arg0->head;
    temp_v0->prev = temp_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00013390);

INCLUDE_ASM("nonmatchings/music_plugin", func_000133EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001346C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000134C8);

void func_00013548(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00013558::~Arr_00013558() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00013598);

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 282
void func_00001390(void) {
    ((void (*)(void)) func_0000166C)();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000013AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001478);
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000150C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000015C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00013794);

INCLUDE_ASM("nonmatchings/music_plugin", func_00013858);

void func_00013878(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_000138B4(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_000138F0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001392C(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00013984(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_000139DC(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00013A34(s32 arg0, s32 arg1, s32 arg2) {
    D_00061FB0 = arg0;
    D_00061FB4 = arg1;
    D_00061FB8 = arg2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000025CC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002728);

INCLUDE_ASM("nonmatchings/music_plugin", func_000028B0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000028E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00013A50);

INCLUDE_ASM("nonmatchings/music_plugin", func_00013BB0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00013D08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001554C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015580);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00015484);

INCLUDE_ASM("nonmatchings/music_plugin", func_000154B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00002B40);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000153A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00002BA8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_000153DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00014020(void *arg0) {
    s32 var_v0;
    MusicMainObj *temp_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_a0 = (MusicMainObj *)((MusicMainObj *)arg0)->unk08;
        if (temp_a0 != NULL) {
            var_v0 = temp_a0->unk04;
        }
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001403C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00015788);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_000615E8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000615EC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000615F0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000615F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000615F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000615FC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061600);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00061604);

INCLUDE_ASM("nonmatchings/music_plugin", func_000156DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00002E28);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E5C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E64);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E70);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E7C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E88);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002E94);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EA0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EAC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EBC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EC4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002ED0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EDC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002EE8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002F1C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F80);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F84);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F8C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F90);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F94);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F98);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00060F9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015600);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000140FC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001415C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_000849C4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_000849D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_000849F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002FE4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003054);

INCLUDE_ASM("nonmatchings/music_plugin", func_000030E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000141BC(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = 0;
    if (var_a0 != 0) {
        do {
            var_a0 /= 0xA;
            var_a1 += 1;
        } while (var_a0 != 0);
    }
    return var_a1;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 152) || (FW_VERSION >= 201 && FW_VERSION < 260)
s32 func_000141F0(s32 arg0) {
    s8 *temp_v0;
    s8 *var_v1;

    temp_v0 = sce_paf_private_strrchr(arg0, 0x2E);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0 + 1;
    }
    return (s32) var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000141F0(s32 arg0) {
    s8 *temp_v0;

    temp_v0 = sce_paf_private_strrchr(arg0, 0x2E);
    return (temp_v0 == NULL) ? 0 : (temp_v0 + 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00003140);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0001421C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00014300);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00015984);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00014448);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0001450C(void) {
    D_00061FBC = ((s32) vsh::FixedAlloc::Instance()->Lock((char const*) (D_00061588)));
}

void func_00014540(void) {
    vsh::FixedAlloc::Instance()->Unlock((char const*) (D_00061588));
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00015AA8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0001456C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00061FBC != 0) {
        var_v0 = D_00061FBC;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00014588(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00061FBC != 0) {
        var_v0 = D_00061FBC + 0x300000;
    }
    return var_v0;
}

s32 func_000145A8(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x519000;
    }
    return (s32)p;
}

s32 func_000145CC(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x625800;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00015CB8);
#endif

#if FW_VERSION == 150
s32 func_00015C0C(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x725800;
    }
    return (s32)p;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 func_00015B1C(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x725800;
    }
    return (s32)p;
}
#endif

#if FW_VERSION == 103
s32 func_000145F0(paf::PhWidget *arg0, const char *arg1) {
    if ((const char *) D_0006158C == arg1) {
        return 1;
    }
    return arg0->IsInherit(arg1);
}

s32 func_0001461C(void) {
    return D_0006158C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001461C);
#endif

#if FW_VERSION == 150
s32 func_00015C3C(s32 arg0) {
    return Job_isCanceled() != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00015C5C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015DE4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015F6C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001602C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015A00);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001616C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016244);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016290);

INCLUDE_ASM("nonmatchings/music_plugin", func_000162DC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 func_00015B4C(void) {
    return Job_isCanceled() != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00015B6C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015CF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00015E7C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00015F3C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015A00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000039B0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001607C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00003B28);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003B98);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00016154);

INCLUDE_ASM("nonmatchings/music_plugin", func_000161A0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000161EC);
#endif

#if FW_VERSION == 103
s32 func_00014628(void) {
    return D_0006158C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CD0C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CD1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CD2C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00014634);

INCLUDE_ASM("nonmatchings/music_plugin", func_00014994);

Class_0005CDA0::~Class_0005CDA0() {
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00014D7C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015004);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015070);

INCLUDE_ASM("nonmatchings/music_plugin", func_000150D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015134);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001519C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015488);

s32 func_00015560(MusicMainObj *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00015568);

s32 func_000155BC(MusicMainObj *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

s32 func_000155C8(void) {
    return Job_isCanceled() != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000155E8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015720);

INCLUDE_ASM("nonmatchings/music_plugin", func_000171C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017288);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015A00);

INCLUDE_ASM("nonmatchings/music_plugin", func_000173C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_000174A0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000174EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015BAC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CDA0);


INCLUDE_RODATA("nonmatchings/music_plugin", D_0005FB60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00015C1C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016088);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016310);

INCLUDE_ASM("nonmatchings/music_plugin", func_000163DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000045A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016418);

INCLUDE_ASM("nonmatchings/music_plugin", func_000164F0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00016580);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00016D50);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016C50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000165FC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016660);

INCLUDE_ASM("nonmatchings/music_plugin", func_000166C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = ((s32 (*)(s32, s32))((MusicPluginVt *)(*(void **)(temp_v0)))->fn1C)(temp_v0, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016728);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016774(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn24)(temp_v0, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016774);

INCLUDE_ASM("nonmatchings/music_plugin", func_000049C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn40)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = -1;
    if (temp_v0 != 0) {
        var_v1 = func_0001AD94(temp_v0, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016850(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn30)(temp_v0, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0001689C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (arg1 != 0) {
        temp_v0 = ((s32 (*)(s32))((MusicPluginVt *)(*(void **)(arg1)))->fn08)(arg1);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_000164F0(arg0, (struct Node34 *)temp_v0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000168F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00004AFC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016CEC(s32 arg0, s32 arg1) {
    return func_000168F8((struct Self168F8 *)arg0, (struct Obj168F8 *)arg1, 0x80040A06);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016CEC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_000186B4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018794);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00017464);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017544);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017364);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017444);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016DC8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00018880);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00017630);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017530);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00016FB8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_000054D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017058);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017104);

INCLUDE_ASM("nonmatchings/music_plugin", func_000171A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001727C);

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00005750);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017304);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017BCC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017C64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0001744C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00018FB0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00017D60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000175A0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000175EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000176EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017768);

INCLUDE_ASM("nonmatchings/music_plugin", func_000177DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000178C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00005F50);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00017984);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000179E4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017A80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000060F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00017AEC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017B44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000061C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000622C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000062D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00017BA8(s32 arg0, s32 arg1) {
    return func_00016CEC(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00017BC4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017C30);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00019894);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00018644);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018548);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00006410);

INCLUDE_ASM("nonmatchings/music_plugin", func_000065C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00017DF8);

void func_00017F3C(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    sceCccUTF16toSJIS(arg2, __builtin_allegrex_min((func_00017DF8(arg0, arg1, arg3) * 2) + 1, arg3), arg0 + 4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00019A88);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019B74);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00018868);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018954);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001876C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018858);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018084);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001810C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00006928);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006984);

INCLUDE_ASM("nonmatchings/music_plugin", func_000069D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000181A8(u16 *arg0, s32 arg1, u8 *arg2) {
    s32 n = 0;
    u16 *p = arg0 + 2;
    if (arg1 >= 0) {
        do {
            u8 c = *arg2++;
            *p++ = c;
            if (c == 0) {
                break;
            }
            n++;
        } while (n <= arg1);
    }
    return n;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000181E0(MusicList *arg0) {
    MusicListNode *node;

    arg0->size = 0;
    node = (MusicListNode *)sce_paf_private_malloc2(0xC);
    arg0->head = node;
    node->next = node;
    arg0->head->prev = arg0->head;
}

void func_0001821C(MusicMainListNode **arg0) {
    MusicMainListNode *temp_s0;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;

    var_a0 = *arg0;
    var_v0 = (MusicMainListNode *)var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (MusicMainListNode *)var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

void func_00018274(s32 arg0) {
    func_00018710(arg0);
}

void func_00018290(s32 arg0) {
    func_0001871C();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_00019E6C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00018C4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00014338);

void func_000012F0(void *arg0, const u16 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_00007080(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00001310(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000117CC(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000130D8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018B50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00012F80(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00007038((s32) arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00012EB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void ***func_00018574(void ***arg0, MusicMainList *arg1, void **arg2) {
    void **temp_s0;
    MusicListLink *temp_v1;
    MusicListLink *next;

    temp_v1 = (MusicListLink *)*arg2;
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    next = (MusicListLink *)temp_v1->next;
    next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->count -= 1;
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000185DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00006EB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A0F4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A12C);
#endif

#if FW_VERSION == 150
void func_00018ED4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (temp_v0 != 0) {
        func_000192C4(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00018F0C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
void func_00018DD8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (temp_v0 != 0) {
        func_000191C8(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00018E10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00007038);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
s32 func_0001871C(void) {
    return func_00018CB4();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A220);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018A84);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A4E4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A7CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00019000);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018A84);

INCLUDE_ASM("nonmatchings/music_plugin", func_000192C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000195AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000137C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001448);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00007080);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_00018F04);
#endif

#if FW_VERSION == 152 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018A84);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000191C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000194B0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018768);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018F50);
#endif

#if FW_VERSION == 103
void *func_0001AB94(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 150
void *func_00019974(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
void *func_00019878(MusicMainListNode **arg0) {
    MusicMainListNode *temp_v0;
    MusicMainListNode *temp_v0_2;
    MusicMainListNode *var_a0;
    MusicMainListNode *var_v0;
    MusicMainListNode *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainListNode *)var_a0->next;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainListNode *)var_v1->next;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019134);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019174);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00007B28);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
Class_0005CE78::~Class_0005CE78() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000191EC(MusicFlagObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000191EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00019200(MusicFlagObj *arg0) {
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019200);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00019A8C_v150);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019AD0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019990);

INCLUDE_ASM("nonmatchings/music_plugin", func_000199D4);
#endif

#if FW_VERSION == 103
void func_00019214(s32 arg0) {
    func_00019308(arg0);
}

void func_00019230(s32 arg0) {
    func_00019308(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001924C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00007D0C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019308);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_00019C14);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019ECC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00008164);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019B18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CD2C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE78);


INCLUDE_ASM("nonmatchings/music_plugin", func_00008460);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00019DD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001934C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000195E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00019648(MusicMainObj *arg0) {
    return arg0->unk10;
}

s32 func_00019650(MusicMainObj *arg0) {
    return arg0->unk0C;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00019658);

INCLUDE_ASM("nonmatchings/music_plugin", func_000196B4);

Class_0005CE98::~Class_0005CE98() {
    func_0001992C(this);
}

s32 func_000197C8(s32 *arg0, s32 arg1) {
    s32 r;
    if (arg1 >= arg0[515] || arg1 < 0) {
        r = 0;
    } else {
        r = *(s32 *) ((s32) arg0[514] + (arg1 << 2));
    }
    return r;
}

s32 func_00019800(MusicMainObj *arg0) {
    return arg0->unk80C;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00019808);

s32 func_0001992C(void *arg0) {
    return func_00019948((Self19948 *)arg0, -1);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00019948);

s32 func_00019A84(s32 arg0, s32 arg1) {
    return arg1 != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00019A8C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019AD0_h);

void func_00019ADC(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019AEC::~Arr_00019AEC() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00019B2C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019C18);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019C8C);

Class_0005CF08::Class_0005CF08() {
    unk4 = 1;
}

Class_0005CF08::~Class_0005CF08() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE78);

#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE80);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE98);


INCLUDE_ASM("nonmatchings/music_plugin", func_00019E44);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019F0C);
#endif

#if FW_VERSION == 150
s32 func_0001A87C(s32 arg0) {
    D_00065F94 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00009108);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_00009470);

INCLUDE_ASM("nonmatchings/music_plugin", func_000094C8);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0008BF80D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0008BF80D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0008BF80D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009750);
#endif

#if FW_VERSION == 152
s32 func_0001A780(s32 arg0) {
    D_00065924 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_0005CF20::Class_0005CF20() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->unk58 = 0;
    sce_paf_private_memset(this->buf14, 0, 0x41);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00019FC0);
#endif

#if FW_VERSION == 103
Class_0005CF20::Class_0005CF20() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    sce_paf_private_memset(this->buf14, 0, 0x41);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A004);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF20D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF20D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF20D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A128);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0001AB24);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0001AA28);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0001A1FC(MusicMainObj *arg0, MusicMainObj *arg1) {
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (arg1 != NULL) {
        var_v1 = 0x80070057;
        if ((arg1->unk04 ^ 1) == 0) {
            arg0->unk0C = (s32)(arg1);
            var_v1 = 0;
            arg0->unk08 = (s32) arg1->unk08;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000095F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009674);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_00009924);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009934);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0001A234(MusicMainObj *arg0) {
    return arg0->unk0C;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48C2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A23C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48C1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A294);
#endif

#if FW_VERSION == 103
Class_0005CF48::~Class_0005CF48() {
    func_0001A3CC((s32) this);
    func_0001AE14((s32) ((u8 *) this + 0x6C));
    func_0001ADC4((s32) ((u8 *) this + 0x5C));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_0001A3CC(s32 arg0) {
    return ((s32 (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn2C)();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A3CC);
#endif

#if FW_VERSION == 103
s32 func_0001A3F0(s32 *arg0, s32 arg1) {
 s32 r;
 if (arg1 >= arg0[24] || arg1 < 0) { r = 0; } else { r = *(s32 *) ((s32)arg0[23] + (arg1 << 2)); }
 return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A3F0);
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A428);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
s32 func_0001A428(MusicBoxCounts *arg0) {
    return arg0->countA;
}
#endif

#if FW_VERSION == 103
s32 func_0001A430(void *arg0, s32 arg1) {
    s32 r;
    if (arg1 >= *(s32 *) ((u8 *) arg0 + 0x70) || arg1 < 0) {
        r = 0;
    } else {
        r = *(s32 *) (*(s32 *) ((u8 *) arg0 + 0x6C) + (arg1 << 2));
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A430);
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A468);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
s32 func_0001A468(MusicBoxCounts *arg0) {
    return arg0->countB;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A470);
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A4CC);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
s32 func_0001A4CC(MusicBoxCounts *arg0) {
    return arg0->countA + arg0->countB;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0001A4DC(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn4C)();
    ((M2C_UNK (*)(void **))((MusicPluginVt *)(*(void **)(arg0)))->fn48)(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A51C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A5C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A66C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0001B0F4);
#endif

#if FW_VERSION == 103
u32 func_0001A708(void) {
    return 0x80004001;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A714);

void func_0001A798(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn28)();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A7BC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A80C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin", func_0001B44C);
#endif

#if FW_VERSION == 103
u32 func_0001AA60(MusicMainObj *arg0) {
    return arg0->unk7C != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0001AA6C(s32 arg0) {
    func_0001AA9C((struct Self1AA9C *)arg0);
    func_0001AC18((struct Self1AA9C *)arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AA9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AC18);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin", func_0001C584);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001C6C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001C80C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin", func_0001B4D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B61C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00009F9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A0D0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin", func_0001B3DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B518_v152);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001B654);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A258);
#endif

#if FW_VERSION == 103
s32 func_0001AD94(s32 *arg0, s32 arg1) {
    s32 *base = (s32 *) arg0[31];
    return base ? base[arg1] : arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001AD94);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CF08);


INCLUDE_RODATA("nonmatchings/music_plugin", D_00084AD0);


INCLUDE_RODATA("nonmatchings/music_plugin", D_00084AE8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_00084AEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0000A2CC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A3B4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0001ADB4(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001ADC4);

void func_0001AE04(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AE14);

void Arr_0001AE54::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_0001AEA8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AEFC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AF70);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B324);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B3E4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000166C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_000117CC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001668);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001878);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001954);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001A8C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001AE0);
#endif
