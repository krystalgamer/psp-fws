#ifndef HTMLVIEWER_UTILITY_DECLS_H
#define HTMLVIEWER_UTILITY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct HvuState { s32 unk0; s32 unk4; u8 pad8[0x28]; s32 unk30; } HvuState;


struct D_0000616C_s {
    u8 pad0[0x30];
    s32 unk30;
};

struct D_00006F28_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_D_000060E4 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00003FC0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#if FW_VERSION == 352
#endif

extern M2C_UNK D_000031F8;
extern s32 D_000031FC;
extern s32 D_00003238;
extern HvuState D_000033AC;
extern s32 D_00003484;
extern s32 D_00003488;
extern s32 D_000034C0;
extern s32 D_000034C4;
extern M2C_UNK D_00003500;
extern s32 D_00003E10;
extern u8 D_00003E14;
extern s32 D_0000420C;
extern s8 D_00004BEC;
extern s32 D_00004BF0;
extern HvuState D_00004D70;
extern M2C_UNK D_00005028;
extern s8 D_00005118;
extern s32 D_0000511C;
extern s8 D_00005FC4;
extern u8 D_00005FC5;
extern struct Unk_D_000060E4 *D_000060E4;
extern struct D_0000616C_s D_0000616C;
extern s32 D_00006300;
extern s32 D_00006304;
extern s32 D_00006C50;
extern s8 D_00006C54;
extern s32 D_00006C78;
extern HvuState *D_00006CC0;
extern s32 D_00006F24;
extern struct D_00006F28_s D_00006F28;
#if FW_VERSION == 352
extern s32 D_00007268;
#endif
#if FW_VERSION == 352
extern s32 D_0000726C;
#endif
extern M2C_UNK D_000072B4;
extern s32 D_00007334;
extern s32 D_00007658;
extern s32 D_00007D14;
extern M2C_UNK D_000089F0;

M2C_UNK func_00000000();
s32 func_00000128(void);
void func_00000134(void);
void func_0000013C(void);
void func_00000144(void);
void func_0000014C_v350(void);
void func_0000014C_v351(void);
void func_0000014C_v352(void);
s32 func_00000180(s32, s32, s32);
s32 func_000002F0(void);
s32 func_0000032C(void);
s32 func_0000039C(s32);
#if FW_VERSION == 352
s32 func_000003FC(s32);
#endif
s32 func_00000A1C(s32 arg0, s32 *arg1);
s32 func_00000A84(s32 arg0, s32 arg1);
#if FW_VERSION == 352
s32 func_00000C04(s32 arg0, s32 arg1);
#endif
s32 func_00000CF0(void);
s32 func_000013D8(void);
s32 func_000013E0(void);
void func_000014CC(void);
s32 func_000014F0(void);
s32 func_0000152C(void);
void func_00001538(s32 arg0);
s32 func_00001544(void);
void func_00001550(void);
s32 func_00001550_v250(void);
void func_00001588(void);
s32 func_000015F8(void);
void func_000015FC(s32 arg0, s32 arg1);
s32 func_0000167C(s32 arg0);
s32 func_00001764(u32 arg0);
void func_000017CC(u8 arg0);
s32 func_000019E4(void);
s32 func_000019F8(void);
void func_00001A0C(s32 arg0);
s32 func_00001A4C(u32 arg0);
void func_00001A5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00001A74(void);
void func_00001AC4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_00001B90(void);
M2C_UNK func_00001B98(M2C_UNK, M2C_UNK);
s32 func_00001D64(s32 arg0);
void func_00001DA8(s32 arg0);
s32 func_00001DB8(s32);
s32 func_00001E98(s32);
s32 func_00001EAC(void);
void func_00001EB4(void);
M2C_UNK *func_00001EBC(void);
void func_00001EC8(void);
void func_00001ED0(void);
s32 func_00001F1C(void);
s32 func_00001F3C(void);
void func_00001F7C(void);
void func_00001FAC(s32 arg0);
s32 func_00001FB8(void);
void func_00001FC4(s32 arg0);
s32 func_00001FD0(void);
void func_00001FDC(s32 arg0);
s32 func_00001FE8(void);
M2C_UNK func_00001FF4(s32);
u8 func_00002000(void);
void func_0000200C(void);
void func_00002154(void);
s32 func_00002164(u32 arg0, s32 *arg1);
s32 func_00002290(s32, s32, s32);
void func_000022C0(s32 arg0);
s32 func_000022CC(void);
s8 *func_000022D8(s8 *arg0, s32 arg1, s32 arg2);
s32 func_0000231C(s32, s32);
void func_00002368(s8 arg0);
void func_00002374(s32 arg0);
#if FW_VERSION == 352
s32 func_000023C8(s32);
#endif
s32 func_00002400(u32 arg0, s32 *arg1);
void func_00002520(u32 arg0, s32 *arg1);
M2C_UNK *func_0000268C(void);
s32 func_00002B3C(s32);
void func_00002B98(void);
void func_00002BC8(void);
void func_00002BE4(void);
void func_00002C24(void);
s32 func_00002D30(s32);
s32 func_00002FC8(s32, s32, s32);
M2C_UNK func_00002FD0();
s8 *func_00003010(s8 *arg0, s32 arg1, s32 arg2);
s32 func_00003014(s32, s32, s32, s32, s32);
M2C_UNK func_000030E8(s32, M2C_UNK, M2C_UNK, s32);
void func_00003180(void);
u8 func_00003348(void);
s32 func_000038F4(s32);
void func_00003950(void);
void func_00003980(void);
void func_00003AB4(void);
s32 func_00003FC0(struct Unk_func_00003FC0_0 *arg0);
s32 func_000041CC(M2C_UNK **arg0, s32 *arg1);
#if FW_VERSION == 352
s32 func_00004290(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4, s32 *arg5);
#endif
M2C_UNK func_00004350(s8 *);
s8 *func_00004398(s8 *arg0);
s32 func_00004520(s32, s32, s32);
M2C_UNK func_000047E8();
void func_00004804(s32 arg0, s32 arg1);
void func_00004854(void);
void func_0000499C(void);
s32 module_start(void);
s32 module_stop(void);
s32 sceGeRestoreContext(void *);
s32 sceGeSaveContext(void *);
M2C_UNK sceHVUI_Module_146CB797();
M2C_UNK sceHVUI_Module_260E54A0();
M2C_UNK sceHVUI_Module_3ADFED08(s32, M2C_UNK);
#if FW_VERSION == 352
s32 sceHVUI_Module_3D368B11(s32 *);
#endif
M2C_UNK sceHVUI_Module_789FBBA8();
M2C_UNK sceHVUI_Module_A4C50591();
s32 sceHVUI_Module_F7038231();
void sceHtmlViewerHelper_05E0C3D4(s32 arg0);
#if FW_VERSION == 352
s32 sceHtmlViewerHelper_30534E9F(s32 arg0, s32 *arg1);
#endif
s32 sceHtmlViewerHelper_47F988E6(s32 arg0, s32 arg1, s32 arg2);
s32 sceHtmlViewerHelper_55732F91(s32 arg0);
s32 sceHtmlViewerHelper_787D9486(s32 arg0);
void sceHtmlViewerHelper_8B77E777(s32 arg0);
s32 sceHtmlViewerHelper_AB79D86C(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK sceHtmlViewerHelper_C92C71B7(M2C_UNK);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteVpl(s32);
s32 sceKernelExitDeleteThread(s32);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceUtilityAppletGetStructVersion();
s32 sceUtilityAuthDialogInitStart(M2C_UNK *);
s32 sceUtility_private_167260AF();

#endif
