/* lang: c++ */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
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

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000201C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD18);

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

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005DB00);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF60);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF74);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFB4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B000);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B038);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B050);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B06C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B094);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B110);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B130);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B14C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B168);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B17C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B190);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B1AC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000201C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD18);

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

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F6C8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF60);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF74);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFB4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B000);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B038);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B050);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B06C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B094);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B110);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B130);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B14C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B168);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B17C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B190);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B1AC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000201C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD18);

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

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F060);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF60);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF74);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFA0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFB4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B000);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B038);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B050);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B06C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B094);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B110);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B130);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B14C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B168);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B17C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B190);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B1AC);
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

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 310)
INCLUDE_RODATA("nonmatchings/music_plugin", D_0000201C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AD18);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000180);

void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0005AF74)));
    if (likely(temp_v0 != 0)) {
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

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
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

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005F060);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF40);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF60);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF74);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00000610);

INCLUDE_ASM("nonmatchings/music_plugin", func_000009D4);
#endif

#if FW_VERSION == 100 || FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AF88);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 282)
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
    if (likely(temp_v0 != NULL)) {
        temp_v0_2 = (MusicPluginVt *) temp_v0->GetInterface(1);
        if (likely(temp_v0_2 != NULL)) {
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

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFCC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005AFE4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B000);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B01C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 282)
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

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B084);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B094);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0A8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0C0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0D8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B0F8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B110);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B130);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B14C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B168);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B17C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B190);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005B1AC);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
    D_00061E1C = new MusicPlayer((MusicDatabase *) D_00061E34);
    func_0001C990((s32) D_00061E1C, (s32) func_00011558);
    func_0001C9A0((s32) D_00061E1C, (s32) func_00011A74);
    func_0001C9B0((s32) D_00061E1C, (s32) func_00011CF4);
    func_0001C9C0((s32) D_00061E1C, (s32) func_00011FE4);
    func_0001C980((s32) D_00061E1C, (s32) func_00011D40);
    MusicPlayMode mode;
    sceVshCommonUtil_741C9BE1(8, &mode, 8);
    func_0001C918(D_00061E1C, mode.shuffle ^ 1);
    func_0001C7C4(D_00061E1C, mode.repeat);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin.c:643
#if FW_VERSION >= 150
#define MUSIC_DB_LIMITS 0x100, 0x100, 500
#elif FW_VERSION >= 103
#define MUSIC_DB_LIMITS 100, 100, 500
#else
#define MUSIC_DB_LIMITS 0x80, 0x80, 100
#endif
extern paf::SurfaceRCPtr<paf::Surface> D_00064C60;
#if FW_VERSION >= 150
extern paf::SurfaceRCPtr<paf::Surface> D_00066974;
extern paf::SurfacePool *D_00066810;
#endif

extern "C" void func_00000180(paf::View *view) {
    D_00061DFC = view;
    D_00061DFC->SetEventHandler(D_000613DC);
    D_00061DFC->SetInterface(1, &D_00061574);
    func_0001450C();
#if FW_VERSION >= 150
    D_00066810 = new paf::SurfacePool((void *) func_00015C0C(), 0xC0000, 0);
#endif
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
#if FW_VERSION >= 150
    s32 lang = 3;
    s32 codePage = 1252;
    if (paf::Framework::Instance()->unk90 == 0) {
        codePage = 932;
        lang = 0x90;
    }
    func_0001A87C(codePage);
#else
    s32 lang = paf::Framework::Instance()->unk90 == 0 ? 0x90 : 3;
#endif
    D_00061E10 = (s32) new Class_0005CE98();
    D_00061E34 = (s32) new MusicDatabase(lang, MUSIC_DB_LIMITS);
    D_00061E1C = new MusicPlayer((MusicDatabase *) D_00061E34);
    func_0001C990((s32) D_00061E1C, (s32) func_00011558);
    func_0001C9A0((s32) D_00061E1C, (s32) func_00011A74);
    func_0001C9B0((s32) D_00061E1C, (s32) func_00011CF4);
    func_0001C9C0((s32) D_00061E1C, (s32) func_00011FE4);
    func_0001C980((s32) D_00061E1C, (s32) func_00011D40);
    MusicPlayMode mode;
    sceVshCommonUtil_741C9BE1(8, &mode, 8);
    func_0001C918(D_00061E1C, mode.shuffle ^ 1);
    func_0001C7C4(D_00061E1C, mode.repeat);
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
    D_00064C60 = D_00061DFC->GetTexture("music_tex_album_music");
    D_00061F58 = D_00061DFC->GetTexture("music_tex_album_focus");
    D_00061F5C = D_00061DFC->GetTexture("music_tex_album_shadow");
    D_00061F60 = D_00061DFC->GetTexture("music_tex_load");
#if FW_VERSION >= 150
    D_00066974 = D_00061DFC->GetTexture("music_tex_load_focus");
#endif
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
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_00002048);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000180);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/music_plugin", func_00000318);
#endif

