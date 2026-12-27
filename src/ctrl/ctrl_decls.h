#ifndef CTRL_DECLS_H
#define CTRL_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

typedef struct {
    u32 make;
    u32 brk;
    u32 press;
    u32 release;
    s32 count;
} SceCtrlLatchState;

typedef struct {
    u32 TimeStamp;
    u32 Buttons;
    u8 Lx;
    u8 Ly;
    u8 Rsrv[6];
} SceCtrlData;

typedef struct {
    SceCtrlLatchState latch; /* 0x00..0x13 */
    s32 readIdx;             /* 0x14 */
    s32 writeIdx;            /* 0x18 */
    s32 unk1C;               /* 0x1C */
    SceCtrlData samples[64]; /* 0x20 */
} SceCtrlBuf;

typedef struct {
    u32 uiMask;
    u32 uiTrigger;
    u32 uiTarget;
    u8 eventData;
    u8 times[3];
} SceCtrlRapidFire;

typedef struct {
    u32 mask;
#if FW_VERSION == 100
    void (*cb)(u32 buttons, void *arg);
#else
    void (*cb)(u32 buttons, u32 oldButtons, void *arg);
#endif
    u32 gp;
    void *arg;
} SceCtrlSpecCb;

struct D_00001D70_s {
    union {
        u8 pad0[0xA34];
        struct {
            s32 timerID;
            s32 unk4;
            s32 samplingCycle;
            s32 samplingMode;
            s32 unk10;
            u32 unk14;
            s32 unk18;
#if FW_VERSION >= 103 && FW_VERSION < 260
            s32 unk1C_v150; /* 1.03-2.50: the fields below are 4 bytes later */
#endif
            u8 sysconPacket[0xC];
            u8 unk28;
            u8 unk29;
            u8 pad2A[0x7C - 0x2A];
            u8 sysconModePkt[0xC];
            u8 pktCmd;
            u8 pktLen;
            u8 unk8A;
            u8 pad8B[0xDC - 0x8B];
            union {
                SceCtrlLatchState userLatch;   /* 0xDC */
                SceCtrlBuf userBuf;            /* 0xDC..0x4FB */
            };
            union {
                SceCtrlLatchState kernelLatch; /* 0x4FC */
                SceCtrlBuf kernelBuf;          /* 0x4FC..0x91B */
            };
            SceCtrlRapidFire rapidFire[16];    /* 0x91C..0xA1B */
            u32 buttons;                       /* 0xA1C */
            u32 prevUserButtons;               /* 0xA20 */
            u32 prevKernelButtons;             /* 0xA24 */
            u8 lx;                             /* 0xA28 */
            u8 ly;                             /* 0xA29 */
            u8 padA2A[2];
            u32 maskSupportButtons;            /* 0xA2C */
            u32 maskApplyButtons;              /* 0xA30 */
        };
    };
#if FW_VERSION <= 152
    u32 unkA34;
    u32 unkA38;
#else
    volatile s32 unkA34;
    volatile s32 unkA38;
#endif
    union {
        struct {
#if FW_VERSION <= 152
            u32 unkA3C;
            u32 unkA40;
#if FW_VERSION == 150 || FW_VERSION == 152
            s32 idleUnback;
            s32 idleBack;
#endif
#else
            volatile s32 unkA3C;
            volatile s32 unkA40;
            s32 idleUnback;
            s32 idleBack;
#endif
        };
#if FW_VERSION == 100
        SceCtrlSpecCb specCb[4];
#elif FW_VERSION == 102 || FW_VERSION == 103
        struct {
            u8 padA3C[8];
            SceCtrlSpecCb specCb[4];
        };
#elif FW_VERSION < 260
        struct {
            u8 padA3C[0x10];
            SceCtrlSpecCb specCb[4];
        };
#else
        struct {
            u8 padA3C[0x14];
            SceCtrlSpecCb specCb[4];
        };
#endif
    };
};

#if FW_VERSION != 201
s32 func_00000334();
#endif

extern s32 D_000018E0[];
extern s32 D_00001928;
extern s32 D_0000192C;
extern u32 D_00001BFC;
extern char D_00001D20[];
extern struct D_00001D70_s D_00001D70;
extern s8 D_00001D7F;
extern s32 D_00001D88;
extern s8 D_00001D9F;
extern s8 D_00001DCE;
extern s32 D_00002354;
extern s32 D_00002358;
extern s32 D_000023D4;
extern s32 D_000023D8;
extern s32 D_000023DC;
extern s32 D_000023E0;
extern s32 D_00002618;
extern s32 D_0000261C;
extern s32 D_00002620;
extern s32 D_00002624;
extern s32 D_000027A4;
extern s32 D_000027A8;
extern s32 D_000027AC;
extern s32 D_000027B0;
#if FW_VERSION == 201
extern M2C_UNK func_00000334;
#endif

s32 func_00000294();
s32 func_000003D4();
s32 func_00000418();
s32 func_00000804(s32 buttons, u8 lx, u8 ly);
s32 func_000011E4(void);
s32 func_000011F0(void);
s32 func_000011FC(void);
s32 func_00001208(void);
s32 func_00001214(void);
s32 func_00001220(void);
#if FW_VERSION <= 152
s32 func_00001298(SceCtrlData *, s32, s32);
#else
s32 func_00001298(s32, s32, s32);
#endif
#if FW_VERSION == 271
s32 func_00001544(void);
#endif
s32 func_00001548(void);
s32 func_00001554(void);
s32 func_00001560(void);
s32 func_0000156C(void);
s32 func_00001578(void);
s32 func_000015C0(void);
s32 func_00001600(void);
s32 func_0000161C(s32, s32, s32);
s32 module_reboot_before(void);
s32 module_start(void);
#if FW_VERSION == 201
s32 sceCtrlClearRapidFire(u32 slot);
#endif
M2C_UNK sceCtrlEnd();
s32 sceCtrlGetIdleCancelKey(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
s32 sceCtrlGetSuspendingExtraSamples(void);
M2C_UNK sceCtrlInit();
s32 sceCtrlPeekBufferNegative(void *arg0, s32 arg1);
s32 sceCtrlPeekBufferPositive(void *arg0, s32 arg1);
s32 sceCtrlReadBufferNegative(void *arg0, s32 arg1);
s32 sceCtrlReadBufferPositive(void *arg0, s32 arg1);
#if FW_VERSION == 201
s32 sceCtrlResume(void);
#endif
s32 sceCtrlSetIdleCancelKey(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceCtrlSetPollingMode(s8 arg0);
s32 sceCtrlSetSuspendingExtraSamples(u32 arg0);
s32 sceCtrl_driver_CC70B61E(void);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelDisableSubIntr(s32, s32);
#if FW_VERSION == 201
s32 sceKernelEnableSubIntr(s32, s32);
#endif
s32 sceKernelSetEventFlag(s32, u32);
s32 sceSTimerAlloc(void);
#if FW_VERSION == 201
s32 sceSTimerSetHandler(s32, s32, s32, void *);
#endif
#if FW_VERSION == 201
s32 sceSTimerStartCount(s32);
#endif
s32 sceSTimerStopCount(s32);

#endif
