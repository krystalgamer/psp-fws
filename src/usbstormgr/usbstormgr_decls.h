#ifndef USBSTORMGR_DECLS_H
#define USBSTORMGR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_00005150_s {
    u8 pad0[0x48];
    volatile s32 unk48;
    volatile s32 unk4C;
    volatile s32 unk50;
    u8 pad54[0x10];
    volatile s32 unk64;
    volatile s32 unk68;
    u8 pad6C[0x4];
    volatile s32 unk70;
    volatile s32 unk74;
};

struct Unk_func_00000170_0 {
    u8 pad0[0x7];
    u8 unk7;
};

struct Unk_func_00000170_1 {
    u8 pad0[0x1];
    s8 unk1;
    s8 unk2;
    s8 unk3;
};

struct Unk_func_0000019C_0 {
    u8 pad0[0xA];
    u8 unkA;
};

struct Unk_func_0000019C_1 {
    u8 pad0[0x1];
    s8 unk1;
    s8 unk2;
    s8 unk3;
};

struct Unk_func_000001CC_0 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
};

struct Unk_func_000001CC_1 {
    u8 pad0[0x1];
    s8 unk1;
    s8 unk2;
    s8 unk3;
};

typedef struct UsbstormgrState {
    u8 unk0[0x34];
    s32 ms;     /* 0x34 */
    u32 mode;   /* 0x38 */
    s32 unk3C;  /* 0x3C */
    s32 fpl;    /* 0x40 */
    u8 *buf;    /* 0x44 */
    s32 pool;   /* 0x48 */
    s32 page;   /* 0x4C */
    s32 unk50;  /* 0x50 */
    s32 keyreg; /* 0x54 */
    u32 flags;  /* 0x58 */
    s32 unk5C;  /* 0x5C */
    u32 unk60;  /* 0x60 */
    s32 unk64;  /* 0x64 */
} UsbstormgrState;

extern UsbstormgrState D_00004B00;
extern u32 *D_00004B48;
extern struct D_00005150_s D_00005150;
extern M2C_UNK D_00005170;
extern M2C_UNK D_000051A0_v250;

s32 func_00000170(struct Unk_func_00000170_0 *arg0, struct Unk_func_00000170_1 *arg1, s32 arg2);
s32 func_0000019C(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1, s32 arg2);
s32 func_000001CC(struct Unk_func_000001CC_0 *arg0, struct Unk_func_000001CC_1 *arg1, s32 arg2);
s32 func_000004E0(s32 arg0, s32 arg1);
s32 func_0000050C(s32 arg0, s32 arg1);
s32 func_000017C4(void);
s32 func_00001840(void);
void func_00003610(void);
void func_00003B58(void);
s32 sceUsbstorRecvData(s32, s32, s32);
s32 sceUsbstorSendData(s32, s32, s32);

#endif