#if FW_VERSION >= 350
void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0000206C)));
    if (likely(temp_v0 != 0)) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) func_00000F04);
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00000318(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_0000206C)));
    if (likely(temp_v0 != 0)) {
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

INCLUDE_RODATA("nonmatchings/music_plugin", D_0000206C);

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

INCLUDE_RODATA("nonmatchings/music_plugin", D_000020B8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000020D0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/music_plugin", D_000024D8);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/music_plugin", D_000027FC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000020E0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_plugin", func_00000AA0);
#endif

#if FW_VERSION == 282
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
    if (likely(temp_v0 != 0)) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) NULL);
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_00000F04(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (likely(temp_v0 != 0)) {
        paf::View::Unload((paf::View *) temp_v0, (void (*)(char const *)) 0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00001000);
#endif

#if FW_VERSION >= 350
void func_00001000(void) {
    s32 temp_v0;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000027FC)));
    if (likely(temp_v0 != 0)) {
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
    if (likely(temp_v0 != 0)) {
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

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_plugin", D_000021DC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021E8);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021EC);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F0);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F4);

INCLUDE_RODATA("nonmatchings/music_plugin", D_000021F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00005134);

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

INCLUDE_ASM("nonmatchings/music_plugin", func_00006118);

INCLUDE_ASM("nonmatchings/music_plugin", func_00000FE0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000011D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_000058D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001278);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001358);

INCLUDE_ASM("nonmatchings/music_plugin", func_000013D4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000013F8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001488);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000773C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000157C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000015F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000169C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001720);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001764);

INCLUDE_ASM("nonmatchings/music_plugin", func_000017C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000097B4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A520);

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

void func_0000B288(MusicMainObj *arg0) {
    arg0->unk14 = (s32) (arg0->unk14 & ~0x490);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0000B2E0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002220);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002248);

void func_0000B3C0(void) {
    D_00061E3C = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0000228C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002354);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000237C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000023A4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000023D4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/music_plugin", func_000011C4);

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

void *func_000012F0(void *arg0, const u16 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    return (void *) func_0000150C(arg0, arg1, var_v0);
}

void func_00001340(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (likely(arg1 != 0)) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000015C0(arg0, arg1, var_v0);
}

void func_00001390(void) {
    ((void (*)(void)) func_0000166C)();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000013AC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001478);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000150C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000015C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00013A34(s32 arg0, s32 arg1, s32 arg2) {
    D_00061FB0 = arg0;
    D_00061FB4 = arg1;
    D_00061FB8 = arg2;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000025CC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002728);

INCLUDE_ASM("nonmatchings/music_plugin", func_000028B0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000028E0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00013D08);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002B40);

INCLUDE_ASM("nonmatchings/music_plugin", func_000153A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00002BA8);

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

INCLUDE_ASM("nonmatchings/music_plugin", func_000140FC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001415C);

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

INCLUDE_ASM("nonmatchings/music_plugin", func_00003140);

INCLUDE_ASM("nonmatchings/music_plugin", func_00014300);

void func_0001450C(void) {
    D_00061FBC = ((s32) vsh::FixedAlloc::Instance()->Lock((char const*) (D_00061588)));
}

void func_00014540(void) {
    vsh::FixedAlloc::Instance()->Unlock((char const*) (D_00061588));
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00015AA8);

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

s32 func_00015B1C(void) {
    char *base = *(char **)&D_00061FBC;
    char *p = NULL;

    if (base != NULL) {
        p = base + 0x725800;
    }
    return (s32)p;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001461C);

s32 func_00015B4C(void) {
    return Job_isCanceled() != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00015B6C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015CF4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015F3C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015A00);

INCLUDE_ASM("nonmatchings/music_plugin", func_000039B0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001607C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003B28);

INCLUDE_ASM("nonmatchings/music_plugin", func_00003B98);

INCLUDE_ASM("nonmatchings/music_plugin", func_000161EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00015C1C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016088);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016310);

INCLUDE_ASM("nonmatchings/music_plugin", func_000163DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000045A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016418);

INCLUDE_ASM("nonmatchings/music_plugin", func_000164F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016C50);

INCLUDE_ASM("nonmatchings/music_plugin", func_000165FC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016660);

INCLUDE_ASM("nonmatchings/music_plugin", func_000166C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016728);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016774);

INCLUDE_ASM("nonmatchings/music_plugin", func_000049C4);

