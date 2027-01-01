#ifndef IMPOSE_DECLS_H
#define IMPOSE_DECLS_H

#include "common.h"
#include "m2c_macros.h"
typedef struct SceImposeCtrl {
    u32 unk0;
    s32 unk4;
    u8 pad8[0x2C];
    s32 unk34;
    u8 pad38[0x10];
    s32 unk48;
    s32 unk4C;
    u8 pad50[0x1C];
    s32 unk6C;
    s32 unk70;
    u8 pad74[0x4];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x8];
    s32 unk8C;
    u8 pad90[0x4];
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    u8 padB8[0x4];
    s32 unkBC;
    u8 padC0[0x4];
    s32 unkC4;
    s32 unkC8;
    u8 padCC[0x4];
    s32 unkD0;
    u8 padD4[0x18];
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    u8 padFC[0x8];
    s32 unk104;
    u8 pad108[0xC];
    s32 unk114;
    u8 pad118[0x2C];
    s32 unk144;
    u32 unk148;
    u32 unk14C;
    u8 pad150[0x100];
    s32 unk250;
    s32 unk254;
    s32 unk258;
    s32 unk25C;
    u8 pad260[0x4];
    s32 unk264;
    s32 unk268;
    s32 unk26C;
    s32 unk270;
} SceImposeCtrl;


typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute; /* 0x8 */
    u16 second;
    u32 microsecond;
} ScePspDateTime;

#if FW_VERSION >= 150 && FW_VERSION < 201
/* a picture's place on the screen */
typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} ImposeRect;

/* flash0:/kd/resource/impose.rsc: palettes first, then one picture set per language */
typedef struct {
    s32 paletteNum;
    s32 setNum;
    s32 offsets[1]; /* from the file start: [paletteNum] palettes, [setNum] sets */
} ImposeRscHeader;

typedef struct {
    s32 palette; /* palette index, bit 31: 8-bit pixels (else 4-bit) */
    s32 unk4;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 offset; /* pixels, from the first entry */
} ImposeRscPicture;

typedef struct {
    s32 pictureNum;
    s32 pos1[2];
    s32 pos2[2];
    s32 unk14[12];
    ImposeRscPicture pictures[1];
} ImposeRscSet;
#endif

typedef struct {
    s32 evfId;
    s32 thid;
    s32 fplId;
    void *fplMem;
    s32 stride;
    s32 unk14;
    s32 unk18;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk1C_150_0;
#endif
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 brightness;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk40_150_0;
#endif
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk58_150_0; /* 0x60 (1.50): flags, bit 0 = home popup */
    s32 unk58_150_1;
#endif
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk58_102;
#endif
    s32 unk58;
    s32 unk5C;
    u32 unk60;
    s32 unk64;
    s32 brightLevel;
    s32 unk6C;
    s32 unk70;
#if FW_VERSION >= 102 && FW_VERSION < 150
    s32 unk74_102;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk74_150_0;
#endif
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
#if FW_VERSION >= 102 && FW_VERSION < 201
    s32 maxBrightness;
#endif
    s32 unk8C;
    s32 unk90;
    s32 unk94;
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk98_150_0;
    s32 unk98_150_1;
    s32 unk98_150_2;
#endif
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
#if FW_VERSION < 201
    ScePspDateTime clock; /* 0xD4 */
#else
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
#endif
#if FW_VERSION >= 102
    s32 unkE0;
#endif
    s32 unkE4;
    s32 unkE8;
#if FW_VERSION >= 201
    u8 pad150[0x28]; /* not mapped for 2.01+ */
#endif
    u16 *vram;
    s32 unkF0[2];
#if FW_VERSION >= 150 && FW_VERSION < 201
    s32 unk120_150; /* fpl id */
    s32 unk124_150; /* fpl block */
    s32 unk128_150;
    s32 unk12C_150;
    u16 *pics[10]; /* 0x130: the pictures of impose.rsc for the current language, decoded */
    ImposeRect rects[10]; /* 0x158: where each picture goes */
    s32 unk1F8_150[2]; /* x/y of the first button icon */
    s32 unk200_150[2]; /* x/y of the second button icon */
    s32 unk208_150; /* language change pending */
    s32 unk20C_150; /* pending language */
    s32 unk210_150;
#endif
} SceImposeState; /* layout 1.00; inserts _102 (1.02/1.03), _150 (1.50-1.52) */
#define G_IMPOSE ((SceImposeState *)D_00018648)

#if FW_VERSION < 201
/* inlined VRAM fill (1.00: 0xEDC6, 1.02-1.52: 0x9CE7) */
extern u32 *D_00018648;
static inline void impFill(s32 x, s32 y, s32 width, s32 height)
{
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    s32 i;
    s32 j;
#if FW_VERSION == 100
    u64 fill = 0xEDC6EDC6EDC6EDC6ULL;
#else
    u64 fill = 0x9CE79CE79CE79CE7ULL;
#endif
    for (j = 0;;) {
        for (i = 0; i < width / 4; i++)
            *dst++ = fill;
        dst += (G_IMPOSE->stride - width) / 4;
        if (++j >= height)
            return;
    }
}

