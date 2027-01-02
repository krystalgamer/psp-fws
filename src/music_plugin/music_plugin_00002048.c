/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define MUSIC_DATABASE_PTR
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

extern "C" void Job_Cancel2(s32, s32);
extern s32 D_00061DE4;
extern s32 D_00061DE8;
extern s32 D_00061DF8;

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
}
}
struct Slot6Obj {
    char pad[0x14];
    void (*fn14)(float *, float *, float *, s32);
    int (*f18)(Slot6Obj *);
    u8 unk1C[0x58 - 0x1C];
    s32 (*fn58)(void);          /* +0x58, +0x5C: whether the group lists and the track lists may be shown */
    s32 (*fn5C)(void);
    u8 unk60[0xA8 - 0x60];
    void (*fnA8)(s32);
};
struct FwB608 {
    u8 pad0[0x8C];
    bool unk8C;
};
struct Ops61E08 {
    s32 (*fn0)(s32);
    s32 f4, f8;
    void (*fnC)(s32, s32);
    s32 (*fn10)(s32);
    s32 (*fn14)(s32);
#if FW_VERSION < 150
    void (*fn18)(s32);
    void *f1C;
#else
    float (*fn18)(float);
    void (*fn1C)(s32);
#endif
    void (*fn20)(s32, s32, float);
#if FW_VERSION >= 150
    void (*fn24)(s32, s32, float);
#endif
};
extern Slot6Obj *D_00061E04;

#if FW_VERSION >= 103 && FW_VERSION < 201
extern Slot6Obj *D_00061E04;
#endif

#if FW_VERSION < 201
extern "C" s32 func_00002840(s32);
extern "C" char D_0005B8AC[];
extern "C" const char D_00002048[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000029B8(s32);

extern "C" void func_0000212C() {
    D_00061DFC->PageOpen("music_page_background", 0, 0);
    D_00061DFC->PageOpen(D_0005B8AC, 0, 0);
    paf::View::Argument arg = D_00061DFC->GetArg(D_00002048);
    func_000029B8((int)arg);
    ((MuBuf_00001290 *)arg.str)->~MuBuf_00001290();
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002048);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00002900(s32);

extern "C" void func_000020A0() {
    D_00061DFC->PageOpen("music_page_background", 0, 0);
    D_00061DFC->PageOpen(D_0005B8AC, 0, 0);
    paf::View::Argument arg = D_00061DFC->GetArg(D_00002048);
    func_00002900((int)arg);
    ((MuBuf_00001290 *)arg.str)->~MuBuf_00001290();
}
#endif

#if FW_VERSION == 100
extern "C" void func_00002048() {
    D_00061DFC->PageOpen("music_page_background", 0, 0);
    D_00061DFC->PageOpen(D_0005B8AC, 0, 0);
    paf::View::Argument arg = D_00061DFC->GetArg(D_00002048);
    func_00002840((int)arg);
    ((MuBuf_00001290 *)arg.str)->~MuBuf_00001290();
}

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002048);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0000206C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020AC);
#endif

#if FW_VERSION < 201
extern "C" void func_00006764(void);
extern "C" void func_000063C4(void);
extern paf::SurfaceRCPtr<paf::Surface> D_00061E4C[], D_00061E74[], D_00061E9C[], D_00061EEC[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061F3C, D_00061F40, D_00061F44, D_00061F48, D_00061F4C, D_00061F50, D_00061F54, D_00061F58, D_00061F5C, D_00061F60, D_00061F64, D_00061F68, D_00061F6C, D_00061F70, D_00061F74, D_00061F78, D_00061F7C, D_00061F80, D_00061F84, D_00061F88, D_00061F8C, D_00061F90;
extern "C" void func_00007D04(void);
extern "C" void func_0000A24C(void);
extern "C" void func_00009180(void);
extern "C" s32 sceVshCommonUtil_2B8B7775(s32, void *, s32);
extern Ops61E08 *D_00061E08;
extern s32 D_000613D0;
extern s32 D_000613D8;
extern s32 D_00061358;
extern u8 D_000613D4;
extern u8 D_000613D5;
extern s32 D_00061E0C;
extern s32 D_00061E10;
extern s32 D_00061E20;
extern s32 D_00061E24;
extern s32 D_00061E28;
extern u8 D_00061E2E;
extern bool D_00061E2F;
extern u8 D_00061E30;
extern bool D_00061E32;
extern u8 D_00061E33;

/* leave the player: store the play mode, delete the objects, release the textures, reset the globals */
#endif

#if FW_VERSION == 100
extern "C" void func_000020C4(void) {
    func_00007D04();
    func_000046B8();
    func_00006764();
    func_000063C4();
    func_0000A24C();
    func_00009180();
    if (D_00061E08 != 0) {
        D_00061E08->fn20(2, 1, 99.9f);
        D_00061E08->fn20(2, 0, 99.9f);
    }
    if (D_00061E04 != 0) {
        if (((s32 (*)(void)) D_00061E04->f18)() == 0) {
            paf::PhAppear::ShadowRender()->SetStyle(6, 9);
        } else {
            paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        }
    }
    if (D_000613D5 == 0) {
        func_0001E368((MusicMainObj *) func_0001E318());
    }
    if (D_00061E1C != 0) {
        MusicPlayMode mode;
        mode.shuffle = func_0001C970(D_00061E1C) ^ 1;
        mode.repeat = func_0001C7B4(D_00061E1C);
        sceVshCommonUtil_2B8B7775(8, &mode, 8);
        if (D_00061E1C->unk14 != 0) {
            func_0000166C(D_00061E1C);
            delete (MusicPlayer *) D_00061E1C;
            paf::Framework::Instance()->unk8C = D_00061E32;
        } else {
            delete (MusicPlayer *) D_00061E1C;
        }
        D_00061E1C = 0;
    }
    if (D_00061E34 != 0) {
        delete D_00061E34;
        D_00061E34 = 0;
    }
    if (D_00061E10 != 0) {
        delete (Class_0005CE98 *) D_00061E10;
        D_00061E10 = 0;
    }
    func_00014540();
    D_00061E4C[0] = (paf::Surface *) NULL;
    D_00061E4C[1] = (paf::Surface *) NULL;
    D_00061E4C[2] = (paf::Surface *) NULL;
    D_00061E4C[3] = (paf::Surface *) NULL;
    D_00061E4C[4] = (paf::Surface *) NULL;
    D_00061E4C[5] = (paf::Surface *) NULL;
    D_00061E4C[6] = (paf::Surface *) NULL;
    D_00061E4C[7] = (paf::Surface *) NULL;
    D_00061E4C[8] = (paf::Surface *) NULL;
    D_00061E4C[9] = (paf::Surface *) NULL;
    D_00061E74[0] = (paf::Surface *) NULL;
    D_00061E74[1] = (paf::Surface *) NULL;
    D_00061E74[2] = (paf::Surface *) NULL;
    D_00061E74[3] = (paf::Surface *) NULL;
    D_00061E74[4] = (paf::Surface *) NULL;
    D_00061E74[5] = (paf::Surface *) NULL;
    D_00061E74[6] = (paf::Surface *) NULL;
    D_00061E74[7] = (paf::Surface *) NULL;
    D_00061E74[8] = (paf::Surface *) NULL;
    D_00061E74[9] = (paf::Surface *) NULL;
    D_00061E9C[0] = (paf::Surface *) NULL;
    D_00061E9C[1] = (paf::Surface *) NULL;
    D_00061E9C[2] = (paf::Surface *) NULL;
    D_00061E9C[3] = (paf::Surface *) NULL;
    D_00061E9C[4] = (paf::Surface *) NULL;
    D_00061E9C[5] = (paf::Surface *) NULL;
    D_00061E9C[6] = (paf::Surface *) NULL;
    D_00061E9C[7] = (paf::Surface *) NULL;
    D_00061E9C[8] = (paf::Surface *) NULL;
    D_00061E9C[9] = (paf::Surface *) NULL;
    D_00061E9C[10] = (paf::Surface *) NULL;
    D_00061E9C[11] = (paf::Surface *) NULL;
    D_00061E9C[12] = (paf::Surface *) NULL;
    D_00061E9C[13] = (paf::Surface *) NULL;
    D_00061E9C[14] = (paf::Surface *) NULL;
    D_00061E9C[15] = (paf::Surface *) NULL;
    D_00061E9C[16] = (paf::Surface *) NULL;
    D_00061E9C[17] = (paf::Surface *) NULL;
    D_00061E9C[18] = (paf::Surface *) NULL;
    D_00061E9C[19] = (paf::Surface *) NULL;
    D_00061EEC[0] = (paf::Surface *) NULL;
    D_00061EEC[1] = (paf::Surface *) NULL;
    D_00061EEC[2] = (paf::Surface *) NULL;
    D_00061EEC[3] = (paf::Surface *) NULL;
    D_00061EEC[4] = (paf::Surface *) NULL;
    D_00061EEC[5] = (paf::Surface *) NULL;
    D_00061EEC[6] = (paf::Surface *) NULL;
    D_00061EEC[7] = (paf::Surface *) NULL;
    D_00061EEC[8] = (paf::Surface *) NULL;
    D_00061EEC[9] = (paf::Surface *) NULL;
    D_00061EEC[10] = (paf::Surface *) NULL;
    D_00061EEC[11] = (paf::Surface *) NULL;
    D_00061EEC[12] = (paf::Surface *) NULL;
    D_00061EEC[13] = (paf::Surface *) NULL;
    D_00061EEC[14] = (paf::Surface *) NULL;
    D_00061EEC[15] = (paf::Surface *) NULL;
    D_00061EEC[16] = (paf::Surface *) NULL;
    D_00061EEC[17] = (paf::Surface *) NULL;
    D_00061EEC[18] = (paf::Surface *) NULL;
    D_00061EEC[19] = (paf::Surface *) NULL;
    D_00061F3C = (paf::Surface *) NULL;
    D_00061F40 = (paf::Surface *) NULL;
    D_00061F44 = (paf::Surface *) NULL;
    D_00061F48 = (paf::Surface *) NULL;
    D_00061F4C = (paf::Surface *) NULL;
    D_00061F50 = (paf::Surface *) NULL;
    D_00061F54 = (paf::Surface *) NULL;
    D_00061F58 = (paf::Surface *) NULL;
    D_00061F5C = (paf::Surface *) NULL;
    D_00061F60 = (paf::Surface *) NULL;
    D_00061F64 = (paf::Surface *) NULL;
    D_00061F68 = (paf::Surface *) NULL;
    D_00061F6C = (paf::Surface *) NULL;
    D_00061F70 = (paf::Surface *) NULL;
    D_00061F74 = (paf::Surface *) NULL;
    D_00061F78 = (paf::Surface *) NULL;
    D_00061F7C = (paf::Surface *) NULL;
    D_00061F80 = (paf::Surface *) NULL;
    D_00061F84 = (paf::Surface *) NULL;
    D_00061F88 = (paf::Surface *) NULL;
    D_00061F8C = (paf::Surface *) NULL;
    D_00061F90 = (paf::Surface *) NULL;
    D_00061E04 = 0;
    D_00061E08 = 0;
    D_00061E00 = 0;
    D_00061DFC = 0;
    D_00061E0C = 0;
    D_00061E14 = 0;
    D_00061E18 = 0;
    D_000613D0 = -1;
    D_000613D4 = 1;
    D_000613D5 = 1;
    D_000613D8 = 5;
    D_00061358 = 1;
    D_00061E20 = 0;
    D_00061E24 = 0;
    D_00061E28 = 0;
    D_00061E2C = 0;
    D_00061E2D = 0;
    D_00061E2E = 0;
    D_00061E2F = false;
    D_00061E30 = 0;
    D_00061E31 = 0;
    D_00061E32 = false;
    D_00061E33 = 0;
    D_00061E38 = 0;
    D_00061E3C = 0;
    D_00061E40 = 0;
    D_00061E44 = 0;
    D_00061E48 = 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002048);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_00002048.c:188
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern s32 D_00064084, D_00064088, D_0006408C;
extern bool D_00064B1D;
extern "C" float D_00064078;
extern "C" float D_0006407C;
extern u8 D_00064B1C;
extern "C" u8 D_00064B31;
extern u8 D_00064B33;
extern s32 D_00064B3C;
extern paf::SurfaceRCPtr<paf::Surface> D_00064C60;
#if FW_VERSION >= 150
extern paf::SurfaceRCPtr<paf::Surface> D_00066974;
extern paf::SurfacePool *D_00066810;
extern "C" void func_0001C4A8(MusicPlayerObj *);
#endif

extern "C" void func_000020C4(void) {
    func_00007D04();
    func_000046B8();
    func_00006764();
    func_000063C4();
    func_0000A24C();
    func_00009180();
    if (D_00061E08 != 0) {
#if FW_VERSION >= 150
        D_00061E08->fn24(2, 1, 99.9f);
        D_00061E08->fn24(2, 0, 99.9f);
#else
        D_00061E08->fn20(2, 1, 99.9f);
        D_00061E08->fn20(2, 0, 99.9f);
#endif
    }
    if (D_00061E04 != 0) {
        if (((s32 (*)(void)) D_00061E04->f18)() == 0) {
            D_00061E04->fnA8(9);
            paf::PhAppear::ShadowRender()->SetStyle(6, 9);
        } else {
            D_00061E04->fnA8(3);
            paf::PhAppear::ShadowRender()->SetStyle(6, 3);
        }
    }
    if (D_000613D5 == 0) {
        func_0001F980((void *) func_0001E318());
    }
    if (D_00061E1C != 0) {
        MusicPlayMode mode;
        mode.shuffle = func_0001C970(D_00061E1C) ^ 1;
        mode.repeat = func_0001C7B4(D_00061E1C);
        sceVshCommonUtil_2B8B7775(8, &mode, 8);
        if (D_00061E1C->unk14 != 0) {
#if FW_VERSION >= 150
            func_0001C4A8(D_00061E1C);
#else
            func_0000166C(D_00061E1C);
#endif
            ((FwB608 *) paf::Framework::Instance())->unk8C = D_00061E32;
        }
        delete (MusicPlayer *) D_00061E1C;
        D_00061E1C = 0;
    }
    if (D_00061E34 != 0) {
        delete D_00061E34;
        D_00061E34 = 0;
    }
    if (D_00061E10 != 0) {
        delete (Class_0005CE98 *) D_00061E10;
        D_00061E10 = 0;
    }
#if FW_VERSION >= 150
    if (D_00066810 != 0) {
        delete D_00066810;
        D_00066810 = 0;
    }
#endif
    func_00014540();
    D_00061E4C[0] = (paf::Surface *) NULL;
    D_00061E4C[1] = (paf::Surface *) NULL;
    D_00061E4C[2] = (paf::Surface *) NULL;
    D_00061E4C[3] = (paf::Surface *) NULL;
    D_00061E4C[4] = (paf::Surface *) NULL;
    D_00061E4C[5] = (paf::Surface *) NULL;
    D_00061E4C[6] = (paf::Surface *) NULL;
    D_00061E4C[7] = (paf::Surface *) NULL;
    D_00061E4C[8] = (paf::Surface *) NULL;
    D_00061E4C[9] = (paf::Surface *) NULL;
    D_00061E74[0] = (paf::Surface *) NULL;
    D_00061E74[1] = (paf::Surface *) NULL;
    D_00061E74[2] = (paf::Surface *) NULL;
    D_00061E74[3] = (paf::Surface *) NULL;
    D_00061E74[4] = (paf::Surface *) NULL;
    D_00061E74[5] = (paf::Surface *) NULL;
    D_00061E74[6] = (paf::Surface *) NULL;
    D_00061E74[7] = (paf::Surface *) NULL;
    D_00061E74[8] = (paf::Surface *) NULL;
    D_00061E74[9] = (paf::Surface *) NULL;
    D_00061E9C[0] = (paf::Surface *) NULL;
    D_00061E9C[1] = (paf::Surface *) NULL;
    D_00061E9C[2] = (paf::Surface *) NULL;
    D_00061E9C[3] = (paf::Surface *) NULL;
    D_00061E9C[4] = (paf::Surface *) NULL;
    D_00061E9C[5] = (paf::Surface *) NULL;
    D_00061E9C[6] = (paf::Surface *) NULL;
    D_00061E9C[7] = (paf::Surface *) NULL;
    D_00061E9C[8] = (paf::Surface *) NULL;
    D_00061E9C[9] = (paf::Surface *) NULL;
    D_00061E9C[10] = (paf::Surface *) NULL;
    D_00061E9C[11] = (paf::Surface *) NULL;
    D_00061E9C[12] = (paf::Surface *) NULL;
    D_00061E9C[13] = (paf::Surface *) NULL;
    D_00061E9C[14] = (paf::Surface *) NULL;
    D_00061E9C[15] = (paf::Surface *) NULL;
    D_00061E9C[16] = (paf::Surface *) NULL;
    D_00061E9C[17] = (paf::Surface *) NULL;
    D_00061E9C[18] = (paf::Surface *) NULL;
    D_00061E9C[19] = (paf::Surface *) NULL;
    D_00061EEC[0] = (paf::Surface *) NULL;
    D_00061EEC[1] = (paf::Surface *) NULL;
    D_00061EEC[2] = (paf::Surface *) NULL;
    D_00061EEC[3] = (paf::Surface *) NULL;
    D_00061EEC[4] = (paf::Surface *) NULL;
    D_00061EEC[5] = (paf::Surface *) NULL;
    D_00061EEC[6] = (paf::Surface *) NULL;
    D_00061EEC[7] = (paf::Surface *) NULL;
    D_00061EEC[8] = (paf::Surface *) NULL;
    D_00061EEC[9] = (paf::Surface *) NULL;
    D_00061EEC[10] = (paf::Surface *) NULL;
    D_00061EEC[11] = (paf::Surface *) NULL;
    D_00061EEC[12] = (paf::Surface *) NULL;
    D_00061EEC[13] = (paf::Surface *) NULL;
    D_00061EEC[14] = (paf::Surface *) NULL;
    D_00061EEC[15] = (paf::Surface *) NULL;
    D_00061EEC[16] = (paf::Surface *) NULL;
    D_00061EEC[17] = (paf::Surface *) NULL;
    D_00061EEC[18] = (paf::Surface *) NULL;
    D_00061EEC[19] = (paf::Surface *) NULL;
    D_00061F3C = (paf::Surface *) NULL;
    D_00061F40 = (paf::Surface *) NULL;
    D_00061F44 = (paf::Surface *) NULL;
    D_00061F48 = (paf::Surface *) NULL;
    D_00061F4C = (paf::Surface *) NULL;
    D_00061F50 = (paf::Surface *) NULL;
    D_00061F54 = (paf::Surface *) NULL;
    D_00064C60 = (paf::Surface *) NULL;
    D_00061F58 = (paf::Surface *) NULL;
    D_00061F5C = (paf::Surface *) NULL;
    D_00061F60 = (paf::Surface *) NULL;
#if FW_VERSION >= 150
    D_00066974 = (paf::Surface *) NULL;
#endif
    D_00061F64 = (paf::Surface *) NULL;
    D_00061F68 = (paf::Surface *) NULL;
    D_00061F6C = (paf::Surface *) NULL;
    D_00061F70 = (paf::Surface *) NULL;
    D_00061F74 = (paf::Surface *) NULL;
    D_00061F78 = (paf::Surface *) NULL;
    D_00061F7C = (paf::Surface *) NULL;
    D_00061F80 = (paf::Surface *) NULL;
    D_00061F84 = (paf::Surface *) NULL;
    D_00061F88 = (paf::Surface *) NULL;
    D_00061F8C = (paf::Surface *) NULL;
    D_00061F90 = (paf::Surface *) NULL;
    D_00061E04 = 0;
    D_00061E08 = 0;
    D_00061E00 = 0;
    D_00061DFC = 0;
    D_00061E0C = 0;
    D_00061E14 = 0;
    D_00061E18 = 0;
    D_000613D0 = -1;
    D_000613D4 = 1;
    D_000613D5 = 1;
    D_000613D8 = 5;
    D_00064078 = 22.0f;
#if FW_VERSION >= 150
    D_0006407C = 48.0f;
#endif
    D_00064B1C = 0;
#if FW_VERSION < 150
    D_00064B1D = 0;
#endif
    D_00061E30 = 0;
    D_00061E20 = 0;
    D_00061E24 = 0;
    D_00061E28 = 0;
    D_00061E2C = 0;
    D_00064B31 = 0;
    D_00061E2D = 0;
    D_00064B33 = 0;
    D_00061E31 = 0;
    D_00061E32 = false;
    D_00061E33 = 0;
    D_00064B3C = 0;
    D_00061E38 = 0;
    D_00061E3C = 0;
    D_00061E40 = 0;
    D_00061E44 = 0;
    D_00061E48 = 0;
#if FW_VERSION < 150
    D_0006407C = 48.0f;
#endif
    D_00061358 = 1;
    D_00064084 = 7;
    D_00064088 = 4;
    D_0006408C = 10;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002048);

// music_plugin_00002048.c:188
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_2840(T, expr) \
    ((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(T::WidgetType()) ? (T *)(expr) : (T *)0)

struct Virt2840 {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    s32 f04;
    s32 f08;
};

/* positions of a list on the pages around it */
struct PosEntryB3CC {
    vec4 pos0;
    vec4 pos1;
    vec4 pos2;
    vec4 pos3;
    vec4 pos4;
};

enum Locale { LOCALE_DEFAULT = -1 };
namespace vsh {
const wchar_t *GetString_Enter(Locale);
Str_000012C0 SetButtonNavigationString_Enter(const wchar_t *);
const wchar_t *GetString_Back(Locale);
Str_000012C0 SetButtonNavigationString_Back(const wchar_t *);
}

extern "C" {
extern Ops61E08 *D_00061E08;
extern s32 D_00061E10;
extern s32 D_00061E14;
extern MusicDbRef D_00061E34;
extern u8 D_000613D4;
extern u8 D_000613D5;
extern s32 D_00061358;
extern s32 D_0006135C;
extern PosEntryB3CC D_00061D20[];
extern const char D_000020AC[];

s32 *func_0001403C(s32);
void func_00019808(s32, s32);
void func_0001E324(s32);
void func_000101A8(void);
s32 func_00010C84(void);
void func_00003E94(s32, s32);
void func_000108B4(void);
void scePaf_98A6C193(paf::PhXmList *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, s32, s32);
void func_00003434(u32 arg0);
void *func_00013858(void *arg0);
}

#if FW_VERSION >= 103 && FW_VERSION < 201
/* mark an item as used (or no longer used) by a running icon or jacket picture job */
static inline void LockItem(MusicDbRef db, s32 item, bool jacket) {
    func_00017BC4(db, item, jacket ? 0x80 : 0x40);
}
static inline void UnlockItem(MusicDbRef db, s32 item, bool jacket) {
    func_00017C30(db, item, jacket ? 0x80 : 0x40);
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 103
#define func_00003228 func_00003398
#elif FW_VERSION == 152
#define func_00003228 func_00003224
#endif
extern "C" void func_00003228(s32 mode);
extern "C" void func_00003978(s32 mode);
extern "C" void func_0000B7E8(s32 kind);
extern "C" s32 func_00014020(void *);
extern "C" s32 func_00016D58(MusicDbRef, s32 *, u8);
/* opens the plugin's lists: 0/1 tracks, 2/3 groups (1, 3: with the track that is playing), 4 the player */
extern "C" s32 func_000029B8(s32 mode) {
    if (D_00061DFC == 0) return -1;
    if (D_00061E08 == NULL) return -1;
    if (D_00061E04 == NULL) return -1;
    if (D_00061E10 == 0) return -1;
    if (D_00061E34 == 0) return -1;
    if (D_00061E1C == 0) return -1;
    if (D_00061E40 == 0) return -1;
    if (D_00061E44 == 0) return -1;

    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale)-1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));

    Virt2840 *node;
    switch (mode) {
    case 0:
    case 1:
        node = (Virt2840 *) func_0001403C(2);
        if (D_000613D4 != 0) {
            if (node != NULL) {
                s32 *group = (s32 *) node->f08;
                if (group != NULL) {
                    func_00016D58(D_00061E34, group, 0);
                }
            }
            func_00019808(D_00061E10, 2);
            node = (Virt2840 *) func_0001403C(2);
            if (node == NULL) {
                return -1;
            }
            node->v8();
            D_000613D4 = 0;
        }
        func_00003228(2);
#if FW_VERSION == 103
        func_00003978(2);
#endif
        D_00061E14 = node->f08;
        if (D_00061E14 == 0) {
            D_000613D4 = 1;
            return -1;
        }
        break;
    case 2:
    case 3:
        node = (Virt2840 *) func_0001403C(1);
        if (D_000613D5 != 0) {
            if (node != NULL) {
                s32 *group = (s32 *) node->f08;
                if (group != NULL) {
                    func_00016D58(D_00061E34, group, 0);
                }
            }
            func_00019808(D_00061E10, 1);
            node = (Virt2840 *) func_0001403C(1);
            if (node == NULL) {
                return -1;
            }
            node->v8();
            D_000613D5 = 0;
            func_0001F960((MusicThreadCtrl *) func_0001E318());
        }
        func_00003228(1);
#if FW_VERSION == 103
        func_00003978(1);
#endif
        D_00061E14 = node->f08;
        if (D_00061E14 == 0) {
            func_0001F980((void *) func_0001E318());
            D_000613D5 = 1;
            return -1;
        }
        break;
    case 4:
        if (D_00061E1C->unk14 != 0) {
#if FW_VERSION == 103
            D_00061E08->fnC(2, -2);
            s32 kind = func_00014020((void *) D_00061E20);
            func_00003978(kind);
            func_000101A8();
            if (kind == 1) {
#else
            func_000101A8();
            if (func_00014020((void *) D_00061E20) == 1) {
#endif
                func_0001CCDC((MusicVer201 *) D_00061E1C);
            }
            return 0;
        }
        return -1;
    default:
        return -1;
    }

    s32 error = 0;
    switch (mode) {
    case 1:
    case 3:
        error = func_00010C84();
        if (error == 0) {
            paf::Framework::Instance()->unk8C = 0;
        }
        break;
    case 0:
    case 2:
        func_000108B4();
        D_00061DFC->PageActivate(D_0005B8AC);
        break;
    }
    switch (mode) {
    case 0:
    case 1:
        if (D_00061E04->fn5C() == 0) {
            func_0000B7E8(2);
            return -1;
        }
        break;
    case 2:
    case 3:
        if (D_00061E04->fn58() == 0) {
            func_0000B7E8(1);
            return -1;
        }
        break;
    }
    if (error != 0) {
        func_00003E94((s32) D_00061E44, error);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002154);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B96C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B988);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA40);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA78);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAC8);
#endif

#if FW_VERSION == 103
#if FW_VERSION == 103
#define func_00003228 func_00003398
#elif FW_VERSION == 152
#define func_00003228 func_00003224
#endif
extern "C" void func_00003228(s32 mode);
extern "C" void func_00003978(s32 mode);
extern "C" void func_0000B7E8(s32 kind);
extern "C" s32 func_00014020(void *);
extern "C" s32 func_00016D58(MusicDbRef, s32 *, u8);
/* opens the plugin's lists: 0/1 tracks, 2/3 groups (1, 3: with the track that is playing), 4 the player */
extern "C" s32 func_00002900(s32 mode) {
    if (D_00061DFC == 0) return -1;
    if (D_00061E08 == NULL) return -1;
    if (D_00061E04 == NULL) return -1;
    if (D_00061E10 == 0) return -1;
    if (D_00061E34 == 0) return -1;
    if (D_00061E1C == 0) return -1;
    if (D_00061E40 == 0) return -1;
    if (D_00061E44 == 0) return -1;

    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale)-1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));

    Virt2840 *node;
    switch (mode) {
    case 0:
    case 1:
        node = (Virt2840 *) func_0001403C(2);
        if (D_000613D4 != 0) {
            if (node != NULL) {
                s32 *group = (s32 *) node->f08;
                if (group != NULL) {
                    func_00016D58(D_00061E34, group, 0);
                }
            }
            func_00019808(D_00061E10, 2);
            node = (Virt2840 *) func_0001403C(2);
            if (node == NULL) {
                return -1;
            }
            node->v8();
            D_000613D4 = 0;
        }
        func_00003228(2);
#if FW_VERSION == 103
        func_00003978(2);
#endif
        D_00061E14 = node->f08;
        if (D_00061E14 == 0) {
            D_000613D4 = 1;
            return -1;
        }
        break;
    case 2:
    case 3:
        node = (Virt2840 *) func_0001403C(1);
        if (D_000613D5 != 0) {
            if (node != NULL) {
                s32 *group = (s32 *) node->f08;
                if (group != NULL) {
                    func_00016D58(D_00061E34, group, 0);
                }
            }
            func_00019808(D_00061E10, 1);
            node = (Virt2840 *) func_0001403C(1);
            if (node == NULL) {
                return -1;
            }
            node->v8();
            D_000613D5 = 0;
            func_0001F960((MusicThreadCtrl *) func_0001E318());
        }
        func_00003228(1);
#if FW_VERSION == 103
        func_00003978(1);
#endif
        D_00061E14 = node->f08;
        if (D_00061E14 == 0) {
            func_0001F980((void *) func_0001E318());
            D_000613D5 = 1;
            return -1;
        }
        break;
    case 4:
        if (D_00061E1C->unk14 != 0) {
#if FW_VERSION == 103
            D_00061E08->fnC(2, -2);
            s32 kind = func_00014020((void *) D_00061E20);
            func_00003978(kind);
            func_000101A8();
            if (kind == 1) {
#else
            func_000101A8();
            if (func_00014020((void *) D_00061E20) == 1) {
#endif
                func_0001CCDC((MusicVer201 *) D_00061E1C);
            }
            return 0;
        }
        return -1;
    default:
        return -1;
    }

    s32 error = 0;
    switch (mode) {
    case 1:
    case 3:
        error = func_00010C84();
        if (error == 0) {
            paf::Framework::Instance()->unk8C = 0;
        }
        break;
    case 0:
    case 2:
        func_000108B4();
        D_00061DFC->PageActivate(D_0005B8AC);
        break;
    }
    switch (mode) {
    case 0:
    case 1:
        if (D_00061E04->fn5C() == 0) {
            func_0000B7E8(2);
            return -1;
        }
        break;
    case 2:
    case 3:
        if (D_00061E04->fn58() == 0) {
            func_0000B7E8(1);
            return -1;
        }
        break;
    }
    if (error != 0) {
        func_00003E94((s32) D_00061E44, error);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002154);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B96C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B988);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA40);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA78);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAC8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00002840(s32 arg0) {
    if (D_00061DFC == 0) return -1;
    if (D_00061E08 == NULL) return -1;
    if (D_00061E04 == NULL) return -1;
    if (D_00061E10 == 0) return -1;
    if (D_00061E34 == 0) return -1;
    if (D_00061E1C == 0) return -1;
    if (D_00061E40 == 0) return -1;
    if (D_00061E44 == 0) return -1;

    s32 mode = 0;
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale)-1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale)-1));

    switch (arg0) {
    case 0:
    case 1:
        if (D_000613D4 != 0) {
            func_00019808(D_00061E10, 2);
        }
        mode = 2;
        break;
    case 2:
    case 3:
        if (D_000613D5 != 0) {
            func_0001E324((s32)func_0001E318());
            func_00019808(D_00061E10, 1);
        }
        mode = 1;
        break;
    case 4:
        if (D_00061E1C->unk14 == 0) {
            return -1;
        }
        func_000101A8();
        return 0;
    }

    Virt2840 *obj = (Virt2840 *)func_0001403C(mode);
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));

    switch (mode) {
    case 2:
        if (D_000613D4 != 0) {
            obj->v8();
            D_000613D4 = 0;
        }
        list->SetItemType(4, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture((const char *)&D_0000206C),
            D_00061E00->GetTexture(D_000020AC),
            vec4(-26.0f, 26.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-104.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-190.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-276.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        D_00061358 = 1;
        D_0006135C = 6;
        break;
    case 1:
        if (D_000613D5 != 0) {
            obj->v8();
            D_000613D5 = 0;
        }
        list->SetItemType(5, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture((const char *)&D_0000206C),
            D_00061E00->GetTexture(D_000020AC),
            vec4(-26.0f, 46.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-154.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-184.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-280.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-150.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-47.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-17.0f, 0.0f, 0.0f, 1.0f);
        D_00061358 = 2;
        D_0006135C = 9;
        break;
    }

    D_00061E14 = obj->f08;
    switch (arg0) {
    case 0:
    case 2:
        D_00061DFC->PageActivate(D_0005B8AC);
        func_000108B4();
        break;
    case 1:
    case 3: {
        s32 r = func_00010C84();
        if (r == 0) {
            paf::Framework::Instance()->unk8C = 0;
        } else {
            func_00003E94((s32)D_00061E44, r);
        }
        break;
    }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000020E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00002154);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B96C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B988);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005B9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA40);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA78);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BAC8);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00003000(void) {
    s32 var_s0 = 2;
    MusicPlayerObj *temp_v1 = D_00061E1C;
    if (temp_v1 != 0) {
        if (temp_v1->unk14 != 0) {
            s32 temp_v0 = func_00014020((void *) D_00061E20);
            if (temp_v0 == 1) {
                var_s0 = 0;
            } else if (temp_v0 == var_s0) {
                var_s0 = 1;
            }
        }
        return var_s0;
    }
    return 2;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00003000(void) {
    s32 ret = 2;
    MusicPlayerObj *player = D_00061E1C;
    if (player != 0) {
        if (player->unk14 != 0) {
            switch (func_00014020((void *) D_00061E20)) {
            case 1:
                ret = 0;
                break;
            case 2:
                ret = 1;
                break;
            }
        }
        return ret;
    }
    return 2;
}
#endif

#if FW_VERSION < 150
extern "C" void func_00003068(s32 arg0) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        w->SetAnim(0x1000003, t, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    }
}

extern "C" void func_000030DC(s32 arg0) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        w->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000030DC(s32 arg0, float red) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        w->SetAnim(0x1000003, t, 0.0f, 0, vec4(red, 0.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION < 150
extern "C" void func_0000314C(s32 arg0, s32 arg1) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        s32 n = w->children.count - 1;
        s32 i;
        if (n < arg1) {
            arg1 = n;
        }
        for (i = 1; i <= arg1; i++) {
            w->GetChild(i)->SetAnim(0x1000003, t, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        }
    }
}

extern "C" void func_0000321C(s32 arg0, s32 arg1) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        s32 n = w->children.count - 1;
        s32 i;
        if (n < arg1) {
            arg1 = n;
        }
        for (i = 1; i <= arg1; i++) {
            w->GetChild(i)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
    }
}

extern "C" void func_000032EC(s32 arg0, s32 arg1, float arg2) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        s32 n = w->children.count - 1;
        s32 i;
        if (n < arg1) {
            arg1 = n;
        }
        for (i = 1; i <= arg1; i++) {
            w->GetChild(i)->SetAnim(0x1000003, t, 0.0f, 0, vec4(arg2, 0.0f, 0.0f, 1.0f));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000032EC(s32 arg0, s32 arg1, float arg2) {
    const float t = 200.0f;
    paf::PhScene *w = D_00061DFC->PageRoot((char const *) arg0);
    if (w) {
        s32 n = w->children.count - 1;
        s32 i;
        if (arg1 < 0 || n < arg1) {
            arg1 = n;
        }
        for (i = 1; i <= arg1; i++) {
            w->GetChild(i)->SetAnim(0x1000003, t, 0.0f, 0, vec4(arg2, 0.0f, 0.0f, 1.0f));
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" char *func_000033C8(char *arg0, char *arg1, s32 arg2) {
    char *suffix = 0;
    if (arg2 == 1) {
        suffix = (char *) &D_000020D0;
    } else if (arg2 == 2) {
        suffix = (char *) &D_000020B8;
    }
    sce_paf_private_strcpy(arg0, arg1);
    sce_paf_private_strcat(arg0, suffix);
    return arg0;
}

extern M2C_UNK D_000020E0;
extern M2C_UNK D_00002154;
extern M2C_UNK D_000021DC;
extern M2C_UNK D_000021E8;
extern M2C_UNK D_0005B96C;
extern M2C_UNK D_0005B988;
extern M2C_UNK D_0005B9A4;
extern M2C_UNK D_0005B9C0;
extern M2C_UNK D_0005B9DC;
extern M2C_UNK D_0005B9F4;
extern M2C_UNK D_0005BA0C;
extern M2C_UNK D_0005BA24;
extern M2C_UNK D_0005BA40;
extern M2C_UNK D_0005BA5C;
extern M2C_UNK D_0005BA78;
extern M2C_UNK D_0005BA94;
extern M2C_UNK D_0005BAB0;
extern M2C_UNK D_0005BAC8;
extern "C" const u16 *scePaf_BB3CBD19(paf::View *, const char *, s32);

extern "C" void func_00003434(u32 arg0) {
    switch (arg0) {
    case 0:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_000020E0, -1);
        break;
    case 1:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_00002154, -1);
        break;
    case 2:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_000021DC, -1);
        break;
    case 3:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_000021E8, -1);
        break;
    case 4:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B96C, -1);
        break;
    case 5:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B988, -1);
        break;
    case 6:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B9A4, -1);
        break;
    case 7:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B9C0, -1);
        break;
    case 8:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B9DC, -1);
        break;
    case 9:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005B9F4, -1);
        break;
    case 10:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA0C, -1);
        break;
    case 11:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA24, -1);
        break;
    case 12:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA40, -1);
        break;
    case 13:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA5C, -1);
        break;
    case 14:
    case 15:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA78, -1);
        break;
    case 16:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BA94, -1);
        break;
    case 17:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BAB0, -1);
        break;
    case 18:
        scePaf_BB3CBD19(D_00061DFC, (const char *) &D_0005BAC8, -1);
        break;
    case 19:
        scePaf_BB3CBD19(D_00061DFC, "msgmusic_info_codec_mp3", -1);
        break;
    default:
    case 20:
        scePaf_BB3CBD19(D_00061DFC, "msgmusic_info_codec_unknown", -1);
        break;
    }
}
#endif

#if FW_VERSION == 152
/* label style 0xD of the two text columns of every visible row */
extern "C" void func_00003168(paf::PhXmList *list, bool on) {
    s32 last = list->curIndex + (list->unk334 - list->unk338) - 1;
    s32 i = list->curIndex - list->unk338;
    for (; i <= last; i++) {
        list->SetStyle((i << 16) | 4, 0xD, on);
        list->SetStyle((i << 16) | 5, 0xD, on);
    }
}

/* lays out the track list for one kind of list: 2 tracks, 1 groups */
extern "C" void func_00003224(s32 mode) {
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    switch (mode) {
    case 2:
        list->SetItemType(4, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-27.0f, 18.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-104.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-190.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-276.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 22.0f;
        D_0006407C = 48.0f;
#if FW_VERSION >= 150
        D_00061358 = 1;
        D_00064084 = 7;
        D_00064088 = 4;
        D_0006408C = 10;
#endif
        break;
    case 1:
        list->SetItemType(5, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-30.0f, 21.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-154.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-184.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-280.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-170.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-120.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-47.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-17.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 36.0f;
        D_0006407C = 52.0f;
#if FW_VERSION >= 150
        D_00061358 = 2;
        D_00064084 = 8;
        D_00064088 = 5;
        D_0006408C = 11;
#endif
        break;
    }
}
#endif

#if FW_VERSION == 150
/* label style 0xD of the two text columns of every visible row */
extern "C" void func_00003168(paf::PhXmList *list, bool on) {
    s32 last = list->curIndex + (list->unk334 - list->unk338) - 1;
    s32 i = list->curIndex - list->unk338;
    for (; i <= last; i++) {
        list->SetStyle((i << 16) | 4, 0xD, on);
        list->SetStyle((i << 16) | 5, 0xD, on);
    }
}

/* lays out the track list for one kind of list: 2 tracks, 1 groups */
extern "C" void func_00003228(s32 mode) {
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    switch (mode) {
    case 2:
        list->SetItemType(4, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-27.0f, 18.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-104.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-190.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-276.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 22.0f;
        D_0006407C = 48.0f;
#if FW_VERSION >= 150
        D_00061358 = 1;
        D_00064084 = 7;
        D_00064088 = 4;
        D_0006408C = 10;
#endif
        break;
    case 1:
        list->SetItemType(5, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-30.0f, 21.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-154.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-184.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-280.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-170.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-120.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-47.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-17.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 36.0f;
        D_0006407C = 52.0f;
#if FW_VERSION >= 150
        D_00061358 = 2;
        D_00064084 = 8;
        D_00064088 = 5;
        D_0006408C = 11;
#endif
        break;
    }
}
#endif

#if FW_VERSION == 103
/* label style 0xD of the two text columns of every visible row */
extern "C" void func_00003168(paf::PhXmList *list, bool on) {
    s32 last = list->curIndex + (list->unk334 - list->unk338) - 1;
    s32 i = list->curIndex - list->unk338;
    for (; i <= last; i++) {
        list->SetStyle((i << 16) | 4, 0xD, on);
        list->SetStyle((i << 16) | 5, 0xD, on);
    }
}

/* lays out the track list for one kind of list: 2 tracks, 1 groups */
extern "C" void func_00003398(s32 mode) {
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    switch (mode) {
    case 2:
        list->SetItemType(4, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-27.0f, 18.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-104.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-190.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-276.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 22.0f;
        D_0006407C = 48.0f;
#if FW_VERSION >= 150
        D_00061358 = 1;
        D_00064084 = 7;
        D_00064088 = 4;
        D_0006408C = 10;
#endif
        break;
    case 1:
        list->SetItemType(5, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture("tex_playing"),
            D_00061E00->GetTexture("tex_playing_shadow"),
            vec4(-30.0f, 21.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-154.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-184.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-280.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-170.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[8] = vec4(-120.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-47.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-17.0f, 0.0f, 0.0f, 1.0f);
        D_00064078 = 36.0f;
        D_0006407C = 52.0f;
#if FW_VERSION >= 150
        D_00061358 = 2;
        D_00064084 = 8;
        D_00064088 = 5;
        D_0006408C = 11;
#endif
        break;
    }
}

extern s32 D_00061358, D_00064084, D_00064088, D_0006408C;
extern "C" void func_00003978(s32 mode) {
    if (mode == 1) {
        D_00061358 = 2;
        D_00064084 = 8;
        D_00064088 = 5;
        D_0006408C = 0xB;
    } else if (mode == 2) {
        D_00061358 = 1;
        D_00064084 = 7;
        D_00064088 = 4;
        D_0006408C = 0xA;
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021EC);
#endif

#if FW_VERSION < 201
extern "C" char D_000021EC[];
struct StrAlloc3600 {
    ~StrAlloc3600() {}
};
struct Str3600 {
    Str_000012C0 b;
    s32 len;
    Str3600(const char *s, const StrAlloc3600 &a = StrAlloc3600()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_000012F0(this, (const u16 *) s);
    }
};
#endif

#if FW_VERSION == 100
extern "C" void func_00003600(paf::PhXmList *arg0) {
    s32 a0 = arg0->unk338;
    s32 v1 = arg0->curIndex;
    s32 end = v1 + (arg0->unk334 - a0) - 1;
    for (s32 i = v1 - a0; i <= end; i++) {
        ((void (*)(paf::PhXmList *, const Str3600 &, s32))((MusicPluginVt *)(*(void **) arg0))->fnB0)(arg0, Str3600(D_000021EC), (i << 16) | 4);
        ((void (*)(paf::PhXmList *, const Str3600 &, s32))((MusicPluginVt *)(*(void **) arg0))->fnB0)(arg0, Str3600(D_000021EC), (i << 16) | 5);
    }
    arg0->ReleaseLabel(0xFFFF, 0x18);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000370C(paf::PhXmList *arg0) {
    s32 var_s0;
    s32 temp_s2;
    s32 temp_a0 = arg0->unk338;
    s32 temp_v1;
    temp_v1 = arg0->curIndex;
    temp_s2 = temp_v1 + (arg0->unk334 - temp_a0) - 1;
    var_s0 = temp_v1 - temp_a0;
    if (var_s0 <= temp_s2) {
        do {
            arg0->AnimIconStop(var_s0);
            var_s0 += 1;
        } while (var_s0 <= temp_s2);
    }
}

struct Track10C84 {
    s32 unk0;
    s32 type4;
    bool IsType1() const { return type4 == 1; }
};
extern "C" {
extern s32 g_cur_dir;
extern s32 D_00061E24;
extern const char *D_00061F98;
extern const char *D_00061F9C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F6C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F70;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F74;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F78;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F7C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F80;
s32 func_000166C4(MusicDbRef, s32);
s32 func_0001415C(s32);
s32 func_000140FC(Track10C84 *, s32);
s32 func_00013EA0(s32);
}

struct Alloc3784 { ~Alloc3784() {} };
struct Str3784 {
    Str_000012C0 b;
    s32 len;
    s32 pad;
    inline Str3784(const void *s, const Alloc3784 & = Alloc3784()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_000012F0(this, (const u16 *) s);
    }
    inline ~Str3784() {}
};

static inline void clearSubIcons3784(paf::PhXmList *arg0, s32 i) {
    arg0->vfuncB0(&Str3784(D_000021EC), (i << 16) | 5);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 1);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x11);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x14);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x12);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x15);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x13);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x16);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xA);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xB);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 2);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xF);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00003784(paf::PhXmList *arg0) {
    s32 count = func_000166C4(D_00061E34, g_cur_dir);
    s32 v1 = arg0->curIndex;
    s32 a0 = arg0->unk338;
    s32 start = v1 - a0;
    if (start < 0) {
        start = 0;
    } else if (start >= count) {
        start = count - 1;
    }
    s32 end = v1 + (arg0->unk334 - a0) - 1;
    if (end < 0) {
        end = 0;
    } else if (end >= count) {
        end = count - 1;
    }

    for (s32 i = start; i <= end; i++) {
        void *item = (void *)func_00016850(D_00061E34, g_cur_dir, i);
        s32 type = ((Track10C84 *) item)->type4;
        if (type == 1) {
            if (func_0001415C((s32)item) != 0) {
                arg0->AnimIconPlay(i, 0.5f);
            } else {
                arg0->AnimIconStop(i);
            }
        } else if (type == 2) {
            if (func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                arg0->AnimIconPlay(i, 0.5f);
                s32 state = func_00013EA0((s32)item);
                if (state == 1) {
                    arg0->vfunc6C((i << 16) | 0x30, 1);
                    arg0->vfuncB0(&Str3784(D_00061F98), (i << 16) | 4);
                    arg0->SetTexture(D_00061F6C, i << 16);
                    arg0->SetTexture(D_00061F70, (i << 16) | 7);
                    arg0->SetTexture(D_00061F74, (i << 16) | 0xE);
                    clearSubIcons3784(arg0, i);
                } else if (state == 2) {
                    arg0->vfunc6C((i << 16) | 0x30, 1);
                    arg0->vfuncB0(&Str3784(D_00061F9C), (i << 16) | 4);
                    arg0->SetTexture(D_00061F78, i << 16);
                    arg0->SetTexture(D_00061F7C, (i << 16) | 7);
                    arg0->SetTexture(D_00061F80, (i << 16) | 0xE);
                    clearSubIcons3784(arg0, i);
                }
            } else {
                arg0->AnimIconStop(i);
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
static inline void clearSubIconTextures3784(paf::PhXmList *arg0, s32 i) {
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 1);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x11);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x14);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x12);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x15);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x13);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0x16);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xA);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xB);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 2);
    arg0->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0), (i << 16) | 0xF);
}

// music_plugin_00002048.c:1676
extern "C" void func_00003784(paf::PhXmList *arg0, s32 group) {
    s32 count = func_000166C4(D_00061E34, group);
    s32 v1 = arg0->curIndex;
    s32 a0 = arg0->unk338;
    s32 start = v1 - a0;
    if (start < 0) {
        start = 0;
    } else if (start >= count) {
        start = count - 1;
    }
    s32 end = v1 + (arg0->unk334 - a0) - 1;
    if (end < 0) {
        end = 0;
    } else if (end >= count) {
        end = count - 1;
    }

    for (s32 i = start; i <= end; i++) {
        void *item = (void *)func_00016850(D_00061E34, group, i);
        s32 type = ((Track10C84 *) item)->type4;
        if (type == 1) {
            if (func_0001415C((s32)item) != 0) {
                arg0->AnimIconPlay(i, 0.5f);
            } else {
                arg0->AnimIconStop(i);
            }
        } else if (type == 2) {
            if (func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                arg0->AnimIconPlay(i, 0.5f);
                s32 state = func_00013EA0((s32)item);
                if (state == 1) {
                    arg0->vfunc6C((i << 16) | 0x30, 1);
                    arg0->vfuncB0(&Str3784(D_00061F98), (i << 16) | 4);
                    arg0->vfuncB0(&Str3784(D_000021EC), (i << 16) | 5);
                    arg0->SetTexture(D_00061F6C, i << 16);
                    arg0->SetTexture(D_00061F70, (i << 16) | 7);
                    arg0->SetTexture(D_00061F74, (i << 16) | 0xE);
                    clearSubIconTextures3784(arg0, i);
                } else if (state == 2) {
                    arg0->vfunc6C((i << 16) | 0x30, 1);
                    arg0->vfuncB0(&Str3784(D_00061F9C), (i << 16) | 4);
                    arg0->vfuncB0(&Str3784(D_000021EC), (i << 16) | 5);
                    arg0->SetTexture(D_00061F78, i << 16);
                    arg0->SetTexture(D_00061F7C, (i << 16) | 7);
                    arg0->SetTexture(D_00061F80, (i << 16) | 0xE);
                    clearSubIconTextures3784(arg0, i);
                }
            } else {
                arg0->AnimIconStop(i);
            }
        }
    }
}

/* moves the icons of the visible rows to pos at once */
extern "C" void func_0000400C(paf::PhXmList *list, const vec4 *pos) {
    s32 start = list->curIndex - list->unk338;
    s32 end = list->curIndex + (list->unk334 - list->unk338) - 1;
    for (s32 i = start; i <= end; i++) {
        list->AnimIconMove(i, *pos, 0.0f, 0.0f);
    }
}

extern "C" s32 func_00017BC4(MusicDbRef arg0, s32 arg1, s32 arg2);

/* mark the tracks of the visible rows (state bit 3) */
extern "C" void func_0000409C(paf::PhXmList *list, s32 group) {
    s32 count = func_000166C4(D_00061E34, group);
    s32 start = list->curIndex - list->unk338;
    if (start < 0) {
        start = 0;
    } else if (start >= count) {
        start = count - 1;
    }
    s32 end = list->curIndex + (list->unk334 - list->unk338) - 1;
    if (end < 0) {
        end = 0;
    } else if (end >= count) {
        end = count - 1;
    }
    for (s32 i = start; i <= end; i++) {
        s32 item = func_00016850(D_00061E34, group, i);
        if (((Track10C84 *) item)->IsType1()) {
            func_00017BC4(D_00061E34, item, 8);
        }
    }
}

extern "C" s32 func_00017BC4(MusicDbRef arg0, s32 arg1, s32 arg2);

/* mark the tracks of the visible rows (state bit 3) */
extern "C" void func_0000418C(paf::PhXmList *list, s32 group) {
    s32 count = func_000166C4(D_00061E34, group);
    s32 start = list->curIndex - list->unk338;
    if (start < 0) {
        start = 0;
    } else if (start >= count) {
        start = count - 1;
    }
    s32 end = list->curIndex + (list->unk334 - list->unk338) - 1;
    if (end < 0) {
        end = 0;
    } else if (end >= count) {
        end = count - 1;
    }
    for (s32 i = start; i <= end; i++) {
        s32 item = func_00016850(D_00061E34, group, i);
        if (((Track10C84 *) item)->IsType1()) {
            func_00017C30(D_00061E34, item, 8);
        }
    }
}
#endif

#if FW_VERSION < 201
static inline bool IsGroupKind(s32 kind) {
    if (kind == 1) {
        return true;
    }
    return false;
}

/* the list that shows one kind of item: 0 groups, 1 tracks */
s32 func_00003E74(s32 kind) {
    if (IsGroupKind(kind)) {
        return 0;
    }
    switch (kind) {
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct StrAlloc3E94 { ~StrAlloc3E94() {} };
struct WStr3E94 {
    Str_000012C0 b;
    s32 len;
    WStr3E94(const u16 *s, const StrAlloc3E94 & = StrAlloc3E94()) { b.buf = &PRX_ZERO; len = 0; func_000012F0(this, s); }
    void Assign(const u16 *s) { func_000012F0(this, s); }
};
extern "C" {
    extern s32 D_000613D0;
    extern s32 D_00061E14;
    
    struct ArgB304;
void func_0000B304(s32, ArgB304 *);
    void func_0000B7E8(s32);
    s32 sceVshCommonGui_1A6F3382(s32, s32, s32, s32, s32, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00003E94(s32 arg0, s32 arg1) {
    WStr3E94 msg((const u16 *) D_000021EC);
    switch (arg1) {
    case (s32) 0x80040004:
    case 0x96C2:
    case 0x96C3:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback", -1));
        break;
    case (s32) 0x8000FFFF:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x80070057:
    case 0x9609:
    case 0x9620:
    case 0x96B2:
    case 0x96B3:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgshare_error_content_corrupted_music", -1));
        break;
    case (s32) 0x80041001:
    case 0x960A:
    case 0x9617:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_cannot_open", -1));
        break;
    case (s32) 0x80040A04:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_folder", -1));
        break;
    case (s32) 0x80040A03:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_no_track", -1));
        break;
    case (s32) 0x80070005:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgshare_error_ms_no_access_music", -1));
        break;
    case (s32) 0x800496C4:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_limited", -1));
        break;
    case 0x9621:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_unsupported_ms", -1));
        break;
    case 0x96A7:
    case 0x96B1:
    case 0x96C0:
    case 0x96C1:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_mg", -1));
        break;
    case 0x9625:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_unsupported_data", -1));
        break;
    case 0x96B7:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_expired", -1));
        break;
    case 0x96B4:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_remaining", -1));
        break;
    default:
        func_0000B7E8(func_00014020(D_00061E14));
        return;
    }
    func_000032EC(*(s32 *) (arg0 + 4), 1, 0.3f);
    func_000032EC((s32) D_0005B8AC, D_000613D0 + 1, 0.3f);
    D_00061E08->fn18(0xC);
    if (D_00061E38 != 0) {
        D_00061E38->HideDelete();
    }
    D_00061E38 = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(arg0, (s32)&msg, 2, (s32)func_0000B304, 7, 0, arg0);
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:1301
extern "C" s32 sceVshCommonUtil_7EEFA381(void *, s32);
extern "C" void func_00003E94(s32 arg0, s32 arg1) {
    WStr3E94 msg((const u16 *) D_000021EC);
    switch (arg1) {
    case (s32) 0x80040004:
    case (s32) 0x80070005:
    case 0x96C2:
    case 0x96C3:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback", -1));
        sceVshCommonUtil_7EEFA381(&msg, arg1 | 0x80040000);
        break;
    case (s32) 0x8000FFFF:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x80070057:
    case 0x9609:
    case 0x9620:
    case 0x96B2:
    case 0x96B3:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgshare_error_content_corrupted_music", -1));
        break;
    case (s32) 0x80041001:
    case 0x9617:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_cannot_open", -1));
        break;
    case (s32) 0x80040A04:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_folder", -1));
        break;
    case (s32) 0x80040A03:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_no_track", -1));
        break;
    case (s32) 0x800496C4:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_limited", -1));
        break;
    case 0x9621:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_unsupported_ms", -1));
        break;
    case 0x96A7:
    case 0x96B1:
    case 0x96C0:
    case 0x96C1:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_mg", -1));
        break;
    case 0x9625:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_unsupported_data", -1));
        break;
    case 0x96B7:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_expired", -1));
        break;
    case 0x96B4:
        msg.Assign((const u16 *) scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_playback_remaining", -1));
        break;
    default:
        func_0000B7E8(func_00014020(D_00061E14));
        return;
    }
    if (D_000613D0 >= 0) {
        func_000032EC(*(s32 *) (arg0 + 4), 1, 0.3f);
        func_000032EC((s32) D_0005B8AC, D_000613D0 + 1, 0.3f);
    }
#if FW_VERSION >= 150
    D_00061E08->fn1C(0xE);
#else
    D_00061E08->fn18(0xE);
#endif
    if (D_00061E38 != 0) {
        D_00061E38->HideDelete();
    }
    D_00061E38 = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382(arg0, (s32)&msg, 2, (s32)func_0000B304, 7, 0, arg0);
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION < 201
struct Alloc4200 { ~Alloc4200() {} };
struct WStr4200 {
    Str_000012C0 b;
    s32 len;
    WStr4200(const char *s, const Alloc4200 &a = Alloc4200()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_000012F0(this, (const u16 *) s);
    }
    void Assign(const u16 *s) {
        func_000012F0(this, s);
    }
};
extern "C" {
extern bool D_00061E2F;
extern u8 D_00061E31;
extern s32 D_00061E20;
s32 sceVshCommonGui_FE305D6D(s32, WStr4200 *, s32, void (*)(void), s32);
void func_0000B3C0(void);
void func_0000B7E8(s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00004200(s32 arg0, s32 err) {
    WStr4200 msg(D_000021EC);
    switch (err) {
    case 0x5009:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_nexttrack", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case 0x500A:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_prevtrack", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case 0x960A:
        D_00061E31 = 1;
        D_00061E2F = 0;
        break;
    case (s32) 0x8000FFFF:
    case (s32) 0x80040004:
    case (s32) 0x80041001:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x800496C4:
    case (s32) 0x80070005:
    case (s32) 0x80070057:
    case 0x9609:
    case 0x9617:
    case 0x9620:
    case 0x9621:
    case 0x9625:
    case 0x96A7:
    case 0x96B1:
    case 0x96B2:
    case 0x96B3:
    case 0x96B4:
    case 0x96B7:
    case 0x96C0:
    case 0x96C1:
    case 0x96C2:
    case 0x96C3:
        break;
    default:
        func_0000B7E8(func_00014020((void *) D_00061E20));
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:1889
extern "C" void func_00004200(s32 arg0, s32 err) {
    WStr4200 msg(D_000021EC);
    switch (err) {
    case (s32) 0x80040A08:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_prevgroup", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case (s32) 0x80040A07:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_nextgroup", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case 0x5009:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_nexttrack", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case 0x500A:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, "msgmusic_error_no_prevtrack", -1));
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
        }
        D_00061E3C = (vsh::MessageDialog *)sceVshCommonGui_FE305D6D(arg0, &msg, 1, func_0000B3C0, 0);
        break;
    case (s32) 0x8000FFFF:
    case (s32) 0x80040004:
    case (s32) 0x80041001:
    case (s32) 0x80041006:
    case (s32) 0x80041007:
    case (s32) 0x800496C4:
    case (s32) 0x80070005:
    case (s32) 0x80070057:
    case 0x9609:
    case 0x9617:
    case 0x9620:
    case 0x9621:
    case 0x9625:
    case 0x96A7:
    case 0x96B1:
    case 0x96B2:
    case 0x96B3:
    case 0x96B4:
    case 0x96B7:
    case 0x96C0:
    case 0x96C1:
    case 0x96C2:
    case 0x96C3:
        break;
    default:
        func_0000B7E8(func_00014020((void *) D_00061E20));
        break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005FEA0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD48);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD54);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD88);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF18);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060080);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000600A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C008);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C028);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C040);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C060);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C084);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C10C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C124);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C140);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C15C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060508);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD48);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD54);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD88);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF18);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000606E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0006070C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C008);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C028);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C040);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C060);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C084);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C10C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C124);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C140);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C15C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005E928);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD48);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD54);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD88);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF18);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005EB08);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005EB2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C008);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C028);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C040);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C060);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C084);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C10C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C124);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C140);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C15C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD48);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD54);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD60);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD70);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD88);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BD9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE24);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF18);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF7C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BF94);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005BFF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C008);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C028);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C040);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C060);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C084);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C10C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C124);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C140);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C15C);
#endif

#if FW_VERSION < 201
extern "C" void func_00004408(paf::PhWidget *arg0) {
    arg0->SetVisible(1, 0.0f);
    D_00061E40 = arg0->vIsInherit(paf::PhPlane::WidgetType()) ? arg0 : 0;
}

extern "C" s32 func_00004478(s32 *arg0, s32 arg1) {
    *(V16_15C1C *)(arg0 + 1) = func_00015C1C((Self15C1C *) D_00061E34, arg0[0], 1, (void *)arg1, 0);
    return 0;
}

namespace paf {
class Image {
public:
    ~Image();
};
}
struct V16_64B4 {
    paf::Image *img;
    s32 f4;
    s32 f8;
    s32 fC;
};
extern "C" s32 func_00015BAC(MusicDbRef, s32, s32);
extern "C" s32 func_00016088(MusicDbRef, void *, V16_64B4, u8);
extern "C" paf::SurfaceRCPtr<paf::Surface> func_00016310(MusicDbRef, void *, s32, s32);
extern u8 D_00061E30;
extern "C" void func_0000BB6C(void);
extern "C" void func_0000BBE4(void);

/* argument of the background picture job */
struct JobArg44DC {
    void *item;
    V16_64B4 v16;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000044DC(s32 status, JobArg44DC *arg) {
    switch (status) {
    case 0:
        D_00061DE8 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
            paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg->item, 1, 0);
            if (tex.ptr != 0) {
                ((paf::PhPlane *) D_00061E40)->SetTexture(tex, 0);
                if (D_00061E30 == 0) {
                    func_0000BB6C();
                }
            } else {
                func_0000BBE4();
            }
        } else {
            delete arg->v16.img;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
        } else {
            delete arg->v16.img;
        }
        break;
    }
    func_00017D58(D_00061E34, (s32) arg->item, 1);
    delete arg;
}
#endif

#if FW_VERSION == 103
extern u8 D_00061E30;

extern "C" void func_000044DC(s32 status, JobArg44DC *arg) {
    switch (status) {
    case 0:
        D_00061DE8 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
            paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg->item, 1, 0);
            if (tex.ptr != 0) {
                ((paf::PhPlane *) D_00061E40)->SetTexture(tex, 0);
                if (D_00061E30 == 0) {
                    func_0000BB6C();
                }
            } else {
                func_0000BBE4();
            }
        } else {
            delete arg->v16.img;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
        } else {
            delete arg->v16.img;
        }
        break;
    }
    UnlockItem(D_00061E34, (s32) arg->item, true);
    delete arg;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern u8 D_00061E30;
extern "C" s32 func_00015BAC(MusicDbRef, s32, s32);

extern "C" void func_000044DC(s32 status, JobArg44DC *arg) {
    switch (status) {
    case 0:
        D_00061DE8 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
            paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg->item, 1, 0);
            if (tex.ptr != 0) {
                ((paf::PhPlane *) D_00061E40)->SetTexture(tex, 0);
                if (D_00061E30 == 0) {
                    func_0000BB6C();
                }
            } else {
                func_0000BBE4();
            }
        } else {
            delete arg->v16.img;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 1) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 1); }
        } else {
            delete arg->v16.img;
        }
        break;
    }
    UnlockItem(D_00061E34, (s32) arg->item, true);
    delete arg;
}
#endif

#if FW_VERSION < 201
extern "C" void func_000046B8(void) {
    if (D_00061DE8 != 0) {
        Job_Cancel2(0, D_00061DE8);
        D_00061DE8 = 0;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00005140(s32 arg0, struct Msg5140 *msg);
extern "C" void func_00004C00(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_0000606C(paf::PhWidget *w);
extern const char D_0005FEA0[];
extern const char D_0005BD2C[];
extern "C" void func_00004B30(paf::PhWidget *w, paf::PhEvent *ev, void *arg2) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005140, arg2);
    w->SetCallBack(0x10001, func_00004C00, arg2);
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, w->GetChild(1));
    list->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000606C, 0);
    list->SetTexture(D_00061E00->GetTexture(D_0005BD2C), 0x1C);
    list->SetTexture(D_00061E00->GetTexture(D_0005FEA0), 0x1D);
    D_00061E44 = w->vIsInherit(paf::PhScene::WidgetType()) ? (paf::PhScene *) w : 0;
}
#endif

#if FW_VERSION == 150
extern "C" void func_00005140(s32 arg0, struct Msg5140 *msg);
extern "C" void func_00004C00(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_0000606C(paf::PhWidget *w);
extern const char D_00060508[];
extern const char D_0005BD2C[];
extern "C" void func_00004B38(paf::PhWidget *w, paf::PhEvent *ev, void *arg2) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005140, arg2);
    w->SetCallBack(0x10001, func_00004C00, arg2);
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, w->GetChild(1));
    list->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000606C, 0);
    list->SetTexture(D_00061E00->GetTexture(D_0005BD2C), 0x1C);
    list->SetTexture(D_00061E00->GetTexture(D_00060508), 0x1D);
    D_00061E44 = w->vIsInherit(paf::PhScene::WidgetType()) ? (paf::PhScene *) w : 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00005140(s32 arg0, struct Msg5140 *msg);
extern "C" void func_00004C00(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_0000606C(paf::PhWidget *w);
extern const char D_0005E928[];
extern const char D_0005BD2C[];
extern "C" void func_00004CC4(paf::PhWidget *w, paf::PhEvent *ev, void *arg2) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005140, arg2);
    w->SetCallBack(0x10001, func_00004C00, arg2);
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, w->GetChild(1));
    list->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000606C, 0);
    list->SetTexture(D_00061E00->GetTexture(D_0005BD2C), 0x1C);
    list->SetTexture(D_00061E00->GetTexture(D_0005E928), 0x1D);
    D_00061E44 = w->vIsInherit(paf::PhScene::WidgetType()) ? (paf::PhScene *) w : 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00004B6C(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_00004C00(paf::PhWidget *, paf::PhEvent *, void *);
#endif

#if FW_VERSION == 100
extern "C" void func_000046F8(paf::PhWidget *w, paf::PhEvent *ev, void *arg2) {
    ((s32 (*)(paf::PhWidget *, s32, float)) (*(void ***) w)[0x54 / 4])(w, 1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x80004, func_00004B6C, arg2);
    w->SetCallBack(0x10001, func_00004C00, arg2);
    D_00061E44 = w->vIsInherit(paf::PhScene::WidgetType()) ? (s32) w : 0;
}
#endif

#if FW_VERSION < 201
struct List47AC : paf::PhXmList {
    s32 GetFocus() {
        return this->itemCount != 0 ? this->curIndex : -1;
    }
};

extern "C" {
extern PosEntryB3CC D_00061D20[];
extern s32 D_000613D0;
extern s32 D_00061358;
extern Ops61E08 *D_00061E08;
extern s32 D_0005BD48;
void func_00017A80(MusicDbRef, s32, s32);
void func_00006764(void);
void func_000063C4(void);
s32 func_0001689C(MusicDbRef, s32);
void func_000046B8(void);
void func_0000BBE4(void);
s32 func_0001415C(s32);
s32 func_00003E74(s32);
}

#define WCAST_47AC(T, expr) \
    (((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(paf::PhXmList::WidgetType())) ? (T *)(expr) : (T *)0)
#endif

#if FW_VERSION == 100
extern "C" void func_000047AC(paf::PhWidget *arg0, paf::PhEvent *e, void *arg2) {
    if ((e->unk8 >> 8) & 0x80) {
        return;
    }
    D_00061E00->PlaySound((const char *) &D_0005BD48);
    List47AC *list = WCAST_47AC(List47AC, D_00061E44->GetChild(D_000613D0 + 1));
    func_00003600(list);
    list->SetAnim(0x1000003, 100.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
    list->FocusOut(100.0f);
    func_0000370C(list);
    func_00017A80(D_00061E34, D_00061E14, list->GetFocus());
    func_00006764();
    func_000063C4();
    if (D_000613D0 > 0) {
        list = WCAST_47AC(List47AC, D_00061E44->GetChild(D_000613D0));
        list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos0);
        ((void (*)(paf::PhXmList *, s32, s32)) (*(void ***) list)[0xB8 / 4])(list, 0, 0);
        if (D_000613D0 >= 2) {
            paf::PhWidget *prev2 = D_00061E44->GetChild(D_000613D0 - 1);
            prev2->SetPos(D_00061D20[D_000613D0 - 2].pos2);
            prev2->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 2].pos1);
        } else {
            D_00061E08->fn18(D_00061358);
        }
        D_00061E14 = func_0001689C(D_00061E34, D_00061E14);
        list->UpdateItems();
        list->FocusIn(0.0f);
    } else {
        func_000046B8();
        func_0000BBE4();
        list->KillTimerCB(0);
        if (D_00061E1C->unk14 != 0) {
            D_00061E08->fn0(3);
            if (func_0001415C(D_00061E14) != 0) {
                s32 r = func_00003E74(func_00014020((void *) D_00061E14));
                D_00061E08->fn20(2, r, 0.5f);
            }
        } else {
            D_00061E08->fn0(2);
        }
        D_00061E14 = 0;
    }
    D_000613D0--;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:2117
extern "C" float D_00064078;
extern "C" void func_000047AC(paf::PhWidget *arg0, paf::PhEvent *e, void *arg2) {
    if ((e->unk8 >> 8) & 0x80) {
        return;
    }
    D_00061E00->PlaySound((const char *) &D_0005BD48);
    List47AC *list = WCAST_47AC(List47AC, D_00061E44->GetChild(D_000613D0 + 1));
    list->ReleaseLabel(0xFFFF, 0x18);
    list->SetAnim(0x1000003, 100.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
    list->FocusOut(100.0f);
    func_0000370C(list);
    func_00017A80(D_00061E34, D_00061E14, list->GetFocus());
    func_00006764();
    func_000063C4();
    if (D_000613D0 > 0) {
        list = WCAST_47AC(List47AC, D_00061E44->GetChild(D_000613D0));
        list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos0);
        if (D_000613D0 >= 2) {
            paf::PhWidget *prev2 = D_00061E44->GetChild(D_000613D0 - 1);
            prev2->SetPos_ontimer(D_00061D20[D_000613D0 - 2].pos2, 0);
            prev2->KillTimerCB(0x1000001);
            prev2->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 2].pos1);
        } else {
#if FW_VERSION >= 150
            D_00061E08->fn1C(D_00061358);
#else
            D_00061E08->fn18(D_00061358);
#endif
        }
        D_00061E14 = func_0001689C(D_00061E34, D_00061E14);
        func_0000418C(list, D_00061E14);
#if FW_VERSION >= 150
        list->UpdateItems();
        list->FocusIn(200.0f);
        list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
#else
        s32 focus = list->GetFocus();
        list->UpdateItems();
        list->FocusIn(0.0f);
        list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        list->vfunc84((focus << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
#endif
        list->SetFocus(0, false);
    } else {
        func_000046B8();
        func_0000BBE4();
        list->KillTimerCB(0);
        if (D_00061E1C->unk14 != 0) {
            D_00061E08->fn0(3);
            if (func_0001415C(D_00061E14) != 0) {
                s32 r = func_00003E74(func_00014020((void *) D_00061E14));
#if FW_VERSION >= 150
                D_00061E08->fn24(2, r, 0.5f);
#else
                D_00061E08->fn20(2, r, 0.5f);
#endif
            }
        } else {
            D_00061E08->fn0(2);
        }
        D_00061E14 = 0;
    }
    D_000613D0--;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Msg5140 {
    u8 pad0[4];
    u16 kind;
    u8 pad6[6];
    s32 state;
};
extern "C" void func_0000B7E8(s32);

extern "C" void func_00005140(s32 arg0, Msg5140 *msg) {
    switch (msg->kind) {
    case 0x400:
        if (msg->state == 0) {
            func_0000B7E8(1);
        }
        break;
    case 0x401:
        if (msg->state == 0) {
            func_0000B7E8(2);
        }
        break;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00004B6C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    s32 a;
    u16 t = (u16) arg1->type;
    switch (t) {
    case 0x401:
        if (arg1->unkC == 0 && D_000613D4 == 0) {
            a = 2;
            D_000613D4 = 1;
            goto call;
        }
        break;
    case 0x400:
        if (arg1->unkC == 0 && D_000613D5 == 0) {
            func_0001E368((MusicMainObj *) func_0001E318());
            a = 1;
            D_000613D5 = a;
call:
            func_0000B7E8(a);
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_000613D0;
extern char D_0005BD54[];
void func_000101A8(void);
s32 func_000166C4(MusicDbRef, s32);
s32 func_00010C84(void);
void func_000108B4(void);
void func_00003E94(s32, s32);
}
#define GET_CHILD_4C00() ((paf::PhWidget *) D_00061E44->GetChild(D_000613D0 + 1))
#endif

#if FW_VERSION == 100
extern "C" void func_00004C00(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    switch (arg1->unk8 & 0xFF) {
    case 5:
    case 6:
        if (D_00061E1C->unk14 != 0) {
            func_000101A8();
        }
        break;
    case 7:
    case 0x50: {
        paf::PhXmList *list = (GET_CHILD_4C00() != 0 && GET_CHILD_4C00()->vIsInherit(paf::PhXmList::WidgetType()))
            ? (paf::PhXmList *) GET_CHILD_4C00() : 0;
        if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
            return;
        }
        D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
        s32 r = func_00010C84();
        if (r == 0) {
            D_00061E00->PlaySound(D_0005BD54);
            paf::Framework::Instance()->unk8C = 0;
        } else {
            func_00003E94((s32)D_00061E44, r);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:2387
#if FW_VERSION == 103
extern "C" void func_00003978(s32 mode);
#endif
extern "C" void func_00004C00(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    switch (arg1->unk8 & 0xFF) {
    case 5:
    case 6:
        if (D_00061E1C->unk14 != 0) {
#if FW_VERSION == 103
            s32 mode = func_00014020((void *) D_00061E20);
            func_00003978(mode);
            func_000101A8();
#else
            func_000101A8();
            s32 mode = func_00014020((void *) D_00061E20);
#endif
            if (mode == 1) {
                func_0001CCDC((MusicVer201 *) D_00061E1C);
            }
        }
        break;
    case 7:
    case 0x50: {
        paf::PhXmList *list = (GET_CHILD_4C00() != 0 && GET_CHILD_4C00()->vIsInherit(paf::PhXmList::WidgetType()))
            ? (paf::PhXmList *) GET_CHILD_4C00() : 0;
        if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
            return;
        }
        D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
        s32 r = func_00010C84();
        if (r == 0) {
            paf::Framework::Instance()->unk8C = 0;
        } else {
            func_00003E94((s32)D_00061E44, r);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00005314(paf::PhWidget *w) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    list->SetItemType(4, 0xFFFF);
    scePaf_98A6C193(list,
        D_00061E00->GetTexture("tex_playing"),
        D_00061E00->GetTexture("tex_playing_shadow"),
        vec4(-27.0f, 18.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E);
}
#endif

#if FW_VERSION == 150
extern "C" void func_00005320(paf::PhWidget *w) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    list->SetItemType(4, 0xFFFF);
    scePaf_98A6C193(list,
        D_00061E00->GetTexture("tex_playing"),
        D_00061E00->GetTexture("tex_playing_shadow"),
        vec4(-27.0f, 18.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E);
}
#endif

#if FW_VERSION == 103
extern "C" void func_000054F4(paf::PhWidget *w) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    list->SetItemType(4, 0xFFFF);
    scePaf_98A6C193(list,
        D_00061E00->GetTexture("tex_playing"),
        D_00061E00->GetTexture("tex_playing_shadow"),
        vec4(-27.0f, 18.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005BD60[];
extern char D_0005BD70[];
extern const char D_000020AC[];
void scePaf_98A6C193(paf::PhXmList *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00004D80(paf::PhWidget *w) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    list->SetItemType(4, 0xFFFF);
    list->SetTexture(D_00061E00->GetTexture(D_0005BD60), 0x1C);
    list->SetTexture(D_00061E00->GetTexture(D_0005BD70), 0x1D);
    scePaf_98A6C193(list,
        D_00061E00->GetTexture((const char *) &D_0000206C),
        D_00061E00->GetTexture(D_000020AC),
        vec4(-26.0f, 26.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E);
}

extern "C" void func_00004F9C(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        return;
    }
    D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
    s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        D_00061E00->PlaySound(D_0005BD54);
        D_00061E14 = item;
        func_000108B4();
        break;
    case 2: {
        s32 r = func_00010C84();
        if (r == 0) {
            D_00061E00->PlaySound(D_0005BD54);
            paf::Framework::Instance()->unk8C = 0;
        } else {
            func_00003E94((s32)D_00061E44, r);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:2458
extern "C" void func_0000409C(paf::PhXmList *list, s32 group);

extern "C" void func_00004F9C(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        return;
    }
    D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
    s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        D_00061E00->PlaySound(D_0005BD54);
        func_0000409C(list, D_00061E14);
        D_00061E14 = item;
        func_000108B4();
        break;
    case 2: {
        s32 r = func_00010C84();
        if (r == 0) {
            paf::Framework::Instance()->unk8C = 0;
        } else {
            func_00003E94((s32)D_00061E44, r);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_0006135C;
extern const char D_0005BD88[];
extern const char D_0005BD9C[];
extern const char D_0005BDB8[];
extern const char D_0005BDCC[];
extern const char D_0005BDE8[];
extern const char D_0005BE08[];
void sceVshCommonGui_7B52F0E6(s32, char *, char *, s32, char *, s32);
}
extern vec4 operator+(const vec4 &, const vec4 &);

#define WIDGET_CAST_50F0(T, expr) WIDGET_CAST_2840(T, expr)
#endif

#if FW_VERSION == 100
extern "C" void func_000050F0(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        return;
    }
    D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
    list->FocusOut(200.0f);
    list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
    list->SetInfoImageAlpha(0.5f, 200.0f, 0.0f);
    list->SetOtherLabelAlpha(0.0f, 200.0f, 0.0f);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0 + D_00061D20[D_000613D0].pos4);
    if (D_000613D0 > 0) {
        paf::PhXmList *list2 = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        list2->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1 + D_00061D20[D_000613D0].pos4);
        D_00061E08->fn18(9);
    } else {
        D_00061E08->fn18(D_0006135C);
    }
    const char *s1 = D_0005BD88;
    const char *s2 = D_0005BD9C;
    const char *s3 = D_0005BDB8;
    s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 mode = func_00014020(item);
    if (__builtin_expect(((Track10C84 *) item)->type4 == 1, 0) && mode == 1) {
        s1 = D_0005BDCC;
        s2 = D_0005BDE8;
        s3 = D_0005BE08;
    }
    char b1[0x40];
    char b2[0x40];
    char b3[0x40];
    char *r1 = func_000033C8(b1, (char *) s1, mode);
    char *r2 = func_000033C8(b2, (char *) s2, mode);
    char *r3 = func_000033C8(b3, (char *) s3, mode);
    sceVshCommonGui_7B52F0E6((s32) D_00061DFC, r1, r2, 0, r3, 0);
}
#endif

#if FW_VERSION < 201
struct Item7B24 {
    s32 f0;
    s32 type4;
#if FW_VERSION >= 150
    u8 pad8[0x54];
#else
    u8 pad8[0x50];
#endif
    s32 sub58;
};
static inline bool isFolder(const Item7B24 *item) { return item->type4 == 1; }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:2425
#if FW_VERSION >= 150
extern "C" s32 sceVshCommonGui_614630E6(s32, char *, char *, s32, char *, s32, s32);
#endif

extern "C" void func_000050F0(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    if ((arg1->unk8 >> 8) & 0x80) {
        return;
    }
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        return;
    }
    D_00061E18 = list->itemCount != 0 ? list->curIndex : -1;
    s32 mode = func_00014020((void *) D_00061E14);
    list->FocusOut(200.0f);
    list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
    list->SetInfoImageAlpha(0.5f, 200.0f, 0.0f);
    list->SetOtherLabelAlpha(0.0f, 200.0f, 0.0f);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0 + D_00061D20[D_000613D0].pos4);
    if (D_000613D0 > 0) {
        list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        if (mode == 1) {
            list->SetFocusItemAlpha(0.5f, 200.0f, 0.0f);
        }
        list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1 + D_00061D20[D_000613D0].pos4);
#if FW_VERSION >= 150
        D_00061E08->fn1C(D_0006408C);
#else
        D_00061E08->fn18(D_0006408C);
#endif
    } else {
        if (mode == 1) {
            list->AnimIconMove(D_00061E18, vec4(-32.0f, 48.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
#if FW_VERSION >= 150
        D_00061E08->fn1C(D_00064084);
#else
        D_00061E08->fn18(D_00064084);
#endif
    }
    Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    const char *s1 = D_0005BD88;
    const char *s2 = D_0005BD9C;
    const char *s3 = D_0005BDB8;
    if (isFolder(item) && item->sub58 == 5) {
        s1 = D_0005BDCC;
        s2 = D_0005BDE8;
        s3 = D_0005BE08;
    }
    char b1[0x40];
    char b2[0x40];
    char b3[0x40];
    char *r1 = func_000033C8(b1, (char *) s1, mode);
    char *r2 = func_000033C8(b2, (char *) s2, mode);
    char *r3 = func_000033C8(b3, (char *) s3, mode);
#if FW_VERSION >= 150
    sceVshCommonGui_614630E6((s32) D_00061DFC, r1, r2, 0, r3, 0, 0);
#else
    sceVshCommonGui_7B52F0E6((s32) D_00061DFC, r1, r2, 0, r3, 0);
#endif
}
#endif

#if FW_VERSION < 201
/* the icon jobs of the list rows, waiting for their turn */
struct WgtVirtC63C;
struct Job12C63C {
    void *item;
    WgtVirtC63C *list;
    s32 idx;
};
struct Node63C4 {
    Node63C4 *prev;
    Node63C4 *next;
    Job12C63C *val;
};
struct Iter63C4 {
    Node63C4 *p;
    Iter63C4() : p(0) {}
    Iter63C4(Node63C4 *x) : p(x) {}
    ~Iter63C4() {}
    bool operator!=(const Iter63C4 &o) const { return p != o.p; }
    Job12C63C *&operator*() { return p->val; }
    Iter63C4 operator++(int) { Iter63C4 tmp(*this); p = p->next; return tmp; }
};
/* allocator of a list, empty */
template <class T> struct ListAlloc {
    u8 pad[0x10];
    ListAlloc() {}
};
struct List63C4 {
    Node63C4 *head;
    u32 size;
    s32 unk8;
    List63C4(const ListAlloc<Job12C63C *> &a = ListAlloc<Job12C63C *>());
    ~List63C4();
    Iter63C4 begin() { return Iter63C4(head->next); }
    Iter63C4 end() { return Iter63C4(head); }
};
extern "C" s32 D_00061DEC;
extern "C" List63C4 D_00061DC0;

struct JobArg64B4;
struct LNode_6764 { LNode_6764 *prev; LNode_6764 *next; s32 *data; };
struct IterIcon {
    LNode_6764 *p;
    IterIcon() : p(0) {}
    IterIcon(LNode_6764 *x) : p(x) {}
    ~IterIcon() {}
    bool operator!=(const IterIcon &o) const { return p != o.p; }
    JobArg64B4 *operator*() { return (JobArg64B4 *) p->data; }
    IterIcon operator++(int) { IterIcon tmp(*this); p = p->next; return tmp; }
};
struct List64B4 {
    LNode_6764 *head;
    s32 count;
    s32 unk8;
    List64B4(const ListAlloc<s32 *> &a = ListAlloc<s32 *>());
    ~List64B4();
    IterIcon begin() { return IterIcon(head->next); }
    IterIcon end() { return IterIcon(head); }
};
extern s32 D_00061DF0;
extern List64B4 D_00061DCC;

struct JobArg64B4 {
    void *item;
    s32 f4;
    s32 f8;
    s32 fC;
    V16_64B4 v16;
};
#endif

#if FW_VERSION == 100
#define MP_JOB_6764 D_00061DF0
#define MP_LIST_6764 D_00061DCC
#endif

#if FW_VERSION == 103
extern "C" s32 D_00061DF0;
extern "C" List64B4 D_00061DCC;
#define MP_JOB_6764 D_00061DF0
#define MP_LIST_6764 D_00061DCC
#endif

#if FW_VERSION == 150
extern "C" s32 D_00061DF0;
extern "C" List64B4 D_00061DCC;
#define MP_JOB_6764 D_00061DF0
#define MP_LIST_6764 D_00061DCC
#endif

#if FW_VERSION == 152
extern "C" s32 D_00061DF0;
extern "C" List64B4 D_00061DCC;
#define MP_JOB_6764 D_00061DF0
#define MP_LIST_6764 D_00061DCC
#endif

#if FW_VERSION == 152
#if FW_VERSION == 103
#define SHOW_TRACK_59B4 func_0000D180
#elif FW_VERSION == 150
#define SHOW_TRACK_59B4 func_0000D09C
#else
#define SHOW_TRACK_59B4 func_0000D064
#endif
struct WgtVirtC63C;
extern "C" const char D_0005BE24[];
extern "C" void func_0000C63C(s32, WgtVirtC63C *, s32);
extern "C" void SHOW_TRACK_59B4(struct ItemBDF4 *, WgtVirtC63C *, s32);
/* fills a row of the list: clears its icons, then the track's or the group's own texts */
extern "C" void func_000059A8(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    s32 idx = arg1->unkC;
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x11);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x14);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x12);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x15);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x13);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x16);
    list->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
    list->SetStyle((idx << 16) | 1, 6, 3);
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        list->vfunc6C((idx << 16) | 0x30, FW_VERSION == 103 ? 4 : 6);
        list->vfuncB0(&Str3600((const char *) scePaf_BB3CBD19(D_00061DFC, D_0005BE24, -1)), (idx << 16) | 4);
        return;
    }
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        SHOW_TRACK_59B4((ItemBDF4 *) item, (WgtVirtC63C *) list, idx);
        break;
    case 2:
        func_0000C63C(item, (WgtVirtC63C *) list, idx);
        break;
    }
}

#if FW_VERSION == 103
#define ERASE_ROW_5D84 func_0001457C
#define ERASE_ICON_5D84 func_000145E4
#elif FW_VERSION == 150
#define ERASE_ROW_5D84 func_000144B4
#define ERASE_ICON_5D84 func_0001451C
#else
#define ERASE_ROW_5D84 func_000143D8
#define ERASE_ICON_5D84 func_00014440
#endif
extern "C" void ***ERASE_ROW_5D84(void ***, MusicMainList *, void **);
extern "C" void ***ERASE_ICON_5D84(void ***, MusicMainList *, void **);
/* a row left the screen: drops the jobs that are still waiting for it */
extern "C" void func_00005D78(paf::PhWidget *w, paf::PhEvent *ev) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    for (Iter63C4 it = D_00061DC0.begin(); it != D_00061DC0.end();) {
        if (list == (paf::PhXmList *) (*it)->list && idx == (*it)->idx) {
            operator delete(*it);
            it = ((Iter63C4 (*)(List63C4 *, Iter63C4)) ERASE_ROW_5D84)(&D_00061DC0, it);
        } else {
            it++;
        }
    }
    for (IterIcon it = MP_LIST_6764.begin(); it != MP_LIST_6764.end();) {
        if (list == (paf::PhXmList *) (*it)->f4 && idx == (*it)->f8) {
            UnlockItem(D_00061E34, (s32) (*it)->item, false);
            operator delete(*it);
            it = ((IterIcon (*)(List64B4 *, IterIcon)) ERASE_ICON_5D84)(&MP_LIST_6764, it);
        } else {
            it++;
        }
    }
}

extern "C" void func_0000BBE4(void);
static inline void moveIcon(paf::PhXmList *list, s32 i, const vec4 &pos) {
    list->AnimIconMove(i, pos, 100.0f, 0.0f);
}
extern "C" void func_00005EF8(paf::PhWidget *w, paf::PhEvent *ev) {
    if (func_00014020((void *) D_00061E14) != 1) {
        return;
    }
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    func_000046B8();
    func_0000BBE4();
    list->SetTimeout(0, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005894, (void *) item);
    moveIcon(list, ev->unk10, vec4(-30.0f, 21.0f, 0.0f, 1.0f));
    moveIcon(list, idx, vec4(-50.0f, 41.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION == 150
#if FW_VERSION == 103
#define SHOW_TRACK_59B4 func_0000D180
#elif FW_VERSION == 150
#define SHOW_TRACK_59B4 func_0000D09C
#else
#define SHOW_TRACK_59B4 func_0000D064
#endif
struct WgtVirtC63C;
extern "C" const char D_0005BE24[];
extern "C" void func_0000C63C(s32, WgtVirtC63C *, s32);
extern "C" void SHOW_TRACK_59B4(struct ItemBDF4 *, WgtVirtC63C *, s32);
/* fills a row of the list: clears its icons, then the track's or the group's own texts */
extern "C" void func_000059B4(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    s32 idx = arg1->unkC;
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x11);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x14);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x12);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x15);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x13);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x16);
    list->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
    list->SetStyle((idx << 16) | 1, 6, 3);
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        list->vfunc6C((idx << 16) | 0x30, FW_VERSION == 103 ? 4 : 6);
        list->vfuncB0(&Str3600((const char *) scePaf_BB3CBD19(D_00061DFC, D_0005BE24, -1)), (idx << 16) | 4);
        return;
    }
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        SHOW_TRACK_59B4((ItemBDF4 *) item, (WgtVirtC63C *) list, idx);
        break;
    case 2:
        func_0000C63C(item, (WgtVirtC63C *) list, idx);
        break;
    }
}

#if FW_VERSION == 103
#define ERASE_ROW_5D84 func_0001457C
#define ERASE_ICON_5D84 func_000145E4
#elif FW_VERSION == 150
#define ERASE_ROW_5D84 func_000144B4
#define ERASE_ICON_5D84 func_0001451C
#else
#define ERASE_ROW_5D84 func_000143D8
#define ERASE_ICON_5D84 func_00014440
#endif
extern "C" void ***ERASE_ROW_5D84(void ***, MusicMainList *, void **);
extern "C" void ***ERASE_ICON_5D84(void ***, MusicMainList *, void **);
/* a row left the screen: drops the jobs that are still waiting for it */
extern "C" void func_00005D84(paf::PhWidget *w, paf::PhEvent *ev) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    for (Iter63C4 it = D_00061DC0.begin(); it != D_00061DC0.end();) {
        if (list == (paf::PhXmList *) (*it)->list && idx == (*it)->idx) {
            operator delete(*it);
            it = ((Iter63C4 (*)(List63C4 *, Iter63C4)) ERASE_ROW_5D84)(&D_00061DC0, it);
        } else {
            it++;
        }
    }
    for (IterIcon it = MP_LIST_6764.begin(); it != MP_LIST_6764.end();) {
        if (list == (paf::PhXmList *) (*it)->f4 && idx == (*it)->f8) {
            UnlockItem(D_00061E34, (s32) (*it)->item, false);
            operator delete(*it);
            it = ((IterIcon (*)(List64B4 *, IterIcon)) ERASE_ICON_5D84)(&MP_LIST_6764, it);
        } else {
            it++;
        }
    }
}

extern "C" void func_0000BBE4(void);
static inline void moveIcon(paf::PhXmList *list, s32 i, const vec4 &pos) {
    list->AnimIconMove(i, pos, 100.0f, 0.0f);
}
extern "C" void func_00005F04(paf::PhWidget *w, paf::PhEvent *ev) {
    if (func_00014020((void *) D_00061E14) != 1) {
        return;
    }
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    func_000046B8();
    func_0000BBE4();
    list->SetTimeout(0, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005894, (void *) item);
    moveIcon(list, ev->unk10, vec4(-30.0f, 21.0f, 0.0f, 1.0f));
    moveIcon(list, idx, vec4(-50.0f, 41.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION == 103
#if FW_VERSION == 103
#define SHOW_TRACK_59B4 func_0000D180
#elif FW_VERSION == 150
#define SHOW_TRACK_59B4 func_0000D09C
#else
#define SHOW_TRACK_59B4 func_0000D064
#endif
struct WgtVirtC63C;
extern "C" const char D_0005BE24[];
extern "C" void func_0000C63C(s32, WgtVirtC63C *, s32);
extern "C" void SHOW_TRACK_59B4(struct ItemBDF4 *, WgtVirtC63C *, s32);
/* fills a row of the list: clears its icons, then the track's or the group's own texts */
extern "C" void func_00005B84(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    s32 idx = arg1->unkC;
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x11);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x14);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x12);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x15);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x13);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x16);
    list->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
    list->SetStyle((idx << 16) | 1, 6, 3);
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        list->vfunc6C((idx << 16) | 0x30, FW_VERSION == 103 ? 4 : 6);
        list->vfuncB0(&Str3600((const char *) scePaf_BB3CBD19(D_00061DFC, D_0005BE24, -1)), (idx << 16) | 4);
        return;
    }
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        SHOW_TRACK_59B4((ItemBDF4 *) item, (WgtVirtC63C *) list, idx);
        break;
    case 2:
        func_0000C63C(item, (WgtVirtC63C *) list, idx);
        break;
    }
}

#if FW_VERSION == 103
#define ERASE_ROW_5D84 func_0001457C
#define ERASE_ICON_5D84 func_000145E4
#elif FW_VERSION == 150
#define ERASE_ROW_5D84 func_000144B4
#define ERASE_ICON_5D84 func_0001451C
#else
#define ERASE_ROW_5D84 func_000143D8
#define ERASE_ICON_5D84 func_00014440
#endif
extern "C" void ***ERASE_ROW_5D84(void ***, MusicMainList *, void **);
extern "C" void ***ERASE_ICON_5D84(void ***, MusicMainList *, void **);
/* a row left the screen: drops the jobs that are still waiting for it */
extern "C" void func_00005F54(paf::PhWidget *w, paf::PhEvent *ev) {
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    for (Iter63C4 it = D_00061DC0.begin(); it != D_00061DC0.end();) {
        if (list == (paf::PhXmList *) (*it)->list && idx == (*it)->idx) {
            operator delete(*it);
            it = ((Iter63C4 (*)(List63C4 *, Iter63C4)) ERASE_ROW_5D84)(&D_00061DC0, it);
        } else {
            it++;
        }
    }
    for (IterIcon it = MP_LIST_6764.begin(); it != MP_LIST_6764.end();) {
        if (list == (paf::PhXmList *) (*it)->f4 && idx == (*it)->f8) {
            UnlockItem(D_00061E34, (s32) (*it)->item, false);
            operator delete(*it);
            it = ((IterIcon (*)(List64B4 *, IterIcon)) ERASE_ICON_5D84)(&MP_LIST_6764, it);
        } else {
            it++;
        }
    }
}

extern "C" void func_0000BBE4(void);
static inline void moveIcon(paf::PhXmList *list, s32 i, const vec4 &pos) {
    list->AnimIconMove(i, pos, 100.0f, 0.0f);
}
extern "C" void func_000060D4(paf::PhWidget *w, paf::PhEvent *ev) {
    if (func_00014020((void *) D_00061E14) != 1) {
        return;
    }
    paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
    s32 idx = ev->unkC;
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    func_000046B8();
    func_0000BBE4();
    list->SetTimeout(0, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005894, (void *) item);
    moveIcon(list, ev->unk10, vec4(-30.0f, 21.0f, 0.0f, 1.0f));
    moveIcon(list, idx, vec4(-50.0f, 41.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* puts the icon of the focused row back to its place */
extern "C" void func_0000606C(paf::PhWidget *w) {
    if (func_00014020((void *) D_00061E14) == 1) {
        paf::PhXmList *list = (w != 0 && w->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) w : 0;
        s32 idx = list->itemCount != 0 ? list->curIndex : -1;
        list->AnimIconMove(idx, vec4(-50.0f, 41.0f, 0.0f, 1.0f), 0.0f, 0.0f);
    }
}

extern "C" void func_0000BC90(void *);

extern "C" void func_00005894(paf::PhWidget *arg0, paf::PhTimer *arg1, int arg2, MusicMainObj *arg3) {
    func_0000BC90((void *) arg3);
}
#endif

#if FW_VERSION < 201
extern "C" {
    extern const char D_0005BE24[];
    void func_0000BDF4(struct ItemBDF4 *, struct WgtVirtC63C *, s32);
    void func_0000C63C(s32, struct WgtVirtC63C *, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000542C(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    s32 idx = arg1->unkC;
    paf::PhXmList *list = (arg0 != 0 && arg0->vIsInherit(paf::PhXmList::WidgetType())) ? (paf::PhXmList *) arg0 : 0;
    list->vfuncB0(&Str3600(D_000021EC), (idx << 16) | 4);
    list->vfuncB0(&Str3600(D_000021EC), (idx << 16) | 5);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x11);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x14);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x12);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x15);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x13);
    list->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), (idx << 16) | 0x16);
    if (list->itemCount < 2 && func_000166C4(D_00061E34, D_00061E14) <= 0) {
        list->vfunc6C((idx << 16) | 0x30, 4);
        list->vfuncB0(&Str3600((const char *) scePaf_BB3CBD19(D_00061DFC, D_0005BE24, -1)), (idx << 16) | 4);
        return;
    }
    s32 item = func_00016850(D_00061E34, D_00061E14, idx);
    switch (((Track10C84 *) item)->type4) {
    case 1:
        func_0000BDF4((ItemBDF4 *)item, (WgtVirtC63C *)list, idx);
        break;
    case 2:
        func_0000C63C(item, (WgtVirtC63C *)list, idx);
        break;
    }
}

extern "C" void func_00005824(paf::PhWidget * arg0, MusicMainObj *arg1) {
    s32 temp_s0 = arg1->unk0C;
    func_000046B8();
    func_0000BBE4();
    arg0->SetTimeout(0, 1000.0f, func_00005894, (void *) func_00016850(D_00061E34, D_00061E14, temp_s0));
}

extern "C" void func_00005894(paf::PhWidget * arg0, paf::PhTimer * arg1, int arg2, MusicMainObj *arg3) {
    if (((arg3->unk04 ^ 1) == 0) && arg3->unk58 == 5) {
        func_0000BC90((void *)arg3);
    }
}
#endif

#if FW_VERSION < 201
void func_000058D8(s32 *arg0) {
    func_00017104(D_00061E34, (struct Obj17104 *)*arg0);
}

extern "C" s32 func_000130D8(void *, const void *);
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStrC63C {
    Str_000012C0 b;
    s32 len;
    WStrC63C(const StrAlloc3600 &a = StrAlloc3600()) { b.buf = &PRX_ZERO; len = 0; }
    WStrC63C(const u16 *p, const StrAlloc3600 &a = StrAlloc3600()) { b.buf = &PRX_ZERO; len = 0; func_000012F0(this, p); }
    WStrC63C(const WStrC63C &o) { b.buf = &PRX_ZERO; len = 0; func_000130D8(this, &o); }
    WStrC63C &operator=(const WStrC63C &o) { func_000130D8(this, &o); return *this; }
    bool operator==(const u16 *p) const {
        const u16 *a = (const u16 *)b.buf;
        return (*a == *p && sce_paf_private_wcscmp(a, p) == 0);
    }
    bool operator!=(const u16 *p) const {
        return !(*this == p);
    }
};

struct WgtVirtC63C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual s32 v6C(s32, s32);
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual s32 v7C(s32, s32, s32);
    virtual void v80();
    virtual s32 v84(s32, s32, const vec4 &);
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual s32 vA8(const paf::SurfaceRCPtr<paf::Surface> &, s32);
    virtual void vAC();
    virtual s32 vB0(const WStrC63C &, s32);
};

struct SurfC63C {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};

struct Job32C63C {
    void *item;
    WgtVirtC63C *list;
    s32 idx;
    s32 iconSize;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    Job32C63C() : f10(0), f14(0), f18(0), f1C(0) {}
};

struct ListNode32C63C {
    ListNode32C63C *next;
    ListNode32C63C *prev;
    Job32C63C *val;
};

struct List32C63C {
    ListNode32C63C *head;
    u32 size;
};

struct WStrE1A8;

extern "C" {
extern s32 D_00061DEC;
extern s32 D_00061DF0;
extern s32 D_00061E14;
extern s32 D_00061E24;
extern paf::SurfaceRCPtr<paf::Surface> D_00061E4C[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061E74[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061E9C[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061EEC[];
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
extern const u16 *D_00061FA0;
extern const u16 *D_00061FA4;
extern const u16 D_000021F8[];

s32 func_00013A50(s32);
s32 func_000141BC(s32);
s32 func_000165FC(MusicDbRef, s32);
s32 func_00016660(MusicDbRef, s32);
s32 func_000177DC(MusicDbRef, void *, s32);
WStrC63C func_00015ACC(MusicDbRef, s32);
WStrC63C func_00015B3C(MusicDbRef, s32);
s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
void func_00013390(List63C4 *);
void func_000133EC(List63C4 *, Job12C63C **);
void func_00012FA0(List32C63C *);
void func_00012FFC(List32C63C *, Job32C63C **);
s32 func_000172D0(u8 *, s32);
s32 func_00015BAC(MusicDbRef, s32, s32);
void func_0001307C(List63C4 *);
s32 func_00013EA0(s32);
s32 func_00014020(void *);
void func_0000B7E8(s32);
s32 func_000130D8(void *, const void *);
void func_000064B4(s32, struct JobArg64B4 *);
extern s32 D_000613D0;
extern const u16 *D_00061F94;
s32 Job_Start(s32, void *, void *, s32, s32, void *);
s32 func_00006450(s32 *, s32);

}

/* a list row whose track has been examined: fill it in, then take the next row of the queue */
#endif

#if FW_VERSION == 100
extern "C" void func_00005900(s32 status, Job12C63C *job, s32 arg2, s32 result) {
    switch (status) {
    case 0: {
        struct Obj168F8 *item = (struct Obj168F8 *) job->item;
        D_00061DEC = 0;
        func_000168F8((struct Self168F8 *) D_00061E34, item, result);
        while (true) {
            paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
            switch (func_00013EA0((s32) job->item)) {
            case 0: {
                s32 rating = func_00013A50((s32) job->item);
                paf::PhWidget *shown = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
                if ((WgtVirtC63C *) shown == job->list) {
                    WStrC63C str;
                    str = func_00015ACC(D_00061E34, (s32) job->item);
                    job->list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (job->idx << 16) | 4);
                    str = func_00015B3C(D_00061E34, (s32) job->item);
                    job->list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (job->idx << 16) | 5);
                }
                if (func_00015BAC(D_00061E34, (s32) job->item, 0) == 0) {
                    Job32C63C *iconJob;
                    if ((u32) D_00061DCC.count < 10) {
                        iconJob = new Job32C63C();
                    } else {
                        iconJob = (Job32C63C *) D_00061DCC.head->next->data;
                        func_00012FA0((List32C63C *) &D_00061DCC);
                        func_00017D58(D_00061E34, (s32) iconJob->item, 0);
                    }
                    iconJob->item = job->item;
                    iconJob->list = job->list;
                    iconJob->idx = job->idx;
                    iconJob->iconSize = 0x40;
                    func_00017D28(D_00061E34, (s32) iconJob->item, 0);
                    if (D_00061DF0 == 0) {
                        D_00061DF0 = Job_Start(0, (void *) func_00006450, iconJob, -1, -1, (void *) func_000064B4);
                    } else {
                        func_00012FFC((List32C63C *) &D_00061DCC, &iconJob);
                    }
                }
                job->list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 2);
                job->list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0xF);
                break;
            }
            case 1:
                job->list->v6C((job->idx << 16) | 0x30, 1);
                job->list->vB0(WStrC63C((const u16 *)D_00061F98), (job->idx << 16) | 4);
                job->list->vA8(D_00061F6C, job->idx << 16);
                job->list->vA8(D_00061F70, (job->idx << 16) | 7);
                job->list->vA8(D_00061F74, (job->idx << 16) | 0xE);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 1);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x11);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x14);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x12);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x15);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x13);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x16);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0xA);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0xB);
                break;
            case 2:
                job->list->v6C((job->idx << 16) | 0x30, 1);
                job->list->vB0(WStrC63C((const u16 *)D_00061F9C), (job->idx << 16) | 4);
                job->list->vA8(D_00061F78, job->idx << 16);
                job->list->vA8(D_00061F7C, (job->idx << 16) | 7);
                job->list->vA8(D_00061F80, (job->idx << 16) | 0xE);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 1);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x11);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x14);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x12);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x15);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x13);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0x16);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0xA);
                job->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (job->idx << 16) | 0xB);
                break;
            case 3:
                func_0000B7E8(func_00014020(job->item));
                break;
            }
            delete job;
            if (D_00061DC0.size != 0) {
                job = D_00061DC0.head->prev->val;
                func_0001307C(&D_00061DC0);
                if (func_000172D0((u8 *) D_00061E34, (s32) job->item) == 0) {
                    D_00061DEC = Job_Start(0, (void *) func_000058D8, job, -1, -1, (void *) func_00005900);
                    break;
                }
            } else {
                break;
            }
        }
        break;
    }
    case 1:
    case 2:
        delete job;
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);
extern "C" void func_00005900(s32 status, Job12C63C *job, s32 arg2, s32 result) {
    Job12C63C *cur = job;
    paf::PhWidget *shown = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    switch (status) {
    case 0: {
        struct Obj168F8 *item = (struct Obj168F8 *) job->item;
        D_00061DEC = 0;
        func_000168F8((struct Self168F8 *) D_00061E34, item, result);
        while (true) {
            WStrC63C str;
            paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
            switch (func_00013EA0((s32) cur->item)) {
            case 0: {
                s32 rating = func_00013A50((s32) cur->item);
                    func_000012F0(&str, func_00016244(D_00061E34, (s32) cur->item));
                    cur->list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (cur->idx << 16) | 4);
                    func_000012F0(&str, func_00016290(D_00061E34, (s32) cur->item));
                    cur->list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (cur->idx << 16) | 5);
                if (func_00015BAC(D_00061E34, (s32) cur->item, 0) == 0) {
                    Job32C63C *iconJob;
                    if ((u32) D_00061DCC.count < 25) {
                        iconJob = new Job32C63C();
                    } else {
                        iconJob = (Job32C63C *) D_00061DCC.head->next->data;
                        func_00012FA0((List32C63C *) &D_00061DCC);
                        UnlockItem(D_00061E34, (s32) iconJob->item, false);
                    }
                    iconJob->item = cur->item;
                    iconJob->list = cur->list;
                    iconJob->idx = cur->idx;
                    iconJob->iconSize = 0x40;
                    LockItem(D_00061E34, (s32) iconJob->item, false);
                    if (D_00061DF0 == 0) {
                        D_00061DF0 = Job_Start(0, (void *) func_00006450, iconJob, 0xFFFD8A95, -1, (void *) func_000064B4);
                    } else {
                        func_00012FFC((List32C63C *) &D_00061DCC, &iconJob);
                    }
                }
                cur->list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 2);
                cur->list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0xF);
                break;
            }
            case 1:
                cur->list->v6C((cur->idx << 16) | 0x30, 1);
                cur->list->vB0(WStrC63C((const u16 *)D_00061F98), (cur->idx << 16) | 4);
                cur->list->vB0(WStrC63C((const u16 *)D_000021EC), (cur->idx << 16) | 5);
                cur->list->vA8(D_00061F6C, cur->idx << 16);
                cur->list->vA8(D_00061F70, (cur->idx << 16) | 7);
                cur->list->vA8(D_00061F74, (cur->idx << 16) | 0xE);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 1);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x11);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x14);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x12);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x15);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x13);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x16);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0xA);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0xB);
                break;
            case 2:
                cur->list->v6C((cur->idx << 16) | 0x30, 1);
                cur->list->vB0(WStrC63C((const u16 *)D_00061F9C), (cur->idx << 16) | 4);
                cur->list->vB0(WStrC63C((const u16 *)D_000021EC), (cur->idx << 16) | 5);
                cur->list->vA8(D_00061F78, cur->idx << 16);
                cur->list->vA8(D_00061F7C, (cur->idx << 16) | 7);
                cur->list->vA8(D_00061F80, (cur->idx << 16) | 0xE);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 1);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x11);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x14);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x12);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x15);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x13);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0x16);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0xA);
                cur->list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (cur->idx << 16) | 0xB);
                break;
#if FW_VERSION < 150
            case 3:
                func_0000B7E8(func_00014020(cur->item));
                break;
#endif
            }
            if (shown != (paf::PhWidget *) cur->list
#if FW_VERSION == 103
                || D_00064B1C != 0
#endif
            ) {
                ((paf::PhWidget *) cur->list)->SetStyle((cur->idx << 16) | 4, 0xD, false);
                ((paf::PhWidget *) cur->list)->SetStyle((cur->idx << 16) | 5, 0xD, false);
            }
            delete cur;
            if (D_00061DC0.size != 0) {
                cur = D_00061DC0.head->prev->val;
                func_0001307C(&D_00061DC0);
                if (func_000172D0((u8 *) D_00061E34, (s32) cur->item) == 0) {
                    D_00061DEC = Job_Start(0, (void *) func_000058D8, cur, 0xFFFD8A94, -1, (void *) func_00005900);
                    break;
                }
            } else {
                break;
            }
        }
        break;
    }
    case 1:
    case 2:
        delete job;
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_000063C4(void) {
    if (D_00061DEC != 0) {
        Job_Cancel2(0, D_00061DEC);
        D_00061DEC = 0;
    }
    for (Iter63C4 it = D_00061DC0.begin(); it != D_00061DC0.end(); it++) {
        operator delete(*it);
    }
    func_00013174((MusicMainList *)(&D_00061DC0));
}

extern "C" s32 func_00006450(s32 *arg0, s32 arg1) {
    *(V16_15C1C *) (arg0 + 4) = func_00015C1C((Self15C1C *) D_00061E34, arg0[0], 0, (void *)arg1, arg0[3]);
    return 0;
}

extern "C" void func_0000ECC8(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
extern "C" void func_000131D0(void *);
extern "C" s32 Job_Start(s32, void *, void *, s32, s32, void *);
#endif

#if FW_VERSION == 100
extern "C" void func_000064B4(s32 status, JobArg64B4 *arg) {
    switch (status) {
    case 0:
        D_00061DF0 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
            paf::SurfaceRCPtr<paf::Surface> sp = func_00016310(D_00061E34, arg->item, 0, arg->fC);
            func_0000ECC8((ItemECC8 *)arg->item, (paf::PhWidget *)arg->f4, arg->f8, sp);
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        while (D_00061DCC.count != 0) {
            JobArg64B4 *next = (JobArg64B4 *) D_00061DCC.head->prev->data;
            func_000131D0(&D_00061DCC);
            if (func_00015BAC(D_00061E34, (s32) next->item, 0) == 0) {
                D_00061DF0 = Job_Start(0, (void *) func_00006450, next, -1, -1, (void *) func_000064B4);
                break;
            }
            func_00017D58(D_00061E34, (s32) next->item, 0);
            delete next;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        break;
    }
    func_00017D58(D_00061E34, (s32) arg->item, 0);
    delete arg;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
#define SHOW_ICON_64B4 func_0001023C
#elif FW_VERSION == 150
#define SHOW_ICON_64B4 func_000100AC
#else
#define SHOW_ICON_64B4 func_0000FFD0
#endif
extern "C" void SHOW_ICON_64B4(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
extern "C" void func_000064B4(s32 status, JobArg64B4 *arg) {
    switch (status) {
    case 0:
        D_00061DF0 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
            paf::SurfaceRCPtr<paf::Surface> sp = func_00016310(D_00061E34, arg->item, 0, arg->fC);
            SHOW_ICON_64B4((ItemECC8 *)arg->item, (paf::PhWidget *)arg->f4, arg->f8, sp);
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        while (D_00061DCC.count != 0) {
            JobArg64B4 *next = (JobArg64B4 *) D_00061DCC.head->prev->data;
            func_000131D0(&D_00061DCC);
            if (func_00015BAC(D_00061E34, (s32) next->item, 0) == 0) {
                D_00061DF0 = Job_Start(0, (void *) func_00006450, next, 0xFFFD8A95, -1, (void *) func_000064B4);
                break;
            }
            UnlockItem(D_00061E34, (s32) next->item, false);
            delete next;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        break;
    }
    UnlockItem(D_00061E34, (s32) arg->item, false);
    delete arg;
}
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION < 201
extern "C" void func_00006764(void) {
    if (MP_JOB_6764 != 0) {
        Job_Cancel2(0, MP_JOB_6764);
        MP_JOB_6764 = 0;
    }
    for (IterIcon it(MP_LIST_6764.head->next); it != IterIcon(MP_LIST_6764.head); it++) {
#if FW_VERSION == 100
        func_00017D58(D_00061E34, (s32) (*it)->item, 0);
        register LNode_6764 *t __asm__("$3") = it.p;
        operator delete(t->data);
#else
        UnlockItem(D_00061E34, (s32) (*it)->item, false);
        operator delete(*it);
#endif
    }
    func_0001322C((MusicMainList *)(&MP_LIST_6764));
}

extern s32 D_0005BD48;
extern s32 D_0005BE3C;
extern s32 D_0005BE58;
extern "C" void sceVshCommonGui_ADB52779(s32);
extern "C" void func_0000B3CC(void);

extern "C" void func_0000680C(paf::PhWidget *arg0, paf::PhEvent *arg1) {
    if (!((arg1->unk8 >> 8) & 0x80)) {
        D_00061E00->PlaySound((char const *) &D_0005BD48);
        paf::PhWidget *parent = arg0->unk1D0;
        paf::PhWidget *w = (paf::PhWidget *) parent->FindChild((char const *) &D_0005BE3C, 0);
        if (w != NULL && ((w->unk10 >> 4) & 1)) {
            sceVshCommonGui_ADB52779(0);
            parent->FindChild((char const *) &D_0005BE58, 0)->SetFocus(0, false);
        } else {
            func_0000B3CC();
        }
    }
}
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_68D4(T, expr) WIDGET_CAST_2840(T, expr)

struct Surf68D4 {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};

struct Item68D4 {
    s32 f00;
    s32 type;
#if FW_VERSION >= 150
    u8 pad08[0x54];
#else
    u8 pad08[0x50];
#endif
    s32 f58;
#if FW_VERSION >= 103
    u8 pad5C[0x2C];
#else
    u8 pad5C[0x28];
#endif
    char *f84;
};

struct Ev68D4 {
    s32 f00;
    s32 f04;
    u32 f08;
};

struct MenuVirt68D4 {
    virtual void vp0(); virtual void vp1(); virtual void vp2(); virtual void vp3();
    virtual void vp4(); virtual void vp5(); virtual void vp6(); virtual void vp7();
    virtual void vp8(); virtual void vp9(); virtual void vp10(); virtual void vp11();
    virtual void vp12(); virtual void vp13(); virtual void vp14(); virtual void vp15();
    virtual void vp16(); virtual void vp17(); virtual void vp18(); virtual void vp19();
    virtual void vp20(); virtual void vp21(); virtual void vp22(); virtual void vp23();
    virtual void vp24(); virtual void vp25(); virtual void vp26(); virtual void vp27();
    virtual void vp28(); virtual void vp29(); virtual void vp30(); virtual void vp31();
    virtual void vp32(); virtual void vp33(); virtual void vp34(); virtual void vp35();
    virtual void vp36(); virtual void vp37(); virtual void vp38(); virtual void vp39();
    virtual void vp40(); virtual void vp41(); virtual void vp42(); virtual void vp43();
    virtual void vp44(); virtual void vp45();
    virtual s32 vB8(s32, s32);
};

extern "C" {
extern s32 D_00061E14;
extern s32 D_00061E18;
extern s32 D_000613D0;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F68;
extern const char D_0005BE74[];
extern const char D_0005BE7C[];
extern const char D_0005BE84[];
extern const char D_0005BE8C[];
extern const char D_0005BE94[];
extern const char D_0005BEB4[];
extern const char D_0005BED4[];
extern const char D_0005BEF4[];
extern const char D_0005BF18[];
s32 PAF_Resource_DOMGetNodeChildByPos(s32, s32, s32, s32 *);
s32 PAF_Resource_DOMGetNodeID(s32, s32);
s32 func_000179E4(MusicDbRef, s32);
void sceVshCommonGui_ADB52779(s32);
s32 func_00014020(void *);
paf::SurfaceRCPtr<paf::Surface> func_00016310(MusicDbRef, void *, s32, s32);
void func_0000ECC8(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
s32 func_00010C84(void);
}
#endif

#if FW_VERSION == 152
#if FW_VERSION == 103
#define SHOW_ICON_71F0 func_0001023C
#define CODEC_MENU_71F0 2
#define HIDE_LISTS_71F0 func_0000321C((s32) D_0005B8AC, D_000613D0)
#define MU_EVENT_71F0 D_00061E08->fn18
#elif FW_VERSION == 150
#define SHOW_ICON_71F0 func_000100AC
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#else
#define SHOW_ICON_71F0 func_0000FFD0
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#endif
extern "C" void SHOW_ICON_71F0(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
extern "C" void func_000071D4(paf::PhWidget *arg0, Ev68D4 *arg1, s32 arg2) {
    if (((arg1->f08 >> 8) & 0x80) != 0) {
        return;
    }
    paf::PhMenuList *menu = WIDGET_CAST_68D4(paf::PhMenuList, arg0);
    s32 sel = menu->unk6D0;
    if (menu->GetShowState((sel << 16) | 0xC8) == 1) {
        D_00061E00->PlaySound((const char *)&D_0005BF2C);
        return;
    }
#if FW_VERSION == 103
    void *res = (void *)D_00061DFC->res54;
#else
    void *res = (void *)D_00061DFC->resource;
#endif
    s32 node;
    PAF_Resource_DOMGetNodeChildByPos((s32)res, arg2, sel, &node);
    const char *id = (const char *)PAF_Resource_DOMGetNodeID((s32)res, node);
    paf::PhWidget *parent = arg0->unk1D0;
    Item68D4 *item = (Item68D4 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    if (sce_paf_private_strncmp(id, D_0005BE74, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            s32 r = func_00010C84();
            if (r == 0) {
                paf::Framework::Instance()->unk8C = 0;
                const char *pname = parent->name;
                vsh::OptionMenu::Close((paf::View *)D_00061DFC, pname, NULL);
            } else {
                func_00003E94((s32)parent, r);
            }
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE7C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (!isDir && func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(D_0005BF18, 0, 0);
            D_00061DFC->PageActivate(D_0005BF18);
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE84, 4) == 0) {
        D_00061E00->PlaySound((const char *)&D_0005BD54);
        paf::PhMenuList *sub = WIDGET_CAST_68D4(paf::PhMenuList, parent->FindChild((const char *)&D_0005BE3C, 0));
        sub->SetSelected(func_000179E4(D_00061E34, (s32)item));
        ((MenuVirt68D4 *)sub)->vB8(0, 0);
        sceVshCommonGui_ADB52779(CODEC_MENU_71F0);
    } else if (sce_paf_private_strncmp(id, D_0005BE8C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            D_00061E00->PlaySound((const char *)&D_0005BD54);
            char pageName[0x40];
            s32 mode = func_00014020(item);
            if (item->type == 1) {
                switch (item->f58) {
                case 1:
                case 2:
                case 3:
                case 5:
                    func_000033C8(pageName, (char *)D_0005BEB4, mode);
                    break;
                case 4:
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        func_000033C8(pageName, (char *)D_0005BEF4, mode);
                    } else {
                        func_000033C8(pageName, (char *)D_0005BED4, mode);
                    }
                    break;
                }
            } else if (item->type == 2) {
                func_000033C8(pageName, (char *)D_0005BE94, mode);
            }
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
#if FW_VERSION == 103
            list->ReleaseLabel(0xFFFF, 0x18);
#endif
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (isDir) {
                if (item->f58 == 5) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                if (surf.ptr != NULL) {
                    
                    list->IconSize(D_00061E18, vec4((float) surf.ptr->width * 0.8f, (float) surf.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                } else {
                    
                    list->IconSize(D_00061E18, vec4((float) D_00061F68.ptr->width * 0.8f, (float) D_00061F68.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
                list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            } else if (func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-80.0f, 85.0f, 0.0f, 1.0f));
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(pageName, 0, 0);
            D_00061DFC->PageActivate(pageName);
        }
    }
}
#endif

#if FW_VERSION == 150
#if FW_VERSION == 103
#define SHOW_ICON_71F0 func_0001023C
#define CODEC_MENU_71F0 2
#define HIDE_LISTS_71F0 func_0000321C((s32) D_0005B8AC, D_000613D0)
#define MU_EVENT_71F0 D_00061E08->fn18
#elif FW_VERSION == 150
#define SHOW_ICON_71F0 func_000100AC
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#else
#define SHOW_ICON_71F0 func_0000FFD0
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#endif
extern "C" void SHOW_ICON_71F0(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
extern "C" void func_000071F0(paf::PhWidget *arg0, Ev68D4 *arg1, s32 arg2) {
    if (((arg1->f08 >> 8) & 0x80) != 0) {
        return;
    }
    paf::PhMenuList *menu = WIDGET_CAST_68D4(paf::PhMenuList, arg0);
    s32 sel = menu->unk6D0;
    if (menu->GetShowState((sel << 16) | 0xC8) == 1) {
        D_00061E00->PlaySound((const char *)&D_0005BF2C);
        return;
    }
#if FW_VERSION == 103
    void *res = (void *)D_00061DFC->res54;
#else
    void *res = (void *)D_00061DFC->resource;
#endif
    s32 node;
    PAF_Resource_DOMGetNodeChildByPos((s32)res, arg2, sel, &node);
    const char *id = (const char *)PAF_Resource_DOMGetNodeID((s32)res, node);
    paf::PhWidget *parent = arg0->unk1D0;
    Item68D4 *item = (Item68D4 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    if (sce_paf_private_strncmp(id, D_0005BE74, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            s32 r = func_00010C84();
            if (r == 0) {
                paf::Framework::Instance()->unk8C = 0;
                const char *pname = parent->name;
                vsh::OptionMenu::Close((paf::View *)D_00061DFC, pname, NULL);
            } else {
                func_00003E94((s32)parent, r);
            }
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE7C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (!isDir && func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(D_0005BF18, 0, 0);
            D_00061DFC->PageActivate(D_0005BF18);
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE84, 4) == 0) {
        D_00061E00->PlaySound((const char *)&D_0005BD54);
        paf::PhMenuList *sub = WIDGET_CAST_68D4(paf::PhMenuList, parent->FindChild((const char *)&D_0005BE3C, 0));
        sub->SetSelected(func_000179E4(D_00061E34, (s32)item));
        ((MenuVirt68D4 *)sub)->vB8(0, 0);
        sceVshCommonGui_ADB52779(CODEC_MENU_71F0);
    } else if (sce_paf_private_strncmp(id, D_0005BE8C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            D_00061E00->PlaySound((const char *)&D_0005BD54);
            char pageName[0x40];
            s32 mode = func_00014020(item);
            if (item->type == 1) {
                switch (item->f58) {
                case 1:
                case 2:
                case 3:
                case 5:
                    func_000033C8(pageName, (char *)D_0005BEB4, mode);
                    break;
                case 4:
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        func_000033C8(pageName, (char *)D_0005BEF4, mode);
                    } else {
                        func_000033C8(pageName, (char *)D_0005BED4, mode);
                    }
                    break;
                }
            } else if (item->type == 2) {
                func_000033C8(pageName, (char *)D_0005BE94, mode);
            }
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
#if FW_VERSION == 103
            list->ReleaseLabel(0xFFFF, 0x18);
#endif
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (isDir) {
                if (item->f58 == 5) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                if (surf.ptr != NULL) {
                    
                    list->IconSize(D_00061E18, vec4((float) surf.ptr->width * 0.8f, (float) surf.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                } else {
                    
                    list->IconSize(D_00061E18, vec4((float) D_00061F68.ptr->width * 0.8f, (float) D_00061F68.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
                list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            } else if (func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-80.0f, 85.0f, 0.0f, 1.0f));
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(pageName, 0, 0);
            D_00061DFC->PageActivate(pageName);
        }
    }
}
#endif

#if FW_VERSION == 103
#if FW_VERSION == 103
#define SHOW_ICON_71F0 func_0001023C
#define CODEC_MENU_71F0 2
#define HIDE_LISTS_71F0 func_0000321C((s32) D_0005B8AC, D_000613D0)
#define MU_EVENT_71F0 D_00061E08->fn18
#elif FW_VERSION == 150
#define SHOW_ICON_71F0 func_000100AC
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#else
#define SHOW_ICON_71F0 func_0000FFD0
#define CODEC_MENU_71F0 3
#define HIDE_LISTS_71F0 func_000032EC((s32) D_0005B8AC, D_000613D0, 0.0f)
#define MU_EVENT_71F0 D_00061E08->fn1C
#endif
extern "C" void SHOW_ICON_71F0(struct ItemECC8 *, paf::PhWidget *, s32, paf::SurfaceRCPtr<paf::Surface>);
extern "C" void func_000073FC(paf::PhWidget *arg0, Ev68D4 *arg1, s32 arg2) {
    if (((arg1->f08 >> 8) & 0x80) != 0) {
        return;
    }
    paf::PhMenuList *menu = WIDGET_CAST_68D4(paf::PhMenuList, arg0);
    s32 sel = menu->unk6D0;
    if (menu->GetShowState((sel << 16) | 0xC8) == 1) {
        D_00061E00->PlaySound((const char *)&D_0005BF2C);
        return;
    }
#if FW_VERSION == 103
    void *res = (void *)D_00061DFC->res54;
#else
    void *res = (void *)D_00061DFC->resource;
#endif
    s32 node;
    PAF_Resource_DOMGetNodeChildByPos((s32)res, arg2, sel, &node);
    const char *id = (const char *)PAF_Resource_DOMGetNodeID((s32)res, node);
    paf::PhWidget *parent = arg0->unk1D0;
    Item68D4 *item = (Item68D4 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    if (sce_paf_private_strncmp(id, D_0005BE74, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            s32 r = func_00010C84();
            if (r == 0) {
                paf::Framework::Instance()->unk8C = 0;
                const char *pname = parent->name;
                vsh::OptionMenu::Close((paf::View *)D_00061DFC, pname, NULL);
            } else {
                func_00003E94((s32)parent, r);
            }
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE7C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (!isDir && func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(D_0005BF18, 0, 0);
            D_00061DFC->PageActivate(D_0005BF18);
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE84, 4) == 0) {
        D_00061E00->PlaySound((const char *)&D_0005BD54);
        paf::PhMenuList *sub = WIDGET_CAST_68D4(paf::PhMenuList, parent->FindChild((const char *)&D_0005BE3C, 0));
        sub->SetSelected(func_000179E4(D_00061E34, (s32)item));
        ((MenuVirt68D4 *)sub)->vB8(0, 0);
        sceVshCommonGui_ADB52779(CODEC_MENU_71F0);
    } else if (sce_paf_private_strncmp(id, D_0005BE8C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            D_00061E00->PlaySound((const char *)&D_0005BD54);
            char pageName[0x40];
            s32 mode = func_00014020(item);
            if (item->type == 1) {
                switch (item->f58) {
                case 1:
                case 2:
                case 3:
                case 5:
                    func_000033C8(pageName, (char *)D_0005BEB4, mode);
                    break;
                case 4:
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        func_000033C8(pageName, (char *)D_0005BEF4, mode);
                    } else {
                        func_000033C8(pageName, (char *)D_0005BED4, mode);
                    }
                    break;
                }
            } else if (item->type == 2) {
                func_000033C8(pageName, (char *)D_0005BE94, mode);
            }
            vsh::OptionMenu::Hide();
            HIDE_LISTS_71F0;
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 0.0f, 0.0f);
#if FW_VERSION == 103
            list->ReleaseLabel(0xFFFF, 0x18);
#endif
            list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (isDir) {
                if (item->f58 == 5) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                if (surf.ptr != NULL) {
                    
                    list->IconSize(D_00061E18, vec4((float) surf.ptr->width * 0.8f, (float) surf.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                } else {
                    
                    list->IconSize(D_00061E18, vec4((float) D_00061F68.ptr->width * 0.8f, (float) D_00061F68.ptr->height * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
                list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            } else if (func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                SHOW_ICON_71F0((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    
                    vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, size, 200.0f, 0.0f);
                    list->AnimIconMove(D_00061E18, vec4(-42.0f, 33.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            list->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-80.0f, 85.0f, 0.0f, 1.0f));
            MU_EVENT_71F0(0xD);
            D_00061DFC->PageOpen(pageName, 0, 0);
            D_00061DFC->PageActivate(pageName);
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_000068D4(paf::PhWidget *arg0, Ev68D4 *arg1, s32 arg2) {
    if (((arg1->f08 >> 8) & 0x80) != 0) {
        return;
    }
    paf::PhMenuList *menu = WIDGET_CAST_68D4(paf::PhMenuList, arg0);
    s32 sel = menu->unk6D0;
    if (menu->GetShowState((sel << 16) | 0xC8) == 1) {
        return;
    }
    void *res = (void *)D_00061DFC->resource;
    s32 node;
    PAF_Resource_DOMGetNodeChildByPos((s32)res, arg2, sel, &node);
    const char *id = (const char *)PAF_Resource_DOMGetNodeID((s32)res, node);
    paf::PhWidget *parent = arg0->unk1D0;
    Item68D4 *item = (Item68D4 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    if (sce_paf_private_strncmp(id, D_0005BE74, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            s32 r = func_00010C84();
            if (r == 0) {
                D_00061E00->PlaySound((const char *)&D_0005BD54);
                paf::Framework::Instance()->unk8C = 0;
                const char *pname = parent->name;
                vsh::OptionMenu::Close((paf::View *)D_00061DFC, pname, NULL);
            } else {
                func_00003E94((s32)parent, r);
            }
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE7C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            vsh::OptionMenu::Hide();
            func_0000321C((s32)&D_0005B8AC, D_000613D0);
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 200.0f, 0.0f);
            if (func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                func_0000ECC8((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    Surf68D4 *sp = (Surf68D4 *)surf.ptr;
                    list->IconSize(D_00061E18, vec4((float)sp->w, (float)sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            D_00061E08->fn18(0xB);
            D_00061DFC->PageOpen(D_0005BF18, 0, 0);
            D_00061DFC->PageActivate(D_0005BF18);
            return;
        }
    }
    if (sce_paf_private_strncmp(id, D_0005BE84, 4) == 0) {
        D_00061E00->PlaySound((const char *)&D_0005BD54);
        paf::PhMenuList *sub = WIDGET_CAST_68D4(paf::PhMenuList, parent->FindChild((const char *)&D_0005BE3C, 0));
        sub->SetSelected(func_000179E4(D_00061E34, (s32)item));
        ((MenuVirt68D4 *)sub)->vB8(0, 0);
        sceVshCommonGui_ADB52779(2);
    } else if (sce_paf_private_strncmp(id, D_0005BE8C, 4) == 0) {
        if ((u8)arg1->f08 == 0x1A) {
            D_00061E00->PlaySound((const char *)&D_0005BD54);
            char pageName[0x40];
            s32 mode = func_00014020(item);
            if (item->type == 1) {
                switch (item->f58) {
                case 1:
                case 2:
                case 3:
                case 5:
                    func_000033C8(pageName, (char *)D_0005BEB4, mode);
                    break;
                case 4:
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        func_000033C8(pageName, (char *)D_0005BEF4, mode);
                    } else {
                        func_000033C8(pageName, (char *)D_0005BED4, mode);
                    }
                    break;
                }
            } else if (item->type == 2) {
                func_000033C8(pageName, (char *)D_0005BE94, mode);
            }
            vsh::OptionMenu::Hide();
            func_0000321C((s32)&D_0005B8AC, D_000613D0);
            paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
            list->SetLabelAlpha(0.0f, 200.0f, 0.0f);
            bool isDir = (item->type == 1);
            if (isDir && item->f58 == 5) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
                func_0000ECC8((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                if (surf.ptr != NULL) {
                    Surf68D4 *sp = (Surf68D4 *)surf.ptr;
                    list->IconSize(D_00061E18, vec4((float)sp->w * 0.8f, (float)sp->h * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                } else {
                    Surf68D4 *sp = (Surf68D4 *)D_00061F68.ptr;
                    list->IconSize(D_00061E18, vec4((float)sp->w * 0.8f, (float)sp->h * 0.8f, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            } else if (func_00013EA0((s32)item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                func_0000ECC8((ItemECC8 *)item, (paf::PhWidget *)list, D_00061E18, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    Surf68D4 *sp = (Surf68D4 *)surf.ptr;
                    list->IconSize(D_00061E18, vec4((float)sp->w, (float)sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
                }
            }
            list->IconMove(D_00061E18, vec4(-80.0f, 85.0f, 0.0f, 1.0f), 200.0f, 0.0f, true);
            D_00061E08->fn18(0xB);
            D_00061DFC->PageOpen(pageName, 0, 0);
            D_00061DFC->PageActivate(pageName);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 PAF_Resource_DOMGetNodeChildByPos(s32, s32, s32, s32 *);
s32 PAF_Resource_DOMGetNodeData(s32);
s32 PAF_Resource_ResolveRefWString(s32, s32, s32, void *, s32 *, s32 *);
}
struct VsRes178 { s32 pad[0x50 / 4]; s32 resource; };
struct Tmp178 { Str_000012C0 s; s32 len; s32 pad[6]; };

extern "C" void func_0000717C(paf::PhWidget *list, s32 *item, s32 node) {
    u8 work[0x10];
    Tmp178 t;
    s32 child;
    s32 str;
    s32 len;
    s32 res = D_00061DFC->MU_VIEW_RESOURCE;
    s32 pos = item[3];
    PAF_Resource_DOMGetNodeChildByPos(res, node, pos, &child);
    s32 data = PAF_Resource_DOMGetNodeData(child);
    s32 lang = paf::Framework::Instance()->unk90;
    PAF_Resource_ResolveRefWString(res, data, lang, work, &str, &len);
    ((s32 *) &t)[0] = (s32) &PRX_ZERO;
    ((s32 *) &t)[1] = 0;
    func_000012F0(&t, (const u16 *) str);
    list->vfuncB0((s32) &t, (pos << 16) | 0xC8);
}
#endif

#if FW_VERSION == 103
extern "C" const char D_0005EB08[];
extern "C" const char D_0005EB2C[];
#define MP_CHILD1 D_0005EB08
#define MP_CHILD2 D_0005EB2C
#endif

#if FW_VERSION == 150
#define MP_CHILD1 ((const char *)&D_000606E8)
#define MP_CHILD2 ((const char *)&D_0006070C)
#endif

#if FW_VERSION == 152
#define MP_CHILD1 ((const char *)&D_00060080)
#define MP_CHILD2 ((const char *)&D_000600A4)
#endif

#if FW_VERSION < 201
void func_00007254(paf::PhWidget *arg0) {
#if FW_VERSION == 100
    void **temp_v0;

    temp_v0 = ((void **) arg0->unk1D0->paf::PhWidget::FindChild((char const*) (&D_0005BF2C), 0));
    ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn7C)(temp_v0, 0, 0x18, 1);
    ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn7C)(temp_v0, 3, 0x18, 1);
#else
    paf::PhWidget *p = arg0->unk1D0;
    p->FindChild(MP_CHILD1, 0)->vfunc6C(0x18, 1);
    p->FindChild(MP_CHILD2, 0)->vfunc6C(0x18, 1);
#endif
}

struct PhMenuList72C0 {
    virtual s32 IsWidgetType(s32);
    virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual s32 v80(s32, float, s32);
};

extern "C" {
s32 func_000175A0(MusicDbRef, s32);
}

static inline PhMenuList72C0 *cast_menu_list_72C0(paf::PhWidget *w) {
    if (w != 0 && ((PhMenuList72C0 *) w)->IsWidgetType((s32)paf::PhMenuList::WidgetType())) {
        return (PhMenuList72C0 *) w;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_000072C0(paf::PhWidget *w) {
    s32 idx = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 n = func_000175A0(D_00061E34, idx);
    if (n > 0) {
        PhMenuList72C0 *ml = cast_menu_list_72C0(w);
        ((paf::PhList *)ml)->SetItemNum(n);
        ml->v80(3, 7.02f, 0x1B);
    } else {
        paf::PhWidget *parent = w->unk1D0;
        paf::PhList *ml = (parent->FindChild((const char *) &D_0005BE58, 0) != 0 &&
                             parent->FindChild((const char *) &D_0005BE58, 0)->vIsInherit(paf::PhMenuList::WidgetType()))
                            ? (paf::PhList *)parent->FindChild((const char *) &D_0005BE58, 0) : 0;
        ml->SetShowState(0x100C8, 1);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 D_00061E14;
extern "C" s32 D_00061E18;

extern "C" void func_000072C0(paf::PhWidget *w) {
    s32 idx = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 n = func_000175A0(D_00061E34, idx);
    if (n > 0) {
        PhMenuList72C0 *ml = cast_menu_list_72C0(w);
        ((paf::PhList *)ml)->SetItemNum(n);
        ml->v80(3, 7.02f, 0x1B);
        ((paf::PhList *)ml)->SetShadowRender((paf::PhSRender *) vsh::OptionMenu::ShadowRender());
    } else {
        paf::PhWidget *parent = w->unk1D0;
        paf::PhList *ml = (parent->FindChild((const char *) &D_0005BE58, 0) != 0 &&
                             parent->FindChild((const char *) &D_0005BE58, 0)->vIsInherit(paf::PhMenuList::WidgetType()))
                            ? (paf::PhList *)parent->FindChild((const char *) &D_0005BE58, 0) : 0;
        ml->SetShowState(0x100C8, 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_00002048.c:3332
extern "C" s32 scePaf_86926BB9(void *, s32);
extern "C" void func_000072C0(paf::PhWidget *w) {
    s32 idx = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 n = func_000175A0(D_00061E34, idx);
    if (n > 0) {
        PhMenuList72C0 *ml = cast_menu_list_72C0(w);
        scePaf_86926BB9(ml, 1);
        ((paf::PhList *)ml)->SetItemNum(n);
        ml->v80(3, 7.02f, 0x1B);
        ((paf::PhList *)ml)->SetShadowRender((paf::PhSRender *) vsh::OptionMenu::ShadowRender());
        if (paf::Framework::Instance()->unk90 == 8) {
            ((paf::PhWidget *) ml)->vfunc58(vec4(195.0f, 0.0f, 1.0f, 1.0f));
            ((paf::PhWidget *) ml)->KillTimerCB(0x1000004);
            ((paf::PhWidget *) ml)->vfunc68(0x32, true);
        }
    } else {
        paf::PhWidget *parent = w->unk1D0;
        paf::PhList *ml = (parent->FindChild((const char *) &D_0005BE58, 0) != 0 &&
                             parent->FindChild((const char *) &D_0005BE58, 0)->vIsInherit(paf::PhMenuList::WidgetType()))
                            ? (paf::PhList *)parent->FindChild((const char *) &D_0005BE58, 0) : 0;
        ml->SetShowState(0x100C8, 1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005BD54[];
void sceVshCommonGui_ADB52779(s32);
s32 func_00016850(MusicDbRef, s32, s32);
s32 func_000179E4(MusicDbRef, s32);
s32 func_0001415C(s32);
void func_00017984(MusicDbRef, s32, s32);
}

static inline s32 v_is_inherit_7408(paf::PhWidget *w, const char *t) {
    typedef s32 (*Fn)(paf::PhWidget *, const char *);
    return (*(Fn *)(*(u8 **)w))(w, t);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00007408(paf::PhWidget *w, paf::PhEvent *ev) {
    if ((ev->unk8 >> 8) & 0x80) {
        return;
    }
    s32 idx = ev->unkC;
    paf::PhMenuList *ml = (w != 0 && v_is_inherit_7408(w, paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : 0;
    if (ml->GetShowState((idx << 16) | 0xC8) == 1) {
        return;
    }
    D_00061E00->PlaySound(D_0005BD54);
    s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    if (func_000179E4(D_00061E34, item) != idx) {
        if (func_0001415C(item) != 0) {
            func_0000166C((MusicPlayerObj *) D_00061E1C);
        }
        func_00017984(D_00061E34, item, idx);
        paf::PhXmList *xl = (D_00061E44->GetChild(D_000613D0 + 1) != 0 && v_is_inherit_7408(D_00061E44->GetChild(D_000613D0 + 1), paf::PhXmList::WidgetType()))
            ? (paf::PhXmList *) D_00061E44->GetChild(D_000613D0 + 1)
            : 0;
        xl->UpdateItem(D_00061E18);
    }
    sceVshCommonGui_ADB52779(0);
    paf::PhWidget *p = *(paf::PhWidget **)((u8 *) w + 0x1D0);
    paf::PhWidget *c = (paf::PhWidget *) p->FindChild((const char *) &D_0005BE58, 0);
    typedef void (*VfnB8)(paf::PhWidget *, s32, s32);
    (*(VfnB8 *)(*(u8 **)c + 0xB8))(c, 0, 0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_0001C4A8(MusicPlayerObj *);
#endif
// music_plugin_00002048.c:3371
extern "C" void func_000099AC(void);
extern bool D_00061E32;

/* Inferred: both steps recur together in several functions of this file, and the
   register order of func_00007408 needs two inlined calls that take an object. */
static inline void StopTrack(MusicPlayerObj *player) {
#if FW_VERSION >= 150
    func_0001C4A8(player);
#else
    func_0000166C(player);
#endif
    ((FwB608 *) paf::Framework::Instance())->unk8C = D_00061E32;
}

static inline void StartLeaveTimer(paf::PhWidget *page, float delay) {
    page->SetTimeout(4, delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000099AC, 0);
}

/* an item of the list was pressed: makes it the selected one, stopping the track of the old one */
extern "C" void func_00007408(paf::PhWidget *w, paf::PhEvent *ev) {
    if ((ev->unk8 >> 8) & 0x80) {
        return;
    }
    paf::PhMenuList *ml = (w != 0 && w->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) w : 0;
    s32 idx = ev->unkC;
    if (ml->GetShowState((idx << 16) | 0xC8) == 1) {
        D_00061E00->PlaySound((const char *) &D_0005BF2C);
        return;
    }
    D_00061E00->PlaySound(D_0005BD54);
    s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    if (func_000179E4(D_00061E34, item) != idx) {
        if (func_0001415C(item) != 0) {
            StopTrack(D_00061E1C);
            D_00061E48->KillTimerCB(0x3000000);
            D_00061E48->KillTimerCB(1);
            StartLeaveTimer(D_00061E48, 0.0f);
            D_000613D8 = 5;
            D_00061E0C = 0;
            D_00061E20 = 0;
            D_00061E24 = 0;
            D_00061E28 = 0;
            D_00061E31 = 0;
        }
        func_00017984(D_00061E34, item, idx);
        paf::PhXmList *xl = (D_00061E44->GetChild(D_000613D0 + 1) != 0 && D_00061E44->GetChild(D_000613D0 + 1)->vIsInherit(paf::PhXmList::WidgetType()))
            ? (paf::PhXmList *) D_00061E44->GetChild(D_000613D0 + 1)
            : 0;
        xl->UpdateItem(D_00061E18);
    }
    sceVshCommonGui_ADB52779(0);
    w->unk1D0->FindChild((const char *) &D_0005BE58, 0)->SetFocus(0, false);
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00016850(MusicDbRef, s32, s32);
s32 func_000177DC(MusicDbRef, void *, s32);
s32 func_000140C0(s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000075C0(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    s32 idx = arg1->unkC;
    paf::PhMenuList *list = (arg0 != NULL && arg0->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) arg0 : (paf::PhMenuList *) 0;
    s32 folder = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 item = func_000177DC(D_00061E34, (void *)folder, idx);
    const char *label = ((const char *(*)(s32)) func_00003434)(item);
    list->vfuncB0(&WStr4200(label), (idx << 16) | 0xC8);
    s32 id = (idx << 16) | 0xC8;
    if (func_000140C0(item) != 0) {
        list->SetShowState(id, 2);
    } else {
        list->SetShowState(id, 1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000075C0(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    paf::PhMenuList *list = (arg0 != NULL && arg0->vIsInherit(paf::PhMenuList::WidgetType())) ? (paf::PhMenuList *) arg0 : (paf::PhMenuList *) 0;
    s32 idx = arg1->unkC;
    s32 folder = func_00016850(D_00061E34, D_00061E14, D_00061E18);
    s32 item = func_000177DC(D_00061E34, (void *)folder, idx);
    const char *label = ((const char *(*)(s32)) func_00003434)(item);
    s32 id = (idx << 16) | 0xC8;
    list->vfuncB0(&WStr4200(label), id);
    if (func_000140C0(item) != 0) {
        list->SetShowState(id, 2);
    } else {
        list->SetShowState(id, 1);
    }
}
#endif

#if FW_VERSION < 201
void func_000076D0(paf::PhWidget *arg0) {
#if FW_VERSION == 100
    void **temp_v0;

    temp_v0 = ((void **) arg0->unk1D0->paf::PhWidget::FindChild((char const*) (&D_0005BF2C), 0));
    ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn7C)(temp_v0, 0, 0x18, 3);
    ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn7C)(temp_v0, 3, 0x18, 3);
#else
    paf::PhWidget *p = arg0->unk1D0;
    p->FindChild(MP_CHILD1, 0)->vfunc6C(0x18, 3);
    p->FindChild(MP_CHILD2, 0)->vfunc6C(0x18, 3);
#endif
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00016850(MusicDbRef, s32, s32);
void func_0000E1A8(void *, struct WgtVirtE1A8 *);
void func_0000DCFC(void *, paf::PhWidget *w);
void func_0000DAB4(void *, paf::PhWidget *w);
void func_0000773C(paf::PhWidget *w);
}

extern u8 D_00064B1C;

struct Ev77B4 {
    u32 f00;
    u32 f04;
    u32 f08;
};
struct Item77B4 {
    u32 f00;
    s32 type;
#if FW_VERSION >= 150
    u8 pad08[0x54];
#else
    u8 pad08[0x50];
#endif
    s32 f58;
};
struct Wgt77B4 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0();
    virtual s32 SetAnim(s32, s32, const vec4 &, float, float);
};

extern "C" {
void func_00007D04();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:3574
extern "C" void func_000077B4(paf::PhWidget *wgt, Ev77B4 *ev, void *arg2) {
    if (((ev->f08 >> 8) & 0x80) != 0) {
        return;
    }
    func_00007D04();
    D_00061DFC->PageClose(arg2);
    Item77B4 *item = (Item77B4 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
    vsh::OptionMenu::Show();
#if FW_VERSION >= 150
    func_000032EC((s32) D_0005B8AC, D_000613D0, 1.0f);
#else
    func_0000314C((s32) D_0005B8AC, D_000613D0);
#endif
    paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
    bool isDir = (item->type == 1);
    if (isDir) {
        if (item->f58 == 5) {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
            if (surf.ptr != NULL) {
                Surf68D4 *sp = (Surf68D4 *) surf.ptr;
                list->IconSize(D_00061E18, vec4((float) sp->w, (float) sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
            } else {
                Surf68D4 *sp = (Surf68D4 *) D_00061F68.ptr;
                list->IconSize(D_00061E18, vec4((float) sp->w, (float) sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
            }
            list->AnimIconMove(D_00061E18, vec4(-32.0f, 48.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
    } else if (func_00013EA0((s32) item) == 0) {
        paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
        bool hasSurf = (surf.ptr != NULL);
        if (hasSurf) {
            Surf68D4 *sp = (Surf68D4 *) surf.ptr;
            list->IconSize(D_00061E18, vec4((float) sp->w * 0.53125f, (float) sp->h * 0.53125f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
    }
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0 + D_00061D20[D_000613D0].pos4);
    list->SetLabelAlpha(1.0f, 200.0f, 200.0f);
    list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
#if FW_VERSION < 150
    func_00003168(list, 1);
#endif
#if FW_VERSION >= 150
    D_00061E08->fn1C(0xC);
#else
    D_00061E08->fn18(0xC);
#endif
#if FW_VERSION < 150
    D_00064B1C = 0;
#endif
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 152
extern "C" void func_0000F538(void *item, struct WgtVirtE1A8 *list);
#endif
extern "C" void func_00007B24(paf::PhWidget *w, s32 arg1, void *arg2) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000773C, arg2);
    paf::PhInfoList *list = w->vIsInherit(paf::PhInfoList::WidgetType()) ? (paf::PhInfoList *) w : 0;
    list->SetPrivateSurfacePool(D_00066810);
    Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    switch (item->type4) {
    case 1:
        switch (item->sub58) {
        case 1:
        case 2:
        case 3:
        case 4:
            func_0000DAB4(item, list);
            break;
        case 5:
            func_0000DCFC(item, list);
            break;
        }
        break;
    case 2:
#if FW_VERSION < 152
        func_0000E1A8(item, (struct WgtVirtE1A8 *) list);
#else
        func_0000F538(item, (struct WgtVirtE1A8 *) list);
#endif
        break;
    }
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00007B24(paf::PhWidget *w, s32 arg1, void *arg2) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0000773C, arg2);
    Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    switch (item->type4) {
    case 1:
        switch (item->sub58) {
        case 1:
        case 2:
        case 3:
        case 4:
            func_0000DAB4(item, w);
            break;
        case 5:
            func_0000DCFC(item, w);
            break;
        }
        break;
    case 2:
        func_0000E1A8(item, (struct WgtVirtE1A8 *) w);
        break;
    }
    D_00064B1C = 1;
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000773C(paf::PhWidget *arg0) {
    const float t = 200.0f;
    arg0->KillTimerCB(4);
    arg0->SetAnim(0x1000003, t, t, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000773C(paf::PhWidget *w) {
    const float time = 200.0f;
    w->SetAnim(0x1000003, time, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION == 100
extern "C" void func_000077B4(paf::PhWidget *wgt, Ev77B4 *ev, void *arg2) {
    if (((ev->f08 >> 8) & 0x80) != 0) {
        return;
    }
    func_00007D04();
    wgt->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B2E0, arg2);
    ((Wgt77B4 *) wgt)->SetAnim(0x1000003, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
    Item77B4 *item = (Item77B4 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
    vsh::OptionMenu::Show();
    func_0000314C((s32) D_0005B8AC, D_000613D0);
    paf::PhXmList *list = WIDGET_CAST_68D4(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    bool isDir = (item->type == 1);
    if (isDir && item->f58 == 5) {
        paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x50);
        if (surf.ptr != NULL) {
            Surf68D4 *sp = (Surf68D4 *) surf.ptr;
            list->IconSize(D_00061E18, vec4((float) sp->w, (float) sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
        } else {
            Surf68D4 *sp = (Surf68D4 *) D_00061F68.ptr;
            list->IconSize(D_00061E18, vec4((float) sp->w, (float) sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
        }
    } else if (func_00013EA0((s32) item) == 0) {
        paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
        bool hasSurf = (surf.ptr != NULL);
        if (hasSurf) {
            Surf68D4 *sp = (Surf68D4 *) surf.ptr;
            list->IconSize(D_00061E18, vec4((float) sp->w * 0.53125f, (float) sp->h * 0.53125f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
    }
    list->IconMove(D_00061E18, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
    list->SetLabelAlpha(1.0f, 200.0f, 200.0f);
    list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
    D_00061E08->fn18(0xA);
    vsh::ShowButtonNavigation_Back(false);
}

extern "C" void func_00007B24(s32 arg0) {
    Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    switch (item->type4) {
        case 1:
            switch (item->sub58) {
                case 1:
                case 2:
                case 3:
                case 4:
                    func_0000DAB4(item, arg0);
                    break;
                case 5:
                    func_0000DCFC(item, arg0);
                    break;
            }
            break;
        case 2:
            func_0000E1A8(item, (WgtVirtE1A8 *)arg0);
            break;
    }
}
#endif

#if FW_VERSION < 201
s32 func_00007BC8(s32 *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = -1;
    temp_v0 = func_00015A00(D_00061E34, *arg0, 1, 9, 0);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_s0 = ((MusicMainObj *)temp_v0)->unk10;
        ((M2C_UNK (*)(s32))((MusicPluginVt *)(*(void **)temp_v0))->fn04)(temp_v0);
    }
    return var_s0;
}

struct W4_7C28 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 vB0(void *, s32);
};
struct Arg1_7C28 {
    s32 w0;
    W4_7C28 *w4;
    s32 w8;
};
extern "C" void func_00017DDC(MusicDbRef, s32);
extern const u16 *D_00061F94;
extern "C" char PRX_ZERO;
struct Alloc_7C28 { ~Alloc_7C28() {} };
struct Str_7C28 {
    Str_000012C0 b;
    s32 len;
    Str_7C28(void *s, const Alloc_7C28 & = Alloc_7C28()) { b.buf = &PRX_ZERO; len = 0; func_000012F0(this, (const u16 *) s); }
};
#endif

#if FW_VERSION == 100
extern "C" void func_00007C28(s32 a0, Arg1_7C28 *a1, s32 a2, s32 a3) {
    vsh::BusyIcon_Dec();
    if (a0 == 0) {
        D_00061DE4 = 0;
        if (a3 >= 0) {
            u16 buf[10];
            vsh::FormatFileSizeString((wchar_t *)buf, 10, (u32) a3);
            Str_7C28 s(buf);
            a1->w4->vB0(&s, a1->w8);
        } else if (a1->w8 != 0) {
            Str_7C28 s((void *) D_00061F94);
            a1->w4->vB0(&s, a1->w8);
        }
    }
    func_00017DDC(D_00061E34, a1->w0);
    operator delete(a1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern const u16 *D_00061F94;

extern "C" void func_00007C28(s32 a0, Arg1_7C28 *a1, s32 a2, s32 a3) {
    vsh::BusyIcon_Dec();
    if (a0 == 0) {
        D_00061DE4 = 0;
        if (a3 >= 0) {
            u16 buf[10];
            vsh::FormatFileSizeString((wchar_t *)buf, 10, (u32) a3);
            Str_7C28 s(buf);
            a1->w4->vB0(&s, a1->w8);
        } else if (a1->w8 != 0) {
            Str_7C28 s((void *) D_00061F94);
            a1->w4->vB0(&s, a1->w8);
        }
    }
    func_00017C30(D_00061E34, a1->w0, 4);
    operator delete(a1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00007D04(void) {
    if (D_00061DE4 != 0) {
        Job_Cancel2(0, D_00061DE4);
        D_00061DE4 = 0;
    }
}

#define WIDGET_CAST_7D44(T, expr) WIDGET_CAST_2840(T, expr)

namespace paf {
struct DateTime {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 min;
    u16 sec;
    u32 usec;
    DateTime() {}
    DateTime(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s, u32 us = 0)
        : year(y), month(mo), day(d), hour(h), min(mi), sec(s), usec(us) {}
    s32 Format(wchar_t *, u32, const wchar_t *);
};
}

extern "C" {
extern u8 D_00061E33;
extern s32 D_00061E14;
extern s32 D_00061E18;
extern char D_0005BF50[];
extern const char D_0005BF64[];
extern const char D_0005BF7C[];
extern const char D_0005BF94[];
extern const char D_0005BFB0[];
extern const u16 D_000021F0[];
s32 func_000130D8(void *, const void *);
s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
void func_000082F8(s32, paf::PhWidget *);
s32 sceVshCommonGui_1A6F3382(s32, s32, s32, s32, s32, s32, s32);
}

struct Alloc7D44 { ~Alloc7D44() {} };

struct WStr7D44 {
    Str_000012C0 s;
    s32 len;
    s32 cap;
    inline WStr7D44(const Alloc7D44 & = Alloc7D44()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
    }
    inline WStr7D44(const u16 *p, const Alloc7D44 & = Alloc7D44()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        func_000012F0(this, p);
    }
    inline WStr7D44(const WStr7D44 &o) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        func_000130D8(this, &o);
    }
    inline WStr7D44 &operator=(const WStr7D44 &o) {
        func_000130D8(this, &o);
        return *this;
    }
    inline void Assign(const u16 *p) {
        func_000012F0(this, p);
    }
    inline bool operator==(const u16 *p) const {
        const u16 *a = (const u16 *)s.buf;
        return (*a == *p && sce_paf_private_wcscmp(a, p) == 0);
    }
    inline bool operator!=(const u16 *p) const {
        return !(*this == p);
    }
};

struct Entry7D44 {
    s32 f00;
    s32 type;
#if FW_VERSION >= 150
    u8 pad08[0x54];
#else
    u8 pad08[0x50];
#endif
    s32 f58;
#if FW_VERSION >= 103
    u8 pad5C[0x2C];
#else
    u8 pad5C[0x28];
#endif
    char *f84;
};

struct JobArg7D44 {
    Entry7D44 *entry;
    paf::PhWidget *w1;
    s32 f08;
};

struct DateObj7D44 {
    virtual ~DateObj7D44();
    s32 f04;
    s32 f08;
    s32 year;
    s32 month;
    s32 day;
    s32 hour;
    s32 minute;
    s32 second;
};

struct SizeObj7D44 {
    virtual ~SizeObj7D44();
    s32 f04;
    s32 f08;
    s32 f0C;
    u64 size;
};

struct DateTime7D44 {
    u16 year, month, day, hour, minute, second;
    u32 microsecond;
};

struct WWidget7D44 {
    virtual void vp0(); virtual void vp1(); virtual void vp2(); virtual void vp3();
    virtual void vp4(); virtual void vp5(); virtual void vp6(); virtual void vp7();
    virtual void vp8(); virtual void vp9(); virtual void vp10(); virtual void vp11();
    virtual void vp12(); virtual void vp13(); virtual void vp14(); virtual void vp15();
    virtual void vp16(); virtual void vp17(); virtual void vp18(); virtual void vp19();
    virtual void vp20(); virtual void vp21(); virtual void vp22(); virtual void vp23();
    virtual void vp24(); virtual void vp25(); virtual void vp26(); virtual void vp27();
    virtual void vp28(); virtual void vp29(); virtual void vp30(); virtual void vp31();
    virtual void vp32(); virtual void vp33(); virtual void vp34(); virtual void vp35();
    virtual void vp36(); virtual void vp37(); virtual void vp38(); virtual void vp39();
    virtual void vp40(); virtual void vp41(); virtual void vp42(); virtual void vp43();
    virtual void SetText(const WStr7D44 &s, s32 n);
};

static inline void setLabel7D44(paf::PhWidget *w, const WStr7D44 &s) {
    ((WWidget7D44 *)w)->SetText(s, 0);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00007D44(paf::PhWidget *arg0) {
    paf::PhScene *scene = WIDGET_CAST_7D44(paf::PhScene, arg0);
    scene->KillTimerCB(4);
    paf::PhWidget *panel = scene->FindChild(D_0005BF50, 0);
    const float t = 200.0f;
    panel->SetAnim(0x1000003, t, t, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    Entry7D44 *entry = (Entry7D44 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    u16 buf[0x32];
    WStr7D44 title;
    paf::PhWidget *w = panel->GetChild(0);
    title = ((WStr7D44 (*)(MusicDbRef, void *, s32, s32))func_00015A64)(D_00061E34, entry, 1, 0x80);
    setLabel7D44(w, (title != ((const u16 *)D_000021EC)) ? WStr7D44(title) : WStr7D44((const u16 *)D_00061F94));

    w = panel->GetChild(1);
    bool isDir = (entry->type == 1);
    if (isDir) {
        vsh::BusyIcon_Inc();
        JobArg7D44 *ja = new JobArg7D44;
        ja->entry = entry;
        ja->w1 = w;
        ja->f08 = 0;
        setLabel7D44(w, WStr7D44(((const u16 *)D_000021EC)));
        func_00017DC0(D_00061E34, (s32)ja->entry);
        D_00061DE4 = Job_Start(0, (s32 *)func_00007BC8, ja, -1, -1, (s32 *)func_00007C28);
        w = panel->GetChild(2);
        setLabel7D44(w, WStr7D44(((const u16 *)D_000021EC)));
    } else {
        DateObj7D44 *dtObj = (DateObj7D44 *)func_00015A00(D_00061E34, entry, 4, 0xC, 0);
        if (dtObj != NULL) {
            DateTime7D44 dt;
            dt.year = dtObj->year;
            dt.month = dtObj->month;
            dt.day = dtObj->day;
            dt.hour = dtObj->hour;
            dt.minute = dtObj->minute;
            dt.second = dtObj->second;
            dt.microsecond = 0;
            ((paf::DateTime *)&dt)->Format((wchar_t *)buf, 0x32, (const wchar_t *)D_000021F0);
            setLabel7D44(w, WStr7D44(buf));
            delete dtObj;
        } else {
            setLabel7D44(w, WStr7D44((const u16 *)D_00061F94));
        }

        w = panel->GetChild(2);
        SizeObj7D44 *szObj = (SizeObj7D44 *)func_00015A00(D_00061E34, entry, 1, 9, 0);
        if (szObj != NULL) {
            ((s32 (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, szObj->size);
            setLabel7D44(w, WStr7D44(buf));
            delete szObj;
        } else {
            setLabel7D44(w, WStr7D44((const u16 *)D_00061F94));
        }
    }

    WStr7D44 msg(((const u16 *)D_000021EC));
    if (entry->type == 1) {
        switch (entry->f58) {
        case 1:
        case 2:
        case 3:
            msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BFB0, -1));
            break;
        case 4:
            if (entry->f84 != NULL && *entry->f84 != '\0') {
                msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF94, -1));
            } else {
                msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF7C, -1));
            }
            break;
        }
    } else if (entry->type == 2) {
        msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF64, -1));
    }

    D_00061E33 = 0;
    sceVshCommonGui_1A6F3382((s32)scene, (s32)&msg, 0, (s32)func_000082F8, 5, 1, (s32)scene);
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:3861
extern "C" const u16 *func_00016244(MusicDbRef, s32);

extern "C" void func_00007D44(paf::PhWidget *arg0) {
    paf::PhScene *scene = WIDGET_CAST_7D44(paf::PhScene, arg0);
    paf::PhWidget *panel = scene->FindChild(D_0005BF50, 0);
    const float t = 200.0f;
    panel->vfunc54(1, 0.0f);
    panel->KillTimerCB(0x1000003);
    panel->SetAnim(0x1000003, t, t, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    Entry7D44 *entry = (Entry7D44 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);

    u16 buf[0x32];
    WStr7D44 title;
    paf::PhWidget *w = panel->GetChild(0);
    title.Assign((const u16 *) func_00016244(D_00061E34, (s32) entry));
    setLabel7D44(w, (title != ((const u16 *)D_000021EC)) ? WStr7D44(title) : WStr7D44((const u16 *)D_00061F94));

    w = panel->GetChild(1);
    bool isDir = (entry->type == 1);
    if (isDir) {
        vsh::BusyIcon_Inc();
        JobArg7D44 *ja = new JobArg7D44;
        ja->entry = entry;
        ja->w1 = w;
        ja->f08 = 0;
        func_00017BC4(D_00061E34, (s32)ja->entry, 4);
        D_00061DE4 = Job_Start(0, (s32 *)func_00007BC8, ja, -1, -1, (s32 *)func_00007C28);
    } else {
        DateObj7D44 *dtObj = (DateObj7D44 *)func_00015A00(D_00061E34, entry, 4, 0xC, 0);
        if (dtObj != NULL) {
            DateTime7D44 dt;
            dt.year = dtObj->year;
            dt.month = dtObj->month;
            dt.day = dtObj->day;
            dt.hour = dtObj->hour;
            dt.minute = dtObj->minute;
            dt.second = dtObj->second;
            dt.microsecond = 0;
            ((paf::DateTime *)&dt)->Format((wchar_t *)buf, 0x32, (const wchar_t *)D_000021F0);
            setLabel7D44(w, WStr7D44(buf));
            delete dtObj;
        } else {
            setLabel7D44(w, WStr7D44((const u16 *)D_00061F94));
        }

        w = panel->GetChild(2);
        SizeObj7D44 *szObj = (SizeObj7D44 *)func_00015A00(D_00061E34, entry, 1, 9, 0);
        if (szObj != NULL) {
            ((s32 (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, szObj->size);
            setLabel7D44(w, WStr7D44(buf));
            delete szObj;
        } else {
            setLabel7D44(w, WStr7D44((const u16 *)D_00061F94));
        }
    }

    WStr7D44 msg(((const u16 *)D_000021EC));
    if (entry->type == 1) {
        switch (entry->f58) {
        case 1:
        case 2:
        case 3:
            msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BFB0, -1));
            break;
        case 4:
            if (entry->f84 != NULL && *entry->f84 != '\0') {
                msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF94, -1));
            } else {
                msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF7C, -1));
            }
            break;
        }
    } else if (entry->type == 2) {
        msg.Assign((const u16 *)scePaf_BB3CBD19(D_00061DFC, (void *)D_0005BF64, -1));
    }

    D_00061E33 = 0;
    sceVshCommonGui_1A6F3382((s32)scene, (s32)&msg, 0, (s32)func_000082F8, 5, 1, (s32)scene);
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION < 201
static inline bool rc_ok_82f8(const paf::SurfaceRCPtr<paf::Surface> &r) { return r.ptr != 0; }
#define WCAST_82F8(T, expr) WIDGET_CAST_2840(T, expr)

struct Surf82F8 {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};

extern "C" {
extern const char D_0005BF18[];
extern const char D_000021F4[];
void func_00007D04(void);
s32 func_00013EA0(s32);
void func_0000166C(MusicPlayerObj *);
void sceKernelPowerLock(s32);
#if FW_VERSION < 103
s32 func_00008B9C(void);
#else
s32 func_00008B9C(struct JobArg82F8 *);
#endif
#if FW_VERSION < 103
void func_00008D10(s32, paf::PhWidget *, s32, s32);
#else
void func_00008D10(s32, struct JobArg82F8 *, s32, s32);
#endif
}
#endif

#if FW_VERSION == 100
extern "C" void func_000082F8(s32 arg0, paf::PhWidget *arg1) {
    func_00007D04();
    switch (arg0) {
    case 0: {
        MusicPlayerObj *o = D_00061E1C;
        if (o->unk14 != 0) {
            func_0000166C(o);
        }
        D_00061E38 = (vsh::MessageDialog *)sceVshCommonGui_1A6F3382((s32)arg1, (s32)&WStr4200((const char *)scePaf_BB3CBD19(D_00061DFC, (void *)D_000021F4, -1)), 3, 0, 2, 0, (s32)arg1);
        vsh::BusyIcon_Inc();
        sceKernelPowerLock(0);
        D_00061DF8 = Job_Start(0, (M2C_UNK *)func_00008B9C, (M2C_UNK *)arg1, -1, -1, (M2C_UNK *)func_00008D10);
        break;
    }
    case -1:
    case 1: {
        arg1->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000B2E0, D_00061DFC->GetPage(D_0005BF18));
        arg1->FindChild(D_0005BF50, 0)->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
        D_00061DFC->PageActivate((void *)D_00061DFC->GetTopPage());
        vsh::OptionMenu::Show();
        func_0000314C((s32)D_0005B8AC, D_000613D0);
        paf::PhXmList *list = WCAST_82F8(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        if (func_00013EA0(item) == 0) {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *)item, 0, 0x40);
            if (rc_ok_82f8(surf)) {
                Surf82F8 *sp = (Surf82F8 *)surf.ptr;
                list->IconSize(D_00061E18, vec4((float)sp->w * 0.53125f, (float)sp->h * 0.53125f, 0.0f, 1.0f), 200.0f, 0.0f);
            }
        }
        list->SetLabelAlpha(1.0f, 200.0f, 200.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
        D_00061E08->fn18(0xA);
        break;
    }
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:3971
extern "C" void InputDevice_PspPad_Lock(void);
extern "C" void InputDevice_PspPad_Unlock(void);

/* what the delete job works on */
struct JobArg82F8 {
    s32 group;
    paf::PhWidget *widget;
    s32 index;
};

extern "C" void func_000082F8(s32 arg0, paf::PhWidget *arg1) {
    func_00007D04();
    switch (arg0) {
    case 0: {
        if (D_00061E1C->unk14 != 0) {
            StopTrack(D_00061E1C);
            D_00061E48->KillTimerCB(0x3000000);
            D_00061E48->KillTimerCB(1);
            StartLeaveTimer(D_00061E48, 0.0f);
            D_000613D8 = 5;
            D_00061E0C = 0;
            D_00061E20 = 0;
            D_00061E24 = 0;
            D_00061E28 = 0;
            D_00061E31 = 0;
        }
        D_00064B3C = sceVshCommonGui_1A6F3382((s32)arg1, (s32)&WStr4200((const char *)scePaf_BB3CBD19(D_00061DFC, (void *)D_000021F4, -1)), 3, 0, 2, 0, (s32)arg1);
        vsh::BusyIcon_Inc();
        sceKernelPowerLock(0);
        JobArg82F8 *job = new JobArg82F8;
        job->group = D_00061E14;
        job->widget = arg1;
        job->index = D_00061E18;
        D_00061DF8 = Job_Start(0, (M2C_UNK *)func_00008B9C, job, -1, -1, (M2C_UNK *)func_00008D10);
#if FW_VERSION >= 150
        InputDevice_PspPad_Lock();
#endif
        break;
    }
    case -1:
    case 1: {
        D_00061DFC->PageClose(D_0005BF18);
        Item7B24 *item = (Item7B24 *)func_00016850(D_00061E34, D_00061E14, D_00061E18);
        D_00061DFC->PageActivate((void *)D_00061DFC->GetTopPage());
        vsh::OptionMenu::Show();
#if FW_VERSION >= 150
        func_000032EC((s32)D_0005B8AC, D_000613D0, 1.0f);
#else
        func_0000314C((s32)D_0005B8AC, D_000613D0);
#endif
        paf::PhXmList *list = WCAST_82F8(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        if (!isFolder(item) && func_00013EA0((s32)item) == 0) {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *)item, 0, 0x40);
            if (rc_ok_82f8(surf)) {
                Surf82F8 *sp = (Surf82F8 *)surf.ptr;
                list->IconSize(D_00061E18, vec4((float)sp->w * 0.53125f, (float)sp->h * 0.53125f, 0.0f, 1.0f), 200.0f, 0.0f);
            }
        }
        list->SetLabelAlpha(1.0f, 200.0f, 200.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 200.0f);
#if FW_VERSION >= 150
        D_00061E08->fn1C(0xC);
#else
        D_00061E08->fn18(0xC);
#endif
        break;
    }
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_8698(T, expr) WIDGET_CAST_2840(T, expr)

struct PhXmList8698 : public paf::PhXmList {
};
extern "C" {
extern u8 D_00061E33;
extern s32 D_00061E14;
extern s32 D_00061E18;
extern s32 D_000613D0;
extern Ops61E08 *D_00061E08;
extern const char D_0005BF18[];
void func_0000B7E8(s32);
void func_0000B3CC(void);
s32 func_000166C4(MusicDbRef, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00008698(s32 result, paf::PhWidget *w) {
    if (result == -1) {
        if (D_00061E33 != 0) {
            func_0000B7E8(func_00014020((void *) D_00061E14));
        } else {
            w->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B2E0,
                          (void *) D_00061DFC->GetPage(D_0005BF18));
            D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
            vsh::OptionMenu::Show();
            func_0000314C((s32) D_0005B8AC, D_000613D0);
            paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            s32 count = func_000166C4(D_00061E34, D_00061E14);
            if (count > 0) {
                if (count < list->itemCount) {
                    list->DeleteItem(D_00061E18, 0.0f);
                    list->UpdateItems();
                    if (D_00061E18 >= count) {
                        D_00061E18 = count - 1;
                    }
                } else {
                    list->UpdateItem(D_00061E18);
                }
            } else {
                list->SetItemNum(1);
                func_0000B3CC();
            }
            list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
            list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
            D_00061E08->fn18(0xA);
        }
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:4035
extern "C" void func_00008698(s32 result, paf::PhWidget *w) {
    if (result == -1) {
        if (D_00061E33 != 0) {
            func_0000B7E8(func_00014020((void *) D_00061E14));
        } else {
            D_00061DFC->PageClose(D_0005BF18);
#if FW_VERSION >= 150
            func_000032EC((s32) D_0005B8AC, D_000613D0, 1.0f);
#else
            D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
            vsh::OptionMenu::Show();
            func_0000314C((s32) D_0005B8AC, D_000613D0);
#endif
            paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
            s32 count = func_000166C4(D_00061E34, D_00061E14);
            if (count > 0) {
                if (count < list->itemCount) {
                    list->DeleteItem(D_00061E18, 0.0f);
                    list->UpdateItems();
                    if (D_00061E18 >= count) {
                        D_00061E18 = count - 1;
                    }
                } else {
                    list->UpdateItem(D_00061E18);
                }
            } else {
                list->SetItemNum(1);
            }
            float time = 200.0f;
            list->SetLabelAlpha(1.0f, time, 0.0f);
            list->SetOtherItemAlpha(0.5f, time, 0.0f);
#if FW_VERSION >= 150
            D_00061E08->fn1C(0xC);
#else
            D_00061E08->fn18(0xC);
#endif
            func_0000B3CC();
        }
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000088B8(s32 code, paf::PhWidget *wgt) {
    if (code == -1) {
        void *page = (void *) D_00061DFC->GetPage(D_0005BF18);
        wgt->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B2E0, page);
        Wgt77B4 *child = (Wgt77B4 *) wgt->FindChild(D_0005BF50, 0);
        child->SetAnim(0x1000003, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        s32 item = func_00016850(D_00061E34, D_00061E14, D_00061E18);
        D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
        vsh::OptionMenu::Show();
        func_0000314C((s32) D_0005B8AC, D_000613D0);
        paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->UpdateItem(D_00061E18);
        if (func_00013EA0(item) == 0) {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) item, 0, 0x40);
            bool hasSurf = (surf.ptr != NULL);
            if (hasSurf) {
                Surf68D4 *sp = (Surf68D4 *) surf.ptr;
                float w = (float) sp->w;
                float h = (float) sp->h;
                vec4 sz1(w, h, 0.0f, 1.0f);
                vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                list->IconSize(D_00061E18, sz1, 0.0f, 0.0f);
                list->IconSize(D_00061E18, sz2, 200.0f, 0.0f);
            }
        }
        list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        D_00061E08->fn18(0xA);
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:4075
extern "C" void func_000088B8(s32 code, paf::PhWidget *wgt) {
    if (code == -1) {
        D_00061DFC->PageClose(D_0005BF18);
        Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
        D_00061DFC->PageActivate((void *) D_00061DFC->GetTopPage());
        vsh::OptionMenu::Show();
#if FW_VERSION >= 150
        func_000032EC((s32) D_0005B8AC, D_000613D0, 1.0f);
#else
        func_0000314C((s32) D_0005B8AC, D_000613D0);
#endif
        paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->UpdateItem(D_00061E18);
        list->AnimIconMove(D_00061E18, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        if (!isFolder(item)) {
            if (func_00013EA0((s32) item) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) item, 0, 0x40);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    Surf68D4 *sp = (Surf68D4 *) surf.ptr;
                    float w = (float) sp->w;
                    float h = (float) sp->h;
                    vec4 sz1(w, h, 0.0f, 1.0f);
                    vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                    list->IconSize(D_00061E18, sz1, 0.0f, 0.0f);
                    list->IconSize(D_00061E18, sz2, 200.0f, 0.0f);
                }
            }
        }
        list->SetLabelAlpha(1.0f, 200.0f, 0.0f);
        list->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
#if FW_VERSION >= 150
        D_00061E08->fn1C(0xC);
#else
        D_00061E08->fn18(0xC);
#endif
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION < 201
struct Obj8B9C {
    s32 f0;
    s32 f4;
#if FW_VERSION >= 150
    u8 pad8[0x54];
#else
    u8 pad8[0x50];
#endif
    s32 f58;
#if FW_VERSION >= 103
    u8 pad5C[0x2C];
#else
    u8 pad5C[0x28];
#endif
    const char *f84;
};

struct V1E14_8B9C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(Obj8B9C *, u8);
};

extern MusicDbRef D_00061E34;
extern s32 D_00061E18;
extern u8 D_00061E33;
extern "C" s32 func_00014300(void);
#if FW_VERSION < 103
extern "C" s32 func_00016D58(MusicDbRef, s32);
#else
extern "C" s32 func_00016D58(MusicDbRef, s32 *, u8);
#endif

static inline bool has_str_8b9c(const char *s) {
    return s != NULL && s[0] != '\0';
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00008B9C(JobArg82F8 *job) {
    ((void (*)(MusicPlayerObj *))func_0001BCE8)(D_00061E1C);
    s32 ret = func_00014300();
    if (ret != 0) {
        return ret;
    }
    ret = 0x80004005;
    Obj8B9C *obj = (Obj8B9C *) func_00016850(D_00061E34, job->group, job->index);
    if (obj != 0) {
        u8 flag = 0;
        s32 before = func_000166C4(D_00061E34, job->group);
        if ((obj->f4 ^ 1) == 0 && obj->f58 == 4) {
            flag = has_str_8b9c(obj->f84);
        }
        func_00016D58(D_00061E34, (s32 *) obj, 0);
        ret = ((V1E14_8B9C *) job->group)->v38(obj, D_00061E33);
        s32 after = func_000166C4(D_00061E34, job->group);
        if (after < before) {
            ret = 0;
        }
        if (flag != 0) {
            if (ret == (s32) 0x80040001) {
                ret = 0;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
#define WCAST_8D10(T, expr) WIDGET_CAST_2840(T, expr)

namespace vsh {
int ShowButtonNavigation_Enter(bool);
}

struct Info8D10 {
    virtual void v0();
    virtual void v4();
    u8 pad4[0xC];
    u64 size;
};

struct Str8D10 {
    Str_000012C0 b;
    s32 len;
    Str8D10(const void *s, const Alloc_7C28 & = Alloc_7C28()) {
        b.buf = &PRX_ZERO;
        len = 0;
        ((Str8D10 &(*)(Str8D10 *, const void *))func_000012F0)(this, s);
    }
    void Assign(const void *s) { func_000012F0(this, (const u16 *) s); }
};

extern "C" {
extern char D_0005BF50[];
extern char D_0005BFF4[];
extern char D_0005C008[];
extern char D_0005C028[];
extern char D_0005C040[];
extern char D_0005C060[];
extern char D_0005C084[];
extern char D_0005C0A0[];
void sceKernelPowerUnlock(s32);
s32 sceVshCommonGui_1A6F3382(s32, s32, s32, s32, s32, s32, s32);
void func_000082F8(s32, paf::PhWidget *);
}

static inline void SetAlpha8D10(paf::PhWidget *w, float a, float dur, float delay) {
    w->SetAnim(0x1000003, dur, delay, 0, vec4(a, 0.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION == 152
extern "C" s32 sceVshCommonUtil_7EEFA381(void *, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00008D10(s32 canceled, JobArg82F8 *job, s32, s32 res) {
    func_0001BCCC((void *)D_00061E1C);
    if (D_00064B3C != 0) {
        ((vsh::MessageDialog *) D_00064B3C)->HideDelete();
        D_00064B3C = 0;
    }
    vsh::BusyIcon_Dec();
    sceKernelPowerUnlock(0);
    if (canceled == 0) {
        D_00061DF8 = 0;
#if FW_VERSION >= 150
        InputDevice_PspPad_Unlock();
#endif
        Str8D10 msg(&D_000021EC);
        switch (res) {
        case 0:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C0A0, -1));
            break;
        case (s32)0x80040001:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C084, -1));
            break;
        case (s32)0x80040002:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C060, -1));
            break;
        case 0x9628:
        case 0x9630:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C008, -1));
            break;
        case 0x9629:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C040, -1));
            break;
        case 0x96A7:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C028, -1));
            break;
        case (s32)0x80040000:
        default:
            msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005BFF4, -1));
            sceVshCommonUtil_7EEFA381(&msg, res | 0x80040000);
            break;
        }
        if (res == 0) {
            SetAlpha8D10((paf::PhWidget *)job->widget->FindChild((const char *)&D_0005BF50, 0), 0.0f, 200.0f, 0.0f);
            WCAST_8D10(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1))->ItemScale(job->index, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            sceVshCommonGui_1A6F3382((s32)job->widget, (s32)&msg, 2, (s32)func_00008698, 5, 0, (s32)job->widget);
        } else {
            Item7B24 *item = (Item7B24 *) func_00016850(D_00061E34, job->group, job->index);
            s32 x = func_00017104(D_00061E34, (struct Obj17104 *) item);
            func_000168F8((struct Self168F8 *) D_00061E34, (struct Obj168F8 *) item, x);
            func_00016310(D_00061E34, (void *) item, 0, 0x40);
            if (res == (s32)0x80040002) {
                paf::PhWidget *parent = job->widget;
                D_00061E33 = 1;
                sceVshCommonGui_1A6F3382((s32)parent, (s32)&msg, 0, (s32)func_000082F8, 5, 1, (s32)parent);
                vsh::ShowButtonNavigation_Enter(true);
            } else {
                if (isFolder(item)) {
                    paf::PhWidget *ch = (paf::PhWidget *) job->widget->FindChild((const char *)&D_0005BF50, 0)->GetChild(1);
                    Info8D10 *info = (Info8D10 *)func_00015A00(D_00061E34, (s32) item, 1, 9, 0);
                    if (info != 0) {
                        u16 buf[0x32];
                        ((void (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, info->size);
                        {
                            Str8D10 s(buf);
                            ch->vfuncB0(&s, 0);
                        }
                        info->v4();
                    } else {
                        Str8D10 s((const void *)D_00061F94);
                        ch->vfuncB0(&s, 0);
                    }
                }
                sceVshCommonGui_1A6F3382((s32)job->widget, (s32)&msg, 2, (s32)func_000088B8, 8, 0, (s32)job->widget);
            }
        }
        vsh::ShowButtonNavigation_Back(true);
    }
    delete job;
}
#endif

#if FW_VERSION == 150
extern "C" s32 sceVshCommonUtil_7EEFA381(void *, s32);
#endif

#if FW_VERSION == 103
extern "C" s32 sceVshCommonUtil_7EEFA381(void *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00008B9C(void) {
    ((void (*)(MusicPlayerObj *))func_0001BCE8)(D_00061E1C);
    s32 ret = func_00014300();
    if (ret != 0) {
        return ret;
    }
    u8 flag = 0;
    MusicDbRef p34 = D_00061E34;
    s32 p18 = D_00061E18;
    Obj8B9C *obj = (Obj8B9C *) func_00016850(p34, D_00061E14, p18);
    func_00016D58(D_00061E34, (s32) obj);
    if ((obj->f4 ^ 1) == 0 && obj->f58 == 4) {
        flag = has_str_8b9c(obj->f84);
    }
    s32 before = func_000166C4(D_00061E34, D_00061E14);
    ret = ((V1E14_8B9C *) D_00061E14)->v38(obj, D_00061E33);
    s32 after = func_000166C4(D_00061E34, D_00061E14);
    if (after < before) {
        ret = 0;
    }
    if (ret != 0) {
        s32 x = func_00017104(D_00061E34, (struct Obj17104 *) obj);
        func_000168F8((struct Self168F8 *)D_00061E34, (struct Obj168F8 *) obj, x);
    }
    if (flag != 0) {
        if (ret == (s32) 0x80040001) {
            ret = 0;
        }
    }
    return ret;
}

extern "C" void func_00008D10(s32 canceled, paf::PhWidget *parent, s32, s32 res) {
    func_0001BCCC((void *)D_00061E1C);
    if (D_00061E38 != 0) {
        D_00061E38->HideDelete();
        D_00061E38 = 0;
    }
    vsh::BusyIcon_Dec();
    sceKernelPowerUnlock(0);
    if (canceled != 0) {
        return;
    }
    D_00061DF8 = 0;
    Str8D10 msg(&D_000021EC);
    switch (res) {
    case 0:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C0A0, -1));
        break;
    case (s32)0x80040001:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C084, -1));
        break;
    case (s32)0x80040002:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C060, -1));
        break;
    case 0x9628:
    case 0x9630:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C008, -1));
        break;
    case 0x9629:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C040, -1));
        break;
    case 0x96A7:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005C028, -1));
        break;
    case (s32)0x80040000:
    default:
        msg.Assign(scePaf_BB3CBD19(D_00061DFC, D_0005BFF4, -1));
        break;
    }
    if (res == 0) {
        SetAlpha8D10((paf::PhWidget *)parent->FindChild((const char *)&D_0005BF50, 0), 0.0f, 200.0f, 0.0f);
        WCAST_8D10(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1))->ItemScale(D_00061E18, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        sceVshCommonGui_1A6F3382((s32)parent, (s32)&msg, 2, (s32)func_00008698, 5, 0, (s32)parent);
    } else if (res == (s32)0x80040002) {
        D_00061E33 = 1;
        sceVshCommonGui_1A6F3382((s32)parent, (s32)&msg, 0, (s32)func_000082F8, 8, 1, (s32)parent);
        vsh::ShowButtonNavigation_Enter(true);
    } else {
        if (res == (s32)0x80040001) {
            paf::PhWidget *ch = (paf::PhWidget *) parent->FindChild((const char *)&D_0005BF50, 0)->GetChild(1);
            Info8D10 *info = (Info8D10 *)func_00015A00(D_00061E34, func_00016850(D_00061E34, D_00061E14, D_00061E18), 1, 9, 0);
            if (info != 0) {
                u16 buf[0x32];
                ((void (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, info->size);
                {
                    Str8D10 s(buf);
                    ch->vfuncB0(&s, 0);
                }
                info->v4();
            } else {
                Str8D10 s((const void *)D_00061F94);
                ch->vfuncB0(&s, 0);
            }
        }
        sceVshCommonGui_1A6F3382((s32)parent, (s32)&msg, 2, (s32)func_000088B8, 8, 0, (s32)parent);
    }
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION < 150
extern "C" void func_00009180(void) {
    if (D_00061DF8 != 0) {
        Job_Cancel2(0, D_00061DF8);
        D_00061DF8 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009180(void) {
    if (D_00061DF8 != 0) {
        Job_Cancel2(0, D_00061DF8);
        D_00061DF8 = 0;
        InputDevice_PspPad_Unlock();
    }
}
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_91C0(T, expr) WIDGET_CAST_2840(T, expr)

struct WgtVirt91C0 {
    virtual void vp0(); virtual void vp1(); virtual void vp2(); virtual void vp3();
    virtual void vp4(); virtual void vp5(); virtual void vp6(); virtual void vp7();
    virtual void vp8(); virtual void vp9(); virtual void vp10(); virtual void vp11();
    virtual void vp12(); virtual void vp13(); virtual void vp14(); virtual void vp15();
    virtual void vp16(); virtual void vp17(); virtual void vp18(); virtual void vp19();
    virtual void vp20();
    virtual s32 v54(s32, float);
    virtual void vp22(); virtual void vp23(); virtual void vp24(); virtual void vp25();
    virtual void vp26();
    virtual s32 v6C(s32, s32);
    virtual void vp28(); virtual void vp29(); virtual void vp30(); virtual void vp31();
    virtual s32 v80(s32, s32, float);
    virtual s32 v84(s32, s32, const vec4 &);
    virtual void vp34(); virtual void vp35(); virtual void vp36(); virtual void vp37();
    virtual void vp38(); virtual void vp39(); virtual void vp40(); virtual void vp41();
    virtual s32 SetTexture(const paf::SurfaceRCPtr<paf::Surface> &, s32);
};

struct Tbl91C0 {
#if FW_VERSION < 150
    s32 w[4];
#else
    s32 w[6];
#endif
};

extern "C" {
extern const Tbl91C0 D_0005C0B4;
extern const char D_0005C0C4[];
extern const char D_0005C0DC[];
extern const char D_0005C0F4[];
extern const char D_0005C10C[];
extern const char D_0005C124[];
extern const char D_0005C140[];
extern paf::SurfaceRCPtr<paf::Surface> D_00061F8C;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F90;
void func_000097F8(s32, u32 *);
void func_00009A0C(paf::PhWidget *, u8 *ev, void *);
void func_00014994(void *, paf::PhWidget *, s32);
void scePaf_515EE222(paf::PhXmItem *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000091C0(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    D_00061E48 = WIDGET_CAST_91C0(paf::PhScene, arg0);
    func_00011228(func_0001C970(D_00061E1C));
    func_00011290(func_0001C7B4(D_00061E1C));
    func_000113E8(0);
    arg0->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000097F8, arg2);
    arg0->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00009A0C, arg2);

    paf::PhWidget *w = (paf::PhWidget *)arg0->FindChild(D_0005C0C4, 0);
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);

    w = (paf::PhWidget *)arg0->FindChild(D_0005C0DC, 0);
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);

    Tbl91C0 tbl = D_0005C0B4;
    paf::PhNumSpin *spin = WIDGET_CAST_91C0(paf::PhNumSpin, w->FindChild(D_0005C0F4, 0));
    spin->SetDigitMaxTbl(tbl.w);
    spin->vfunc80(0x20009, 0x33, 16.0f);
    spin->vfunc80(0xA, 0x1B, 8.775f);
    spin->vfunc84(0xA, 0x25, vec4(0.1f, 0.3f, 0.9f, 1.0f));
    spin->vfunc84(0xA, 0x26, vec4(0.1f, 0.3f, 0.9f, 1.0f));

    spin = WIDGET_CAST_91C0(paf::PhNumSpin, w->FindChild(D_0005C10C, 0));
    spin->SetDigitMaxTbl(tbl.w);
    spin->vfunc80(0x20009, 0x33, 14.0f);

    paf::PhXmItem *xm = WIDGET_CAST_91C0(paf::PhXmItem, arg0->FindChild(D_0005C124, 0));
    xm->vfunc6C(0x2F, 4);
    xm->SetTexture(D_00061F8C, 0xA);
    xm->SetTexture(D_00061F90, 0xB);
    scePaf_515EE222(
        xm,
        D_00061E00->GetTexture((const char *)&D_0000206C),
        D_00061E00->GetTexture((const char *)&D_000020AC),
        vec4(-26.0f, 26.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E
    );

    paf::PhWidget *obj = (paf::PhWidget *)operator new(0x340);
    func_00014994(obj, arg0, 0);
    func_00001340((s32) &obj->name, (s32)D_0005C140);

    vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
    D_00061E04->fn14(&col.x, &col.y, &col.z, 0);
    obj->vfunc84(1, 0x25, col);
    obj->vfunc84(1, 0x26, col);

    D_00061DFC->PageOpen((const char *)&D_0005C15C, 0, 0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:4463
#if FW_VERSION < 150
extern "C" void func_0000A6A4(paf::PhWidget *arg0);
#else
extern "C" void func_0000A55C(paf::PhWidget *arg0);
extern "C" void func_0002CF70(Class_0005CDA0 *arg0, s32 arg1);
extern paf::SurfacePool *D_00066810;
#endif
extern "C" void func_000091C0(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    D_00061E48 = WIDGET_CAST_91C0(paf::PhScene, arg0);
    func_00011228(func_0001C970(D_00061E1C));
    func_00011290(func_0001C7B4(D_00061E1C));
    func_000113E8(0);
#if FW_VERSION < 150
    arg0->SetCallBack(0x100000, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000A6A4, arg2);
#else
    arg0->SetCallBack(0x100000, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000A55C, arg2);
#endif
    arg0->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000097F8, arg2);
    arg0->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00009A0C, arg2);

#if FW_VERSION < 150
    paf::PhWidget *w = (paf::PhWidget *)arg0->FindChild(D_0005C0C4, 0);
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);

    w = (paf::PhWidget *)arg0->FindChild(D_0005C0DC, 0);
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
#else
    paf::PhWidget *w = arg0;
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
#endif

    Tbl91C0 tbl = D_0005C0B4;
    paf::PhNumSpin *spin = WIDGET_CAST_91C0(paf::PhNumSpin, w->FindChild(D_0005C0F4, 0));
    spin->SetDigitMaxTbl(tbl.w);
    spin->vfunc80(0x20009, 0x33, 16.0f);
#if FW_VERSION >= 150
    spin->vfunc80(0x40009, 0x33, 16.0f);
#endif
    spin->vfunc80(0xA, 0x1B, 8.775f);
    spin->vfunc84(0xA, 0x25, vec4(0.1f, 0.3f, 0.9f, 1.0f));
    spin->vfunc84(0xA, 0x26, vec4(0.1f, 0.3f, 0.9f, 1.0f));

    spin = WIDGET_CAST_91C0(paf::PhNumSpin, w->FindChild(D_0005C10C, 0));
    spin->SetDigitMaxTbl(tbl.w);
    spin->vfunc80(0x20009, 0x33, 14.0f);
#if FW_VERSION >= 150
    spin->vfunc80(0x40009, 0x33, 14.0f);
#endif

    paf::PhXmItem *xm = WIDGET_CAST_91C0(paf::PhXmItem, arg0->FindChild(D_0005C124, 0));
    xm->vfunc6C(0x2F, 4);
    xm->SetTexture(D_00061F8C, 0xA);
    xm->SetTexture(D_00061F90, 0xB);
    scePaf_515EE222(
        xm,
        D_00061E00->GetTexture("tex_playing"),
        D_00061E00->GetTexture("tex_playing_shadow"),
        vec4(-27.0f, 18.0f, 0.0f, 1.0f),
        vec4(-1.0f, -1.0f, -1.0f, -1.0f),
        0x3C, 0x1E
    );

    paf::PhWidget *obj = (paf::PhWidget *)operator new(0x340);
    func_00014994(obj, arg0, 0);
    obj->parent->ReorderChildren(obj, xm, 0x10);
    func_00001340((s32) &obj->name, (s32)D_0005C140);
#if FW_VERSION >= 150
    func_0002CF70((Class_0005CDA0 *) obj, (s32) D_00066810);
#endif

    vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
    D_00061E04->fn14(&col.x, &col.y, &col.z, 0);
    obj->vfunc84(1, 0x25, col);
    obj->vfunc84(1, 0x26, col);

    D_00061DFC->PageOpen((const char *)&D_0005C15C, 0, 0);
}
#endif

#if FW_VERSION < 201
extern "C" void func_000097B4(paf::PhWidget *arg0) {
    arg0->KillTimerCB(4);
    arg0->SetInterval(0x3000000, 0.0f, func_00009ABC, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000A55C(paf::PhWidget *arg0) {
    arg0->KillTimerCB(0x3000000);
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000A6A4(paf::PhWidget *arg0) {
    arg0->KillTimerCB(0x3000000);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000F394(void);
#endif

#if FW_VERSION == 100
extern "C" void func_000097F8(s32 arg0, u32 *arg1) {
    if (((arg1[2] >> 8) & 0x80) != 0) {
        if (D_00061E2C != 0) {
            u32 c = arg1[2] & 0xFF;
            if (c == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
            } else if (c == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
            }
            D_00061E2C = 0;
        }
    } else {
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
            D_00061E3C = 0;
        }
        switch (arg1[2] & 0xFF) {
        case 0x1A:
            func_0001C410((MusicPlayerObj *) D_00061E1C);
            break;
        case 3:
            func_0001C55C((MusicPlayerObj *) D_00061E1C);
        case 0x52:
        case 0x53:
            D_00061E2C = 1;
            break;
        case 4:
            func_0001C524((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 1;
            break;
        case 5:
        case 6:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            func_0000F394();
            break;
        case 0x1C:
            D_00061DFC->PageActivate((char const *) &D_0005C15C);
            func_00003068((s32) &D_0005C15C);
            break;
        case 0x1E:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1F:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 7:
        case 0x50:
            func_0001C4E8((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1B:
        case 0x51:
            func_0001C44C((MusicPlayerObj *) D_00061E1C);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
// music_plugin_00002048.c:4551
extern "C" u8 D_00064B31;
#if FW_VERSION < 150
extern "C" void func_00003068(s32 arg0);
#else
extern "C" void func_000030DC(s32 page, float red);
#endif
extern "C" void func_000097F8(s32 arg0, u32 *arg1) {
    if (D_00064B31 != 0) {
        return;
    }
    if (((arg1[2] >> 8) & 0x80) != 0) {
        if (D_00061E2C != 0) {
#if FW_VERSION < 150
            u32 c = arg1[2] & 0xFF;
            if (c == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
            } else if (c == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
            }
            D_00064B31 = 1;
            D_00061E2C = 0;
#else
            switch (arg1[2] & 0xFF) {
            case 0x52:
                func_0001C524((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                D_00061E2C = 0;
                break;
            case 0x53:
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                D_00061E2C = 0;
                break;
            case 3:
            case 4:
                D_00064B31 = 1;
                D_00061E2C = 0;
                break;
            }
#endif
        }
    } else {
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
            D_00061E3C = 0;
        }
        s32 mode = func_00014020((void *) D_00061E20);
        switch (arg1[2] & 0xFF) {
        case 0x1A:
            func_0001C410((MusicPlayerObj *) D_00061E1C);
            break;
        case 3:
            func_0001C55C((MusicPlayerObj *) D_00061E1C);
        case 0x52:
        case 0x53:
            D_00061E2C = 1;
            break;
        case 4:
            func_0001C524((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 1;
            break;
        case 5:
        case 6:
            if (mode == 1) {
                func_0001C4B4((MusicPlayerObj *) D_00061E1C);
            } else {
                func_0001C604((MusicPlayerObj *) D_00061E1C);
            }
            func_0000F394();
            break;
        case 0x1C:
            D_00061DFC->PageActivate((char const *) &D_0005C15C);
#if FW_VERSION < 150
            func_00003068((s32) &D_0005C15C);
#else
            func_000030DC((s32) &D_0005C15C, 1.0f);
#endif
            break;
        case 0x1E:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1F:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 7:
        case 0x50:
            func_0001C4E8((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1B:
        case 0x51:
            func_0001C44C((MusicPlayerObj *) D_00061E1C);
            break;
        }
    }
}
#else
// music_plugin_00002048.c:4620
extern "C" void func_000097F8(s32 arg0, u32 *arg1) {
    if (D_00064B31 != 0) {
        return;
    }
    if (((arg1[2] >> 8) & 0x80) != 0) {
        if (D_00061E2C != 0) {
#if FW_VERSION < 150
            u32 c = arg1[2] & 0xFF;
            if (c == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
            } else if (c == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
            }
            D_00064B31 = 1;
            D_00061E2C = 0;
#else
            switch (arg1[2] & 0xFF) {
            case 3:
            case 4:
                D_00064B31 = 1;
                break;
            case 0x52:
                func_0001C524((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                break;
            case 0x53:
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                break;
            default:
                return;
            }
            D_00061E2C = 0;
#endif
        }
    } else {
        if (D_00061E3C != 0) {
            D_00061E3C->HideDelete();
            D_00061E3C = 0;
        }
        s32 mode = func_00014020((void *) D_00061E20);
        switch (arg1[2] & 0xFF) {
        case 0x1A:
            func_0001C410((MusicPlayerObj *) D_00061E1C);
            break;
        case 3:
            func_0001C55C((MusicPlayerObj *) D_00061E1C);
        case 0x52:
        case 0x53:
            D_00061E2C = 1;
            break;
        case 4:
            func_0001C524((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 1;
            break;
        case 5:
        case 6:
            if (mode == 1) {
                func_0001C4B4((MusicPlayerObj *) D_00061E1C);
            } else {
                func_0001C604((MusicPlayerObj *) D_00061E1C);
            }
            func_0000F394();
            break;
        case 0x1C:
            D_00061DFC->PageActivate((char const *) &D_0005C15C);
#if FW_VERSION < 150
            func_00003068((s32) &D_0005C15C);
#else
            func_000030DC((s32) &D_0005C15C, 1.0f);
#endif
            break;
        case 0x1E:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1F:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 7:
        case 0x50:
            func_0001C4E8((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1B:
        case 0x51:
            func_0001C44C((MusicPlayerObj *) D_00061E1C);
            break;
        }
    }
}
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 D_00064B31;

extern "C" void func_00009A0C(paf::PhWidget *a0, u8 *ev, void *a2) {
    if (D_00061E2C != 0) {
        u32 key = ev[8];
        switch (key) {
        case 0x52:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
            break;
        case 0x53:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
            break;
        case 3:
        case 4:
            D_00061E2C = 0;
            break;
        }
    } else {
        u32 key = ev[8];
        switch (key) {
        case 3:
        case 4:
        case 0x52:
        case 0x53:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        }
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C2F0);
#endif

#if FW_VERSION < 201
void func_000099AC(void) {
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C2B8));
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C15C));
    D_00061DFC->paf::View::PageClose((char const*) (&D_0005C2C8));
    D_00061E3C = 0;
    D_00061E48 = 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00009A0C(paf::PhWidget *a0, u8 *ev, void *a2) {
    if (D_00061E2C != 0) {
        switch ((u32) ev[8]) {
        case 0x52:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x53:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        default:
            break;
        }
        D_00061E2C = 0;
    } else {
        switch ((u32) ev[8]) {
        case 3:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            break;
        case 4:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x52:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x53:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            break;
        default:
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" u8 D_00064B31;

extern "C" void func_00009A0C(paf::PhWidget *a0, u8 *ev, void *a2) {
    if (D_00061E2C != 0) {
        switch ((u32) ev[8]) {
        case 0x52:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x53:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        default:
            break;
        }
        D_00061E2C = 0;
    } else {
        switch ((u32) ev[8]) {
        case 3:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        case 4:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        case 0x52:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        case 0x53:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        default:
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00009ABC(paf::PhWidget *arg0, paf::PhTimer *arg1, int arg2, void *arg3) {
    s32 temp_v0 = func_0001D94C((struct Obj1D94C *) D_00061E1C);
    if (temp_v0 != 0) {
        func_00004200((s32)D_00061E48, temp_v0);
    }
    if (D_00061E31 != 0) {
        func_0000B608();
#if FW_VERSION == 100
        D_00061E31 = 0;
#endif
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0000A90C(paf::PhWidget *w) {
    paf::PhXmItem *icon = WIDGET_CAST_91C0(paf::PhXmItem, w->FindChild(D_0005C124, 0));
    icon->AnimIconPlay(0.5f);
    func_0001C410((MusicPlayerObj *) D_00061E1C);
}
#endif

#if FW_VERSION == 100
void func_000011A0(void) {
    func_0001C410((MusicPlayerObj *) D_00061E1C);
}

void func_00009B40(paf::PhWidget *arg0) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;

    temp_v0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0005C2D8), 0);
    temp_v0->unk1FE = 1;
    temp_v0->unk1FF = 1;
    temp_v0->paf::PhWidget::UpdateCameras();
    temp_v0_2 = arg0->paf::PhWidget::FindChild((char const*) (&D_0005C2F0), 0);
    temp_v0_2->unk1FE = 0;
    temp_v0_2->unk1FF = 0;
    temp_v0_2->paf::PhWidget::UpdateCameras();
}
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
#endif

#if FW_VERSION == 100
extern "C" void func_00009BA8(paf::PhWidget *a0, s32 a1, s32 a2, paf::PhXmList *a3) {
    a3->SetVisible(1, 0.0f);
    a3->PlayerEnd(0.0f);
    paf::PhXmItem *item = (a0 != NULL && a0->vIsInherit(paf::PhXmItem::WidgetType())) ? (paf::PhXmItem *) a0 : (paf::PhXmItem *) 0;
    item->SetVisible(1, 1.0f);
    item->AnimIconPlay(0.5f);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00009BA8(paf::PhWidget *w, s32 arg1, s32 arg2, paf::PhXmList *list) {
    list->vfunc54(1, 0.0f);
    list->KillTimerCB(0x1000003);
    list->PlayerEnd(0.0f);
    w->vfunc54(1, 1.0f);
    w->KillTimerCB(0x1000003);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00009C78(s32 *arg0, s32 arg1) {
    *(V16_15C1C *) (arg0 + 2) = func_00015C1C((Self15C1C *) D_00061E34, arg0[0], 0, (void *)arg1, 0x40);
    return 0;
}

/* argument of the list icon jobs */
struct IconJobArg {
    void *item;
    paf::PhWidget *icon;
    V16_64B4 v16;
    IconJobArg() {
        v16.img = 0;
        v16.f4 = 0;
        v16.f8 = 0;
        v16.fC = 0;
    }
};
struct LNode_A24C { LNode_A24C *prev; LNode_A24C *next; IconJobArg *data; };
struct IconJobList {
    LNode_A24C *head;
    u32 count;
    s32 unk8;
    IconJobList(const ListAlloc<IconJobArg *> &a = ListAlloc<IconJobArg *>());
    ~IconJobList();
};
extern s32 D_00061DF4;
extern IconJobList D_00061DD8;

extern s32 D_00061E24;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F84;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F88;
extern "C" void func_000132D8(IconJobList *);
#endif

#if FW_VERSION == 100
extern "C" void func_00009CDC(s32 status, IconJobArg *arg) {
    switch (status) {
    case 0:
        D_00061DF4 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
            if (func_000140FC((Track10C84 *) arg->item, D_00061E24) != 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, arg->item, 0, 0x40);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    arg->icon->SetStyle(7, 0x19, 3);
                    arg->icon->SetStyle(0xE, 0x19, 3);
                    arg->icon->SetTexture(surf, 0);
                    arg->icon->SetTexture(D_00061F84, 7);
                    arg->icon->SetTexture(D_00061F88, 0xE);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 1);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x11);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x14);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x12);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x15);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x13);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x16);
                }
            }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        while (D_00061DD8.count != 0) {
            IconJobArg *next = D_00061DD8.head->prev->data;
            func_000132D8(&D_00061DD8);
            if (func_00015BAC(D_00061E34, (s32) next->item, 0) == 0) {
                D_00061DF4 = Job_Start(0, (void *) func_00009C78, next, -1, -1, (void *) func_00009CDC);
                break;
            }
            func_00017D58(D_00061E34, (s32) next->item, 0);
            delete next;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        break;
    }
    func_00017D58(D_00061E34, (s32) arg->item, 0);
    delete arg;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00009CDC(s32 status, IconJobArg *arg) {
    switch (status) {
    case 0:
        D_00061DF4 = 0;
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
            if (func_000140FC((Track10C84 *) arg->item, D_00061E24) != 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, arg->item, 0, 0x40);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    arg->icon->SetStyle(7, 0x19, 3);
                    arg->icon->SetStyle(0xE, 0x19, 3);
                    arg->icon->SetTexture(surf, 0);
                    arg->icon->SetTexture(D_00061F84, 7);
                    arg->icon->SetTexture(D_00061F88, 0xE);
                    ((paf::PhXmItem *) arg->icon)->AnimIconMove(vec4(-26.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
                    ((paf::PhXmItem *) arg->icon)->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 1);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x11);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x14);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x12);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x15);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x13);
                    arg->icon->SetTexture(paf::SurfaceRCPtr<paf::Surface>(NULL), 0x16);
                }
            }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        while (D_00061DD8.count != 0) {
            IconJobArg *next = D_00061DD8.head->prev->data;
            func_000132D8(&D_00061DD8);
            if (func_00015BAC(D_00061E34, (s32) next->item, 0) == 0) {
                D_00061DF4 = Job_Start(0, (void *) func_00009C78, next, 0xFFFD8A95, -1, (void *) func_00009CDC);
                break;
            }
            UnlockItem(D_00061E34, (s32) next->item, false);
            delete next;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_00015BAC(D_00061E34, (s32) arg->item, 0) == 0) {
            { V16_64B4 v = arg->v16; func_00016088(D_00061E34, arg->item, v, 0); }
        } else if (arg->v16.img != NULL) {
            delete arg->v16.img;
        }
        break;
    }
    UnlockItem(D_00061E34, (s32) arg->item, false);
    delete arg;
}
#endif

#if FW_VERSION < 201
struct LIter_A24C {
    LNode_A24C *node;
    LIter_A24C(LNode_A24C *n) : node(n) {}
    LIter_A24C(const LIter_A24C &o) : node(o.node) {}
    ~LIter_A24C() {}
    LIter_A24C operator++(int) { LIter_A24C t(*this); node = node->next; return t; }
    bool operator!=(const LIter_A24C &o) const { return node != o.node; }
    IconJobArg *&operator*() const { return node->data; }
};
#endif

#if FW_VERSION == 100
#define MP_JOB_A24C D_00061DF4
#define MP_LIST_A24C D_00061DD8
#endif

#if FW_VERSION == 103
extern "C" s32 D_00061DF4;
extern "C" IconJobList D_00061DD8;
#define MP_JOB_A24C D_00061DF4
#define MP_LIST_A24C D_00061DD8
#endif

#if FW_VERSION == 150
extern "C" s32 D_00061DF4;
extern "C" IconJobList D_00061DD8;
#define MP_JOB_A24C D_00061DF4
#define MP_LIST_A24C D_00061DD8
#endif

#if FW_VERSION == 152
extern "C" s32 D_00061DF4;
extern "C" IconJobList D_00061DD8;
#define MP_JOB_A24C D_00061DF4
#define MP_LIST_A24C D_00061DD8
#endif

#if FW_VERSION < 201
extern "C" void func_0000A24C(void) {
    if (MP_JOB_A24C != 0) {
        Job_Cancel2(0, MP_JOB_A24C);
        MP_JOB_A24C = 0;
    }
    for (LIter_A24C it(MP_LIST_A24C.head->next); it != LIter_A24C(MP_LIST_A24C.head); it++) {
#if FW_VERSION == 100
        func_00017D58(D_00061E34, (s32) (*it)->item, 0);
        register LNode_A24C *t __asm__("$3") = it.node;
        operator delete(t->data);
#else
        UnlockItem(D_00061E34, (s32) (*it)->item, false);
        operator delete(*it);
#endif
    }
    func_00013334((MusicMainList *)(&MP_LIST_A24C));
}

extern "C" void func_0000A2F4(paf::PhWidget *arg0, s32 arg1, void *arg2) {
    arg0->SetCallBack(0x10001, func_0000A42C, arg2);
    arg0->SetCallBack(0x10002, func_0000A5E8, arg2);
    arg0->SetVisible(1, 0.0f);
    arg0->FindChild((char const *) &D_00061360, 0)->SetFocus(0, false);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000A3A8(paf::PhWidget * arg0, paf::PhEvent *arg1) {
    const float t = 200.0f;
    if (!((arg1->unk8 >> 8) & 0x80)) {
        arg0->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        D_00061DFC->PageActivate((char const *) &D_0005C2B8);
    }
}
#endif

#if FW_VERSION < 201
extern s32 D_00061E0C;
struct EventA42C {
    u8 pad0[8];
    u32 f8;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000A42C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    u32 lo = arg1->unk8 & 0xFF;
    if (lo == 3 || lo == 4) {
        D_00061E0C = 0;
    }
    if ((arg1->unk8 >> 8) & 0x80) {
        if (D_00061E2C != 0) {
            if (lo == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
            } else if (lo == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
            }
            D_00061E2C = 0;
        }
        return;
    }
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    switch (arg1->unk8 & 0xFF) {
        case 0x07:
        case 0x50:
            func_0001C4E8((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x05:
        case 0x06: {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            func_0000F394();
            const float t = 200.0f;
            vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
            arg0->SetAnim(0x1000003, t, v.x, 0, v);
        } break;
        case 0x1E:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1F:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x51:
            func_0001C44C((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x52:
        case 0x53:
            D_00061E2C = 1;
            break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:4985
extern "C" u8 D_00064B31;
extern "C" void func_0000A42C(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if (D_00064B31 != 0) {
        return;
    }
    u32 lo = arg1->unk8 & 0xFF;
    if (lo == 3 || lo == 4) {
        D_00061E0C = 0;
    }
    if ((arg1->unk8 >> 8) & 0x80) {
        if (D_00061E2C != 0) {
#if FW_VERSION < 150
            if (lo == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
            } else if (lo == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
            }
            D_00064B31 = 1;
            D_00061E2C = 0;
#else
            if (lo == 0x52) {
                func_0001C524((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                D_00061E2C = 0;
            } else if (lo == 0x53) {
                func_0001C55C((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 1;
                D_00061E2C = 0;
            }
#endif
        }
        return;
    }
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    s32 mode = func_00014020((void *) D_00061E20);
    switch (arg1->unk8 & 0xFF) {
        case 0x07:
        case 0x50:
            func_0001C4E8((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x05:
        case 0x06: {
            if (mode == 1) {
                func_0001C4B4((MusicPlayerObj *) D_00061E1C);
            } else {
                func_0001C604((MusicPlayerObj *) D_00061E1C);
            }
            const float t = 200.0f;
            vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
            arg0->SetAnim(0x1000003, t, v.x, 0, v);
            func_0000F394();
        } break;
        case 0x1B:
        case 0x1C: {
            const float t = 200.0f;
            vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
            arg0->SetAnim(0x1000003, t, v.x, 0, v);
            D_00061DFC->PageActivate((const char *) &D_0005C2B8);
        } break;
        case 0x1E:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x1F:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x51:
            func_0001C44C((MusicPlayerObj *) D_00061E1C);
            break;
        case 0x52:
        case 0x53:
            D_00061E2C = 1;
            break;
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C44C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C474);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C498);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C510);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C548);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C568);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C588);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C608);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C624);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C63C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C658);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060E30);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C670);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C684);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060E74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C714);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C730);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C754);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C76C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C780);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C44C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C474);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C498);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C510);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C548);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C568);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C588);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C608);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C624);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C63C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C658);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060E30);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C670);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C684);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_00060E74);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C714);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C730);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C754);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C76C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C780);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C44C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C474);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C498);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C510);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C548);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C568);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C588);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C608);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C624);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C63C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C658);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C670);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C684);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C714);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C730);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C754);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C76C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C780);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C798);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C7A8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C44C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C474);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C498);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C4F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C510);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C548);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C568);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C588);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C5EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C608);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C624);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C63C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C658);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C670);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C684);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_000021F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C6FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C714);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C730);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C754);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C76C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C780);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C798);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C7A8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" u8 D_00064B31;
#endif

#if FW_VERSION < 201
extern "C" void func_0000A5E8(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if (D_00061E2C != 0) {
        u8 temp_a1 = (u8) arg1->unk8;
        if (temp_a1 == 0x52) {
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
        } else if (temp_a1 == 0x53) {
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
#if FW_VERSION < 150
        } else {
            D_00061E2C = 0;
#endif
        }
    } else {
        u8 temp_a1_2 = (u8) arg1->unk8;
#if FW_VERSION == 100
        if (temp_a1_2 == 0x52) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
        } else if (temp_a1_2 == 0x53) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
        }
#elif FW_VERSION == 103
        if (temp_a1_2 == 0x52) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
        } else if (temp_a1_2 == 0x53) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
        }
#else
        if ((u32)(temp_a1_2 - 0x52) < 2U) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
        }
#endif
    }
}

void func_0000A67C(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x10002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_0000A9BC), (void*) (arg2));
}

extern "C" {
extern const char *D_00061394[];
extern const char D_0005C44C[];
extern const char D_0005ADBC[];
extern const char D_0005ADE4[];
extern const char D_0005AE04[];
extern const char D_0005AE48[];
extern const char D_0005AE68[];
extern const char D_0005C498[];
extern const char D_0000201C[];
extern const char D_0005AD18[];
extern const char D_0005AD38[];
extern const char D_0005AD58[];
extern const char D_0005AD78[];
extern const char D_0005AD9C[];
extern const char D_0005C4B8[];
extern const char D_0005C4D4[];
extern const char D_0005C4F4[];
extern const char D_0005C510[];
extern const char D_0005C52C[];
extern const char D_0005C548[];
extern const char D_0005C568[];
extern const char D_0005C588[];
extern const char D_0005C5A0[];
extern const char D_0005C5B8[];
extern const char D_0005C5D0[];
extern const char D_0005C5EC[];
extern const char D_0005C608[];
extern const char D_0005C624[];
extern const char D_0005C63C[];
extern const char D_0005C658[];
void func_0001C72C(void *);
void func_0001C6A4(void *);
void func_00011178(void);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000A6A8(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if ((arg1->unk8 >> 8) & 0x80) {
        if (D_00061E2C != 0) {
            D_00061E2C = 0;
        }
        return;
    }
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    const char *name = arg0->name;
    if (sce_paf_private_strcmp(name, D_0005C44C) == 0) {
        func_0001C72C((void *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005ADBC) == 0) {
        func_0001C6A4((void *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005ADE4) == 0) {
        func_0001C5CC((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AE04) == 0) {
        func_0001C594((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005C474) == 0) {
        func_0001C55C((MusicPlayerObj *) D_00061E1C);
        D_00061E2C = 1;
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005AE24) == 0) {
        func_0001C524((MusicPlayerObj *) D_00061E1C);
        D_00061E2C = 1;
    } else if (sce_paf_private_strcmp(name, D_0005AE48) == 0) {
        func_0001C410((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AE68) == 0) {
        func_0001C480((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005C498) == 0) {
        func_0001C44C((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0000201C) == 0) {
        ((void (*)(void)) func_00011130)();
    } else if (sce_paf_private_strcmp(name, D_0005AD18) == 0) {
        func_0001C638((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AD38) == 0) {
        func_00011178();
    } else if (sce_paf_private_strcmp(name, D_0005AD58) == 0) {
        func_0001C918(D_00061E1C, 1);
        func_00011228(1);
        func_0001C7C4((struct Obj_1C7C4 *) D_00061E1C, 0);
        func_00011290(0);
        func_0001C66C(D_00061E1C);
        func_000113E8(0);
    } else if (sce_paf_private_strcmp(name, D_0005AD78) == 0) {
        func_000110CC();
    } else if (sce_paf_private_strcmp(name, D_0005AD9C) == 0) {
        D_00061DFC->PageOpen((const char *) &D_0005C2C8, 0, 0);
        D_00061DFC->PageActivate((const char *) &D_0005C2C8);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:5197
extern "C" u8 D_00064B31;
extern "C" s32 func_0001D054(MusicMainObj *);
extern "C" s32 func_0001CF84(MusicMainObj *);
extern "C" void func_0000A6A8(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if (D_00064B31 != 0) {
        return;
    }
    if ((arg1->unk8 >> 8) & 0x80) {
        if (D_00061E2C != 0) {
            D_00064B31 = 1;
            D_00061E2C = 0;
        }
        return;
    }
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    const char *name = arg0->name;
    if (sce_paf_private_strcmp(name, D_0005C44C) == 0) {
        s32 r = func_0001D054((MusicMainObj *) D_00061E1C);
        if (r != 0) {
            func_00004200((s32) D_00061E48, r);
        }
    } else if (sce_paf_private_strcmp(name, D_0005ADBC) == 0) {
        s32 r = func_0001CF84((MusicMainObj *) D_00061E1C);
        if (r != 0) {
            func_00004200((s32) D_00061E48, r);
        }
    } else if (sce_paf_private_strcmp(name, D_0005ADE4) == 0) {
        func_0001C5CC((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AE04) == 0) {
        func_0001C594((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005C474) == 0) {
        func_0001C55C((MusicPlayerObj *) D_00061E1C);
        D_00061E2C = 1;
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005AE24) == 0) {
        func_0001C524((MusicPlayerObj *) D_00061E1C);
        D_00061E2C = 1;
    } else if (sce_paf_private_strcmp(name, D_0005AE48) == 0) {
        func_0001C410((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AE68) == 0) {
        func_0001C480((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005C498) == 0) {
        func_0001C44C((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0000201C) == 0) {
        ((void (*)(void)) func_00011130)();
    } else if (sce_paf_private_strcmp(name, D_0005AD18) == 0) {
        func_0001C638((MusicPlayerObj *) D_00061E1C);
    } else if (sce_paf_private_strcmp(name, D_0005AD38) == 0) {
        func_00011178();
    } else if (sce_paf_private_strcmp(name, D_0005AD58) == 0) {
        func_0001C918(D_00061E1C, 1);
        func_00011228(1);
        func_0001C7C4((struct Obj_1C7C4 *) D_00061E1C, 0);
        func_00011290(0);
        func_0001C66C(D_00061E1C);
        func_000113E8(0);
    } else if (sce_paf_private_strcmp(name, D_0005AD78) == 0) {
        func_000110CC();
    } else if (sce_paf_private_strcmp(name, D_0005AD9C) == 0) {
        D_00061DFC->PageOpen((const char *) &D_0005C2C8, 0, 0);
        D_00061DFC->PageActivate((const char *) &D_0005C2C8);
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_0000A9BC(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
#if FW_VERSION == 100
    char *temp_s0;
    if ((u8) arg1->unk8 == 0x1A) {
        if (D_00061E2C != 0) {
            D_00061E2C = 0;
            return;
        }
        temp_s0 = (char *) arg0->name;
        if ((sce_paf_private_strcmp(temp_s0, (const char *) &D_0005C474) == 0) || (sce_paf_private_strcmp(temp_s0, (const char *) &D_0005AE24) == 0)) {
            func_0001C604((MusicPlayerObj *) D_00061E1C);
        }
    }
#else
    if (D_00061E2C != 0) {
        switch (arg1->unk8 & 0xFFU) {
        case 0x1A:
            D_00061E2C = 0;
            break;
        case 0x52:
            func_0001C594((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
            break;
        case 0x53:
            func_0001C5CC((MusicPlayerObj *) D_00061E1C);
            D_00061E2C = 0;
            break;
        }
    } else {
        switch (arg1->unk8 & 0xFFU) {
        case 0x1A:
        case 0x52:
        case 0x53:
            func_0001C604((MusicPlayerObj *) D_00061E1C);
            D_00064B31 = 0;
            break;
        }
    }
#endif
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000A9BC(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    switch (ev->unk8 & 0xFF) {
    case 0x1A:
        if (D_00061E2C != 0) {
            D_00061E2C = 0;
        } else {
            const char *name = w->name;
            if (sce_paf_private_strcmp(name, (const char *) &D_0005C474) == 0 || sce_paf_private_strcmp(name, (const char *) &D_0005AE24) == 0) {
                func_0001C604((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 0;
            }
        }
        break;
    case 0x52:
    case 0x53:
        if (D_00061E2C != 0) {
            switch (ev->unk8 & 0xFF) {
            case 0x52:
                func_0001C594((MusicPlayerObj *) D_00061E1C);
                break;
            case 0x53:
                func_0001C5CC((MusicPlayerObj *) D_00061E1C);
                break;
            }
            D_00061E2C = 0;
        } else {
            switch (ev->unk8 & 0xFF) {
            case 0x52:
                func_0001C604((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 0;
                break;
            case 0x53:
                func_0001C604((MusicPlayerObj *) D_00061E1C);
                D_00064B31 = 0;
                break;
            }
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000AA40(paf::PhWidget *arg0) {
    paf::PhWidget *w;
    if ((paf::PhWidget *) D_00061E0C != NULL) {
        w = (paf::PhWidget *) D_00061E0C;
    } else {
        const char *name = arg0->name;
        s32 idx = 0;
        if (sce_paf_private_strcmp(name, D_0005C44C) == 0) {
            idx = 0;
        } else if (sce_paf_private_strcmp(name, D_0005ADBC) == 0) {
            idx = 1;
        } else if (sce_paf_private_strcmp(name, D_0005ADE4) == 0) {
            idx = 2;
        } else if (sce_paf_private_strcmp(name, D_0005AE04) == 0) {
            idx = 3;
        } else if (sce_paf_private_strcmp(name, (const char *) &D_0005C474) == 0) {
            idx = 4;
        } else if (sce_paf_private_strcmp(name, (const char *) &D_0005AE24) == 0) {
            idx = 5;
        } else if (sce_paf_private_strcmp(name, D_0005AE48) == 0) {
            idx = 6;
        } else if (sce_paf_private_strcmp(name, D_0005AE68) == 0) {
            idx = 7;
        } else if (sce_paf_private_strcmp(name, D_0005C498) == 0) {
            idx = 8;
        } else if (sce_paf_private_strcmp(name, D_0000201C) == 0) {
            idx = 9;
        } else if (sce_paf_private_strcmp(name, D_0005AD18) == 0) {
            idx = 10;
        } else if (sce_paf_private_strcmp(name, D_0005AD38) == 0) {
            idx = 11;
        } else if (sce_paf_private_strcmp(name, D_0005AD58) == 0) {
            idx = 12;
        } else if (sce_paf_private_strcmp(name, D_0005AD78) == 0) {
            idx = 13;
        } else if (sce_paf_private_strcmp(name, D_0005AD9C) == 0) {
            idx = 14;
        }
        const char *child = D_00061394[idx];
        w = (paf::PhWidget *) arg0->unk1D0->FindChild(child, 0);
    }
    w->SetFocus(0, false);
    D_00061E0C = (s32) arg0;
}

extern "C" void func_0000AC70(paf::PhWidget *arg0) {
    arg0->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    const char *name = arg0->name;
    const u16 *msg = NULL;
    if (sce_paf_private_strcmp(name, D_0005C44C) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C4B8, -1);
    } else if (sce_paf_private_strcmp(name, D_0005ADBC) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C4F4, -1);
    } else if (sce_paf_private_strcmp(name, D_0005ADE4) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C510, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AE04) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C52C, -1);
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005C474) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C548, -1);
    } else if (sce_paf_private_strcmp(name, (const char *) &D_0005AE24) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C568, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AE48) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C588, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AE68) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C5A0, -1);
    } else if (sce_paf_private_strcmp(name, D_0005C498) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C5B8, -1);
    } else if (sce_paf_private_strcmp(name, D_0000201C) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C5D0, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AD18) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C5EC, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AD38) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C608, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AD58) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C624, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AD78) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C63C, -1);
    } else if (sce_paf_private_strcmp(name, D_0005AD9C) == 0) {
        msg = (const u16 *) scePaf_BB3CBD19(D_00061DFC, (s32) D_0005C658, -1);
    }
    paf::PhWidget *txt = (paf::PhWidget *) arg0->unk1D0->FindChild(D_0005C4D4, 0);
    {
        Str3600 s((const char *) msg);
        txt->vfuncB0(&s, 0);
    }
    sce_paf_private_strcpy((char *) &D_00061360, name);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000AFB4(paf::PhWidget *arg0) {
    arg0->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.7f));
    arg0->KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" u8 D_00064B31;

extern "C" void func_0000AFB4(paf::PhWidget *arg0) {
    arg0->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.7f));
    arg0->KillTimerCB(0x1000002);
    D_00064B31 = 0;
}

#if FW_VERSION >= 150
extern "C" void func_000030DC(s32 page, float red);
extern "C" void func_000032EC(s32 page, s32 idx, float red);
extern "C" s32 InputDevice_PspPad_GetKeyAssign(void);
extern "C" const char D_00060E30[];
extern "C" const char D_00060E74[];
#endif
extern char D_0005C670[];
extern char D_0005C684[];
extern "C" void sceVshCommonGui_D4353F96(const paf::SurfaceRCPtr<paf::Surface> *, const u16 *, s32);

extern "C" void func_0000B014(paf::PhWidget *arg0) {
#if FW_VERSION >= 150
    if (InputDevice_PspPad_GetKeyAssign() == 1) {
        paf::PhWidget *w1 = arg0->FindChild(D_00060E30, 0);
        paf::PhWidget *w2 = arg0->FindChild(D_00060E74, 0);
        vec4 pos1 = w1->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        vec4 pos2 = w2->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        w1->SetPos_ontimer(pos2, NULL);
        w1->KillTimerCB(0x1000001);
        w2->SetPos_ontimer(pos1, NULL);
        w2->KillTimerCB(0x1000001);
    }
#endif
    func_0000BBE4();
#if FW_VERSION < 150
    func_000030DC((s32) &D_0005C15C);
    func_000030DC((s32) &D_0005C2B8);
#else
    func_000032EC((s32) &D_0005C2B8, -1, 0.0f);
    func_000030DC((s32) &D_0005C15C, 0.0f);
#endif
    arg0->vfunc54(1, 0.0f);
    arg0->KillTimerCB(0x1000003);
    float d = 200.0f;
    arg0->SetAnim(0x1000003, d, d, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C670);
        const u16 *msg = scePaf_BB3CBD19((paf::View *) D_00061DFC, D_0005C684, -1);
        sceVshCommonGui_D4353F96(&tex, msg, 0);
    }
    D_00061E30 = 1;
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION < 150
extern "C" void func_00003068(s32 page);
#else
extern "C" void func_000030DC(s32 page, float red);
extern "C" void func_000032EC(s32 page, s32 idx, float red);
#endif

extern "C" void func_0000B134(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if (!((arg1->unk8 >> 8) & 0x80)) {
        D_00061DFC->PageClose(arg2);
        D_00061DFC->PageActivate((char const *) &D_0005C15C);
#if FW_VERSION < 150
        func_00003068((s32) &D_0005C2B8);
        func_00003068((s32) &D_0005C15C);
#else
        func_000032EC((s32) &D_0005C2B8, -1, 1.0f);
        func_000030DC((s32) &D_0005C15C, 1.0f);
#endif
        if (func_00015BAC(D_00061E34, D_00061E20, 1) > 0) {
            func_0000BB6C();
        }
        if (D_00061E2D) {
            func_0000F150(func_00016774(D_00061E34, D_00061E20, D_00061E24));
        } else {
            vsh::Infobar_Close(false);
        }
        D_00061E30 = 0;
        vsh::ShowButtonNavigation_Back(false);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_00002048.c:5431
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005C670[];
extern char D_0005C684[];
extern u8 D_00061E30;
void sceVshCommonGui_D4353F96(const paf::SurfaceRCPtr<paf::Surface> *, const u16 *, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B014(paf::PhWidget *arg0) {
    func_0000BBE4();
    func_000030DC((s32) &D_0005C2B8);
    func_000030DC((s32) &D_0005C15C);
    arg0->KillTimerCB(4);
    float d = 200.0f;
    arg0->SetAnim(0x1000003, d, d, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C670);
        const u16 *msg = scePaf_BB3CBD19((paf::View *) D_00061DFC, D_0005C684, -1);
        sceVshCommonGui_D4353F96(&tex, msg, 0);
    }
    D_00061E30 = 1;
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION == 103
// music_plugin_00002048.c:5431
#endif

#if FW_VERSION < 201
extern u8 D_00061E30;
extern "C" s32 func_00015BAC(MusicDbRef, s32, s32);
extern "C" void func_0000BB6C(void);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B134(paf::PhWidget * arg0, paf::PhEvent *arg1, s32 arg2) {
    const float t = 200.0f;
    if (!((arg1->unk8 >> 8) & 0x80)) {
        arg0->SetTimeout(4, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B2E0, (void *) arg2);
        arg0->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        D_00061DFC->PageActivate((char const *) &D_0005C15C);
        func_00003068((s32) &D_0005C2B8);
        func_00003068((s32) &D_0005C15C);
        if (func_00015BAC(D_00061E34, D_00061E20, 1) > 0) {
            func_0000BB6C();
        }
        if (D_00061E2D) {
            func_0000F150(func_00016774(D_00061E34, D_00061E20, D_00061E24));
        } else {
            vsh::Infobar_Close();
        }
        D_00061E30 = 0;
        vsh::ShowButtonNavigation_Back(false);
    }
}
#endif

#if FW_VERSION < 201
void func_0000B288(MusicMainObj *arg0) {
    arg0->unk14 = (s32) (arg0->unk14 & ~0x490);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B29C(paf::PhWidget *arg0) {
    arg0->SetVisible(1, 0.0f);
}
#endif

#if FW_VERSION < 201
void func_0000B2E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#if FW_VERSION == 100
    D_00061DFC->paf::View::PageClose((void *) arg3);
#else
    ((paf::PhWidget *) arg0)->vfunc6C(6, 9);
#endif
}

struct ArgB304 { s32 f0; s32 f4; };
extern "C" s32 D_000613D0;
extern "C" Ops61E08 *D_00061E08;
extern "C" s32 D_00061E14;
extern "C" char D_0005B8AC[];
#endif

#if FW_VERSION == 100
extern "C" void func_0000B304(s32 a0, ArgB304 *a1) {
    D_00061E38 = 0;
    if (a0 == -1) {
        func_000032EC(a1->f4, 1, 1.0f);
        func_000032EC((s32)D_0005B8AC, D_000613D0 + 1, 1.0f);
        D_00061E08->fn18(10);
    }
    if (D_000613D0 < 0) {
        D_00061E08->fn0(2);
        D_00061E14 = 0;
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:5512
#if FW_VERSION >= 150
extern "C" void func_000032EC(s32 page, s32 idx, float red);
#endif

extern "C" void func_0000B304(s32 a0, ArgB304 *a1) {
    D_00061E38 = 0;
    if (a0 == -1) {
        if (D_000613D0 < 0) {
            if (D_00061E1C->unk14 != 0) {
                D_00061E08->fn0(3);
            } else {
                D_00061E08->fn0(2);
            }
            D_00061E14 = 0;
        } else {
        func_000032EC(a1->f4, 1, 1.0f);
        func_000032EC((s32)D_0005B8AC, D_000613D0 + 1, 1.0f);
#if FW_VERSION < 150
        D_00061E08->fn18(12);
#else
        D_00061E08->fn1C(12);
#endif
        }
    }
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION < 201
void func_0000B3C0(void) {
    D_00061E3C = 0;
}

extern "C" {
extern s32 D_00061358;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B3CC(void) {
    paf::PhWidget *root = (paf::PhWidget *) D_00061DFC->PageRoot((void *) D_00061DFC->GetTopPage());
    vsh::OptionMenu::Close((paf::View *) D_00061DFC, root->name, D_0005B8AC);
    paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    list->FocusIn(0.0f);
    list->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
    list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
    if (D_000613D0 > 0) {
        list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1);
        D_00061E08->fn18(4);
    } else {
        D_00061E08->fn18(D_00061358);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:6168
extern "C" float D_00064078;
extern s32 D_00064088;
extern "C" void func_0000B3CC(void) {
    paf::PhWidget *root = (paf::PhWidget *) D_00061DFC->PageRoot((void *) D_00061DFC->GetTopPage());
    vsh::OptionMenu::Close((paf::View *) D_00061DFC, root->name, D_0005B8AC);
#if FW_VERSION >= 150
    s32 type = func_00014020((void *) D_00061E14);
#endif
    paf::PhXmList *list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
#if FW_VERSION >= 150
    list->FocusIn(200.0f);
    list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
#else
    Item7B24 *item = 0;
    if (func_000166C4(D_00061E34, D_00061E14) > 0) {
        item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    }
    s32 type = func_00014020(item);
    list->FocusIn(0.0f);
    list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
    if (item != 0 && isFolder(item)) {
        list->vfunc84((D_00061E18 << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
    }
#endif
    list->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
    list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
    if (D_000613D0 > 0) {
        list = WIDGET_CAST_8698(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        if (type == 1) {
            list->SetFocusItemAlpha(1.0f, 200.0f, 0.0f);
        }
        list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1);
#if FW_VERSION >= 150
        D_00061E08->fn1C(D_00064088);
#else
        D_00061E08->fn18(D_00064088);
#endif
    } else {
        if (type == 1) {
            list->AnimIconMove(D_00061E18, vec4(-50.0f, 41.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
#if FW_VERSION >= 150
        D_00061E08->fn1C(D_00061358);
#else
        D_00061E08->fn18(D_00061358);
#endif
    }
}
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_B608(T, expr) WIDGET_CAST_2840(T, expr)

extern "C" {
extern bool D_00061E2F;
extern bool D_00061E32;
extern s32 D_000613D0;
extern s32 D_000613D8;
extern s32 D_00061E0C;
extern s32 D_00061E20;
extern s32 D_00061E24;
extern s32 D_00061E28;
void func_0000370C(paf::PhXmList *);
void func_0000F394(void);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B608(void) {
    if (((u8 *) D_00061E1C)[0x14] != 0) {
        func_0000166C((MusicPlayerObj *) D_00061E1C);
    }
    ((FwB608 *) paf::Framework::Instance())->unk8C = D_00061E32;
    D_00061E48->KillTimerCB(0x3000000);
    D_00061E48->KillTimerCB(1);
    D_00061E48->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000099AC, 0);
    func_000030DC((s32) &D_0005C15C);
    func_000030DC((s32) &D_0005C2C8);
    if (D_00061E2F) {
        D_00061E00->PlaySound((const char *) &D_0005BD48);
        func_0000F394();
    } else {
        ((void (**)(s32, s32, float)) D_00061E08)[8](2, 1, 99.9f);
        ((void (**)(s32, s32, float)) D_00061E08)[8](2, 0, 99.9f);
        for (s32 i = 0; i <= D_000613D0; i++) {
            func_0000370C(WIDGET_CAST_B608(paf::PhXmList, D_00061E44->GetChild(i + 1)));
        }
    }
    D_000613D8 = 5;
    D_00061E0C = 0;
    D_00061E20 = 0;
    D_00061E24 = 0;
    D_00061E28 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
// music_plugin_00002048.c:6209
extern bool D_00064B1D;
extern "C" void func_0000B608(void) {
    StopTrack(D_00061E1C);
    D_00061E48->KillTimerCB(0x3000000);
    D_00061E48->KillTimerCB(1);
    StartLeaveTimer(D_00061E48, 200.0f);
    func_000030DC((s32) &D_0005C15C);
    func_000030DC((s32) &D_0005C2C8);
    if (D_00064B1D) {
        func_0000F394();
    } else {
        for (s32 i = 0; i <= D_000613D0; i++) {
            func_0000370C(WIDGET_CAST_B608(paf::PhXmList, D_00061E44->GetChild(i + 1)));
        }
        D_00061E08->fn20(2, 1, 99.9f);
        D_00061E08->fn20(2, 0, 99.9f);
        if (D_00061E14 == 0) {
            D_00061E08->fn0(2);
        }
    }
    D_000613D8 = 5;
    D_00061E0C = 0;
    D_00061E20 = 0;
    D_00061E24 = 0;
    D_00061E28 = 0;
    D_00061E31 = 0;
}
#else
/* stops playing and shows the lists again */
extern "C" void func_0000B608(void) {
    StopTrack(D_00061E1C);
    D_00061E48->KillTimerCB(0x3000000);
    D_00061E48->KillTimerCB(1);
    StartLeaveTimer(D_00061E48, 200.0f);
    func_000030DC((const char *) &D_0005C15C, 0.0f);
    func_000030DC((const char *) &D_0005C2C8, 0.0f);
    if (D_00064B1C) {
        func_0000F394();
    } else {
        for (s32 i = 0; i <= D_000613D0; i++) {
            func_0000370C(WIDGET_CAST_B608(paf::PhXmList, D_00061E44->GetChild(i + 1)));
        }
        D_00061E08->fn24(2, 1, 99.9f);
        D_00061E08->fn24(2, 0, 99.9f);
        if (D_00061E14 == 0) {
            D_00061E08->fn0(2);
        }
    }
    D_000613D8 = 5;
    D_00061E0C = 0;
    D_00061E20 = 0;
    D_00061E24 = 0;
    D_00061E28 = 0;
    D_00061E31 = 0;
}
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern u8 D_000613D4;
extern u8 D_000613D5;
extern "C" void func_0000400C(paf::PhXmList *list, const vec4 *pos);
extern "C" void func_0000418C(paf::PhXmList *list, s32 group);
extern "C" void func_0001F7DC(s32, s32);
/* the lists of one kind (2 tracks, 1 groups) have become invalid: stops its track and closes what shows them */
extern "C" void func_0000B7E8(s32 kind) {
    switch (kind) {
    case 2:
        if (D_000613D4 != 0) {
            return;
        }
        D_000613D4 = 1;
        break;
    case 1:
        if (D_000613D5 != 0) {
            return;
        }
        func_0001F980((void *) func_0001E318());
        D_000613D5 = 1;
        break;
    }
    if (kind == func_00014020((void *) D_00061E20)) {
        func_0000A24C();
        StopTrack(D_00061E1C);
        D_00061E48->KillTimerCB(0x3000000);
        D_00061E48->KillTimerCB(1);
        StartLeaveTimer(D_00061E48, 0.0f);
        D_000613D8 = 5;
        D_00061E0C = 0;
        D_00061E20 = 0;
        D_00061E24 = 0;
        D_00061E28 = 0;
        D_00061E31 = 0;
        if (D_00061E30 != 0) {
            vsh::ShowButtonNavigation_Back(false);
        }
#if FW_VERSION >= 150
        if (vsh::Infobar_IsOpened()) {
            vsh::Infobar_Close(false);
        }
#else
        vsh::Infobar_Close(false);
#endif
#if FW_VERSION >= 150
        D_00061E08->fn24(2, 1, 99.9f);
        D_00061E08->fn24(2, 0, 99.9f);
#else
        D_00061E08->fn20(2, 1, 99.9f);
        D_00061E08->fn20(2, 0, 99.9f);
#endif
        if (D_00061E14 == 0) {
            D_00061E08->fn0(2);
        }
#if FW_VERSION >= 150
        D_00064B1C = 0;
#else
        D_00064B1D = 0;
#endif
        D_00061E30 = 0;
        D_00061E2C = 0;
        D_00064B31 = 0;
        D_00061E2D = 0;
        D_00064B33 = 0;
        func_0001F7DC(func_0001E318(), 0);
    }
    if (kind == func_00014020((void *) D_00061E14)) {
        func_00007D04();
        func_00009180();
        func_000046B8();
        func_00006764();
        func_000063C4();
        paf::PhWidget *root = (paf::PhWidget *) D_00061DFC->PageRoot((void *) D_00061DFC->GetTopPage());
        if ((paf::PhWidget *) D_00061E44 != root) {
            vsh::OptionMenu::Close((paf::View *) D_00061DFC, root->name, NULL);
            void *page = D_00061DFC->unk1C8;
            if (root != (paf::PhWidget *) D_00061DFC->PageRoot(page)) {
                D_00061DFC->PageClose(page);
                vsh::ShowButtonNavigation_Enter(false);
                vsh::ShowButtonNavigation_Back(false);
            }
        }
        s32 node = D_00061E14;
        paf::PhXmList *list;
        for (s32 i = 2; i > 0; i--) {
            list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(i));
            list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
            list->SetInfoImageAlpha(1.0f, 0.0f, 0.0f);
            list->SetFocusItemAlpha(1.0f, 0.0f, 0.0f);
            list->PlayerEnd(0.0f);
            list->ReleaseLabel(0xFFFF, 0x18);
            list->FocusOut(0.0f);
            list->SetVisible(1, 0.0f);
            func_0000400C(list, &vec4(-27.0f, 18.0f, 0.0f, 1.0f));
            if (i <= D_000613D0) {
                node = func_0001689C(D_00061E34, node);
                func_0000418C(list, node);
            }
        }
        list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(1));
        list->KillTimerCB(0);
        func_0000BBE4();
        if (D_00061E38 != 0) {
            D_00061E38->HideDelete();
            D_00061E38 = 0;
            vsh::ShowButtonNavigation_Back(false);
        }
        D_00064B3C = 0;
        if (D_00061E1C->unk14) {
            D_00061E08->fn0(3);
        } else {
            D_00061E08->fn0(2);
        }
        D_000613D0 = -1;
        D_00061E14 = 0;
#if FW_VERSION < 150
        D_00064B1C = 0;
#endif
    }
#if FW_VERSION < 150
    func_0001D6A8(D_00061E1C, kind);
#endif
}
#endif

#if FW_VERSION < 201
extern "C" {
    extern s32 D_00061E20;
    extern u8 D_00061E2E;
    void func_0000A24C(void);
    void func_00007D04(void);
    void func_00009180(void);
    void func_000046B8(void);
    void func_00006764(void);
    void func_000063C4(void);
    void func_0000BBE4(void);
    s32 *func_0001403C(s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000B7E8(s32 arg0) {
    s32 cur = func_00014020(D_00061E20);
    if (arg0 == cur) {
        func_0000A24C();
        D_00061E2F = 0;
        func_0001C44C((MusicPlayerObj *) D_00061E1C);
        float t = 200.0f;
        D_00061E48->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        func_000030DC((s32) &D_0005C15C);
        func_000030DC((s32) &D_0005C2C8);
        vsh::ShowButtonNavigation_Back(false);
        vsh::Infobar_Close();
        D_00061E2D = 0;
        D_00061E2E = 0;
        D_00061E2F = 0;
        D_00061E30 = 0;
    }
    if (arg0 == func_00014020(D_00061E14)) {
        func_00007D04();
        func_00009180();
        func_000046B8();
        func_00006764();
        func_000063C4();
        void *top = (void *) D_00061DFC->GetTopPage();
        paf::PhWidget *root = (paf::PhWidget *) D_00061DFC->PageRoot(top);
        if ((paf::PhWidget *) D_00061E44 != root) {
            vsh::OptionMenu::Close((paf::View *) D_00061DFC, root->name, NULL);
            void *p1c8 = *(void **) ((u8 *) D_00061DFC + 0x1C8);
            paf::PhWidget *r2 = (paf::PhWidget *) D_00061DFC->PageRoot(p1c8);
            if (root != r2) {
                r2->SetTimeout(4, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0000B2E0, p1c8);
                r2->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            }
        }
        for (s32 i = 0; i <= D_000613D0; i++) {
            paf::PhXmList *list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(i + 1));
            list->SetOtherLabelAlpha(1.0f, 200.0f, 0.0f);
            list->FocusOut(200.0f);
            list->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
        func_0000BBE4();
        if (D_00061E38 != 0) {
            D_00061E38->HideDelete();
            D_00061E38 = 0;
        }
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        if (D_00061E1C->unk14) {
            if (arg0 == cur) {
                D_00061E08->fn0(2);
            } else {
                D_00061E08->fn0(3);
            }
        } else {
            D_00061E08->fn0(2);
        }
        D_000613D0 = -1;
        D_00061E14 = 0;
    }
    s32 v = func_0001403C(arg0)[2];
    func_00016D58(D_00061E34, v);
    func_0001D6A8(D_00061E1C, arg0);
}

extern "C" void func_0000BB6C(void) {
    const float t = 200.0f;
    D_00061E40->SetAnim(0x1000003, t, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void func_0000BB6C(void) {
    const float t = 200.0f;
    D_00061E40->SetAnim(0x1000003, t, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    D_00061E04->fnA8(3);
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
}
#endif

#if FW_VERSION == 152

extern "C" void func_0000BB6C(void) {
    const float t = 200.0f;
    D_00061E40->SetAnim(0x1000003, t, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    D_00061E04->fnA8(3);
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BBE4(void) {
    const float t = 200.0f;
    D_00061E40->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (!D_00061E04->f18(D_00061E04)) {
        paf::PhAppear::ShadowRender()->SetStyle(6, 9);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:5748
extern "C" void func_0000BBE4(void) {
    const float t = 200.0f;
    D_00061E40->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (!((s32 (*)(void)) D_00061E04->f18)()) {
        D_00061E04->fnA8(9);
        paf::PhAppear::ShadowRender()->SetStyle(6, 9);
    } else {
        D_00061E04->fnA8(3);
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
}
#endif

#if FW_VERSION < 201
struct JobArg44DC;
extern "C" {
extern s32 D_00061DE8;
paf::SurfaceRCPtr<paf::Surface> func_00016310(MusicDbRef, void *, s32, s32);
#if FW_VERSION != 100
void func_000044DC(s32 status, struct JobArg44DC *arg);
#endif
void Job_Cancel2(s32, s32);
s32 Job_Start(s32, void *, void *, s32, s32, void *);
}
struct JobArgBC90 {
    void *a0;
    s32 a1, a2, a3, a4;
    JobArgBC90() : a1(0), a2(0), a3(0), a4(0) {}
    JobArgBC90(void *x) : a0(x), a1(0), a2(0), a3(0), a4(0) {}
};
#endif

#if FW_VERSION < 201
struct WStrDAB4;
namespace paf {
WStrDAB4 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}

struct ItemBDF4 {
#if FW_VERSION >= 150
    u8 pad0[0x5C];
#else
    u8 pad0[0x58];
#endif
    s32 f58;
#if FW_VERSION >= 103
    u8 pad5C[0x2C];
#else
    u8 pad5C[0x28];
#endif
    char *f84;
};
#endif

#if FW_VERSION == 152
// music_plugin_00002048.c:6410
extern "C" void func_0000BC90(void *arg0) {
    func_000046B8();
    if (func_00015BAC(D_00061E34, (s32) arg0, 1) == 0) {
        JobArgBC90 *j = new JobArgBC90;
        j->a0 = arg0;
        LockItem(D_00061E34, (s32) arg0, true);
        D_00061DE8 = Job_Start(0, (void *) func_00004478, j, 0xFFFD8A96, -1, (void *) func_000044DC);
    } else {
        paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg0, 1, 0);
        if (tex.ptr != 0) {
            paf::PhWidget *w = D_00061E40;
            w->SetTexture(tex, 0);
            if (D_00061E30 == 0) {
                func_0000BB6C();
            }
        } else {
            func_0000BBE4();
        }
    }
}

extern "C" const u16 *func_00016244(MusicDbRef, s32);
/* fills one list entry for a track group; an icon that is not loaded yet is left to a job */
extern "C" void func_0000D064(ItemBDF4 *item, WgtVirtC63C *list, s32 idx) {
    u16 buf[10];
    WStrC63C str;
    s32 iconSize = 0x40;
    s32 count = func_000165FC(D_00061E34, (s32)item);
    s32 rating = 20;
#if FW_VERSION >= 150
    if (func_00013EA0((s32)item) < 3U) {
#else
    if (func_00013EA0((s32)item) == 3) {
        func_0000B7E8(func_00014020(item));
        return;
    }
    {
#endif
        if (item->f58 == 5) {
            iconSize = 0x50;
            rating = func_000177DC(D_00061E34, item, func_000179E4(D_00061E34, (s32)item));
        }
        func_000012F0(&str, func_00016244(D_00061E34, (s32)item));
        list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
        sce_paf_private_swprintf(buf, 10, D_000021F8, count);
#if FW_VERSION >= 150
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count == 1) ? D_00061FA0 : D_00061FA4, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#else
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count > 1) ? D_00061FA4 : D_00061FA0, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#endif
        list->vB0(str, (idx << 16) | 5);

        if (func_00015BAC(D_00061E34, (s32)item, 0) == 0) {
            Job32C63C *job;
            if ((u32)D_00061DCC.count < 25) {
                job = new Job32C63C();
            } else {
                job = (Job32C63C *)D_00061DCC.head->next->data;
                func_00012FA0((List32C63C *)&D_00061DCC);
                UnlockItem(D_00061E34, (s32)job->item, false);
            }
            job->item = item;
            job->list = list;
            job->idx = idx;
            job->iconSize = iconSize;
            LockItem(D_00061E34, (s32)item, false);
            if (D_00061DF0 == 0) {
                D_00061DF0 = Job_Start(0, (void *)func_00006450, job, 0xFFFD8A95, -1, (void *)func_000064B4);
            } else {
                func_00012FFC((List32C63C *)&D_00061DCC, &job);
            }
            if (item->f58 == 5) {
                list->vA8(D_00061F60, idx << 16);
#if FW_VERSION >= 150
                list->vA8(D_00066974, (idx << 16) | 7);
#else
                list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 7);
#endif
                list->vA8(D_00061F64, (idx << 16) | 0xE);
            } else {
                if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        } else {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, iconSize);
            if (item->f58 == 5) {
                list->v7C((idx << 16) | 7, 0x19, 3);
                list->v7C((idx << 16) | 0xE, 0x19, 3);
                if (surf.ptr != NULL) {
                    list->vA8(surf, idx << 16);
                } else {
                    list->vA8(D_00061F68, idx << 16);
                }
                list->vA8(D_00061F84, (idx << 16) | 7);
                list->vA8(D_00061F88, (idx << 16) | 0xE);
            } else {
                if (surf.ptr != NULL) {
                    list->vA8(D_00064C60, idx << 16);
                    list->vA8(surf, (idx << 16) | 1);
                    vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
                    f32 width = (f32) surf.ptr->width;
                    f32 height = (f32) surf.ptr->height;
                    if (width < height) {
                        uv.w = width / height;
                        uv.y = (1.0 - uv.w) * 0.5;
                    } else {
                        uv.z = height / width;
                        uv.x = (1.0 - uv.z) * 0.5;
                    }
                    list->v84((idx << 16) | 1, 0x17, uv);
                    list->v84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
                } else if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        }
        list->v84((idx << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
        list->v7C((idx << 16) | 1, 6, 1);
        list->vA8(D_00061F8C, (idx << 16) | 0xA);
        list->vA8(D_00061F90, (idx << 16) | 0xB);
    }
    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_0001415C((s32)item) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}
#endif

#if FW_VERSION == 150
// music_plugin_00002048.c:6410
extern "C" void func_0000BC90(void *arg0) {
    func_000046B8();
    if (func_00015BAC(D_00061E34, (s32) arg0, 1) == 0) {
        JobArgBC90 *j = new JobArgBC90;
        j->a0 = arg0;
        LockItem(D_00061E34, (s32) arg0, true);
        D_00061DE8 = Job_Start(0, (void *) func_00004478, j, 0xFFFD8A96, -1, (void *) func_000044DC);
    } else {
        paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg0, 1, 0);
        if (tex.ptr != 0) {
            paf::PhWidget *w = D_00061E40;
            w->SetTexture(tex, 0);
            if (D_00061E30 == 0) {
                func_0000BB6C();
            }
        } else {
            func_0000BBE4();
        }
    }
}

extern "C" const u16 *func_00016244(MusicDbRef, s32);
/* fills one list entry for a track group; an icon that is not loaded yet is left to a job */
extern "C" void func_0000D09C(ItemBDF4 *item, WgtVirtC63C *list, s32 idx) {
    u16 buf[10];
    WStrC63C str;
    s32 iconSize = 0x40;
    s32 count = func_000165FC(D_00061E34, (s32)item);
    s32 rating = 20;
#if FW_VERSION >= 150
    if (func_00013EA0((s32)item) < 3U) {
#else
    if (func_00013EA0((s32)item) == 3) {
        func_0000B7E8(func_00014020(item));
        return;
    }
    {
#endif
        if (item->f58 == 5) {
            iconSize = 0x50;
            rating = func_000177DC(D_00061E34, item, func_000179E4(D_00061E34, (s32)item));
        }
        func_000012F0(&str, func_00016244(D_00061E34, (s32)item));
        list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
        sce_paf_private_swprintf(buf, 10, D_000021F8, count);
#if FW_VERSION >= 150
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count == 1) ? D_00061FA0 : D_00061FA4, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#else
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count > 1) ? D_00061FA4 : D_00061FA0, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#endif
        list->vB0(str, (idx << 16) | 5);

        if (func_00015BAC(D_00061E34, (s32)item, 0) == 0) {
            Job32C63C *job;
            if ((u32)D_00061DCC.count < 25) {
                job = new Job32C63C();
            } else {
                job = (Job32C63C *)D_00061DCC.head->next->data;
                func_00012FA0((List32C63C *)&D_00061DCC);
                UnlockItem(D_00061E34, (s32)job->item, false);
            }
            job->item = item;
            job->list = list;
            job->idx = idx;
            job->iconSize = iconSize;
            LockItem(D_00061E34, (s32)item, false);
            if (D_00061DF0 == 0) {
                D_00061DF0 = Job_Start(0, (void *)func_00006450, job, 0xFFFD8A95, -1, (void *)func_000064B4);
            } else {
                func_00012FFC((List32C63C *)&D_00061DCC, &job);
            }
            if (item->f58 == 5) {
                list->vA8(D_00061F60, idx << 16);
#if FW_VERSION >= 150
                list->vA8(D_00066974, (idx << 16) | 7);
#else
                list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 7);
#endif
                list->vA8(D_00061F64, (idx << 16) | 0xE);
            } else {
                if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        } else {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, iconSize);
            if (item->f58 == 5) {
                list->v7C((idx << 16) | 7, 0x19, 3);
                list->v7C((idx << 16) | 0xE, 0x19, 3);
                if (surf.ptr != NULL) {
                    list->vA8(surf, idx << 16);
                } else {
                    list->vA8(D_00061F68, idx << 16);
                }
                list->vA8(D_00061F84, (idx << 16) | 7);
                list->vA8(D_00061F88, (idx << 16) | 0xE);
            } else {
                if (surf.ptr != NULL) {
                    list->vA8(D_00064C60, idx << 16);
                    list->vA8(surf, (idx << 16) | 1);
                    vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
                    f32 width = (f32) surf.ptr->width;
                    f32 height = (f32) surf.ptr->height;
                    if (width < height) {
                        uv.w = width / height;
                        uv.y = (1.0 - uv.w) * 0.5;
                    } else {
                        uv.z = height / width;
                        uv.x = (1.0 - uv.z) * 0.5;
                    }
                    list->v84((idx << 16) | 1, 0x17, uv);
                    list->v84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
                } else if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        }
        list->v84((idx << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
        list->v7C((idx << 16) | 1, 6, 1);
        list->vA8(D_00061F8C, (idx << 16) | 0xA);
        list->vA8(D_00061F90, (idx << 16) | 0xB);
    }
    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_0001415C((s32)item) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BC90(void *arg0) {
    if (func_00015BAC(D_00061E34, (s32) arg0, 1) == 0) {
        JobArgBC90 *j = new JobArgBC90(arg0);
        if (D_00061DE8 != 0) {
            Job_Cancel2(0, D_00061DE8);
        }
        func_00017D28(D_00061E34, (s32) j->a0, 1);
        D_00061DE8 = Job_Start(0, (void *) func_00004478, j, -1, -1, (void *) func_000044DC);
    } else {
        paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg0, 1, 0);
        if (tex.ptr != 0) {
            paf::PhWidget *w = D_00061E40;
            w->SetTexture(tex, 0);
            if (D_00061E30 == 0) {
                func_0000BB6C();
            }
        } else {
            func_0000BBE4();
        }
    }
}
#endif

#if FW_VERSION == 103
extern u8 D_00061E30;

extern "C" void func_0000BC90(void *arg0) {
    if (func_00015BAC(D_00061E34, (s32) arg0, 1) == 0) {
        JobArgBC90 *j = new JobArgBC90(arg0);
        if (D_00061DE8 != 0) {
            Job_Cancel2(0, D_00061DE8);
        }
        LockItem(D_00061E34, (s32) j->a0, true);
        D_00061DE8 = Job_Start(0, (void *) func_00004478, j, 0xFFFD8A96, -1, (void *) func_000044DC);
    } else {
        paf::SurfaceRCPtr<paf::Surface> tex = func_00016310(D_00061E34, arg0, 1, 0);
        if (tex.ptr != 0) {
            paf::PhWidget *w = D_00061E40;
            w->SetTexture(tex, 0);
            if (D_00061E30 == 0) {
                func_0000BB6C();
            }
        } else {
            func_0000BBE4();
        }
    }
}

extern "C" const u16 *func_00016244(MusicDbRef, s32);
/* fills one list entry for a track group; an icon that is not loaded yet is left to a job */
extern "C" void func_0000D180(ItemBDF4 *item, WgtVirtC63C *list, s32 idx) {
    u16 buf[10];
    WStrC63C str;
    s32 iconSize = 0x40;
    s32 count = func_000165FC(D_00061E34, (s32)item);
    s32 rating = 20;
#if FW_VERSION >= 150
    if (func_00013EA0((s32)item) < 3U) {
#else
    if (func_00013EA0((s32)item) == 3) {
        func_0000B7E8(func_00014020(item));
        return;
    }
    {
#endif
        if (item->f58 == 5) {
            iconSize = 0x50;
            rating = func_000177DC(D_00061E34, item, func_000179E4(D_00061E34, (s32)item));
        }
        func_000012F0(&str, func_00016244(D_00061E34, (s32)item));
        list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
        sce_paf_private_swprintf(buf, 10, D_000021F8, count);
#if FW_VERSION >= 150
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count == 1) ? D_00061FA0 : D_00061FA4, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#else
        str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count > 1) ? D_00061FA4 : D_00061FA0, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
#endif
        list->vB0(str, (idx << 16) | 5);

        if (func_00015BAC(D_00061E34, (s32)item, 0) == 0) {
            Job32C63C *job;
            if ((u32)D_00061DCC.count < 25) {
                job = new Job32C63C();
            } else {
                job = (Job32C63C *)D_00061DCC.head->next->data;
                func_00012FA0((List32C63C *)&D_00061DCC);
                UnlockItem(D_00061E34, (s32)job->item, false);
            }
            job->item = item;
            job->list = list;
            job->idx = idx;
            job->iconSize = iconSize;
            LockItem(D_00061E34, (s32)item, false);
            if (D_00061DF0 == 0) {
                D_00061DF0 = Job_Start(0, (void *)func_00006450, job, 0xFFFD8A95, -1, (void *)func_000064B4);
            } else {
                func_00012FFC((List32C63C *)&D_00061DCC, &job);
            }
            if (item->f58 == 5) {
                list->vA8(D_00061F60, idx << 16);
#if FW_VERSION >= 150
                list->vA8(D_00066974, (idx << 16) | 7);
#else
                list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 7);
#endif
                list->vA8(D_00061F64, (idx << 16) | 0xE);
            } else {
                if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        } else {
            paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, iconSize);
            if (item->f58 == 5) {
                list->v7C((idx << 16) | 7, 0x19, 3);
                list->v7C((idx << 16) | 0xE, 0x19, 3);
                if (surf.ptr != NULL) {
                    list->vA8(surf, idx << 16);
                } else {
                    list->vA8(D_00061F68, idx << 16);
                }
                list->vA8(D_00061F84, (idx << 16) | 7);
                list->vA8(D_00061F88, (idx << 16) | 0xE);
            } else {
                if (surf.ptr != NULL) {
                    list->vA8(D_00064C60, idx << 16);
                    list->vA8(surf, (idx << 16) | 1);
                    vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
                    f32 width = (f32) surf.ptr->width;
                    f32 height = (f32) surf.ptr->height;
                    if (width < height) {
                        uv.w = width / height;
                        uv.y = (1.0 - uv.w) * 0.5;
                    } else {
                        uv.z = height / width;
                        uv.x = (1.0 - uv.z) * 0.5;
                    }
                    list->v84((idx << 16) | 1, 0x17, uv);
                    list->v84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
                } else if (item->f58 == 4) {
                    if (item->f84 != NULL && *item->f84 != '\0') {
                        list->vA8(D_00061F54, idx << 16);
                    } else {
                        list->vA8(D_00061F50, idx << 16);
                    }
                } else {
                    list->vA8(D_00061F4C, idx << 16);
                }
                list->vA8(D_00061F58, (idx << 16) | 7);
                list->vA8(D_00061F5C, (idx << 16) | 0xE);
            }
        }
        list->v84((idx << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
        list->v7C((idx << 16) | 1, 6, 1);
        list->vA8(D_00061F8C, (idx << 16) | 0xA);
        list->vA8(D_00061F90, (idx << 16) | 0xB);
    }
    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_0001415C((s32)item) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BDF4(ItemBDF4 *item, WgtVirtC63C *list, s32 idx) {
    u16 buf[10];
    WStrC63C str;
    s32 count = func_000165FC(D_00061E34, (s32)item);
    s32 iconSize = 0x40;
    s32 rating = 0x14;
    if (func_00013EA0((s32)item) == 3) {
        func_0000B7E8(func_00014020(item));
        return;
    }
    if (item->f58 == 5) {
        iconSize = 0x50;
        rating = func_000177DC(D_00061E34, item, func_000179E4(D_00061E34, (s32)item));
    }
    str = func_00015ACC(D_00061E34, (s32)item);
    list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    str = ((WStrC63C (*)(const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *, const u16 *))&paf::FormatString)((count > 1) ? D_00061FA4 : D_00061FA0, buf, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0, (const u16 *)0);
    list->vB0(str, (idx << 16) | 5);

    if (func_00015BAC(D_00061E34, (s32)item, 0) == 0) {
        Job32C63C *job;
        if ((u32)D_00061DCC.count < 10) {
            job = new Job32C63C();
        } else {
            job = (Job32C63C *)D_00061DCC.head->next->data;
            func_00012FA0((List32C63C *)&D_00061DCC);
            func_00017D58(D_00061E34, (s32)job->item, 0);
        }
        job->item = item;
        job->list = list;
        job->idx = idx;
        job->iconSize = iconSize;
        func_00017D28(D_00061E34, (s32)item, 0);
        if (D_00061DF0 == 0) {
            D_00061DF0 = Job_Start(0, (void *)func_00006450, job, -1, -1, (void *)func_000064B4);
        } else {
            func_00012FFC((List32C63C *)&D_00061DCC, &job);
        }
        if (item->f58 == 4) {
            if (item->f84 != NULL && *item->f84 != '\0') {
                list->vA8(D_00061F54, idx << 16);
            } else {
                list->vA8(D_00061F50, idx << 16);
            }
            list->vA8(D_00061F58, (idx << 16) | 7);
            list->vA8(D_00061F5C, (idx << 16) | 0xE);
        } else if (item->f58 == 5) {
            list->vA8(D_00061F60, idx << 16);
            list->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 7);
            list->vA8(D_00061F64, (idx << 16) | 0xE);
        } else {
            list->vA8(D_00061F4C, idx << 16);
            list->vA8(D_00061F58, (idx << 16) | 7);
            list->vA8(D_00061F5C, (idx << 16) | 0xE);
        }
    } else {
        paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, iconSize);
        if (surf.ptr != NULL) {
            list->v7C((idx << 16) | 7, 0x19, 3);
            list->v7C((idx << 16) | 0xE, 0x19, 3);
            list->vA8(surf, idx << 16);
            list->vA8(D_00061F84, (idx << 16) | 7);
            list->vA8(D_00061F88, (idx << 16) | 0xE);
            if (item->f58 != 5) {
                SurfC63C *sp = (SurfC63C *)surf.ptr;
                list->v84(idx << 16, 0x12, vec4((float)sp->w * 0.53125f, (float)sp->h * 0.53125f, 0.0f, 1.0f));
            }
        } else if (item->f58 == 4) {
            if (item->f84 != NULL && *item->f84 != '\0') {
                list->vA8(D_00061F54, idx << 16);
            } else {
                list->vA8(D_00061F50, idx << 16);
            }
            list->vA8(D_00061F58, (idx << 16) | 7);
            list->vA8(D_00061F5C, (idx << 16) | 0xE);
        } else if (item->f58 == 5) {
            list->v7C((idx << 16) | 7, 0x19, 3);
            list->v7C((idx << 16) | 0xE, 0x19, 3);
            list->vA8(D_00061F68, idx << 16);
            list->vA8(D_00061F84, (idx << 16) | 7);
            list->vA8(D_00061F88, (idx << 16) | 0xE);
        } else {
            list->vA8(D_00061F4C, idx << 16);
            list->vA8(D_00061F58, (idx << 16) | 7);
            list->vA8(D_00061F5C, (idx << 16) | 0xE);
        }
    }

    list->vA8(D_00061F8C, (idx << 16) | 0xA);
    list->vA8(D_00061F90, (idx << 16) | 0xB);
    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_0001415C((s32)item) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}

extern "C" void func_0000C63C(s32 item, WgtVirtC63C *list, s32 idx) {
    WStrC63C str;
    paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
    s32 status = 0;
    s32 rating = 0x14;

    if (func_000172D0((u8 *)D_00061E34, item) == 0) {
        Job12C63C *job;
        if ((u32)D_00061DC0.size < 10) {
            job = new Job12C63C;
        } else {
            job = D_00061DC0.head->next->val;
            func_00013390(&D_00061DC0);
        }
        job->item = (void *)item;
        job->list = list;
        job->idx = idx;
        if (D_00061DEC == 0) {
            D_00061DEC = Job_Start(0, (void *)func_000058D8, job, -1, -1, (void *)func_00005900);
        } else {
            func_000133EC(&D_00061DC0, &job);
        }
    } else {
        status = func_00013EA0(item);
        if (status == 0) {
            rating = func_00013A50(item);
            str = func_00015ACC(D_00061E34, item);
            list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
            str = func_00015B3C(D_00061E34, item);
            list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 5);
            if (func_00015BAC(D_00061E34, item, 0) == 0) {
                Job32C63C *job;
                if ((u32)D_00061DCC.count < 10) {
                    job = new Job32C63C();
                } else {
                    job = (Job32C63C *)D_00061DCC.head->next->data;
                    func_00012FA0((List32C63C *)&D_00061DCC);
                    func_00017D58(D_00061E34, (s32)job->item, 0);
                }
                job->item = (void *)item;
                job->list = list;
                job->idx = idx;
                job->iconSize = 0x40;
                func_00017D28(D_00061E34, item, 0);
                if (D_00061DF0 == 0) {
                    D_00061DF0 = Job_Start(0, (void *)func_00006450, job, -1, -1, (void *)func_000064B4);
                } else {
                    func_00012FFC((List32C63C *)&D_00061DCC, &job);
                }
            } else {
                surf = func_00016310(D_00061E34, (void *)item, 0, 0x40).ptr;
            }
        }
    }

    switch (status) {
    case 0:
        if (surf.ptr != NULL) {
            list->v7C((idx << 16) | 7, 0x19, 3);
            list->v7C((idx << 16) | 0xE, 0x19, 3);
            list->vA8(surf, idx << 16);
            list->vA8(D_00061F84, (idx << 16) | 7);
            list->vA8(D_00061F88, (idx << 16) | 0xE);
            {
                SurfC63C *sp = (SurfC63C *)surf.ptr;
                list->v84(idx << 16, 0x12, vec4((float)sp->w * 0.53125f, (float)sp->h * 0.53125f, 0.0f, 1.0f));
            }
        } else {
            list->vA8(D_00061F3C, idx << 16);
            list->vA8(D_00061F40, (idx << 16) | 1);
            list->vA8(D_00061F44, (idx << 16) | 7);
            list->vA8(D_00061F48, (idx << 16) | 0xE);
            s32 trackNum = idx - func_00016660(D_00061E34, D_00061E14) + 1;
            s32 d = trackNum % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x11);
            list->vA8(D_00061E74[d], (idx << 16) | 0x14);
            d = (trackNum / 10) % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x12);
            list->vA8(D_00061E74[d], (idx << 16) | 0x15);
            d = (trackNum / 100) % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x13);
            list->vA8(D_00061E74[d], (idx << 16) | 0x16);
            s32 n = func_000141BC(trackNum);
            s32 k = 3;
            k <?= n;
            list->v6C((idx << 16) | 0x31, k);
        }
        list->vA8(D_00061F8C, (idx << 16) | 0xA);
        list->vA8(D_00061F90, (idx << 16) | 0xB);
        break;
    case 1:
        list->v6C((idx << 16) | 0x30, 1);
        list->vB0(WStrC63C((const u16 *)D_00061F98), (idx << 16) | 4);
        list->vA8(D_00061F6C, idx << 16);
        list->vA8(D_00061F70, (idx << 16) | 7);
        list->vA8(D_00061F74, (idx << 16) | 0xE);
        break;
    case 2:
        list->v6C((idx << 16) | 0x30, 1);
        list->vB0(WStrC63C((const u16 *)D_00061F9C), (idx << 16) | 4);
        list->vA8(D_00061F78, idx << 16);
        list->vA8(D_00061F7C, (idx << 16) | 7);
        list->vA8(D_00061F80, (idx << 16) | 0xE);
        break;
    case 3:
        func_0000B7E8(func_00014020((void *)item));
        return;
    }

    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00005900(s32 status, Job12C63C *job, s32 arg2, s32 result);
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);
extern "C" s32 func_00017BC4(MusicDbRef, s32, s32);

extern "C" void func_0000C63C(s32 item, WgtVirtC63C *list, s32 idx) {
    WStrC63C str;
    paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
    s32 status = 0;
    s32 rating = 0x14;

    if (func_000172D0((u8 *)D_00061E34, item) == 0) {
        Job12C63C *job;
        if ((u32)D_00061DC0.size < 25) {
            job = new Job12C63C;
        } else {
            job = D_00061DC0.head->next->val;
            func_00013390(&D_00061DC0);
        }
        job->item = (void *)item;
        job->list = list;
        job->idx = idx;
        if (D_00061DEC == 0) {
            D_00061DEC = Job_Start(0, (void *)func_000058D8, job, 0xFFFD8A94, -1, (void *)func_00005900);
        } else {
            func_000133EC(&D_00061DC0, &job);
        }
    } else {
        status = func_00013EA0(item);
        if (status == 0) {
            rating = func_00013A50(item);
            func_000012F0(&str, func_00016244(D_00061E34, item));
            list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 4);
            func_000012F0(&str, func_00016290(D_00061E34, item));
            list->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), (idx << 16) | 5);
            if (func_00015BAC(D_00061E34, item, 0) == 0) {
                Job32C63C *job;
                if ((u32)D_00061DCC.count < 25) {
                    job = new Job32C63C();
                } else {
                    job = (Job32C63C *)D_00061DCC.head->next->data;
                    func_00012FA0((List32C63C *)&D_00061DCC);
                    UnlockItem(D_00061E34, (s32)job->item, false);
                }
                job->item = (void *)item;
                job->list = list;
                job->idx = idx;
                job->iconSize = 0x40;
                LockItem(D_00061E34, item, false);
                if (D_00061DF0 == 0) {
                    D_00061DF0 = Job_Start(0, (void *)func_00006450, job, 0xFFFD8A95, -1, (void *)func_000064B4);
                } else {
                    func_00012FFC((List32C63C *)&D_00061DCC, &job);
                }
            } else {
                surf = func_00016310(D_00061E34, (void *)item, 0, 0x40).ptr;
            }
        }
    }

    switch (status) {
    case 0:
        if (surf.ptr != NULL) {
            list->v7C((idx << 16) | 7, 0x19, 3);
            list->v7C((idx << 16) | 0xE, 0x19, 3);
            list->vA8(surf, idx << 16);
            list->vA8(D_00061F84, (idx << 16) | 7);
            list->vA8(D_00061F88, (idx << 16) | 0xE);
            {
                SurfC63C *sp = (SurfC63C *)surf.ptr;
                list->v84(idx << 16, 0x12, vec4((float)sp->w * 0.53125f, (float)sp->h * 0.53125f, 0.0f, 1.0f));
            }
        } else {
            list->vA8(D_00061F3C, idx << 16);
            list->vA8(D_00061F40, (idx << 16) | 1);
            list->vA8(D_00061F44, (idx << 16) | 7);
            list->vA8(D_00061F48, (idx << 16) | 0xE);
            s32 trackNum = idx - func_00016660(D_00061E34, D_00061E14) + 1;
            s32 d = trackNum % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x11);
            list->vA8(D_00061E74[d], (idx << 16) | 0x14);
            d = (trackNum / 10) % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x12);
            list->vA8(D_00061E74[d], (idx << 16) | 0x15);
            d = (trackNum / 100) % 10;
            list->vA8(D_00061E4C[d], (idx << 16) | 0x13);
            list->vA8(D_00061E74[d], (idx << 16) | 0x16);
            s32 n = func_000141BC(trackNum);
            s32 k = 3;
            k <?= n;
            list->v6C((idx << 16) | 0x31, k);
        }
        list->vA8(D_00061F8C, (idx << 16) | 0xA);
        list->vA8(D_00061F90, (idx << 16) | 0xB);
        break;
    case 1:
        list->v6C((idx << 16) | 0x30, 1);
        list->vB0(WStrC63C((const u16 *)D_00061F98), (idx << 16) | 4);
        list->vB0(WStrC63C((const u16 *)D_000021EC), (idx << 16) | 5);
        list->vA8(D_00061F6C, idx << 16);
        list->vA8(D_00061F70, (idx << 16) | 7);
        list->vA8(D_00061F74, (idx << 16) | 0xE);
        break;
    case 2:
        list->v6C((idx << 16) | 0x30, 1);
        list->vB0(WStrC63C((const u16 *)D_00061F9C), (idx << 16) | 4);
        list->vB0(WStrC63C((const u16 *)D_000021EC), (idx << 16) | 5);
        list->vA8(D_00061F78, idx << 16);
        list->vA8(D_00061F7C, (idx << 16) | 7);
        list->vA8(D_00061F80, (idx << 16) | 0xE);
        break;
#if FW_VERSION < 150
    case 3:
        func_0000B7E8(func_00014020((void *)item));
        return;
#endif
    }

    list->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 2);
    list->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), (idx << 16) | 0xF);
    if (func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
        ((paf::PhXmList *)list)->AnimIconPlay(idx, 0.5f);
    } else {
        ((paf::PhXmList *)list)->AnimIconStop(idx);
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_00061DF4;
extern const char D_0005C140[];
void func_0001346C(IconJobList *);
void func_000134C8(IconJobList *, IconJobArg **);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000D0C8(s32 item, WgtVirtC63C *icon, s32 trackNum) {
    WStrC63C str;
    paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
    WgtVirtC63C *text = (WgtVirtC63C *)D_00061E48->FindChild(D_0005C140, 0);

    icon->v7C(7, 0x19, 0);
    icon->v7C(0xE, 0x19, 0);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 1);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x11);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x14);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x12);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x15);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x13);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x16);

    if (func_00013EA0(item) == 3) {
        func_0000B7E8(func_00014020((void *)item));
        return;
    }

    s32 rating = func_00013A50(item);
    str = func_00015ACC(D_00061E34, item);
    text->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), 1);
    str = func_00015B3C(D_00061E34, item);
    text->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), 2);

    if (func_00015BAC(D_00061E34, item, 0) == 0) {
        IconJobArg *job;
        if (D_00061DD8.count < 5) {
            job = new IconJobArg();
        } else {
            job = D_00061DD8.head->next->data;
            func_0001346C(&D_00061DD8);
            func_00017D58(D_00061E34, (s32)job->item, 0);
        }
        job->item = (void *)item;
        job->icon = (paf::PhWidget *)icon;
        func_00017D28(D_00061E34, item, 0);
        if (D_00061DF4 == 0) {
            D_00061DF4 = Job_Start(0, (void *)func_00009C78, job, -1, -1, (void *)func_00009CDC);
        } else {
            func_000134C8(&D_00061DD8, &job);
        }
    } else {
        surf = func_00016310(D_00061E34, (void *)item, 0, 0x40).ptr;
    }

    if (surf.ptr != NULL) {
        icon->v7C(7, 0x19, 3);
        icon->v7C(0xE, 0x19, 3);
        icon->vA8(surf, 0);
        icon->vA8(D_00061F84, 7);
        icon->vA8(D_00061F88, 0xE);
    } else {
        icon->vA8(D_00061F3C, 0);
        icon->vA8(D_00061F40, 1);
        icon->vA8(D_00061F44, 7);
        icon->vA8(D_00061F48, 0xE);
        s32 d = trackNum % 10;
        icon->vA8(D_00061E4C[d], 0x11);
        icon->vA8(D_00061E74[d], 0x14);
        d = (trackNum / 10) % 10;
        icon->vA8(D_00061E4C[d], 0x12);
        icon->vA8(D_00061E74[d], 0x15);
        d = (trackNum / 100) % 10;
        icon->vA8(D_00061E4C[d], 0x13);
        icon->vA8(D_00061E74[d], 0x16);
        s32 n = func_000141BC(trackNum);
        s32 k = 3;
        k <?= n;
        icon->v6C(0x31, k);
    }

    icon->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 2);
    icon->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0xF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00009CDC(s32 status, IconJobArg *arg);
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);
extern "C" void func_0000D0C8(s32 item, WgtVirtC63C *icon, s32 trackNum, float fade) {
    WStrC63C str;
    paf::SurfaceRCPtr<paf::Surface> surf((paf::Surface *)NULL);
    WgtVirtC63C *text = (WgtVirtC63C *)D_00061E48->FindChild(D_0005C140, 0);

#if FW_VERSION >= 150
    s32 rating = 20;
#endif
    icon->v7C(7, 0x19, 0);
    icon->v7C(0xE, 0x19, 0);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 1);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x11);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x14);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x12);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x15);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x13);
    icon->vA8(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0x16);

#if FW_VERSION >= 150
    if (func_00013EA0(item) < 3U) {
    rating = func_00013A50(item);
#else
    if (func_00013EA0(item) == 3) {
        func_0000B7E8(func_00014020((void *)item));
        return;
    }
    s32 rating = func_00013A50(item);
    {
#endif
    func_000012F0(&str, func_00016244(D_00061E34, item));
    text->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), 1);
    func_000012F0(&str, func_00016290(D_00061E34, item));
    text->vB0((str != (const u16 *)D_000021EC) ? WStrC63C(str) : WStrC63C((const u16 *)D_00061F94), 2);

    if (func_00015BAC(D_00061E34, item, 0) == 0) {
        IconJobArg *job;
        if (D_00061DD8.count < 5) {
            job = new IconJobArg();
        } else {
            job = D_00061DD8.head->next->data;
            func_0001346C(&D_00061DD8);
            UnlockItem(D_00061E34, (s32)job->item, false);
        }
        job->item = (void *)item;
        job->icon = (paf::PhWidget *)icon;
        LockItem(D_00061E34, item, false);
        if (D_00061DF4 == 0) {
            D_00061DF4 = Job_Start(0, (void *)func_00009C78, job, 0xFFFD8A95, -1, (void *)func_00009CDC);
        } else {
            func_000134C8(&D_00061DD8, &job);
        }
    } else {
        surf = func_00016310(D_00061E34, (void *)item, 0, 0x40).ptr;
    }

    if (surf.ptr != NULL) {
        icon->v7C(7, 0x19, 3);
        icon->v7C(0xE, 0x19, 3);
        icon->vA8(surf, 0);
        icon->vA8(D_00061F84, 7);
        icon->vA8(D_00061F88, 0xE);
        ((paf::PhXmItem *) icon)->AnimIconMove(vec4(-26.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        ((paf::PhXmItem *) icon)->PlayerStart(fade, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
    } else {
        icon->vA8(D_00061F3C, 0);
        icon->vA8(D_00061F40, 1);
        icon->vA8(D_00061F44, 7);
        icon->vA8(D_00061F48, 0xE);
        s32 d = trackNum % 10;
        icon->vA8(D_00061E4C[d], 0x11);
        icon->vA8(D_00061E74[d], 0x14);
        d = (trackNum / 10) % 10;
        icon->vA8(D_00061E4C[d], 0x12);
        icon->vA8(D_00061E74[d], 0x15);
        d = (trackNum / 100) % 10;
        icon->vA8(D_00061E4C[d], 0x13);
        icon->vA8(D_00061E74[d], 0x16);
        s32 n = func_000141BC(trackNum);
        s32 k = 3;
        k <?= n;
        icon->v6C(0x31, k);
        ((paf::PhXmItem *) icon)->AnimIconMove(vec4(-27.0f, 18.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        ((paf::PhXmItem *) icon)->PlayerStart(fade, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
    }
    }

    icon->vA8((rating < 20) ? D_00061E9C[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 2);
    icon->vA8((rating < 20) ? D_00061EEC[rating] : paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL), 0xF);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000130D8(void *, const void *);
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" s32 func_000165FC(MusicDbRef, s32);
extern const char D_0005C6A4[];
extern const u16 D_000021F8[];
namespace vsh {
    int BusyIcon_Inc();
}

struct JobArgDAB4 {
    void *item;
    paf::PhWidget *widget;
    s32 id;
};

struct WStrDAB4 {
    Str_000012C0 b;
    s32 len;
    WStrDAB4(const StrAlloc3600 &a = StrAlloc3600()) { b.buf = &PRX_ZERO; len = 0; }
    WStrDAB4(const u16 *s, const StrAlloc3600 &a = StrAlloc3600()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_000012F0(this, (const u16 *) s);
    }
    WStrDAB4(const WStrDAB4 &o) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_000130D8(this, &o);
    }
    WStrDAB4 &operator=(const WStrDAB4 &o) {
        func_000130D8(this, &o);
        return *this;
    }
    bool operator==(const u16 *o) const {
        bool eq = false;
        const u16 *p = (const u16 *)b.buf;
        if (*p == *o) {
            if (sce_paf_private_wcscmp(p, o) == 0) {
                eq = true;
            }
        }
        return eq;
    }
    bool operator!=(const u16 *o) const {
        return !(*this == o);
    }
};

static inline s32 setTextDAB4(paf::PhWidget *w, const WStrDAB4 &s, s32 id) {
    return ((s32 (*)(paf::PhWidget *, const WStrDAB4 &, s32)) (*(void ***) w)[0xB0 / 4])(w, s, id);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000DAB4(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 1, 0x80);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), 0xC9);
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    {
        WStrDAB4 s(buf);
        w->vfuncB0(&s, 0x100C9);
    }
    vsh::BusyIcon_Inc();
    JobArgDAB4 *arg = new JobArgDAB4;
    arg->item = item;
    arg->widget = w;
    arg->id = 0x200C9;
    {
        WStrDAB4 s(scePaf_BB3CBD19(D_00061DFC, D_0005C6A4, -1));
        w->vfuncB0(&s, arg->id);
    }
    func_00017DC0(D_00061E34, (s32) arg->item);
    D_00061DE4 = Job_Start(0, (void *) func_00007BC8, arg, -1, -1, (void *) func_00007C28);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:6231
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" s32 func_00017BC4(MusicDbRef arg0, s32 arg1, s32 arg2);
extern "C" void func_0000DAB4(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    func_000012F0(&name, func_00016244(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), 0xC9);
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    {
        WStrDAB4 s(buf);
        w->vfuncB0(&s, 0x100C9);
    }
    vsh::BusyIcon_Inc();
    JobArgDAB4 *arg = new JobArgDAB4;
    arg->item = item;
    arg->widget = w;
    arg->id = 0x200C9;
    {
        WStrDAB4 s(scePaf_BB3CBD19(D_00061DFC, D_0005C6A4, -1));
        w->vfuncB0(&s, arg->id);
    }
    func_00017BC4(D_00061E34, (s32) arg->item, 4);
    D_00061DE4 = Job_Start(0, (void *) func_00007BC8, arg, -1, -1, (void *) func_00007C28);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000178C0(MusicDbRef, void *, s32);
extern const u16 D_0005C6C0[];
extern const char D_0005C6D0[];
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);

extern "C" void func_0000DCFC(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    s32 info = func_000179E4(D_00061E34, (s32) item);
    s32 row = 0;
    func_000012F0(&name, func_00016244(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    func_000012F0(&name, func_00016290(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 4,
#if FW_VERSION == 103
        100
#else
        0x100
#endif
        );
    w->SetStyle((row << 16) | 0xC9, 0x21, false);
    w->SetStyle((row << 16) | 0xC9, 0x22, 1);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    setTextDAB4(w, WStrDAB4(buf), (row << 16) | 0xC9);
    row++;
    s32 bitrate = func_000178C0(D_00061E34, item, info);
    if (bitrate > 0) {
        sce_paf_private_swprintf(buf, 10, D_0005C6C0, bitrate / 1000, bitrate % 1000);
        const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1);
        name = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
        setTextDAB4(w, name, (row << 16) | 0xC9);
    } else {
        setTextDAB4(w, WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    }
    row++;
    s32 codec = func_000177DC(D_00061E34, item, info);
    const u16 *codecStr = ((const u16 *(*)(s32)) func_00003434)(codec);
    func_000012F0(&name, (const u16 *) codecStr);
    setTextDAB4(w, name, (row << 16) | 0xC9);
}
#endif

#if FW_VERSION < 201
struct ItemECC8 {
    s32 f0;
    s32 type;
#if FW_VERSION >= 150
    u8 pad[0x54];
#else
    u8 pad[0x50];
#endif
    s32 subType;
    bool IsType1() const {
        return type == 1;
    }
};
struct WWidgetECC8 : public paf::PhWidget {
    void SetStyleV(s32 a, s32 b, const vec4 &v) {
        typedef void (*Fn)(paf::PhWidget *, s32, s32, const vec4 &);
        ((Fn) (*(void ***) this)[0x84 / 4])(this, a, b, v);
    }
};
extern paf::SurfaceRCPtr<paf::Surface> D_00061F68;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F84;
extern paf::SurfaceRCPtr<paf::Surface> D_00061F88;
#endif

#if FW_VERSION < 201
struct WStrE1A8 {
    Str_000012C0 b;
    s32 len;
    WStrE1A8(const StrAlloc3600 &a = StrAlloc3600()) { b.buf = (char *)&PRX_ZERO; len = 0; }
    WStrE1A8(const u16 *p, const StrAlloc3600 &a = StrAlloc3600()) { b.buf = (char *)&PRX_ZERO; len = 0; func_000012F0(this, p); }
    WStrE1A8(const WStrE1A8 &o) { b.buf = (char *)&PRX_ZERO; len = 0; func_000130D8(this, &o); }
    WStrE1A8 &operator=(const WStrE1A8 &o) { func_000130D8(this, &o); return *this; }
    bool operator==(const u16 *p) const {
        const u16 *a = (const u16 *)b.buf;
        return (*a == *p && sce_paf_private_wcscmp(a, p) == 0);
    }
    bool operator!=(const u16 *p) const { return !(*this == p); }
};

struct WgtVirtE1A8 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual s32 vB0(const WStrE1A8 &, s32);
};

struct Info10C84 {
    virtual void v0();
    virtual void v4();
    u8 pad4[0xC];
    u64 unk10;
    u64 Get() const { return unk10; }
};

struct PropE1A8 {
    virtual void v00();
    virtual s32 v04();
    u8 pad04[8];
    s32 f0C;
    union {
        s32 i32;
        u64 u64v;
        struct {
            s32 f10;
            s32 f14;
            s32 f18;
            s32 f1C;
            s32 f20;
        } dt;
    } val;
};

extern "C" {
extern const char D_0005C6D0[];
extern const char D_0005C6E4[];
extern const char D_0005C6FC[];
extern const char D_0005C714[];
extern const u16 D_0005C730[];
extern const char D_0005C754[];
extern const u16 D_0005C76C[];
extern const u16 D_0005C780[];
extern const u16 D_000021F0[];
extern const u16 D_000021F8[];
}

static inline WStrE1A8 call15A64(MusicDbRef a, void *b, s32 c, s32 d) {
    return ((WStrE1A8 (*)(MusicDbRef, void *, s32, s32))func_00015A64)(a, b, c, d);
}

static inline const u16 *call3434(s32 codec) {
    return ((const u16 *(*)(s32))func_00003434)(codec);
}
#endif

#if FW_VERSION == 152
#if FW_VERSION == 103
#define TEXT_MAX_E1A8 100
#else
#define TEXT_MAX_E1A8 0x100
#endif
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);
extern "C" void func_0000F538(void *item, WgtVirtE1A8 *list) {
    u16 buf[0x32];
    WStrE1A8 str;
    PropE1A8 *prop = NULL;
    s32 kind = func_00014020(item);

    s32 row = 0;
    func_000012F0(&str, func_00016244(D_00061E34, (s32) item));
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    row++;

    func_000012F0(&str, func_00016290(D_00061E34, (s32) item));
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        str = call15A64(D_00061E34, item, 2, TEXT_MAX_E1A8);
        row++;
        list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    }

    str = call15A64(D_00061E34, item, 4, TEXT_MAX_E1A8);
    row++;
    ((paf::PhWidget *) list)->SetStyle((row << 16) | 0xC9, 0x21, false);
    ((paf::PhWidget *) list)->SetStyle((row << 16) | 0xC9, 0x22, 1);
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 9, 0);
        row++;
        if (prop != NULL) {
            ((s32 (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, prop->val.u64v);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }

        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 4, 0xC, 0);
        row++;
        if (prop != NULL) {
            DateTime7D44 dt;
            dt.year = ((DateObj7D44 *) prop)->year;
            dt.month = ((DateObj7D44 *) prop)->month;
            dt.day = ((DateObj7D44 *) prop)->day;
            dt.hour = ((DateObj7D44 *) prop)->hour;
            dt.minute = ((DateObj7D44 *) prop)->minute;
            dt.second = ((DateObj7D44 *) prop)->second;
            dt.microsecond = 0;
            ((paf::DateTime *)&dt)->Format((wchar_t *)buf, 0x32, (const wchar_t *)D_000021F0);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xD, 0);
        row++;
        if (prop != NULL) {
            s32 total = prop->val.i32;
            s32 min = (total / 60) % 60;
            s32 hr = total / 3600;
            s32 sec = total % 60;
            if (hr > 0) {
                const u16 *sH = scePaf_BB3CBD19(D_00061DFC, D_0005C6E4, -1);
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C730, hr, sH, min, sM, sec, sS);
            } else {
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C780, min, sM, sec, sS);
            }
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            if (prop != NULL) {
                prop->v04();
            }
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xE, 0);
        row++;
        if (prop != NULL) {
            s32 br = prop->val.i32;
            const u16 *sep = scePaf_BB3CBD19(D_00061DFC, D_0005C754, -1);
            sce_paf_private_swprintf(buf, 0x32, D_0005C76C, br / 1000, sep, br % 1000);
            str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                (const wchar_t *)scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1), (const wchar_t *)buf,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
            list->vB0(str, (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        s32 codec = func_00013A50((s32)item);
        row++;
        if (codec == 0x13) {
            prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xA, 0);
            if (prop != NULL) {
                sce_paf_private_swprintf(buf, 0x32, D_000021F8, prop->val.i32 / 1000);
                str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                    (const wchar_t *)call3434(0x13), (const wchar_t *)buf,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
                list->vB0(str, (row << 16) | 0xC9);
                prop->v04();
            } else {
                list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
            }
        } else {
            func_000012F0(&str, (const u16 *) call3434(codec));
            list->vB0(str, (row << 16) | 0xC9);
        }
    }
}

/* shows the icon that a job has loaded for one list entry */
extern "C" void func_0000FFD0(ItemECC8 *item, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> surf) {
    switch (item->type) {
    case 1:
        if (item->subType == 5) {
            widget->SetStyle((idx << 16) | 7, 0x19, 3);
            widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
            if (surf.ptr != NULL) {
                widget->SetTexture(surf, idx << 16);
            } else {
                widget->SetTexture(D_00061F68, idx << 16);
            }
            widget->SetTexture(D_00061F84, (idx << 16) | 7);
            widget->SetTexture(D_00061F88, (idx << 16) | 0xE);
        } else if (surf.ptr != NULL) {
            widget->SetTexture(D_00064C60, idx << 16);
            widget->SetTexture(surf, (idx << 16) | 1);
            vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
            f32 width = (f32) surf.ptr->width;
            f32 height = (f32) surf.ptr->height;
            if (width < height) {
                uv.w = width / height;
                uv.y = (1.0 - uv.w) * 0.5;
            } else {
                uv.z = height / width;
                uv.x = (1.0 - uv.z) * 0.5;
            }
            widget->vfunc84((idx << 16) | 1, 0x17, uv);
            widget->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
        }
        break;
    case 2:
        if (surf.ptr != NULL) {
            s32 base = idx << 16;
            widget->SetStyle(base | 7, 0x19, 3);
            widget->SetStyle(base | 0xE, 0x19, 3);
            widget->SetTexture(surf, base);
            widget->SetTexture(D_00061F84, base | 7);
            widget->SetTexture(D_00061F88, base | 0xE);
            widget->vfunc84(base, 0x12, vec4((f32) surf.ptr->width * 0.53125f, (f32) surf.ptr->height * 0.53125f, 0.0f, 1.0f));
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 1);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x11);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x14);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x12);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x15);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x13);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x16);
        }
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_000178C0(MusicDbRef, void *, s32);
extern const u16 D_0005C6C0[];
extern const char D_0005C6D0[];
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);

extern "C" void func_0000DCFC(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    s32 info = func_000179E4(D_00061E34, (s32) item);
    s32 row = 0;
    func_000012F0(&name, func_00016244(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    func_000012F0(&name, func_00016290(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 4,
#if FW_VERSION == 103
        100
#else
        0x100
#endif
        );
    w->SetStyle((row << 16) | 0xC9, 0x21, false);
    w->SetStyle((row << 16) | 0xC9, 0x22, 1);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    setTextDAB4(w, WStrDAB4(buf), (row << 16) | 0xC9);
    row++;
    s32 bitrate = func_000178C0(D_00061E34, item, info);
    if (bitrate > 0) {
        sce_paf_private_swprintf(buf, 10, D_0005C6C0, bitrate / 1000, bitrate % 1000);
        const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1);
        name = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
        setTextDAB4(w, name, (row << 16) | 0xC9);
    } else {
        setTextDAB4(w, WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    }
    row++;
    s32 codec = func_000177DC(D_00061E34, item, info);
    const u16 *codecStr = ((const u16 *(*)(s32)) func_00003434)(codec);
    func_000012F0(&name, (const u16 *) codecStr);
    setTextDAB4(w, name, (row << 16) | 0xC9);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000178C0(MusicDbRef, void *, s32);
extern const u16 D_0005C6C0[];
extern const char D_0005C6D0[];
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);

extern "C" void func_0000DCFC(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    s32 info = func_000179E4(D_00061E34, (s32) item);
    s32 row = 0;
    func_000012F0(&name, func_00016244(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    func_000012F0(&name, func_00016290(D_00061E34, (s32) item));
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 4,
#if FW_VERSION == 103
        100
#else
        0x100
#endif
        );
    w->SetStyle((row << 16) | 0xC9, 0x21, false);
    w->SetStyle((row << 16) | 0xC9, 0x22, 1);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    setTextDAB4(w, WStrDAB4(buf), (row << 16) | 0xC9);
    row++;
    s32 bitrate = func_000178C0(D_00061E34, item, info);
    if (bitrate > 0) {
        sce_paf_private_swprintf(buf, 10, D_0005C6C0, bitrate / 1000, bitrate % 1000);
        const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1);
        name = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
        setTextDAB4(w, name, (row << 16) | 0xC9);
    } else {
        setTextDAB4(w, WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    }
    row++;
    s32 codec = func_000177DC(D_00061E34, item, info);
    const u16 *codecStr = ((const u16 *(*)(s32)) func_00003434)(codec);
    func_000012F0(&name, (const u16 *) codecStr);
    setTextDAB4(w, name, (row << 16) | 0xC9);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000178C0(MusicDbRef, void *, s32);
extern "C" s32 func_000177DC(MusicDbRef, void *, s32);
extern const u16 D_0005C6C0[];
extern const char D_0005C6D0[];
namespace paf {
    WStrDAB4 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *,
                          const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000DCFC(void *item, paf::PhWidget *w) {
    u16 buf[0x10];
    WStrDAB4 name;
    s32 info = func_000179E4(D_00061E34, (s32) item);
    s32 row = 0;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 1, 0x80);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 3, 0x80);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    name = ((WStrDAB4 (*)(MusicDbRef, void *, s32, s32)) func_00015A64)(D_00061E34, item, 4, 0x80);
    setTextDAB4(w, (name != (const u16 *) D_000021EC) ? WStrDAB4(name) : WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    row++;
    s32 count = func_000165FC(D_00061E34, (s32) item);
    sce_paf_private_swprintf(buf, 10, D_000021F8, count);
    setTextDAB4(w, WStrDAB4(buf), (row << 16) | 0xC9);
    row++;
    s32 bitrate = func_000178C0(D_00061E34, item, info);
    if (bitrate > 0) {
        sce_paf_private_swprintf(buf, 10, D_0005C6C0, bitrate / 1000, bitrate % 1000);
        const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1);
        name = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
        setTextDAB4(w, name, (row << 16) | 0xC9);
    } else {
        setTextDAB4(w, WStrDAB4((const u16 *) D_00061F94), (row << 16) | 0xC9);
    }
    row++;
    s32 codec = func_000177DC(D_00061E34, item, info);
    const u16 *codecStr = ((const u16 *(*)(s32)) func_00003434)(codec);
    func_000012F0(&name, (const u16 *) codecStr);
    setTextDAB4(w, name, (row << 16) | 0xC9);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000E1A8(void *item, WgtVirtE1A8 *list) {
    u16 buf[0x32];
    WStrE1A8 str;
    PropE1A8 *prop = NULL;
    s32 kind = func_00014020(item);

    s32 row = 0;
    str = call15A64(D_00061E34, item, 1, 0x80);
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    row++;

    str = call15A64(D_00061E34, item, 3, 0x80);
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        str = call15A64(D_00061E34, item, 2, 0x80);
        row++;
        list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    }

    str = call15A64(D_00061E34, item, 4, 0x80);
    row++;
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 9, 0);
        row++;
        if (prop != NULL) {
            ((s32 (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, prop->val.u64v);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }

        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 4, 0xC, 0);
        row++;
        if (prop != NULL) {
            paf::DateTime dt(prop->f0C, prop->val.dt.f10, prop->val.dt.f14, prop->val.dt.f18, prop->val.dt.f1C, prop->val.dt.f20);
            dt.Format((wchar_t *)buf, 0x32, (const wchar_t *)D_000021F0);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xD, 0);
        row++;
        if (prop != NULL) {
            s32 total = prop->val.i32;
            s32 min = (total / 60) % 60;
            s32 hr = total / 3600;
            s32 sec = total % 60;
            if (hr > 0) {
                const u16 *sH = scePaf_BB3CBD19(D_00061DFC, D_0005C6E4, -1);
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C730, hr, sH, min, sM, sec, sS);
            } else {
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C780, min, sM, sec, sS);
            }
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            if (prop != NULL) {
                prop->v04();
            }
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xE, 0);
        row++;
        if (prop != NULL) {
            s32 br = prop->val.i32;
            const u16 *sep = scePaf_BB3CBD19(D_00061DFC, D_0005C754, -1);
            sce_paf_private_swprintf(buf, 0x32, D_0005C76C, br / 1000, sep, br % 1000);
            str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                (const wchar_t *)scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1), (const wchar_t *)buf,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
            list->vB0(str, (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        s32 codec = func_00013A50((s32)item);
        row++;
        if (codec == 0x13) {
            prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xA, 0);
            if (prop != NULL) {
                sce_paf_private_swprintf(buf, 0x32, D_000021F8, prop->val.i32 / 1000);
                str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                    (const wchar_t *)call3434(0x13), (const wchar_t *)buf,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
                list->vB0(str, (row << 16) | 0xC9);
                prop->v04();
            } else {
                list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
            }
        } else {
            func_000012F0(&str, (const u16 *) call3434(codec));
            list->vB0(str, (row << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
#if FW_VERSION == 103
#define TEXT_MAX_E1A8 100
#else
#define TEXT_MAX_E1A8 0x100
#endif
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" const u16 *func_00016290(MusicDbRef, s32);
extern "C" void func_0000E1A8(void *item, WgtVirtE1A8 *list) {
    u16 buf[0x32];
    WStrE1A8 str;
    PropE1A8 *prop = NULL;
    s32 kind = func_00014020(item);

    s32 row = 0;
    func_000012F0(&str, func_00016244(D_00061E34, (s32) item));
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    row++;

    func_000012F0(&str, func_00016290(D_00061E34, (s32) item));
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        str = call15A64(D_00061E34, item, 2, TEXT_MAX_E1A8);
        row++;
        list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
    }

    str = call15A64(D_00061E34, item, 4, TEXT_MAX_E1A8);
    row++;
    ((paf::PhWidget *) list)->SetStyle((row << 16) | 0xC9, 0x21, false);
    ((paf::PhWidget *) list)->SetStyle((row << 16) | 0xC9, 0x22, 1);
    list->vB0((str != (const u16 *)D_000021EC) ? WStrE1A8(str) : WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);

    if (kind == 2) {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 9, 0);
        row++;
        if (prop != NULL) {
            ((s32 (*)(u16 *, s32, u64))&vsh::FormatFileSizeString)(buf, 0x32, prop->val.u64v);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }

        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 4, 0xC, 0);
        row++;
        if (prop != NULL) {
            DateTime7D44 dt;
            dt.year = ((DateObj7D44 *) prop)->year;
            dt.month = ((DateObj7D44 *) prop)->month;
            dt.day = ((DateObj7D44 *) prop)->day;
            dt.hour = ((DateObj7D44 *) prop)->hour;
            dt.minute = ((DateObj7D44 *) prop)->minute;
            dt.second = ((DateObj7D44 *) prop)->second;
            dt.microsecond = 0;
            ((paf::DateTime *)&dt)->Format((wchar_t *)buf, 0x32, (const wchar_t *)D_000021F0);
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xD, 0);
        row++;
        if (prop != NULL) {
            s32 total = prop->val.i32;
            s32 min = (total / 60) % 60;
            s32 hr = total / 3600;
            s32 sec = total % 60;
            if (hr > 0) {
                const u16 *sH = scePaf_BB3CBD19(D_00061DFC, D_0005C6E4, -1);
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C730, hr, sH, min, sM, sec, sS);
            } else {
                const u16 *sM = scePaf_BB3CBD19(D_00061DFC, D_0005C6FC, -1);
                const u16 *sS = scePaf_BB3CBD19(D_00061DFC, D_0005C714, -1);
                sce_paf_private_swprintf(buf, 0x32, D_0005C780, min, sM, sec, sS);
            }
            list->vB0(WStrE1A8(buf), (row << 16) | 0xC9);
            if (prop != NULL) {
                prop->v04();
            }
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xE, 0);
        row++;
        if (prop != NULL) {
            s32 br = prop->val.i32;
            const u16 *sep = scePaf_BB3CBD19(D_00061DFC, D_0005C754, -1);
            sce_paf_private_swprintf(buf, 0x32, D_0005C76C, br / 1000, sep, br % 1000);
            str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                (const wchar_t *)scePaf_BB3CBD19(D_00061DFC, D_0005C6D0, -1), (const wchar_t *)buf,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
            list->vB0(str, (row << 16) | 0xC9);
            prop->v04();
        } else {
            list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
        }
    }

    {
        s32 codec = func_00013A50((s32)item);
        row++;
        if (codec == 0x13) {
            prop = (PropE1A8 *)func_00015A00(D_00061E34, (s32)item, 1, 0xA, 0);
            if (prop != NULL) {
                sce_paf_private_swprintf(buf, 0x32, D_000021F8, prop->val.i32 / 1000);
                str = ((WStrE1A8 (*)(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *))&paf::FormatString)(
                    (const wchar_t *)call3434(0x13), (const wchar_t *)buf,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0,
                    (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0, (const wchar_t *)0);
                list->vB0(str, (row << 16) | 0xC9);
                prop->v04();
            } else {
                list->vB0(WStrE1A8((const u16 *)D_00061F94), (row << 16) | 0xC9);
            }
        } else {
            func_000012F0(&str, (const u16 *) call3434(codec));
            list->vB0(str, (row << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION == 150
/* shows the icon that a job has loaded for one list entry */
extern "C" void func_000100AC(ItemECC8 *item, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> surf) {
    switch (item->type) {
    case 1:
        if (item->subType == 5) {
            widget->SetStyle((idx << 16) | 7, 0x19, 3);
            widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
            if (surf.ptr != NULL) {
                widget->SetTexture(surf, idx << 16);
            } else {
                widget->SetTexture(D_00061F68, idx << 16);
            }
            widget->SetTexture(D_00061F84, (idx << 16) | 7);
            widget->SetTexture(D_00061F88, (idx << 16) | 0xE);
        } else if (surf.ptr != NULL) {
            widget->SetTexture(D_00064C60, idx << 16);
            widget->SetTexture(surf, (idx << 16) | 1);
            vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
            f32 width = (f32) surf.ptr->width;
            f32 height = (f32) surf.ptr->height;
            if (width < height) {
                uv.w = width / height;
                uv.y = (1.0 - uv.w) * 0.5;
            } else {
                uv.z = height / width;
                uv.x = (1.0 - uv.z) * 0.5;
            }
            widget->vfunc84((idx << 16) | 1, 0x17, uv);
            widget->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
        }
        break;
    case 2:
        if (surf.ptr != NULL) {
            s32 base = idx << 16;
            widget->SetStyle(base | 7, 0x19, 3);
            widget->SetStyle(base | 0xE, 0x19, 3);
            widget->SetTexture(surf, base);
            widget->SetTexture(D_00061F84, base | 7);
            widget->SetTexture(D_00061F88, base | 0xE);
            widget->vfunc84(base, 0x12, vec4((f32) surf.ptr->width * 0.53125f, (f32) surf.ptr->height * 0.53125f, 0.0f, 1.0f));
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 1);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x11);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x14);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x12);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x15);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x13);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x16);
        }
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* shows the position in a track and its length; the hours only for a track of an hour or more */
#if FW_VERSION == 150
extern "C" void func_000106BC(s32 item, s32 time) {
#else
extern "C" void func_000105E0(s32 item, s32 time) {
#endif
    Info10C84 *info = (Info10C84 *) func_00015A00(D_00061E34, item, 1, 0xD, 0);
    if (info != 0) {
        s32 total = (s32) info->Get();
        D_00061E28 = total;
        float frac = 0.0f;
        if (total != 0) {
            frac = ((float) time / 1000.0f) / (float) total;
        }
        paf::PhProgress *prog = WIDGET_CAST_2840(paf::PhProgress, D_00061E48->FindChild("music_prog_play", 0));
        paf::PhNumSpin *spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C0F4, 0));
        if (D_000613D8 == 2 && time == -1) {
            prog->SetValue(1.0f);
            spin->SetSelected(D_00061E28);
        } else {
            prog->SetValue(frac);
            spin->SetSelected(time / 1000);
        }
        paf::PhNumSpin *timeSpin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C10C, 0));
        timeSpin->SetSelected(D_00061E28);
        paf::PhWidget *slash = D_00061E48->FindChild("music_text_play_counter_slash", 0);
        paf::PhWidget *colon0 = D_00061E48->FindChild("music_text_play_counter_colon_0", 0);
        paf::PhWidget *colon1 = D_00061E48->FindChild("music_text_play_counter_colon_1", 0);
        paf::PhWidget *timeColon1 = D_00061E48->FindChild("music_text_play_time_colon_1", 0);
        if (D_00061E28 < 3600) {
            spin->SetPos(vec4(166.0f, -118.0f, 0.0f, 1.0f));
            spin->SetVisibleDigit(4);
            timeSpin->SetVisibleDigit(4);
            slash->SetPos(vec4(180.0f, -118.0f, 0.0f, 1.0f));
            colon0->SetPos(vec4(145.0f, -118.0f, 0.0f, 1.0f));
            colon1->unk1FE = 0;
            colon1->unk1FF = 0;
            colon1->UpdateCameras();
            timeColon1->unk1FE = 0;
            timeColon1->unk1FF = 0;
            timeColon1->UpdateCameras();
        } else {
            spin->SetPos(vec4(141.0f, -118.0f, 0.0f, 1.0f));
            spin->SetVisibleDigit(6);
            timeSpin->SetVisibleDigit(6);
            slash->SetPos(vec4(155.0f, -118.0f, 0.0f, 1.0f));
            colon0->SetPos(vec4(120.0f, -118.0f, 0.0f, 1.0f));
            colon1->unk1FE = 1;
            colon1->unk1FF = 1;
            colon1->UpdateCameras();
            timeColon1->unk1FE = 1;
            timeColon1->unk1FF = 1;
            timeColon1->UpdateCameras();
        }
        if (info != 0) {
            info->v4();
        }
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C798);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C0DC);
#endif

#if FW_VERSION == 103
/* shows the icon that a job has loaded for one list entry */
extern "C" void func_0001023C(ItemECC8 *item, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> surf) {
    switch (item->type) {
    case 1:
        if (item->subType == 5) {
            widget->SetStyle((idx << 16) | 7, 0x19, 3);
            widget->SetStyle((idx << 16) | 0xE, 0x19, 3);
            if (surf.ptr != NULL) {
                widget->SetTexture(surf, idx << 16);
            } else {
                widget->SetTexture(D_00061F68, idx << 16);
            }
            widget->SetTexture(D_00061F84, (idx << 16) | 7);
            widget->SetTexture(D_00061F88, (idx << 16) | 0xE);
        } else if (surf.ptr != NULL) {
            widget->SetTexture(D_00064C60, idx << 16);
            widget->SetTexture(surf, (idx << 16) | 1);
            vec4 uv(0.0f, 0.0f, 1.0f, 1.0f);
            f32 width = (f32) surf.ptr->width;
            f32 height = (f32) surf.ptr->height;
            if (width < height) {
                uv.w = width / height;
                uv.y = (1.0 - uv.w) * 0.5;
            } else {
                uv.z = height / width;
                uv.x = (1.0 - uv.z) * 0.5;
            }
            widget->vfunc84((idx << 16) | 1, 0x17, uv);
            widget->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 24.0f, 0.0f, 1.0f));
        }
        break;
    case 2:
        if (surf.ptr != NULL) {
            s32 base = idx << 16;
            widget->SetStyle(base | 7, 0x19, 3);
            widget->SetStyle(base | 0xE, 0x19, 3);
            widget->SetTexture(surf, base);
            widget->SetTexture(D_00061F84, base | 7);
            widget->SetTexture(D_00061F88, base | 0xE);
            widget->vfunc84(base, 0x12, vec4((f32) surf.ptr->width * 0.53125f, (f32) surf.ptr->height * 0.53125f, 0.0f, 1.0f));
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 1);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x11);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x14);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x12);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x15);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x13);
            widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x16);
        }
        break;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000ECC8(ItemECC8 *item, paf::PhWidget *widget, s32 idx, paf::SurfaceRCPtr<paf::Surface> surf) {
    if (surf.ptr != NULL) {
        s32 base = idx << 16;
        widget->SetStyle(base | 7, 0x19, 3);
        widget->SetStyle(base | 0xE, 0x19, 3);
        widget->SetTexture(surf, base);
        widget->SetTexture(D_00061F84, base | 7);
        widget->SetTexture(D_00061F88, base | 0xE);
        if (!(item->IsType1() && item->subType == 5)) {
            ((WWidgetECC8 *) widget)->SetStyleV(base, 0x12, vec4((f32) ((s32 *) surf.ptr)[6] * 0.53125f, (f32) ((s32 *) surf.ptr)[7] * 0.53125f, 0.0f, 1.0f));
        }
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 1);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x11);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x14);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x12);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x15);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x13);
        widget->SetTexture(paf::SurfaceRCPtr<paf::Surface>((paf::Surface *) 0), base | 0x16);
    } else if (item->IsType1() && item->subType == 5) {
        s32 base = idx << 16;
        widget->SetStyle(base | 7, 0x19, 3);
        widget->SetStyle(base | 0xE, 0x19, 3);
        widget->SetTexture(D_00061F68, base);
        widget->SetTexture(D_00061F84, base | 7);
        widget->SetTexture(D_00061F88, base | 0xE);
    }
}
#endif

#if FW_VERSION < 201
extern const char D_0005C798[];
extern const char D_0005C7A8[];
#endif

#if FW_VERSION == 100
extern "C" void func_0000F150(s32 item) {
    u16 buf1[8];
    u16 buf2[8];
    WStrDAB4 title;
    WStrDAB4 sub;
    s32 mode = func_00014020((void *) item);
    if (mode == 1) {
        title = ((WStrDAB4 (*)(MusicDbRef, s32, s32, s32)) func_00015A64)(D_00061E34, func_0001689C(D_00061E34, item), 1, 0x80);
    } else if (mode == 2) {
        title = ((WStrDAB4 (*)(MusicDbRef, s32, s32, s32)) func_00015A64)(D_00061E34, item, 2, 0x80);
    }
    sce_paf_private_swprintf(buf1, 5, D_000021F8, D_00061E24 + 1);
    s32 total = func_000165FC(D_00061E34, D_00061E20);
    sce_paf_private_swprintf(buf2, 5, D_000021F8, total);
    const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C798, -1);
    sub = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf1, (const wchar_t *) buf2, 0, 0, 0, 0, 0, 0, 0);
    paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C7A8);
    sceVshCommonGui_D4353F96(&tex, (title != (const u16 *) D_000021EC) ? (const u16 *) title.b.buf : (const u16 *) D_00061F94, (s32) sub.b.buf);
}
#endif

#if FW_VERSION == 103
s32 func_00016244(MusicDbRef arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" void func_0000F150(s32 item) {
    u16 buf1[8];
    u16 buf2[8];
    WStrDAB4 title;
    WStrDAB4 sub;
    s32 mode = func_00014020((void *) item);
    if (mode == 1) {
        func_000012F0(&title, func_00016244(D_00061E34, func_0001689C(D_00061E34, item)));
    } else if (mode == 2) {
        title = ((WStrDAB4 (*)(MusicDbRef, s32, s32, s32)) func_00015A64)(D_00061E34, item, 2, 0x64);
    }
    sce_paf_private_swprintf(buf1, 5, D_000021F8, D_00061E24 + 1);
    s32 total = func_000165FC(D_00061E34, D_00061E20);
    sce_paf_private_swprintf(buf2, 5, D_000021F8, total);
    const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C798, -1);
    sub = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf1, (const wchar_t *) buf2, 0, 0, 0, 0, 0, 0, 0);
    paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C7A8);
    sceVshCommonGui_D4353F96(&tex, (title != (const u16 *) D_000021EC) ? (const u16 *) title.b.buf : (const u16 *) D_00061F94, (s32) sub.b.buf);
}
#endif

#if FW_VERSION == 150
extern s32 D_00061E24;
s32 func_00016244(MusicDbRef arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" void func_0000F150(s32 item) {
    u16 buf1[8];
    u16 buf2[8];
    WStrDAB4 title;
    WStrDAB4 sub;
    s32 mode = func_00014020((void *) item);
    if (mode == 1) {
        func_000012F0(&title, func_00016244(D_00061E34, func_0001689C(D_00061E34, item)));
    } else if (mode == 2) {
        title = ((WStrDAB4 (*)(MusicDbRef, s32, s32, s32)) func_00015A64)(D_00061E34, item, 2, 0x100);
    }
    sce_paf_private_swprintf(buf1, 5, D_000021F8, D_00061E24 + 1);
    s32 total = func_000165FC(D_00061E34, D_00061E20);
    sce_paf_private_swprintf(buf2, 5, D_000021F8, total);
    const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C798, -1);
    sub = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf1, (const wchar_t *) buf2, 0, 0, 0, 0, 0, 0, 0);
    paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C7A8);
    sceVshCommonGui_D4353F96(&tex, (title != (const u16 *) D_000021EC) ? (const u16 *) title.b.buf : (const u16 *) D_00061F94, (s32) sub.b.buf);
}
#endif

#if FW_VERSION < 201
extern u8 D_00061E2E;
extern "C" void func_00013598(Arr_00013558 *, const s32 *);

/* position of a list entry in its parent list; long, not s32: the loads through
 * it are scheduled before the store to D_000613D0 */
typedef long EntryIndex;
struct IdIter {
    const EntryIndex *p;
    IdIter(const EntryIndex *q) : p(q) {}
    ~IdIter() {}
    IdIter operator--(int) { IdIter t(*this); p--; return t; }
    IdIter &operator+=(s32 n) { p += n; return *this; }
    IdIter operator+(s32 n) const { IdIter t(*this); return t += n; }
    bool operator!=(const IdIter &o) const { return p != o.p; }
    bool operator>(const IdIter &o) const { return p > o.p; }
    const EntryIndex &operator*() const { return *p; }
};
static inline IdIter IdsBegin(const TrackIds &ids) { return IdIter((const EntryIndex *) ids.At(0)); }
static inline IdIter IdsEnd(const TrackIds &ids) { return IdIter((const EntryIndex *) ids.At(ids.arr.count)); }
/* the root a node belongs to, the node itself if it is a root */
static inline s32 GetRootNode(s32 node) {
    s32 parent = (s32) ((Class_0005CF20 *) node)->unkC;
    return parent != 0 ? (s32) func_00013858((void *) parent) : node;
}

/* leave the player: open the lists on the way to the track that is playing */
#endif

#if FW_VERSION == 152
extern s32 D_00061E24;
extern "C" const u16 *func_00016244(MusicDbRef, s32);
extern "C" void func_0000F150(s32 item) {
    u16 buf1[8];
    u16 buf2[8];
    WStrDAB4 title;
    WStrDAB4 sub;
    s32 mode = func_00014020((void *) item);
    if (mode == 1) {
        func_000012F0(&title, func_00016244(D_00061E34, func_0001689C(D_00061E34, item)));
    } else if (mode == 2) {
        title = ((WStrDAB4 (*)(MusicDbRef, s32, s32, s32)) func_00015A64)(D_00061E34, item, 2, 0x100);
    }
    sce_paf_private_swprintf(buf1, 5, D_000021F8, D_00061E24 + 1);
    s32 total = func_000165FC(D_00061E34, D_00061E20);
    sce_paf_private_swprintf(buf2, 5, D_000021F8, total);
    const u16 *fmt = scePaf_BB3CBD19(D_00061DFC, D_0005C798, -1);
    sub = paf::FormatString((const wchar_t *) fmt, (const wchar_t *) buf1, (const wchar_t *) buf2, 0, 0, 0, 0, 0, 0, 0);
    paf::SurfaceRCPtr<paf::Surface> tex = D_00061DFC->GetTexture(D_0005C7A8);
    sceVshCommonGui_D4353F96(&tex, (title != (const u16 *) D_000021EC) ? (const u16 *) title.b.buf : (const u16 *) D_00061F94, (s32) sub.b.buf);
}

#if FW_VERSION == 103
#define func_00003228 func_00003398
#elif FW_VERSION == 152
#define func_00003228 func_00003224
#endif
extern "C" void func_00003228(s32 mode);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_0000F394(void) {
    const float t = 200.0f;
    D_00061E48->FindChild(D_0005C0C4, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00061E48->FindChild(D_0005C0DC, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    paf::PhXmItem *icon = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
    icon->SetVisible(1, 0.0f);
    icon->PlayerEnd(t, 0.0f);
    icon->KillTimerCB(3);
    WgtVirtC63C *text = (WgtVirtC63C *) D_00061E48->FindChild(D_0005C140, 0);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 1);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 2);
    vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 150
    if (vsh::Infobar_IsOpened()) {
        vsh::Infobar_Close(false);
    }
#else
    vsh::Infobar_Close(false);
#endif
#if FW_VERSION >= 150
    D_00064B1C = 0;
#else
    D_00064B1D = 0;
#endif
    D_00061E30 = 0;
    D_00061E2C = 0;
    D_00064B31 = 0;
    D_00061E2D = 0;
    D_00064B33 = 0;
    func_0000A24C();
    D_00061DFC->PageActivate(D_0005B8AC);

    TrackIds path;
    s32 track = func_00016774(D_00061E34, D_00061E20, D_00061E24);
    s32 node = track;
    while (node != GetRootNode(node)) {
        s32 parent = func_0001689C(D_00061E34, node);
        s32 count = func_000166C4(D_00061E34, parent);
        for (s32 i = 0; i < count; i++) {
            if (func_00016850(D_00061E34, parent, i) == node) {
                func_00013598(&path.arr, &i);
                node = parent;
                break;
            }
        }
    }
    D_00061E14 = node;
    D_000613D0 = 0;
    s32 focus = 0;
    s32 mode = func_00014020((void *) D_00061E14);
    func_00003228(mode);
    switch (mode) {
    case 2:
        focus = D_00061E08->fn14(2);
        break;
    case 1:
        focus = D_00061E08->fn10(2);
        break;
    }

    for (IdIter it = IdsEnd(path); it != IdsBegin(path);) {
        it--;
        paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
        list->SetInfoImageAlpha(1.0f, 0.0f, 0.0f);
        list->SetFocusItemAlpha(1.0f, 0.0f, 0.0f);
        list->PlayerEnd(0.0f);
        list->SetItemNum(func_000166C4(D_00061E34, D_00061E14));
        if (*it > 0) {
            list->Redraw(*it);
        }
        if (D_000613D0 > 0) {
            vec4 pos(-27.0f, 18.0f, 0.0f, 1.0f);
            func_0000400C(list, &pos);
        }
        if (it > IdsBegin(path)) {
            func_0000370C(list);
            list->SelectIn(0.0f, D_0006407C, 6.0f);
            func_00003168(list, false);
            if (it > IdsBegin(path) + 1) {
                list->SetPos(D_00061D20[D_000613D0].pos2);
            } else {
                list->SetPos(D_00061D20[D_000613D0].pos1);
                list->SetAnim(0x1000003, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
            func_0000409C(list, D_00061E14);
            D_00061E14 = func_00016850(D_00061E34, D_00061E14, *it);
            D_000613D0++;
            D_00061E18 = *it;
        } else {
            list->FocusIn(0.0f);
            list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->SetFocus(NULL, false);
            list->SetPos(D_00061D20[D_000613D0].pos0);
            list->SetVisible(1, 1.0f);
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetOtherItemAlpha(1.0f, t, 0.0f);
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
            if (func_00013EA0(track) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) track, 0, 0x40);
                
#if FW_VERSION == 103
                func_0001023C
#elif FW_VERSION == 150
                func_000100AC
#else
                func_0000FFD0
#endif
                    ((ItemECC8 *) track, list, *it, surf);
                if (surf.ptr != NULL) {
                    float w = (float) surf.ptr->width;
                    float h = (float) surf.ptr->height;
                    vec4 sz1(w, h, 0.0f, 1.0f);
                    vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                    list->IconSize(*it, sz1, 0.0f, 0.0f);
                    list->IconSize(*it, sz2, t, 0.0f);
                    list->AnimIconMove(*it, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
                    list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                }
            }
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), t, 0.0f);
            list->PlayerEnd(t);
        }
    }

#if FW_VERSION >= 150
    float speed = D_00061E08->fn18(0.0f);
    D_00061E08->fnC(2, focus);
    D_00061E08->fn1C(D_00061358);
    if (D_000613D0 > 0) {
        D_00061E08->fn1C(D_00064088);
    }
    D_00061E08->fn18(speed);
    D_00061E08->fn1C(0xC);
#else
    D_00061E08->fnC(2, focus);
    D_00061E08->fn18(D_00064088);
    if (D_000613D0 <= 0) {
        D_00061E08->fn18(D_00061358);
    }
    D_00061E08->fn18(0xC);
#endif
    func_0001F7DC(func_0001E318(), 0);
}

#if FW_VERSION == 103
#define SHOW_ICON_101A8 func_0001023C
#elif FW_VERSION == 150
#define SHOW_ICON_101A8 func_000100AC
#else
#define SHOW_ICON_101A8 func_0000FFD0
#endif
extern "C" void func_0000418C(paf::PhXmList *list, s32 group);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_000101A8(void) {
#if FW_VERSION == 103
    func_000046B8();
#endif
    func_00006764();
    func_000063C4();
    s32 node = D_00061E14;
    paf::PhXmList *list;
    for (s32 depth = D_000613D0; depth > 0; depth--) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(depth));
        list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        node = func_0001689C(D_00061E34, node);
        func_0000418C(list, node);
    }
    list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    list->KillTimerCB(0);
    paf::PhXmList *playerList = NULL;
    if (D_000613D0 >= 0) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->ReleaseLabel(0xFFFF, 0x18);
        list->FocusOut(200.0f);
        if (list->itemCount >= 2 || func_000166C4(D_00061E34, D_00061E14) > 0) {
            s32 focus = list->itemCount != 0 ? list->curIndex : -1;
            void *item = (void *)func_00016850(D_00061E34, D_00061E14, focus);
            if (((Track10C84 *) item)->type4 == 2 && func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
                list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
#if FW_VERSION >= 150
                list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
#endif
                list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
                list->AnimIconMove(focus, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                if (func_00013EA0((s32)item) == 0) {
                    paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                    SHOW_ICON_101A8((ItemECC8 *)item, (paf::PhWidget *)list, focus, surf);
                    bool hasSurf = (surf.ptr != NULL);
                    if (hasSurf) {
                        vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                        list->IconSize(focus, size, 200.0f, 0.0f);
                        list->AnimIconMove(focus, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                        list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                    }
                }
                playerList = list;
            } else {
                list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
            }
        } else {
            list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
#if FW_VERSION >= 150
    D_00061E08->fn1C(0xD);
    D_00061E08->fn24(2, 1, 99.9f);
    D_00061E08->fn24(2, 0, 99.9f);
#else
    D_00061E08->fn18(D_00061358);
    D_00061E08->fn18(D_00064088);
    D_00061E08->fn18(0xD);
    D_00061E08->fn20(2, 1, 99.9f);
    D_00061E08->fn20(2, 0, 99.9f);
#endif
    D_00061DFC->PageOpen((const char *)&D_0005C2B8, 0, 0);
    D_00061DFC->PageActivate((const char *)&D_0005C2B8);
    paf::PhWidget *panel = D_00061E48->FindChild((const char *)D_0005C0C4, 0);
    panel->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *w1 = panel->FindChild((const char *)&D_0005C2D8, 0);
    w1->unk1FE = 1;
    w1->unk1FF = 1;
    w1->UpdateCameras();
    paf::PhWidget *w2 = panel->FindChild((const char *)&D_0005C2F0, 0);
    w2->unk1FE = 0;
    w2->unk1FF = 0;
    w2->UpdateCameras();
    D_00061E48->KillTimerCB(2);
    paf::PhWidget *w3 = (paf::PhWidget *)D_00061E48->FindChild((const char *)D_0005C0DC, 0);
    w3->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    void *curItem = (void *)func_00016774(D_00061E34, D_00061E20, D_00061E24);
    paf::PhXmItem *xmItem = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild((const char *)D_0005C124, 0));
#if FW_VERSION == 103
    xmItem->SetVisible(1, 0.0f);
#endif
    if (playerList != NULL) {
        xmItem->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009BA8, playerList);
    } else {
        xmItem->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0000D0C8((s32)curItem, (WgtVirtC63C *)xmItem, D_00061E24 + 1, 200.0f);
    func_0000BC90((void *) D_00061E20);
    D_00061E14 = D_00061E20;
    D_000613D0 = -1;
#if FW_VERSION >= 150
    D_00064B1C = 1;
#else
    D_00064B1D = 1;
#endif
    func_0001F7DC(func_0001E318(), 1);
}
#endif

#if FW_VERSION == 150
#if FW_VERSION == 103
#define func_00003228 func_00003398
#elif FW_VERSION == 152
#define func_00003228 func_00003224
#endif
extern "C" void func_00003228(s32 mode);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_0000F394(void) {
    const float t = 200.0f;
    D_00061E48->FindChild(D_0005C0C4, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00061E48->FindChild(D_0005C0DC, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    paf::PhXmItem *icon = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
    icon->SetVisible(1, 0.0f);
    icon->PlayerEnd(t, 0.0f);
    icon->KillTimerCB(3);
    WgtVirtC63C *text = (WgtVirtC63C *) D_00061E48->FindChild(D_0005C140, 0);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 1);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 2);
    vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 150
    if (vsh::Infobar_IsOpened()) {
        vsh::Infobar_Close(false);
    }
#else
    vsh::Infobar_Close(false);
#endif
#if FW_VERSION >= 150
    D_00064B1C = 0;
#else
    D_00064B1D = 0;
#endif
    D_00061E30 = 0;
    D_00061E2C = 0;
    D_00064B31 = 0;
    D_00061E2D = 0;
    D_00064B33 = 0;
    func_0000A24C();
    D_00061DFC->PageActivate(D_0005B8AC);

    TrackIds path;
    s32 track = func_00016774(D_00061E34, D_00061E20, D_00061E24);
    s32 node = track;
    while (node != GetRootNode(node)) {
        s32 parent = func_0001689C(D_00061E34, node);
        s32 count = func_000166C4(D_00061E34, parent);
        for (s32 i = 0; i < count; i++) {
            if (func_00016850(D_00061E34, parent, i) == node) {
                func_00013598(&path.arr, &i);
                node = parent;
                break;
            }
        }
    }
    D_00061E14 = node;
    D_000613D0 = 0;
    s32 focus = 0;
    s32 mode = func_00014020((void *) D_00061E14);
    func_00003228(mode);
    switch (mode) {
    case 2:
        focus = D_00061E08->fn14(2);
        break;
    case 1:
        focus = D_00061E08->fn10(2);
        break;
    }

    for (IdIter it = IdsEnd(path); it != IdsBegin(path);) {
        it--;
        paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
        list->SetInfoImageAlpha(1.0f, 0.0f, 0.0f);
        list->SetFocusItemAlpha(1.0f, 0.0f, 0.0f);
        list->PlayerEnd(0.0f);
        list->SetItemNum(func_000166C4(D_00061E34, D_00061E14));
        if (*it > 0) {
            list->Redraw(*it);
        }
        if (D_000613D0 > 0) {
            vec4 pos(-27.0f, 18.0f, 0.0f, 1.0f);
            func_0000400C(list, &pos);
        }
        if (it > IdsBegin(path)) {
            func_0000370C(list);
            list->SelectIn(0.0f, D_0006407C, 6.0f);
            func_00003168(list, false);
            if (it > IdsBegin(path) + 1) {
                list->SetPos(D_00061D20[D_000613D0].pos2);
            } else {
                list->SetPos(D_00061D20[D_000613D0].pos1);
                list->SetAnim(0x1000003, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
            func_0000409C(list, D_00061E14);
            D_00061E14 = func_00016850(D_00061E34, D_00061E14, *it);
            D_000613D0++;
            D_00061E18 = *it;
        } else {
            list->FocusIn(0.0f);
            list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->SetFocus(NULL, false);
            list->SetPos(D_00061D20[D_000613D0].pos0);
            list->SetVisible(1, 1.0f);
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetOtherItemAlpha(1.0f, t, 0.0f);
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
            if (func_00013EA0(track) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) track, 0, 0x40);
                
#if FW_VERSION == 103
                func_0001023C
#elif FW_VERSION == 150
                func_000100AC
#else
                func_0000FFD0
#endif
                    ((ItemECC8 *) track, list, *it, surf);
                if (surf.ptr != NULL) {
                    float w = (float) surf.ptr->width;
                    float h = (float) surf.ptr->height;
                    vec4 sz1(w, h, 0.0f, 1.0f);
                    vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                    list->IconSize(*it, sz1, 0.0f, 0.0f);
                    list->IconSize(*it, sz2, t, 0.0f);
                    list->AnimIconMove(*it, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
                    list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                }
            }
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), t, 0.0f);
            list->PlayerEnd(t);
        }
    }

#if FW_VERSION >= 150
    float speed = D_00061E08->fn18(0.0f);
    D_00061E08->fnC(2, focus);
    D_00061E08->fn1C(D_00061358);
    if (D_000613D0 > 0) {
        D_00061E08->fn1C(D_00064088);
    }
    D_00061E08->fn18(speed);
    D_00061E08->fn1C(0xC);
#else
    D_00061E08->fnC(2, focus);
    D_00061E08->fn18(D_00064088);
    if (D_000613D0 <= 0) {
        D_00061E08->fn18(D_00061358);
    }
    D_00061E08->fn18(0xC);
#endif
    func_0001F7DC(func_0001E318(), 0);
}

#if FW_VERSION == 103
#define SHOW_ICON_101A8 func_0001023C
#elif FW_VERSION == 150
#define SHOW_ICON_101A8 func_000100AC
#else
#define SHOW_ICON_101A8 func_0000FFD0
#endif
extern "C" void func_0000418C(paf::PhXmList *list, s32 group);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_000101A8(void) {
#if FW_VERSION == 103
    func_000046B8();
#endif
    func_00006764();
    func_000063C4();
    s32 node = D_00061E14;
    paf::PhXmList *list;
    for (s32 depth = D_000613D0; depth > 0; depth--) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(depth));
        list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        node = func_0001689C(D_00061E34, node);
        func_0000418C(list, node);
    }
    list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    list->KillTimerCB(0);
    paf::PhXmList *playerList = NULL;
    if (D_000613D0 >= 0) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->ReleaseLabel(0xFFFF, 0x18);
        list->FocusOut(200.0f);
        if (list->itemCount >= 2 || func_000166C4(D_00061E34, D_00061E14) > 0) {
            s32 focus = list->itemCount != 0 ? list->curIndex : -1;
            void *item = (void *)func_00016850(D_00061E34, D_00061E14, focus);
            if (((Track10C84 *) item)->type4 == 2 && func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
                list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
#if FW_VERSION >= 150
                list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
#endif
                list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
                list->AnimIconMove(focus, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                if (func_00013EA0((s32)item) == 0) {
                    paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                    SHOW_ICON_101A8((ItemECC8 *)item, (paf::PhWidget *)list, focus, surf);
                    bool hasSurf = (surf.ptr != NULL);
                    if (hasSurf) {
                        vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                        list->IconSize(focus, size, 200.0f, 0.0f);
                        list->AnimIconMove(focus, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                        list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                    }
                }
                playerList = list;
            } else {
                list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
            }
        } else {
            list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
#if FW_VERSION >= 150
    D_00061E08->fn1C(0xD);
    D_00061E08->fn24(2, 1, 99.9f);
    D_00061E08->fn24(2, 0, 99.9f);
#else
    D_00061E08->fn18(D_00061358);
    D_00061E08->fn18(D_00064088);
    D_00061E08->fn18(0xD);
    D_00061E08->fn20(2, 1, 99.9f);
    D_00061E08->fn20(2, 0, 99.9f);
#endif
    D_00061DFC->PageOpen((const char *)&D_0005C2B8, 0, 0);
    D_00061DFC->PageActivate((const char *)&D_0005C2B8);
    paf::PhWidget *panel = D_00061E48->FindChild((const char *)D_0005C0C4, 0);
    panel->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *w1 = panel->FindChild((const char *)&D_0005C2D8, 0);
    w1->unk1FE = 1;
    w1->unk1FF = 1;
    w1->UpdateCameras();
    paf::PhWidget *w2 = panel->FindChild((const char *)&D_0005C2F0, 0);
    w2->unk1FE = 0;
    w2->unk1FF = 0;
    w2->UpdateCameras();
    D_00061E48->KillTimerCB(2);
    paf::PhWidget *w3 = (paf::PhWidget *)D_00061E48->FindChild((const char *)D_0005C0DC, 0);
    w3->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    void *curItem = (void *)func_00016774(D_00061E34, D_00061E20, D_00061E24);
    paf::PhXmItem *xmItem = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild((const char *)D_0005C124, 0));
#if FW_VERSION == 103
    xmItem->SetVisible(1, 0.0f);
#endif
    if (playerList != NULL) {
        xmItem->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009BA8, playerList);
    } else {
        xmItem->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0000D0C8((s32)curItem, (WgtVirtC63C *)xmItem, D_00061E24 + 1, 200.0f);
    func_0000BC90((void *) D_00061E20);
    D_00061E14 = D_00061E20;
    D_000613D0 = -1;
#if FW_VERSION >= 150
    D_00064B1C = 1;
#else
    D_00064B1D = 1;
#endif
    func_0001F7DC(func_0001E318(), 1);
}
#endif

#if FW_VERSION == 103
#if FW_VERSION == 103
#define func_00003228 func_00003398
#elif FW_VERSION == 152
#define func_00003228 func_00003224
#endif
extern "C" void func_00003228(s32 mode);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_0000F394(void) {
    const float t = 200.0f;
    D_00061E48->FindChild(D_0005C0C4, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00061E48->FindChild(D_0005C0DC, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    paf::PhXmItem *icon = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
    icon->SetVisible(1, 0.0f);
    icon->PlayerEnd(t, 0.0f);
    icon->KillTimerCB(3);
    WgtVirtC63C *text = (WgtVirtC63C *) D_00061E48->FindChild(D_0005C140, 0);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 1);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 2);
    vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION >= 150
    if (vsh::Infobar_IsOpened()) {
        vsh::Infobar_Close(false);
    }
#else
    vsh::Infobar_Close(false);
#endif
#if FW_VERSION >= 150
    D_00064B1C = 0;
#else
    D_00064B1D = 0;
#endif
    D_00061E30 = 0;
    D_00061E2C = 0;
    D_00064B31 = 0;
    D_00061E2D = 0;
    D_00064B33 = 0;
    func_0000A24C();
    D_00061DFC->PageActivate(D_0005B8AC);

    TrackIds path;
    s32 track = func_00016774(D_00061E34, D_00061E20, D_00061E24);
    s32 node = track;
    while (node != GetRootNode(node)) {
        s32 parent = func_0001689C(D_00061E34, node);
        s32 count = func_000166C4(D_00061E34, parent);
        for (s32 i = 0; i < count; i++) {
            if (func_00016850(D_00061E34, parent, i) == node) {
                func_00013598(&path.arr, &i);
                node = parent;
                break;
            }
        }
    }
    D_00061E14 = node;
    D_000613D0 = 0;
    s32 focus = 0;
    s32 mode = func_00014020((void *) D_00061E14);
    func_00003228(mode);
    switch (mode) {
    case 2:
        focus = D_00061E08->fn14(2);
        break;
    case 1:
        focus = D_00061E08->fn10(2);
        break;
    }

    for (IdIter it = IdsEnd(path); it != IdsBegin(path);) {
        it--;
        paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
        list->SetInfoImageAlpha(1.0f, 0.0f, 0.0f);
        list->SetFocusItemAlpha(1.0f, 0.0f, 0.0f);
        list->PlayerEnd(0.0f);
        list->SetItemNum(func_000166C4(D_00061E34, D_00061E14));
        if (*it > 0) {
            list->Redraw(*it);
        }
        if (D_000613D0 > 0) {
            vec4 pos(-27.0f, 18.0f, 0.0f, 1.0f);
            func_0000400C(list, &pos);
        }
        if (it > IdsBegin(path)) {
            func_0000370C(list);
            list->SelectIn(0.0f, D_0006407C, 6.0f);
            func_00003168(list, false);
            if (it > IdsBegin(path) + 1) {
                list->SetPos(D_00061D20[D_000613D0].pos2);
            } else {
                list->SetPos(D_00061D20[D_000613D0].pos1);
                list->SetAnim(0x1000003, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
            func_0000409C(list, D_00061E14);
            D_00061E14 = func_00016850(D_00061E34, D_00061E14, *it);
            D_000613D0++;
            D_00061E18 = *it;
        } else {
            list->FocusIn(0.0f);
            list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->SetFocus(NULL, false);
            list->SetPos(D_00061D20[D_000613D0].pos0);
            list->SetVisible(1, 1.0f);
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->SetOtherItemAlpha(1.0f, t, 0.0f);
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 0.0f, 0.0f);
            list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
            if (func_00013EA0(track) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) track, 0, 0x40);
                
#if FW_VERSION == 103
                func_0001023C
#elif FW_VERSION == 150
                func_000100AC
#else
                func_0000FFD0
#endif
                    ((ItemECC8 *) track, list, *it, surf);
                if (surf.ptr != NULL) {
                    float w = (float) surf.ptr->width;
                    float h = (float) surf.ptr->height;
                    vec4 sz1(w, h, 0.0f, 1.0f);
                    vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                    list->IconSize(*it, sz1, 0.0f, 0.0f);
                    list->IconSize(*it, sz2, t, 0.0f);
                    list->AnimIconMove(*it, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 0.0f, 0.0f);
                    list->PlayerStart(0.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                }
            }
            list->AnimIconMove(*it, vec4(-27.0f, 18.0f, 0.0f, 1.0f), t, 0.0f);
            list->PlayerEnd(t);
        }
    }

#if FW_VERSION >= 150
    float speed = D_00061E08->fn18(0.0f);
    D_00061E08->fnC(2, focus);
    D_00061E08->fn1C(D_00061358);
    if (D_000613D0 > 0) {
        D_00061E08->fn1C(D_00064088);
    }
    D_00061E08->fn18(speed);
    D_00061E08->fn1C(0xC);
#else
    D_00061E08->fnC(2, focus);
    D_00061E08->fn18(D_00064088);
    if (D_000613D0 <= 0) {
        D_00061E08->fn18(D_00061358);
    }
    D_00061E08->fn18(0xC);
#endif
    func_0001F7DC(func_0001E318(), 0);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000F394(void) {
    const float t = 200.0f;
    D_00061E48->FindChild(D_0005C0C4, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_00061E48->FindChild(D_0005C0DC, 0)->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (D_00061E3C != 0) {
        D_00061E3C->HideDelete();
        D_00061E3C = 0;
    }
    paf::PhXmItem *icon = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
    icon->SetVisible(1, 0.0f);
    icon->PlayerEnd(t, 0.0f);
    icon->KillTimerCB(3);
    WgtVirtC63C *text = (WgtVirtC63C *) D_00061E48->FindChild(D_0005C140, 0);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 1);
    text->vB0(WStrC63C((const u16 *) D_000021EC), 2);
    vsh::ShowButtonNavigation_Back(false);
    vsh::Infobar_Close();
    D_00061E2D = 0;
    D_00061E2E = 0;
    D_00061E2F = 0;
    D_00061E30 = 0;
    func_0000A24C();
    D_00061DFC->PageActivate(D_0005B8AC);

    TrackIds path;
    s32 track = func_00016774(D_00061E34, D_00061E20, D_00061E24);
    s32 node = track;
    while (node != GetRootNode(node)) {
        s32 parent = func_0001689C(D_00061E34, node);
        s32 count = func_000166C4(D_00061E34, parent);
        for (s32 i = 0; i < count; i++) {
            if (func_00016850(D_00061E34, parent, i) == node) {
                func_00013598(&path.arr, &i);
                node = parent;
                break;
            }
        }
    }
    D_00061E14 = node;
    D_000613D0 = 0;
    paf::PhXmList *list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    switch (func_00014020((void *) D_00061E14)) {
    case 2:
        list->SetItemType(4, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture((const char *)&D_0000206C),
            D_00061E00->GetTexture(D_000020AC),
            vec4(-26.0f, 26.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-104.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-190.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-276.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-50.0f, 0.0f, 0.0f, 1.0f);
        D_00061358 = 1;
        D_0006135C = 6;
        D_00061E08->fnC(2, D_00061E08->fn14(2));
        break;
    case 1:
        list->SetItemType(5, 0xFFFF);
        scePaf_98A6C193(
            list,
            D_00061E00->GetTexture((const char *)&D_0000206C),
            D_00061E00->GetTexture(D_000020AC),
            vec4(-26.0f, 46.0f, 0.0f, 1.0f),
            vec4(-1.0f, -1.0f, -1.0f, -1.0f),
            0x3C, 0x1E
        );
        ((vec4 *)D_00061D20)[0] = vec4(-154.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[1] = vec4(-184.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[2] = vec4(-280.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[3] = vec4(-150.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[4] = vec4(-47.0f, 0.0f, 0.0f, 1.0f);
        ((vec4 *)D_00061D20)[9] = vec4(-17.0f, 0.0f, 0.0f, 1.0f);
        D_00061358 = 2;
        D_0006135C = 7;
        D_00061E08->fnC(2, D_00061E08->fn10(2));
        break;
    }

    for (IdIter it = IdsEnd(path); it != IdsBegin(path);) {
        it--;
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
        list->PlayerEnd(0.0f);
        list->SetItemNum(func_000166C4(D_00061E34, D_00061E14));
        if (*it > 0) {
            list->Redraw(*it);
        }
        if (it > IdsBegin(path)) {
            func_0000370C(list);
            list->SelectIn(0.0f, 48.0f, 6.0f);
            if (it > IdsBegin(path) + 1) {
                list->SetPos(D_00061D20[D_000613D0].pos2);
            } else {
                list->SetPos(D_00061D20[D_000613D0].pos1);
                list->SetAnim(0x1000003, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            }
            D_00061E14 = func_00016850(D_00061E34, D_00061E14, *it);
            D_000613D0++;
            D_00061E18 = *it;
        } else {
            list->FocusIn(0.0f);
            list->SetFocus(NULL, false);
            list->SetPos(D_00061D20[D_000613D0].pos0);
            list->SetVisible(1, 1.0f);
            list->PlayerStart(0.0f);
            list->SetOtherItemAlpha(0.0f, 0.0f, 0.0f);
            list->PlayerEnd(t);
            list->SetOtherItemAlpha(1.0f, t, 0.0f);
            if (func_00013EA0(track) == 0) {
                paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, (void *) track, 0, 0x40);
                func_0000ECC8((ItemECC8 *) track, list, *it, surf);
                bool hasSurf = (surf.ptr != NULL);
                if (hasSurf) {
                    Surf68D4 *sp = (Surf68D4 *) surf.ptr;
                    float w = (float) sp->w;
                    float h = (float) sp->h;
                    vec4 sz1(w, h, 0.0f, 1.0f);
                    vec4 sz2(w * 0.53125f, h * 0.53125f, 0.0f, 1.0f);
                    list->IconSize(*it, sz1, 0.0f, 0.0f);
                    list->IconSize(*it, sz2, t, 0.0f);
                }
            }
        }
    }

    D_00061E08->fn18(D_00061358);
    if (D_000613D0 > 0) {
        D_00061E08->fn18(4);
    }
    D_00061E08->fn18(0xA);
}
#endif

#if FW_VERSION < 201
#define WIDGET_CAST_101A8(T, expr) WIDGET_CAST_2840(T, expr)

struct Ops101A8 {
    u8 pad0[0x18];
    void (*fn18)(s32);
    u8 pad1C[4];
    void (*fn20)(s32, s32, float);
};

struct Surf101A8 {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};

extern "C" {
extern const char D_0005C0C4[];
extern const char D_0005C0DC[];
extern const char D_0005C124[];
extern s32 D_00061358;
extern s32 D_00061E20;
extern u8 D_00061E2C;

paf::SurfaceRCPtr<paf::Surface> func_00016310(MusicDbRef, void *, s32, s32);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000101A8(void) {
    func_00006764();
    func_000063C4();
    if (D_000613D0 > 0) {
        paf::PhXmList *prev = WIDGET_CAST_101A8(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        prev->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
    }
    paf::PhXmList *playerList = NULL;
    if (D_000613D0 >= 0) {
        paf::PhXmList *list = WIDGET_CAST_101A8(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        func_00003600(list);
        list->FocusOut(200.0f);
        if (list->itemCount >= 2 || func_000166C4(D_00061E34, D_00061E14) > 0) {
            s32 focus = list->itemCount != 0 ? list->curIndex : -1;
            void *item = (void *)func_00016850(D_00061E34, D_00061E14, focus);
            if (((Track10C84 *) item)->type4 == 2 && func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                list->PlayerStart(200.0f);
                list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
                list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
                list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
                if (func_00013EA0((s32)item) == 0) {
                    paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                    func_0000ECC8((ItemECC8 *)item, (paf::PhWidget *)list, focus, surf);
                    bool hasSurf = (surf.ptr != NULL);
                    if (hasSurf) {
                        Surf101A8 *sp = (Surf101A8 *)surf.ptr;
                        list->IconSize(focus, vec4((float)sp->w, (float)sp->h, 0.0f, 1.0f), 200.0f, 0.0f);
                    }
                }
                playerList = list;
            } else {
                list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
            }
        } else {
            list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
    D_00061E08->fn18(D_00061358);
    D_00061E08->fn18(4);
    D_00061E08->fn18(0xB);
    D_00061E08->fn20(2, 1, 99.9f);
    D_00061E08->fn20(2, 0, 99.9f);
    D_00061DFC->PageOpen((const char *)&D_0005C2B8, 0, 0);
    D_00061DFC->PageActivate((const char *)&D_0005C2B8);
    paf::PhWidget *panel = D_00061E48->FindChild((const char *)D_0005C0C4, 0);
    panel->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *w1 = panel->FindChild((const char *)&D_0005C2D8, 0);
    w1->unk1FE = 1;
    w1->unk1FF = 1;
    w1->UpdateCameras();
    paf::PhWidget *w2 = panel->FindChild((const char *)&D_0005C2F0, 0);
    w2->unk1FE = 0;
    w2->unk1FF = 0;
    w2->UpdateCameras();
    D_00061E48->KillTimerCB(2);
    paf::PhWidget *w3 = (paf::PhWidget *)D_00061E48->FindChild((const char *)D_0005C0DC, 0);
    w3->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    void *curItem = (void *)func_00016774(D_00061E34, D_00061E20, D_00061E24);
    paf::PhXmItem *xmItem = WIDGET_CAST_101A8(paf::PhXmItem, D_00061E48->FindChild((const char *)D_0005C124, 0));
    ((void (*)(void *, s32, float))(*(void ***)xmItem)[0x54 / 4])(xmItem, 1, 0.0f);
    xmItem->KillTimerCB(0x1000003);
    if (playerList != NULL) {
        xmItem->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009BA8, playerList);
    } else {
        xmItem->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0000D0C8((s32)curItem, (WgtVirtC63C *)xmItem, D_00061E24 + 1);
    xmItem->PlayerStart(200.0f, 0.0f);
    if (D_00061E20 != D_00061E14) {
        func_0000BC90(D_00061E20);
    }
    D_000613D0 = -1;
    D_00061E2F = 1;
    D_00061E2C = 1;
}
#endif

#if FW_VERSION == 103
#if FW_VERSION == 103
#define SHOW_ICON_101A8 func_0001023C
#elif FW_VERSION == 150
#define SHOW_ICON_101A8 func_000100AC
#else
#define SHOW_ICON_101A8 func_0000FFD0
#endif
extern "C" void func_0000418C(paf::PhXmList *list, s32 group);
extern "C" void func_0001F7DC(s32, s32);
extern "C" void func_000101A8(void) {
#if FW_VERSION == 103
    func_000046B8();
#endif
    func_00006764();
    func_000063C4();
    s32 node = D_00061E14;
    paf::PhXmList *list;
    for (s32 depth = D_000613D0; depth > 0; depth--) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(depth));
        list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        node = func_0001689C(D_00061E34, node);
        func_0000418C(list, node);
    }
    list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(1));
    list->KillTimerCB(0);
    paf::PhXmList *playerList = NULL;
    if (D_000613D0 >= 0) {
        list = WIDGET_CAST_2840(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
        list->ReleaseLabel(0xFFFF, 0x18);
        list->FocusOut(200.0f);
        if (list->itemCount >= 2 || func_000166C4(D_00061E34, D_00061E14) > 0) {
            s32 focus = list->itemCount != 0 ? list->curIndex : -1;
            void *item = (void *)func_00016850(D_00061E34, D_00061E14, focus);
            if (((Track10C84 *) item)->type4 == 2 && func_000140FC((Track10C84 *)item, D_00061E24) != 0) {
                list->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
                list->SetInfoImageAlpha(1.0f, 200.0f, 0.0f);
#if FW_VERSION >= 150
                list->SetOtherLabelAlpha(1.0f, 0.0f, 0.0f);
#endif
                list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
                list->AnimIconMove(focus, vec4(-27.0f, 18.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                if (func_00013EA0((s32)item) == 0) {
                    paf::SurfaceRCPtr<paf::Surface> surf = func_00016310(D_00061E34, item, 0, 0x40);
                    SHOW_ICON_101A8((ItemECC8 *)item, (paf::PhWidget *)list, focus, surf);
                    bool hasSurf = (surf.ptr != NULL);
                    if (hasSurf) {
                        vec4 size((float) surf.ptr->width, (float) surf.ptr->height, 0.0f, 1.0f);
                        list->IconSize(focus, size, 200.0f, 0.0f);
                        list->AnimIconMove(focus, vec4(-26.0f, 40.0f, 0.0f, 1.0f), 200.0f, 0.0f);
                        list->PlayerStart(200.0f, 0.0f, vec4(-99.0f, 96.0f, 0.0f, 1.0f));
                    }
                }
                playerList = list;
            } else {
                list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
            }
        } else {
            list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
#if FW_VERSION >= 150
    D_00061E08->fn1C(0xD);
    D_00061E08->fn24(2, 1, 99.9f);
    D_00061E08->fn24(2, 0, 99.9f);
#else
    D_00061E08->fn18(D_00061358);
    D_00061E08->fn18(D_00064088);
    D_00061E08->fn18(0xD);
    D_00061E08->fn20(2, 1, 99.9f);
    D_00061E08->fn20(2, 0, 99.9f);
#endif
    D_00061DFC->PageOpen((const char *)&D_0005C2B8, 0, 0);
    D_00061DFC->PageActivate((const char *)&D_0005C2B8);
    paf::PhWidget *panel = D_00061E48->FindChild((const char *)D_0005C0C4, 0);
    panel->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    paf::PhWidget *w1 = panel->FindChild((const char *)&D_0005C2D8, 0);
    w1->unk1FE = 1;
    w1->unk1FF = 1;
    w1->UpdateCameras();
    paf::PhWidget *w2 = panel->FindChild((const char *)&D_0005C2F0, 0);
    w2->unk1FE = 0;
    w2->unk1FF = 0;
    w2->UpdateCameras();
    D_00061E48->KillTimerCB(2);
    paf::PhWidget *w3 = (paf::PhWidget *)D_00061E48->FindChild((const char *)D_0005C0DC, 0);
    w3->SetAnim(0x1000003, 200.0f, 200.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    void *curItem = (void *)func_00016774(D_00061E34, D_00061E20, D_00061E24);
    paf::PhXmItem *xmItem = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild((const char *)D_0005C124, 0));
#if FW_VERSION == 103
    xmItem->SetVisible(1, 0.0f);
#endif
    if (playerList != NULL) {
        xmItem->SetTimeout(3, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00009BA8, playerList);
    } else {
        xmItem->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
    func_0000D0C8((s32)curItem, (WgtVirtC63C *)xmItem, D_00061E24 + 1, 200.0f);
    func_0000BC90((void *) D_00061E20);
    D_00061E14 = D_00061E20;
    D_000613D0 = -1;
#if FW_VERSION >= 150
    D_00064B1C = 1;
#else
    D_00064B1D = 1;
#endif
    func_0001F7DC(func_0001E318(), 1);
}
#endif

#if FW_VERSION < 201
extern "C" {
    s32 func_00017AEC(MusicDbRef, s32);
    s32 func_00003E74(s32);
    void func_00005894(paf::PhWidget *, paf::PhTimer *, s32, MusicMainObj *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000108B4(void) {
    D_000613D0++;
    s32 count = func_000166C4(D_00061E34, D_00061E14);
    s32 cur = func_00017AEC(D_00061E34, D_00061E14);
    paf::PhXmList *list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    if (D_000613D0 > 0) {
        paf::PhXmList *prev = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        func_00003600(prev);
        prev->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1);
        prev->SelectIn(200.0f, 48.0f, 6.0f);
        prev->AnimIconStop(D_00061E18);
        if (D_000613D0 >= 2) {
            paf::PhWidget *prev2 = D_00061E44->GetChild(D_000613D0 - 1);
            prev2->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos2);
        } else {
            D_00061E08->fn18(4);
        }
    } else {
        s32 mode = func_00014020(D_00061E14);
        D_00061E08->fn18(D_00061358);
        ((void (**)(s32, s32, float)) D_00061E08)[8](2, func_00003E74(mode), 99.9f);
        s32 item = func_00016850(D_00061E34, D_00061E14, cur);
        list->SetTimeout(0, 1000.0f, func_00005894, (void *) item);
    }
    list->SetItemNum(count > 1 ? count : 1);
    if (cur > 0) {
        list->Redraw(cur);
    }
    list->FocusIn(0.0f);
    ((void (*)(paf::PhXmList *, s32, s32)) (*(void ***) list)[0xB8 / 4])(list, 0, 0);
    list->SetPos(D_00061D20[D_000613D0].pos3);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
    list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:7621
extern "C" float D_00064078;
extern "C" float D_0006407C;
extern s32 D_00064088;
extern "C" void func_000108B4(void) {
    D_000613D0++;
    s32 cur = func_00017AEC(D_00061E34, D_00061E14);
    s32 count = func_000166C4(D_00061E34, D_00061E14);
#if FW_VERSION < 150
    Item7B24 *item = 0;
    if (count > 0) {
        item = (Item7B24 *) func_00016850(D_00061E34, D_00061E14, cur);
    }
#endif
    paf::PhXmList *list = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0 + 1));
    if (D_000613D0 > 0) {
        paf::PhXmList *prev = WIDGET_CAST_50F0(paf::PhXmList, D_00061E44->GetChild(D_000613D0));
        prev->ReleaseLabel(0xFFFF, 0x18);
        prev->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos1);
        prev->SelectIn(200.0f, D_0006407C, 6.0f);
        prev->AnimIconStop(D_00061E18);
        if (D_000613D0 >= 2) {
            paf::PhWidget *prev2 = D_00061E44->GetChild(D_000613D0 - 1);
            prev2->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0 - 1].pos2);
        } else {
#if FW_VERSION >= 150
            D_00061E08->fn1C(D_00064088);
#else
            D_00061E08->fn18(D_00064088);
#endif
        }
    } else {
        s32 mode = func_00014020(D_00061E14);
#if FW_VERSION >= 150
        D_00061E08->fn1C(D_00061358);
        D_00061E08->fn24(2, func_00003E74(mode), 99.9f);
        if ((mode == 1) & (count > 0)) {
            list->SetTimeout(0, 1000.0f, func_00005894, (void *) func_00016850(D_00061E34, D_00061E14, cur));
        }
#else
        D_00061E08->fn18(D_00061358);
        D_00061E08->fn20(2, func_00003E74(mode), 99.9f);
        if ((item != 0) & (mode == 1)) {
            list->SetTimeout(0, 1000.0f, func_00005894, (void *) item);
        }
#endif
    }
    list->SetItemNum(count > 1 ? count : 1);
    if (cur > 0) {
        list->Redraw(cur);
    }
    list->FocusIn(0.0f);
    list->ArrowMove(vec4(D_00064078, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
#if FW_VERSION < 150
    if (item != 0 && isFolder(item)) {
        list->vfunc84((cur << 16) | 1, 0x10, vec4(-3.0f, -3.0f, 0.0f, 1.0f));
    }
#endif
    list->SetFocus(0, false);
    list->SetPos(D_00061D20[D_000613D0].pos3);
    list->SetAnim(0x1000001, 200.0f, 0.0f, 4, D_00061D20[D_000613D0].pos0);
    list->SetAnim(0x1000003, 200.0f, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#endif

#if FW_VERSION < 201
struct Param10C84 {
    s32 f0;
    s32 f4;
    s32 f8;
};

extern "C" {
extern u8 D_00061E2E;
extern "C" void func_00013598(Arr_00013558 *, const s32 *);
extern s32 D_00061E20;
extern s32 D_00061E24;
extern s32 D_00061E28;
extern const char D_0005C0F4[];
extern const char D_0005C10C[];
void func_0001BD04(MusicPlayerObj *);
s32 func_000140FC(Track10C84 *, s32);
s32 func_0001BE08(MusicPlayerObj *, s32, Param10C84 *, s32, s32, s32);
void func_000101A8(void);
s32 func_00016774(MusicDbRef, s32, s32);
}

#define WCAST_10C84(typefn, expr) WIDGET_CAST_2840(paf::PhWidget, expr)
#endif

#if FW_VERSION == 100
extern "C" s32 func_00010C84(void) {
    Track10C84 *tr;
    if (D_000613D0 >= 0) {
        tr = (Track10C84 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    } else {
        tr = (Track10C84 *) D_00061E14;
    }
    s32 r = func_00017BA8(D_00061E34, (s32) tr);
    if (r != 0) {
        return r;
    }
    if (D_00061E1C->unk14 == 0) {
        func_0001BD04(D_00061E1C);
        u8 *fw = (u8 *) paf::Framework::Instance();
        u8 prev = fw[0x8C];
        fw[0x8C] = 0;
        *(u8 *) &D_00061E32 = prev;
        ((u8 *) paf::Framework::Instance())[0x8C] = *(u8 *) &D_00061E32;
    }
    Param10C84 p;
    p.f0 = 0;
    p.f4 = 0;
    p.f8 = 5;
    switch (tr->type4) {
    case 1:
        if (func_0001415C((s32) tr) == 0) {
            r = func_0001BE08(D_00061E1C, (s32) tr, &p, 0, 0, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0000166C((MusicPlayerObj *) D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00061E2E = 1;
#if FW_VERSION == 100
            p.f4 = 0;
#endif
        }
        break;
    case 2:
        if (func_000140FC(tr, D_00061E24) == 0) {
            r = func_0001BE08(D_00061E1C, D_00061E14, &p, 1, (s32) tr, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0000166C((MusicPlayerObj *) D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00061E2E = 1;
        }
        break;
    }
    func_000101A8();
    if (D_00061E2E != 0) {
        s32 item = func_00016774(D_00061E34, D_00061E20, D_00061E24);
        Info10C84 *info = (Info10C84 *) func_00015A00(D_00061E34, item, 1, 0xD, 0);
        if (info != 0) {
            s32 total = (s32) info->Get();
            D_00061E28 = total;
            float frac = 0.0f;
            if (total != 0) {
                frac = ((float) p.f4 / 1000.0f) / (float) total;
            }
            paf::PhProgress *prog = WIDGET_CAST_2840(paf::PhProgress, D_00061E48->FindChild("music_prog_play", 0));
            paf::PhNumSpin *spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C0F4, 0));
            prog->SetValue(frac);
            spin->SetSelected(p.f4 / 1000);
            spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C10C, 0));
            spin->SetSelected(D_00061E28);
            if (info != 0) {
                info->v4();
            }
        }
        D_00061E48->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000011A0, 0);
    } else {
        func_0001C410((MusicPlayerObj *) D_00061E1C);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000A90C(paf::PhWidget *);

extern "C" void func_000101A8(void);

extern "C" extern s32 D_00061E28;

extern "C" extern s32 D_000613D0;

extern "C" extern u8 D_00064B33;

extern "C" s32 func_00010C84(void) {
    Track10C84 *tr;
    if (D_000613D0 >= 0) {
        tr = (Track10C84 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    } else {
        tr = (Track10C84 *) D_00061E14;
    }
    s32 r = func_00017BA8(D_00061E34, (s32) tr);
    if (r != 0) {
        return r;
    }
    if (D_00061E1C->unk14 == 0) {
        func_0001BD04(D_00061E1C);
        u8 *fw = (u8 *) paf::Framework::Instance();
        u8 prev = fw[0x8C];
        fw[0x8C] = 0;
        *(u8 *) &D_00061E32 = prev;
        ((u8 *) paf::Framework::Instance())[0x8C] = *(u8 *) &D_00061E32;
    }
    Param10C84 p;
    p.f0 = 0;
    p.f4 = 0;
    p.f8 = 5;
    switch (tr->type4) {
    case 1:
        if (func_0001415C((s32) tr) == 0) {
            r = func_0001BE08(D_00061E1C, (s32) tr, &p, 0, 0, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0000166C((MusicPlayerObj *) D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00064B33 = 1;
#if FW_VERSION == 100
            p.f4 = 0;
#endif
        }
        break;
    case 2:
        if (func_000140FC(tr, D_00061E24) == 0) {
            r = func_0001BE08(D_00061E1C, D_00061E14, &p, 1, (s32) tr, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0000166C((MusicPlayerObj *) D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00064B33 = 1;
        }
        break;
    }
    func_000101A8();
    if (D_00064B33 != 0) {
        s32 item = func_00016774(D_00061E34, D_00061E20, D_00061E24);
        Info10C84 *info = (Info10C84 *) func_00015A00(D_00061E34, item, 1, 0xD, 0);
        if (info != 0) {
            s32 total = (s32) info->Get();
            D_00061E28 = total;
            float frac = 0.0f;
            if (total != 0) {
                frac = ((float) p.f4 / 1000.0f) / (float) total;
            }
            paf::PhProgress *prog = WIDGET_CAST_2840(paf::PhProgress, D_00061E48->FindChild("music_prog_play", 0));
            paf::PhNumSpin *spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C0F4, 0));
            prog->SetValue(frac);
            spin->SetSelected(p.f4 / 1000);
            spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C10C, 0));
            spin->SetSelected(D_00061E28);
            if (info != 0) {
                info->v4();
            }
        }
        D_00061E48->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000A90C, 0);
    } else {
        func_0001C410((MusicPlayerObj *) D_00061E1C);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 150
#define SHOW_PROGRESS_10C84 func_000106BC
#else
#define SHOW_PROGRESS_10C84 func_000105E0
#endif
extern "C" void SHOW_PROGRESS_10C84(s32, s32);
extern "C" void func_0001BD04(MusicPlayerObj *);
extern "C" s32 func_000140FC(Track10C84 *, s32);
extern "C" s32 func_0001C518(MusicPlayerObj *, s32, Param10C84 *, s32, s32, s32, s32);
extern "C" void func_000101A8(void);
extern "C" s32 func_00010C84(void) {
    Track10C84 *tr;
    if (D_000613D0 >= 0) {
        tr = (Track10C84 *) func_00016850(D_00061E34, D_00061E14, D_00061E18);
    } else {
        tr = (Track10C84 *) D_00061E14;
    }
    s32 r = func_00017BA8(D_00061E34, (s32) tr);
    if (r != 0) {
        return r;
    }
    if (D_00061E1C->unk14 == 0) {
        func_0001BD04(D_00061E1C);
        u8 *fw = (u8 *) paf::Framework::Instance();
        u8 prev = fw[0x8C];
        fw[0x8C] = 0;
        *(u8 *) &D_00061E32 = prev;
        ((u8 *) paf::Framework::Instance())[0x8C] = *(u8 *) &D_00061E32;
    }
    Param10C84 p;
    p.f0 = 0;
    p.f4 = 0;
    p.f8 = 5;
    switch (tr->type4) {
    case 1:
        if (func_0001415C((s32) tr) == 0) {
            r = func_0001C518(D_00061E1C, (s32) tr, &p, 0, 0, 1, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0001C4A8(D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00064B33 = 1;
        }
        break;
    case 2:
        if (func_000140FC(tr, D_00061E24) == 0) {
            r = func_0001C518(D_00061E1C, D_00061E14, &p, 1, (s32) tr, 1, 1);
            s32 idx = func_0001C370((struct Obj1C1A0 *) D_00061E1C);
            D_00061E20 = idx;
            if (r != 0) {
                if (idx == 0) {
                    func_0001C4A8(D_00061E1C);
                }
                return r;
            }
            D_00061E24 = p.f0;
            D_00064B33 = 1;
        }
        break;
    }
    func_000101A8();
    if (D_00064B33 != 0) {
        SHOW_PROGRESS_10C84(func_00016774(D_00061E34, D_00061E20, D_00061E24), p.f4);
        D_00061E48->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000A90C, 0);
    } else {
        func_0001C410(D_00061E1C);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
#define MP_INFO_FLAG D_00061E2D
#define MP_INFO_ARG  D_00061E24
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" u8 D_00061E2D;
extern "C" s32 D_00061E24;
#define MP_INFO_FLAG D_00061E2D
#define MP_INFO_ARG  D_00061E24
#endif

#if FW_VERSION < 201
extern "C" void func_000110CC(void) {
    if (MP_INFO_FLAG != 0) {
#if FW_VERSION == 100
        vsh::Infobar_Close();
#else
        vsh::Infobar_Close(false);
#endif
        MP_INFO_FLAG = 0;
    } else {
        func_0000F150(func_00016774(D_00061E34, D_00061E20, MP_INFO_ARG));
        MP_INFO_FLAG = 1;
    }
}

void func_00011130(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_0001C970(D_00061E1C) == 0;
    func_0001C918(D_00061E1C, temp_s0);
    func_00011228(temp_s0);
}

extern "C" void func_00011178(void) {
    s32 r = 0;
    switch (func_0001C7B4(D_00061E1C)) {
    case 0: r = 5; break;
    case 1: r = 2; break;
    case 2: r = 3; break;
    case 3:
    case 4:
        break;
    case 5: r = 1; break;
    }
    func_0001C7C4((struct Obj_1C7C4 *)D_00061E1C, r);
    func_00011290(r);
    if (r != 0) {
        func_0001C66C(D_00061E1C);
        func_000113E8(0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C7E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C804);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C820);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C840);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C7E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C804);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C820);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C840);
#endif

#if FW_VERSION < 201
extern "C" void func_00011228(s32 arg0) {
    paf::PhWidget *temp_v0;
    temp_v0 = (paf::PhWidget *) D_00061E48->paf::PhWidget::FindChild((char const*) (&D_0005C7E4), 0);
    if ((u8) arg0 != 0) {
        temp_v0->unk1FE = 0;
        temp_v0->unk1FF = 0;
        temp_v0->paf::PhWidget::UpdateCameras();
    } else {
        temp_v0->unk1FE = 1;
        temp_v0->unk1FF = 1;
        temp_v0->paf::PhWidget::UpdateCameras();
    }
}

extern M2C_UNK D_0005C804;
extern M2C_UNK D_0005C820;
extern M2C_UNK D_0005C840;

extern "C" void func_00011290(s32 arg0) {
    paf::PhWidget *a = (paf::PhWidget *) D_00061E48->paf::PhWidget::FindChild((char const*) (&D_0005C804), 0);
    paf::PhWidget *b = (paf::PhWidget *) D_00061E48->paf::PhWidget::FindChild((char const*) (&D_0005C820), 0);
    paf::PhWidget *c = (paf::PhWidget *) D_00061E48->paf::PhWidget::FindChild((char const*) (&D_0005C840), 0);
    a->unk1FE = 0;
    a->unk1FF = 0;
    a->paf::PhWidget::UpdateCameras();
    b->unk1FE = 0;
    b->unk1FF = 0;
    b->paf::PhWidget::UpdateCameras();
    c->unk1FE = 0;
    c->unk1FF = 0;
    c->paf::PhWidget::UpdateCameras();
    switch (arg0) {
    case 0:
    case 4:
        break;
    case 5:
        a->unk1FE = 1;
        a->unk1FF = 1;
        a->paf::PhWidget::UpdateCameras();
        b->unk1FE = 1;
        b->unk1FF = 1;
        b->paf::PhWidget::UpdateCameras();
        break;
    case 1:
        b->unk1FE = 1;
        b->unk1FF = 1;
        b->paf::PhWidget::UpdateCameras();
        break;
    case 2:
        c->unk1FE = 1;
        c->unk1FF = 1;
        c->paf::PhWidget::UpdateCameras();
        break;
    case 3:
        b->unk1FE = 1;
        b->unk1FF = 1;
        b->paf::PhWidget::UpdateCameras();
        c->unk1FE = 1;
        c->unk1FF = 1;
        c->paf::PhWidget::UpdateCameras();
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C874);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C890);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C914);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C92C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C94C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C968);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C980);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C994);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C874);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C890);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C8F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C914);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C92C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C94C);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C968);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C980);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C994);
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_0005C874[];
extern char D_0005C890[];
}

extern "C" void func_000113E8(s32 arg0) {
    paf::PhWidget *w1 = D_00061E48->FindChild(D_0005C874, 0);
    paf::PhWidget *w2 = D_00061E48->FindChild(D_0005C890, 0);
    w1->unk1FE = 0;
    w1->unk1FF = 0;
    w1->UpdateCameras();
    w2->unk1FE = 0;
    w2->unk1FF = 0;
    w2->UpdateCameras();
    w2->vfunc50(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    w2->KillTimerCB(0x1000002);
    switch (arg0) {
    case 0:
        break;
    case 1:
        w1->unk1FE = 1;
        w1->unk1FF = 1;
        w1->UpdateCameras();
        w2->unk1FE = 1;
        w2->unk1FF = 1;
        w2->UpdateCameras();
        w2->SetAnim(0x1000002, 250.0f, 0.0f, 0x403, vec4(1.0f, 1.0f, 1.0f, 0.0f));
        break;
    case 2:
        w1->unk1FE = 1;
        w1->unk1FF = 1;
        w1->UpdateCameras();
        w2->unk1FE = 1;
        w2->unk1FF = 1;
        w2->UpdateCameras();
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
#if FW_VERSION == 150
#define SHOW_PROGRESS_11558 func_000106BC
#else
#define SHOW_PROGRESS_11558 func_000105E0
#endif
extern "C" void SHOW_PROGRESS_11558(s32 item, s32 time);
#endif
extern "C" void func_0000D0C8(s32 item, WgtVirtC63C *icon, s32 trackNum, float fade);
extern "C" s32 sceKernelPowerTick(s32);
/* called by the player when the track, the position or the state changes */
extern "C" s32 func_00011558(Param10C84 p) {
    sceKernelPowerTick(1);
    s32 group = (s32) func_0001C370((struct Obj1C1A0 *) D_00061E1C);
    s32 item = func_00016774(D_00061E34, group, p.f0);
    if (D_00064B33 != 0) {
        if (func_00017BA8(D_00061E34, item) == 0) {
            D_00064B33 = 0;
        }
        return 0;
    }
    D_00061E20 = group;
    D_00061E24 = p.f0;
    if (p.f8 != 5) {
        D_000613D8 = p.f8;
    }
#if FW_VERSION >= 150
    if (D_00064B1C != 0) {
#else
    if (D_00064B1D != 0) {
#endif
        paf::PhXmItem *xm = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
        func_0000D0C8(item, (WgtVirtC63C *)xm, D_00061E24 + 1, 0.0f);
        if (D_00061E2D != 0 && D_00061E30 == 0) {
            func_0000F150(item);
        }
        if (D_00061E20 != D_00061E14) {
            func_0000BC90((void *) D_00061E20);
        }
        D_00061E14 = D_00061E20;
    } else if (func_00014020((void *) D_00061E14) == func_00014020((void *) D_00061E20)) {
        s32 first = 1;
        s32 node = D_00061E14;
        for (s32 i = D_000613D0; i >= 0; i--) {
            paf::PhXmList *list = WCAST_47AC(paf::PhXmList, D_00061E44->GetChild(i + 1));
            if (first && func_0001415C(node) != 0) {
                func_00003784(list, node);
                first = 0;
            } else {
                func_0000370C(list);
            }
            if (i > 0) {
                node = func_0001689C(D_00061E34, node);
            }
        }
    }
#if FW_VERSION >= 150
    SHOW_PROGRESS_11558(item, p.f4);
#else
    Info10C84 *info = (Info10C84 *) func_00015A00(D_00061E34, item, 1, 0xD, 0);
    if (info != 0) {
        s32 total = (s32) info->Get();
        D_00061E28 = total;
        float frac = 0.0f;
        if (total != 0) {
            frac = ((float) p.f4 / 1000.0f) / (float) total;
        }
        paf::PhProgress *prog = WIDGET_CAST_2840(paf::PhProgress, D_00061E48->FindChild("music_prog_play", 0));
        paf::PhNumSpin *spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C0F4, 0));
        if (D_000613D8 == 2 && p.f4 == -1) {
            prog->SetValue(1.0f);
            spin->SetSelected(D_00061E28);
        } else {
            prog->SetValue(frac);
            spin->SetSelected(p.f4 / 1000);
        }
        spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C10C, 0));
        spin->SetSelected(D_00061E28);
        if (info != 0) {
            info->v4();
        }
    }
#endif
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern u8 D_00061E30;
extern s32 D_000613D8;
extern const char D_0005C124[];

void func_0000F150(s32);

}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011558(Param10C84 p) {
    if (D_00061E2E != 0) {
        D_00061E2E = 0;
        return 0;
    }
    s32 prev20 = D_00061E20;
    *(void **)&D_00061E20 = (void *)func_0001C370((struct Obj1C1A0 *) D_00061E1C);
    D_00061E24 = p.f0;
    if (p.f8 != 5) {
        D_000613D8 = p.f8;
    }
    if (D_00061E2F != 0) {
        if (D_00061E20 != prev20) {
            func_0000BC90((void *) D_00061E20);
        }
    } else {
        if (func_00014020((void *) D_00061E14) == func_00014020((void *) D_00061E20)) {
            s32 first = 1;
            s32 saved = D_00061E14;
            for (s32 i = D_000613D0; i >= 0; i--) {
                paf::PhXmList *list = WCAST_47AC(paf::PhXmList, D_00061E44->GetChild(i + 1));
                if (first && func_0001415C(D_00061E14) != 0) {
                    func_00003784((paf::PhXmList *)list);
                    first = 0;
                } else {
                    func_0000370C(list);
                }
                D_00061E14 = func_0001689C(D_00061E34, D_00061E14);
            }
            D_00061E14 = saved;
        }
    }
    s32 item = func_00016774(D_00061E34, D_00061E20, D_00061E24);
    if (func_00017BA8(D_00061E34, item) != 0) {
        return 0;
    }
    if (D_00061E2F != 0) {
        paf::PhXmItem *xm = WIDGET_CAST_2840(paf::PhXmItem, D_00061E48->FindChild(D_0005C124, 0));
        func_0000D0C8(item, (WgtVirtC63C *)xm, D_00061E24 + 1);
        xm->PlayerStart(0.0f, 0.0f);
        if (D_00061E2D != 0 && D_00061E30 == 0) {
            func_0000F150(item);
        }
    }
    Info10C84 *info = (Info10C84 *) func_00015A00(D_00061E34, item, 1, 0xD, 0);
    if (info != 0) {
        s32 total = (s32) info->Get();
        D_00061E28 = total;
        float frac = 0.0f;
        if (total != 0) {
            frac = ((float) p.f4 / 1000.0f) / (float) total;
        }
        paf::PhProgress *prog = WIDGET_CAST_2840(paf::PhProgress, D_00061E48->FindChild("music_prog_play", 0));
        paf::PhNumSpin *spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C0F4, 0));
        if (D_000613D8 == 2 && p.f4 == 0) {
            prog->SetValue(1.0f);
            spin->SetSelected(D_00061E28);
        } else {
            prog->SetValue(frac);
            spin->SetSelected(p.f4 / 1000);
        }
        spin = WIDGET_CAST_2840(paf::PhNumSpin, D_00061E48->FindChild(D_0005C10C, 0));
        spin->SetSelected(D_00061E28);
        if (info != 0) {
            info->v4();
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern s32 D_000613D8;
extern M2C_UNK D_0005C8AC;
extern M2C_UNK D_0005C8C0;
extern M2C_UNK D_0005C8DC;
extern M2C_UNK D_0005C8F4;
extern M2C_UNK D_0005C914;
extern M2C_UNK D_0005C92C;
extern M2C_UNK D_0005C94C;
extern M2C_UNK D_0005C968;
extern M2C_UNK D_0005C980;
extern M2C_UNK D_0005C994;

extern "C" s32 func_00011A74(s32 arg0) {
    const char *a = 0;
    const char *b = 0;
    paf::PhWidget *w = (paf::PhWidget *) D_00061E48->FindChild((char const *) &D_0005C2F0, 0);
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
    D_00061E48->KillTimerCB(2);
    D_000613D8 = arg0;
    switch (arg0) {
    case 0:
        a = (const char *) &D_0005C8AC;
        b = (const char *) &D_0005C8C0;
        break;
    case 1:
        a = (const char *) &D_0005C8DC;
        b = (const char *) &D_0005C8F4;
        break;
    case 2:
        a = (const char *) &D_0005C914;
        b = (const char *) &D_0005C92C;
        break;
    case 3: {
        a = (const char *) &D_0005C968;
        b = (const char *) &D_0005C94C;
        const char *nm = "music_prog_play";
        paf::PhWidget *p;
        if (D_00061E48->FindChild(nm, 0) != 0 && (w = D_00061E48->FindChild(nm, 0))->vIsInherit(paf::PhProgress::WidgetType())) {
            p = D_00061E48->FindChild(nm, 0);
        } else {
            p = 0;
        }
        p->KillTimerCB(0x1000009);
        break;
    }
    case 4:
        D_00061E31 = 1;
        a = (const char *) &D_0005C980;
        b = (const char *) &D_0005C994;
        break;
    }
    paf::PhWidget *c = w = (paf::PhWidget *) D_00061E48->FindChild((char const *) &D_0005C2D8, 0);
    {
        paf::SurfaceRCPtr<paf::Surface> t = D_00061DFC->GetTexture(a);
        c->SetTexture(t, 1);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> t = D_00061DFC->GetTexture(b);
        c->SetTexture(t, 3);
    }
    c->unk1FE = 1;
    c->unk1FF = 1;
    c->UpdateCameras();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005CA08);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005C9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00002048", D_0005CA08);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00011CF4(s32 arg0) {
    func_000113E8(arg0);
    if (arg0 != 0) {
        func_0001C7C4((struct Obj_1C7C4 *)D_00061E1C, 0);
        func_00011290(0);
    }
    return 0;
}

extern "C" {
extern s32 D_00061E28;
extern s32 D_000613D8;
extern const char D_0005C0F4[];
s32 sceKernelPowerTick(s32);
}

#define FIND_WIDGET_11D40(T, p, name) WIDGET_CAST_2840(T, (p)->FindChild((name), 0))
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011D40(s32 arg0) {
    s32 total = D_00061E28;
    s32 rem = total * 1000 - arg0;
    f32 val, dur;
    switch (D_000613D8) {
        case 0:
            if (rem > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 + 1000) / 1000.0f) / (f32) total;
                }
                dur = 1000.0f;
            } else {
                val = 1.0f;
                dur = (f32) rem;
            }
            break;
        case 1:
            if (rem > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 + 1000) / 1000.0f) / (f32) total;
                }
                dur = 100.0f;
            } else {
                val = 1.0f;
                dur = (f32) rem / 10.0f;
            }
            break;
        case 2:
            if (arg0 > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 - 1000) / 1000.0f) / (f32) total;
                }
                dur = 100.0f;
            } else {
                val = 0.0f;
                dur = (f32) arg0 / 10.0f;
            }
            break;
        default:
            return 0;
    }
    paf::PhProgress *prog = FIND_WIDGET_11D40(paf::PhProgress, D_00061E48, "music_prog_play");
    paf::PhNumSpin *spin = FIND_WIDGET_11D40(paf::PhNumSpin, D_00061E48, D_0005C0F4);
    prog->ChangeValue(val, dur, 0);
    spin->SetSelected(arg0 / 1000);
    sceKernelPowerTick(1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00002048.c:7801
extern "C" s32 func_00011D40(s32 arg0) {
    sceKernelPowerTick(1);
    s32 total = D_00061E28;
    s32 rem = total * 1000 - arg0;
    f32 val, dur;
    switch (D_000613D8) {
        case 0:
            if (rem > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 + 1000) / 1000.0f) / (f32) total;
                }
                dur = 1000.0f;
            } else {
                val = 1.0f;
                dur = (f32) rem;
            }
            break;
        case 1:
            if (rem > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 + 1000) / 1000.0f) / (f32) total;
                }
                dur = 100.0f;
            } else {
                val = 1.0f;
                dur = (f32) rem / 10.0f;
            }
            break;
        case 2:
            if (arg0 > 1000) {
                val = 0.0f;
                if (total != 0) {
                    val = ((f32) (arg0 - 1000) / 1000.0f) / (f32) total;
                }
                dur = 100.0f;
            } else {
                val = 0.0f;
                dur = (f32) arg0 / 10.0f;
            }
            break;
        default:
            return 0;
    }
    paf::PhProgress *prog = FIND_WIDGET_11D40(paf::PhProgress, D_00061E48, "music_prog_play");
    paf::PhNumSpin *spin = FIND_WIDGET_11D40(paf::PhNumSpin, D_00061E48, D_0005C0F4);
    prog->ChangeValue(val, dur, 0);
    spin->SetSelected(arg0 / 1000);
    return 0;
}
#endif

#if FW_VERSION < 201
#undef FIND_WIDGET_11D40

extern "C" {
extern char D_0005C9C4[];
extern char D_0005C9D8[];
extern char D_0005C9EC[];
extern char D_0005CA08[];
}

extern "C" s32 func_00011FE4(s32 arg0) {
    paf::PhWidget *w = (paf::PhWidget *) D_00061E48->FindChild((const char *) &D_0005C2D8, 0);
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
    const char *tex1 = 0;
    const char *tex2 = 0;
    switch (arg0) {
    case 0:
        tex1 = D_0005C9C4;
        tex2 = D_0005CA08;
        break;
    case 1:
        tex1 = D_0005C9D8;
        tex2 = D_0005C9EC;
        break;
    }
    w = (paf::PhWidget *) D_00061E48->FindChild((const char *) &D_0005C2F0, 0);
    {
        paf::SurfaceRCPtr<paf::Surface> sp = D_00061DFC->GetTexture(tex1);
        w->SetTexture(sp, 1);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> sp = D_00061DFC->GetTexture(tex2);
        w->SetTexture(sp, 3);
    }
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
    D_00061E48->SetTimeout(2, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_00009B40, 0);
    return 0;
}
#endif

#if FW_VERSION < 201
/* this TU's globals (.bss 0x61D20-0x61FA8 at 1.00, in definition order); the list positions, the lists and the
   surfaces are constructed and destroyed by its static initialization (func_000011C4 = 0x12194 at 1.00,
   called by _GLOBAL__I/_D func_00001250/func_00001270 from .ctors/.dtors) */
PosEntryB3CC D_00061D20[2] = {
    {
        vec4(-104.0f, 0.0f, 0.0f, 1.0f),
        vec4(-190.0f, 0.0f, 0.0f, 1.0f),
        vec4(-276.0f, 0.0f, 0.0f, 1.0f),
        vec4(-130.0f, 0.0f, 0.0f, 1.0f),
        vec4(-50.0f, 0.0f, 0.0f, 1.0f),
    },
    {
        vec4(-104.0f, 0.0f, 0.0f, 1.0f),
        vec4(-190.0f, 0.0f, 0.0f, 1.0f),
        vec4(-276.0f, 0.0f, 0.0f, 1.0f),
        vec4(-130.0f, 0.0f, 0.0f, 1.0f),
        vec4(-50.0f, 0.0f, 0.0f, 1.0f),
    },
};

List63C4 D_00061DC0;

List64B4 D_00061DCC;

IconJobList D_00061DD8;

s32 D_00061DE4;

#if FW_VERSION >= 103
s32 D_00061DF8;
#endif

s32 D_00061DE8;

s32 D_00061DEC;

s32 D_00061DF0;

s32 D_00061DF4;

#if FW_VERSION == 100
s32 D_00061DF8;
#endif

paf::View *D_00061DFC;

paf::View *D_00061E00;

Slot6Obj *D_00061E04;

Ops61E08 *D_00061E08;

s32 D_00061E0C;

#if FW_VERSION >= 150
paf::SurfacePool *D_00066810;
#endif

s32 D_00061E10;

s32 D_00061E14;

s32 D_00061E18;

#if FW_VERSION >= 103
u8 D_00064B1C;

#if FW_VERSION == 103
bool D_00064B1D;
#endif

u8 D_00061E30;
#endif

MusicPlayerObj *D_00061E1C;

s32 D_00061E20;

s32 D_00061E24;

s32 D_00061E28;

u8 D_00061E2C;

#if FW_VERSION >= 103
u8 D_00064B31;
#endif

u8 D_00061E2D;

#if FW_VERSION == 100
u8 D_00061E2E;

bool D_00061E2F;

u8 D_00061E30;
#else
u8 D_00064B33;
#endif

u8 D_00061E31;

bool D_00061E32;

u8 D_00061E33;

MusicDbRef D_00061E34;

#if FW_VERSION >= 103
s32 D_00064B3C;
#endif

vsh::MessageDialog *D_00061E38;

vsh::MessageDialog *D_00061E3C;

paf::PhWidget *D_00061E40;

paf::PhWidget *D_00061E44;

paf::PhWidget *D_00061E48;

paf::SurfaceRCPtr<paf::Surface> D_00061E4C[10];

paf::SurfaceRCPtr<paf::Surface> D_00061E74[10];

paf::SurfaceRCPtr<paf::Surface> D_00061E9C[20];

paf::SurfaceRCPtr<paf::Surface> D_00061EEC[20];

paf::SurfaceRCPtr<paf::Surface> D_00061F3C;

paf::SurfaceRCPtr<paf::Surface> D_00061F40;

paf::SurfaceRCPtr<paf::Surface> D_00061F44;

paf::SurfaceRCPtr<paf::Surface> D_00061F48;

paf::SurfaceRCPtr<paf::Surface> D_00061F4C;

paf::SurfaceRCPtr<paf::Surface> D_00061F50;

paf::SurfaceRCPtr<paf::Surface> D_00061F54;

#if FW_VERSION >= 103
paf::SurfaceRCPtr<paf::Surface> D_00064C60;
#endif

paf::SurfaceRCPtr<paf::Surface> D_00061F58;

paf::SurfaceRCPtr<paf::Surface> D_00061F5C;

paf::SurfaceRCPtr<paf::Surface> D_00061F60;

#if FW_VERSION >= 150
paf::SurfaceRCPtr<paf::Surface> D_00066974;
#endif

paf::SurfaceRCPtr<paf::Surface> D_00061F64;

paf::SurfaceRCPtr<paf::Surface> D_00061F68;

paf::SurfaceRCPtr<paf::Surface> D_00061F6C;

paf::SurfaceRCPtr<paf::Surface> D_00061F70;

paf::SurfaceRCPtr<paf::Surface> D_00061F74;

paf::SurfaceRCPtr<paf::Surface> D_00061F78;

paf::SurfaceRCPtr<paf::Surface> D_00061F7C;

paf::SurfaceRCPtr<paf::Surface> D_00061F80;

paf::SurfaceRCPtr<paf::Surface> D_00061F84;

paf::SurfaceRCPtr<paf::Surface> D_00061F88;

paf::SurfaceRCPtr<paf::Surface> D_00061F8C;

paf::SurfaceRCPtr<paf::Surface> D_00061F90;

const u16 *D_00061F94;

const char *D_00061F98;

const char *D_00061F9C;

const u16 *D_00061FA0;

const u16 *D_00061FA4;
#endif