s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (likely(temp_v0 != 0)) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn40)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = -1;
    if (likely(temp_v0 != 0)) {
        var_v1 = func_0001AD94(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001689C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (likely(arg1 != 0)) {
        temp_v0 = ((s32 (*)(s32))((MusicPluginVt *)(*(void **)(arg1)))->fn08)(arg1);
        var_v1 = 0;
        if (likely(temp_v0 != 0)) {
            var_v1 = func_000164F0(arg0, (struct Node34 *)temp_v0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00004AFC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016CEC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017364);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017444);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016DC8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017530);

INCLUDE_ASM("nonmatchings/music_plugin", func_00016FB8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_000054D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00017058);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017104);

INCLUDE_ASM("nonmatchings/music_plugin", func_000171A8);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001727C);

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00005750);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017304);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017BCC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017C64);

INCLUDE_ASM("nonmatchings/music_plugin", func_000175A0);

INCLUDE_ASM("nonmatchings/music_plugin", func_000175EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000176EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017768);

INCLUDE_ASM("nonmatchings/music_plugin", func_000177DC);

INCLUDE_ASM("nonmatchings/music_plugin", func_000178C0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00005F50);

INCLUDE_ASM("nonmatchings/music_plugin", func_000179E4);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017A80);

INCLUDE_ASM("nonmatchings/music_plugin", func_000060F8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00017B44);

INCLUDE_ASM("nonmatchings/music_plugin", func_000061C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000622C);

INCLUDE_ASM("nonmatchings/music_plugin", func_000062D0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018548);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006410);

INCLUDE_ASM("nonmatchings/music_plugin", func_000065C0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001876C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018858);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018084);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001810C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006928);

INCLUDE_ASM("nonmatchings/music_plugin", func_00006984);

INCLUDE_ASM("nonmatchings/music_plugin", func_000069D4);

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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00014338);

void *func_000012F0(void *arg0, const u16 *arg1) {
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
    if (likely(arg1 != 0)) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    func_000117CC(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000130D8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018B50);

void func_00012F80(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00007038((s32) arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00012EB8);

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

INCLUDE_ASM("nonmatchings/music_plugin", func_00006EB8);

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00018DD8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (likely(temp_v0 != 0)) {
        func_000191C8(arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00018E10);

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_00007038);

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0001871C(void) {
    return func_00018CB4();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_0000137C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00001448);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_plugin", func_00007080);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_00018A84);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00018810);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_000191C8);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018CB4);

INCLUDE_ASM("nonmatchings/music_plugin", func_000194B0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018768);

INCLUDE_ASM("nonmatchings/music_plugin", func_00018F50);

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

INCLUDE_ASM("nonmatchings/music_plugin", func_00019134);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019174);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007B28);

Class_0005CE78::~Class_0005CE78() {
}

INCLUDE_ASM("nonmatchings/music_plugin", func_000191EC);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019200);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019990);

INCLUDE_ASM("nonmatchings/music_plugin", func_000199D4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001924C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00007D0C);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019308);

INCLUDE_ASM("nonmatchings/music_plugin", func_00008164);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019B18);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CD2C);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE78);

INCLUDE_ASM("nonmatchings/music_plugin", func_00008460);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019DD0);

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

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE80);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE88);

INCLUDE_RODATA("nonmatchings/music_plugin", D_0005CE98);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019E44);

INCLUDE_ASM("nonmatchings/music_plugin", func_00019F0C);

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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin", func_00019FC0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A004);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_00084AD0D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A128);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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

INCLUDE_ASM("nonmatchings/music_plugin", func_000095F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009674);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_00009924);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009934);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_0001A234(MusicMainObj *arg0) {
    return arg0->unk0C;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A23C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A294);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin", _ZN14Class_0005CF48D0Ev);
#endif

#if FW_VERSION == 201
s32 func_0001A3CC(s32 arg0) {
    return ((s32 (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn2C)();
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A3CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin", func_0001A3F0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A428);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A430);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A468);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A470);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A4CC);

s32 func_0001A4DC(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn4C)();
    ((M2C_UNK (*)(void **))((MusicPluginVt *)(*(void **)(arg0)))->fn48)(arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A51C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A5C4);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A66C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A714);

void func_0001A798(void **arg0) {
    ((M2C_UNK (*)())((MusicPluginVt *)(*(void **)(arg0)))->fn28)();
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A7BC);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A80C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001A970);

s32 func_0001AA6C(s32 arg0) {
    func_0001AA9C((struct Self1AA9C *)arg0);
    func_0001AC18((struct Self1AA9C *)arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AA9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001AC18);

INCLUDE_ASM("nonmatchings/music_plugin", func_00009F9C);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A0D0);

INCLUDE_ASM("nonmatchings/music_plugin", func_0001B654);

INCLUDE_ASM("nonmatchings/music_plugin", func_0000A258);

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

