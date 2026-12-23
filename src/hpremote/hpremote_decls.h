#ifndef HPREMOTE_DECLS_H
#define HPREMOTE_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceHpRemoteState {
    u8 pad0[0x118];
    s32 evFlagId;
    s32 thid;
    u8 pad120[0x87];
    s8 unk1A7;
    u8 pad1A8[4];
    s32 unk1AC;
    s32 unk1B0;
    s32 unk1B4;
    u8 pad1B8[0x29];
    s8 unk1E1;
    s8 unk1E2;
    s8 unk1E3;
} SceHpRemoteState;


struct D_00002080_s {
    union {
        struct {
            u8 pad0[0x120];
            volatile s32 unk120;
            u8 pad124[0xA0];
            volatile s32 unk1C4;
            volatile s32 unk1C8;
            volatile s32 unk1CC;
            volatile s32 unk1D0;
            volatile s32 unk1D4;
            volatile s32 unk1D8;
        };
        /* 1.00-1.03 layout */
        struct {
            s32 txCount;        /* 0x000: bytes queued for the UART */
            s32 txHead;         /* 0x004 */
            s32 txTail;         /* 0x008 */
            s32 rxCount;        /* 0x00C: bytes received */
            s32 rxHead;         /* 0x010 */
            s32 rxTail;         /* 0x014 */
            u8 txBuf[0x80];     /* 0x018 */
            u8 rxBuf[0x80];     /* 0x098 */
            s32 evf;            /* 0x118 */
            s32 thread;         /* 0x11C */
            s32 state;          /* 0x120 */
            SceUID cbIds[32];   /* 0x124 */
            u8 txSeq;           /* 0x1A4: packet toggle bit */
            u8 unk1A5;
            s8 unk1A6;
            s8 unk1A7;
            s32 retry;          /* 0x1A8 */
            s32 model[3];       /* 0x1AC */
            s32 unk1B8[3];
            u32 key;            /* 0x1C4: current key bits */
            u32 latch[4];       /* 0x1C8 */
            s32 latchCount;     /* 0x1D8 */
            s32 idleCancelKey;  /* 0x1DC */
            u8 connectPending;  /* 0x1E0 */
            s8 connect[3];      /* 0x1E1 */
            void *connectFunc;  /* 0x1E4 */
            u32 connectGp;      /* 0x1E8 */
            void *connectArg;   /* 0x1EC */
        };
    };
};

/* sysmem UID control block (common header of every kernel object). */
typedef struct SceSysmemUidCB {
    struct SceSysmemUidCB *PARENT0;
    struct SceSysmemUidCB *nextChild;
    struct SceSysmemUidCB *meta;
    SceUID uid;
    char *name;
    u8 childSize;
    u8 size;
    u16 attr;
    struct SceSysmemUidCB *next;
    struct SceSysmemUidCB *PARENT1;
    void *funcTable;
} SceSysmemUidCB;

static inline u32 pspGetGp(void) {
    u32 gp;
    asm volatile("move %0, $gp" : "=r"(gp));
    return gp;
}
static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp" : "=r"(old));
    asm volatile("move $gp, %0" : : "r"(gp));
    return old;
}

extern u8 D_00001F50[2];
extern u8 D_00001F54[2];
extern s32 D_00002030[];
extern s32 D_00002078;
extern struct D_00002080_s D_00002080;
extern u32 D_00002124;
extern s32 D_0000213C;
extern s8 D_00002141;
extern s8 D_00002142;
extern s8 D_00002143;
extern u8 D_00002176;
extern s32 D_00002198;
extern u8 D_00002226;
extern s32 D_00002244_v330;
extern s32 D_00002244_v340;
extern s32 D_0000225C;
extern s8 D_00002261;
extern s8 D_00002262;
extern s8 D_00002263;
extern s32 D_000022B0;
extern s32 D_000025B4;
extern s8 D_0000263C;

void func_000001B8(void);
s32 func_0000030C(void);
s32 func_00000AE4(void);
s32 func_00000AF4(void);
s32 func_00001250(s32 ev);
s32 func_0000134C(s32 arg0);
s32 func_00001418(u8 *data, s32 len);
s32 func_00001658(u8 *buf, s32 len, s32 wait);
void func_000016EC(s8 arg0);
s32 func_00001924(void);
s32 module_start(void);
s32 sceHprmGetCableType(void);
u8 sceHprmGetHpDetect(void);
s32 sceHprmGetIdleCancelKey(s32 *arg0);
s32 sceHprmGetInternalState(s32 **arg0);
s32 sceHprmInit(void);
s32 sceHprmIsHeadphoneExist(void);
s32 sceHprmIsMicrophoneExist(void);
s32 sceHprmIsRemoteExist(void);
s32 sceHprmReset(void);
s32 sceHprmResume(void);
s32 sceHprmSetIdleCancelKey(s32 arg0);
s32 sceHprmSuspend(void);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelGetThreadmanIdType(SceUID uid);
s32 sceKernelGetUIDcontrolBlock(SceUID uid, SceSysmemUidCB **block);
s32 sceKernelSetEventFlag(s32, u32);
M2C_UNK sceSysregUartClkEnable(M2C_UNK);
M2C_UNK sceSysregUartIoDisable(M2C_UNK);

#endif