static inline void impBlit(s32 x, s32 y, s32 width, s32 height, const void *buf)
{
    u64 *dst = (u64 *)&G_IMPOSE->vram[G_IMPOSE->stride * y + x];
    const u64 *src = (const u64 *)buf;
    s32 i;
    s32 j;
    for (j = 0;;) {
        for (i = 0; i < width / 4; i++)
            *dst++ = *src++;
        dst += (G_IMPOSE->stride - width) / 4;
        if (++j >= height)
            return;
    }
}
#endif

extern u8 D_00005D80[];
extern u8 D_000066F8[];
extern u8 D_00006938[];
extern u8 D_00006B78[];
extern u8 D_00006D98[];
extern u8 D_000071F8[];
extern u8 D_00007A88[];
extern u8 D_00007CC8[];
extern u8 D_00007F08[];
extern u8 D_00008128[];
extern u8 D_00007110[];
extern u8 D_000070B0[];
extern s32 D_0000F07C[];
extern s32 D_0000F334;
extern char D_0000F394[];
extern char D_0000F3AC[];
extern char D_0000F3B8[];
extern char D_0000F3C8[];
extern char D_0000F3D8[];
extern char D_0000F3E8[];
extern SceImposeCtrl *D_0000F510;
extern M2C_UNK D_0000F514;
extern s32 D_000102A4;
extern s32 D_00012884;
extern u32 *D_00018648;
extern M2C_UNK D_0001864C; /* SceSysEventHandler */

s32 func_00000000(u32 arg0);
s32 func_00000028(s32 arg0);
s32 func_00000120(s32 arg0);
#if FW_VERSION == 352
s32 func_000001FC(s32);
#endif
s32 func_000004C4(void);
s32 func_0000070C(void);
s32 func_00000DFC(s32 arg0);
s32 func_000012B8(void);
void func_000012E4(void);
s32 func_00001324(s32, s32, s32, s32);
void func_00001D04(s32 arg0);
void func_00001E08(s32 cur, s32 last);
void func_00001E78(s32 arg0);
void func_00001EC0(u32 flags, s32 reset);
#if FW_VERSION == 352
void func_00001F2C(void);
#endif
void func_00002208(u32 flags, s32 reset);
s32 func_000025F0(s32);
void func_00002B54(s32 arg0);
void func_00002BB4(s32 arg0);
void func_00002D30(s32 arg0);
void func_00002DC0(s32 arg0);
void func_00002E2C(s32 arg0);
s32 func_00002E3C(s32);
void func_000035EC(s32 arg0);
void func_00003658(s32 arg0);
void func_0000367C(s32 arg0, s32 arg1);
void func_000036A8(s32 arg0, s32 arg1);
void func_000043F8(s32 set, u32 mask);
void func_00001CB8(s32);
void func_00001CD8(void);
void func_00001DAC(void);
void func_00002C10(u32, s32);
void func_00003B48(s32, s32);
void func_00003BB0(s32, s32);
void func_00003C58(void);
void func_000044CC(void);
void func_0000553C(void);
s32 func_00001E30(void);
s32 func_000044B8(s32);
s32 func_0000478C(s32);
s32 func_000047EC(s32, s32);
s32 func_000048AC(s32);
s32 func_00004954(s32);
void func_00004A08(s32 arg0, s32 arg1);
void func_00004590(s32 arg0, s32 arg1);
void func_00004604(s32 arg0, s32 arg1);
s32 scePowerSetIdleCallback(s32 slot, s32 flags, s32 time, void *cb, void *arg);
#if FW_VERSION == 352
void func_00004A40(s32 arg0, s32 arg1);
#endif
s32 module_reboot_before(void);
s32 module_reboot_phase(s32 arg0);
s32 sceAudioRoutingGetMode(void);
s32 sceAudioRoutingGetVolumeMode(void);
s32 sceAudioRoutingSetMode(s32 arg0);
s32 sceAudioRoutingSetVolumeMode(s32 arg0);
M2C_UNK sceCodecSelectVolumeTable(s32);
#if FW_VERSION == 352
u32 sceCtrlSetButtonIntercept(u32, u32);
#endif
s32 sceDisplaySetHoldMode(s32);
s32 sceDisplaySetMode(s32, s32, s32);
s32 sceImposeChanges(void);
s32 sceImposeEnd(void);
s32 sceImposeGetSpecialButtonMode(void);
s32 sceImposeGetStatus(void);
s32 sceImposeReadSpecialButton(void);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceImposeSetHomePopup(s32 arg0);
s32 sceImposeSetStatus(s32 status);
s32 sceImposeSetUMDPopup(s32 arg0);
void sceImposeSetVideoOutMode(s32 arg0, s32 arg1, s32 arg2);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteThread(s32);
M2C_UNK sceKernelReleaseSubIntrHandler(M2C_UNK, M2C_UNK);
s32 sceKernelSetEventFlag(u32, u32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitThreadEnd(s32, void *);
u32 sceKernelGetSystemTimeLow(void);
s32 scePowerIsPowerOnline(void);
s32 scePowerRequestSuspend(void);

extern u8 D_00017C88[];

extern u8 D_0000C1E8[];

extern u8 D_0000C8E8[];

extern u8 D_00017988[];

extern u8 D_00017B08[];
#endif
