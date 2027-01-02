#ifndef USBSTORMGR_DECLS_H
#define USBSTORMGR_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "mg_page.h"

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

/* module state (field names inferred; the page pointers point into the buffer of fpl) */
typedef struct UsbstormgrState {
    u8 unk0[8];
    union {
        u8 hostRnd[8];          /* 0x08 random of the host, sent with the command */
        u64 hostRnd64;
    };
    union {
        u8 rnd[8];              /* 0x10 our random */
        u64 rnd64;
    };
    u8 kc[8];                   /* 0x18 content key */
    u8 kse[8];                  /* 0x20 content key encrypted with the session key */
    union {
        u32 leafId[2];          /* 0x28 */
        u64 leafId64;
    };
    u32 unk30;
    s32 ms;                     /* 0x34 sceMgrMS handle, -1: none */
    u32 mode;                   /* 0x38 sceMgrMSGetMediaType */
    s32 unk3C;                  /* 0x3C */
    s32 fpl;                    /* 0x40 */
    u8 *buf;                    /* 0x44 */
    MgPoolEntry *pool;          /* 0x48 */
    MgSeqPage *page;            /* 0x4C */
    s32 idx;                    /* 0x50 selected pool entry, -1: none */
    s32 keyreg;                 /* 0x54 key register of the EKB key, -1: none */
    u32 flags;                  /* 0x58 */
    s32 agid;                   /* 0x5C */
    u32 ekbVersion;             /* 0x60 */
    u32 lastCmd;                /* 0x64 opcode << 8 | key format of the last command */
} UsbstormgrState;

/* data of REPORT KEY format 0x25; the part from rnd on is only used to compute the MAC */
typedef struct UsbstormgrPoolInfo {
    u8 header[4];               /* 0x00 */
    u8 mediaId[0x10];           /* 0x04 */
    u8 ekbVersion[4];           /* 0x14 */
    u8 key[0x10];               /* 0x18 */
    u8 icv[8];                  /* 0x28 */
    u8 unk30[0xC];
    u8 mac[8];                  /* 0x3C */
    u8 rnd[8];                  /* 0x44 */
    u8 unk4C[4];
    u8 macRnd[8];               /* 0x50 */
    u8 macData[0x38];           /* 0x58 */
} UsbstormgrPoolInfo;

extern UsbstormgrState D_00004B00;
extern struct D_00005150_s D_00005150;
extern struct D_00005150_s D_00005170;
extern struct D_00005150_s D_000051A0_v250;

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
