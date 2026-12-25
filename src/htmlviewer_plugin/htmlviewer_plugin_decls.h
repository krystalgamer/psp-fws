#ifndef HTMLVIEWER_PLUGIN_DECLS_H
#define HTMLVIEWER_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct HvThreadObj {
    M2C_UNK *vtable;
    s32 unk4;
    s32 state;
    s8 stopping;
    u8 padD[3];
    s32 semaId;
    s32 flags14;
} HvThreadObj;

typedef struct HvPair {
    s32 first;
    s32 second;
} HvPair;

typedef struct HvTriple {
    s32 a;
    s32 b;
    s32 c;
} HvTriple;

typedef struct HvCbSlot {
    M2C_UNK (*fn)(s32, s32, s32);
    s32 arg;
} HvCbSlot;

typedef struct HvFramework {
    u8 pad0[0x9C];
    s32 unk9C;
    s32 unkA0;
} HvFramework;

typedef struct HvIface {
    u8 pad0[0xC];
    M2C_UNK (*op0C)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *);
    u8 pad10[0x1C];
    s32 (*op2C)();
} HvIface;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
namespace paf {
class Cond {
public:
    int Notify();
    ~Cond();
};
}
namespace paf {
class Thread {
public:
    virtual ~Thread();
    s32 unk4;
    s32 unk8;
    int Join();
};
}
extern "C" s32 sceKernelDeleteSema(s32);
class HvSema {
public:
    s32 id;
    ~HvSema() { sceKernelDeleteSema(id); }
};
class HvThread : public paf::Thread {
public:
    s8 stopping;
    u8 padD[3];
    HvSema sema;
    paf::Cond cond;
    virtual ~HvThread();
};
namespace paf {
class Framework {
public:
    static void * Instance();
};
}
extern "C++" {
namespace vsh {
    int BusyIcon_Inc();
    int GetString_Back();
    int GetString_Enter();
    int RaiseFatalError(unsigned int);
}
}
namespace paf {
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif

struct D_000081DC_s {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00000274_0 {
    M2C_UNK *unk0;
    u8 pad4[0x8];
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};

struct Unk_func_000002F8_0 {
    M2C_UNK *unk0;
    u8 pad4[0x8];
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};

struct Unk_func_0000037C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x8];
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};

struct Unk_func_0000055C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00000940_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00001670_temp_v0_2 {
    u8 pad0[0xA4];
    M2C_UNK (*unkA4)(M2C_UNK);
    u8 padA8[0x14];
    M2C_UNK (*unkBC)(M2C_UNK);
    u8 padC0[0x8];
    M2C_UNK (*unkC8)(M2C_UNK);
};

struct Unk_func_000026F8_temp_v0_2 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *);
};

struct Unk_func_0000278C_temp_v0_2 {
    u8 pad0[0x2C];
    s32 (*unk2C)();
};

#ifndef __cplusplus
typedef struct Cond Cond;
typedef struct Framework Framework;
typedef struct PhApplication PhApplication;
typedef struct Thread Thread;
struct Cond {
    void *vptr;
};
struct Framework {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct Thread {
    void *vptr;
};
#endif

extern s32 D_00004FF0;
extern M2C_UNK D_0000512C;
extern M2C_UNK D_0000513C;
extern s32 D_00005BB0;
extern s32 D_00005BB8;
extern M2C_UNK D_00005BF0;
extern s32 D_00005C00;
extern s32 D_00005C04;
extern M2C_UNK D_00005C40_v260;
extern M2C_UNK D_000063C0;
extern s32 D_00006550;
extern s8 D_00006554;
extern M2C_UNK D_000066E0;
extern s8 D_000066F1;
extern s32 D_000066F4;
extern u8 D_000066F9;
extern s32 D_00006700;
extern HvPair D_00006708;
extern M2C_UNK D_00006710;
extern s32 D_00006DFC;
extern s32 D_00006E00;
extern s32 D_00006E34;
extern M2C_UNK D_00006FA0;
extern M2C_UNK D_00006FB0;
extern s32 D_00007110;
extern s8 D_0000716C;
extern M2C_UNK D_00007200;
extern s32 D_00007E48;
extern s32 D_00007E4C;
extern s32 D_00007E50;
extern s32 D_00007E88;
extern u8 D_00007F51;
extern s32 D_000080A0;
extern paf::View *D_000080A4;
extern M2C_UNK D_0000819C;
extern s32 D_000081C0;
extern s8 D_000081C5;
extern s32 D_000081C8;
extern u8 D_000081CC;
extern u8 D_000081CD;
extern struct D_000081DC_s D_000081DC;
extern M2C_UNK D_000081E4;
extern s32 D_00008240;
extern s32 D_00008244;
extern s32 D_00008B90;
extern s8 D_00008B94;
extern s32 D_00008BB8;
extern HvPair *D_00008C00;
extern s32 D_00008CC4;
extern s32 D_00008DB0;
extern s32 D_00008E64;
extern M2C_UNK D_00008E68;
extern M2C_UNK D_0000916C;
extern M2C_UNK D_000091F4;
extern s32 D_00009274;
extern s32 D_0000A360;
extern s32 D_0000A364;
extern M2C_UNK D_0000A570;
extern M2C_UNK D_0000A57C;
extern s32 D_0000A58C;
extern s32 D_0000A9AC;
extern HvPair D_0000ABD0;
extern s32 D_0000B868;
extern HvPair D_0000BAB4;
extern HvPair D_0000BAC4;
extern HvPair D_0000BACC;
extern M2C_UNK D_0000BB0C;
extern s32 D_0000BB18;
extern s32 D_0000C860;
extern s32 D_0000C9E0;
extern s32 D_0000C9F4;
extern s32 D_0000CA00;
extern M2C_UNK D_0000CB70;
extern M2C_UNK D_0000CC04;
extern M2C_UNK D_0000CC10;
extern s32 D_0000CC20;
extern HvPair D_0000CC24;
extern s32 D_0000CC3C;
extern HvCbSlot D_0000CC70;
extern M2C_UNK D_0000CCAC;
extern s32 D_0000CCB8;
extern M2C_UNK func_000018EC;
extern M2C_UNK func_00001A1C;
extern M2C_UNK func_00002380;
extern M2C_UNK func_00002614;
extern M2C_UNK func_00002764;
extern M2C_UNK func_000029C8;

M2C_UNK InputDevice_PspPad_EnableAnalogThreshold(M2C_UNK);
M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *);
void func_0000010C(void);
void func_0000010C_v270(void);
void func_0000010C_v271(void);
s32 func_0000010C_v350(s32 arg0);
s32 func_0000010C_v351(s32 arg0);
s32 func_0000010C_v352(s32 arg0);
s32 func_00000140(void);
void func_0000020C(HvThreadObj *arg0);
void func_00000274(struct Unk_func_00000274_0 *arg0);
void func_00000290(HvThreadObj *arg0);
void func_000002F8(struct Unk_func_000002F8_0 *arg0);
void func_000002FC(void);
void func_00000314(HvThreadObj *arg0);
s32 func_00000334(s32);
void func_0000037C(struct Unk_func_0000037C_0 *arg0);
s32 func_000003A0(s32, s32);
s32 func_00000408(s32, s32);
s32 func_000004B0(s32, s32);
s32 func_000004F4(HvThreadObj *arg0);
void func_00000530(void);
void func_00000550(void);
s32 func_0000055C(struct Unk_func_0000055C_0 *arg0);
void func_00000614(void);
s32 func_0000061C(s32);
s32 func_00000660(s32);
s32 func_00000678(s32);
s32 func_000006DC(void);
s32 func_000006F4(void);
void func_00000770(s32 arg0, s32 arg1);
s32 func_00000784(s32 arg0);
void func_00000788(s32 arg0, s32 arg1);
s32 func_0000079C(s32 arg0);
void func_00000888(...);
void func_000008B0(HvTriple *arg0);
void func_000008B4(...);
void func_000008CC(...);
void func_000008E0(...);
void func_000008F8(...);
void func_00000920(void);
void func_00000924(...);
#ifdef __cplusplus
void func_00000940(paf::PhHandler *obj);
#else
void func_00000940(struct Unk_func_00000940_0 *arg0);
#endif
void func_00000948(void);
#ifdef __cplusplus
void func_00000968(paf::PhHandler *arg0);
#else
void func_00000968(void *arg0);
#endif
void func_00000AD0(void);
void func_00000AF8(void);
void func_00000C10(s32 arg0);
void func_00000C74(s32 arg0, s32 arg1);
void func_00000C88(s32 arg0, s32 arg1);
void func_00000C9C(s32 arg0, s32 arg1);
void func_00000D14(void);
void func_00000D24(void);
s32 func_00000D38(s32);
s32 func_00000E38(s32, s32, s32);
s32 func_00000F38(s32);
void func_00000F50(void);
void func_00000F60(void);
void func_00000FC4(void);
void func_000011A4(...);
s32 func_00001208(void);
void func_00001238(s32 arg0);
void func_000012BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000012D4(void);
s32 func_00001304(s32);
s32 func_00001368(void);
s32 func_00001418(s32, s32, s32, s32);
s32 func_00001468(s32);
s32 func_00001478(s32, s32, s32, s32);
s32 func_0000156C(s32);
s32 func_000015CC(s32);
void func_00001670(void);
s32 func_00001760(void);
s32 func_00001840(void);
s32 func_00001890(s32);
void func_000018BC(void);
void func_000018C4(s32 arg0);
void func_00001EEC(void);
s32 func_00001F20(s32);
void func_00001F4C(void);
void func_000021A0(s32 arg0);
s32 func_000022E8(s32 arg0, s32 arg1, s32 arg2);
void func_000024AC(void);
s32 func_000024FC(void);
void func_000026F8(void);
void func_0000278C(void);
void func_000027E8(void);
void func_0000280C(void);
s32 func_000028D8(void);
s32 func_00002930(s32 arg0, s32 arg1, s32 arg2);
s32 func_00002A54(s32);
void func_00002A70(void);
s32 func_00002AD8(void);
void func_00002B08(s32 arg0);
void func_00002BF4(void);
M2C_UNK func_00002D70(M2C_UNK, M2C_UNK);
void func_00002E44(void);
void func_00002E64(void);
s32 func_00002E78(s32);
s32 func_00002EB4(s32, s32);
void func_00002F04(void);
M2C_UNK func_0000312C(...);
s32 func_0000356C(s32 arg0);
s32 func_000035A8(s32);
s32 func_000036FC(void);
s32 func_00003788(s32, s32);
s32 func_000037A4(s32);
void func_000037C8(void);
void func_000038A8(s32 arg0, s32 arg1);
s32 func_00003910(void);
void func_00003950(void);
M2C_UNK func_00003980(M2C_UNK);
s32 func_0000398C(...);
void func_00003998(s32 arg0);
s32 func_000039A4(void);
void func_000039B0(s32 arg0);
s32 func_000039BC(void);
M2C_UNK func_000039C8(s32);
u8 func_000039D4(void);
void func_000039E0(void);
M2C_UNK func_00003A18(...);
s32 func_00003A30(s32);
void func_00003B28(void);
M2C_UNK func_00003B90(M2C_UNK, M2C_UNK);
s32 func_00003BDC(s32);
void func_00003D3C(s8 arg0);
s32 func_00003D48(s32);
s32 func_00003E18(void);
s32 func_00003F6C(void);
s32 func_00003F7C(s32);
s32 func_00003FAC(s32, s32);
s32 func_00004008(s32, s32, s32);
void func_000041C4(s32 arg0, s32 arg1);
s32 func_000044A4(s32);
s32 func_000044F8(void);
s32 func_000044FC(s32, s32, s32);
s32 func_0000450C(s32, s32);
s32 func_00004554(s32, s32);
s32 func_000045A0(void);
void func_0000462C(s32 arg0);
s32 func_0000465C(void);
s32 func_00004788(s32 arg0);
M2C_UNK func_000049A4(...);
s32 func_000049E8(s32, s32, s32, s32, s32);
void func_00004B54(void);
void func_00004EA8(void);
M2C_UNK func_00005014(...);
M2C_UNK func_000050D0(...);
s32 func_000052C8(s32);
s32 func_000052EC(s32, s32);
void func_00005324(void);
void func_00005354(void);
s32 func_00005380(void);
s32 func_000053D4(void);
void func_0000540C(s32 arg0);
void func_0000543C(void);
void func_00005488(void);
const char *func_00005554(void);
void func_0000582C(s32 arg0);
void func_00005884(s32 arg0);
s32 func_000058DC(s32);
void func_0000593C(s32 arg0, s32 arg1);
s32 func_00005BA0(M2C_UNK **arg0, s32 *arg1);
M2C_UNK func_00005D24(s8 *);
s32 func_00005D40(s32, s32);
s8 *func_00005D6C(s8 *arg0);
void func_00005EDC(void);
void func_00005EFC(void);
s32 func_00005F9C(s32);
s32 func_00005FCC(s32, s32);
void func_00006068(void);
M2C_UNK func_000061BC(...);
s32 func_00006394(void);
s32 func_00007A9C(s32 *src);
void func_000081F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00008684(s32 arg0, s32 arg1);
void func_000086D4(void);
void func_0000980C(s32 arg0);
s32 module_stop(void);
M2C_UNK sceHVUI_Module_146CB797(...);
s32 sceHVUI_Module_3A687520(s32, M2C_UNK);
M2C_UNK sceHVUI_Module_3ADFED08(s32, M2C_UNK);
M2C_UNK sceHVUI_Module_789FBBA8(...);
s32 sceHVUI_Module_F7038231(...);
void sceHtmlViewerHelper_05E0C3D4(s32 arg0);
s32 sceHtmlViewerHelper_47F988E6(s32 arg0, s32 arg1, s32 arg2);
s32 sceHtmlViewerHelper_4FA8ECCA(HvTriple *arg0);
s32 sceHtmlViewerHelper_55732F91(s32 arg0);
s32 sceHtmlViewerHelper_787D9486(s32 arg0);
void sceHtmlViewerHelper_8B77E777(s32 arg0);
s32 sceHtmlViewerHelper_AB79D86C(s32 arg0, s32 arg1, s32 arg2);
s32 sceHtmlViewerHelper_B1B946C4(HvTriple *arg0);
M2C_UNK sceHtmlViewerHelper_C92C71B7(M2C_UNK);
s32 sceHttpInit(u32);
s32 sceHttpLoadSystemCookie(void);
s32 sceHttpsInit(s32, void *, void *, void *);
s32 sceHttpsLoadDefaultCert(u32, u32);
s32 sceKernelCreateCallback(void *, s32, void *);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceNetResolverInit(...);
M2C_UNK scePaf_6CFE0C10(s32, M2C_UNK, M2C_UNK);
M2C_UNK sceVshBridge_5434B104(M2C_UNK, s32);
s32 sceVshBridge_CE32A06A(...);
s32 sce_paf_private_wcslen(s32);
M2C_UNK vshReceivePowerCallback(M2C_UNK);
M2C_UNK vshRegisterPowerCallback(M2C_UNK, s32);
M2C_UNK vsh_388428D3(s32);

#ifdef __cplusplus
}
#endif

#endif
