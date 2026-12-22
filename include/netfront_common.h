#ifndef NETFRONT_COMMON_H
#define NETFRONT_COMMON_H

#include "common.h"

typedef struct NfPeerOps {
    void *unk00;
    void *unk04;
    s32 unk08;
    s32 (*fn0C)();
    s32 (*fn10)();
    s32 (*fn14)();
    s32 (*fn18)();
    s32 (*fn1C)();
    s32 (*fn20)();
    s32 (*fn24)();
    s32 (*fn28)();
    s32 (*fn2C)();
    s32 (*fn30)();
    s32 (*fn34)();
    s32 (*fn38)();
    s32 (*fn3C)();
    s32 (*fn40)();
    s32 (*fn44)();
    s32 (*fn48)();
    s32 (*fn4C)();
    s32 (*fn50)();
    s32 (*fn54)();
    s32 (*fn58)();
    s32 (*fn5C)();
    s32 (*fn60)();
    s32 (*fn64)();
    s32 (*fn68)();
    s32 (*fn6C)();
    s32 (*fn70)();
    s32 (*fn74)();
    s32 (*fn78)();
    s32 (*fn7C)();
    s32 (*fn80)();
    s32 (*fn84)();
    s32 (*fn88)();
    s32 (*fn8C)();
    s32 (*fn90)();
    s32 (*fn94)();
    s32 (*fn98)();
    s32 (*fn9C)();
    s32 (*fnA0)();
    s32 (*fnA4)();
    s32 (*fnA8)();
    s32 (*fnAC)();
    s32 (*fnB0)();
    s32 (*fnB4)();
    s32 (*fnB8)();
    s32 (*fnBC)();
    s32 (*fnC0)();
    s32 (*fnC4)();
    s32 (*fnC8)();
    s32 (*fnCC)();
    s32 (*fnD0)();
    s32 (*fnD4)();
} NfPeerOps;

typedef struct NfPeerHost {
    void *unk00;
    s32 flags;
    void *unk08;
    NfPeerOps *ops;
    void *unk10;
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[0x68];
    s32 unk88;
    s32 unk8C;
} NfPeerHost;

typedef struct NfBrowserCtx {
    void *unk00;
    void *unk04;
    void *unk08;
    void *unk0C;
    s16 nodeOffset;
    s16 unk12;
    void *unk14;
    s32 *unk18;
    s16 poolCOffset;
    s16 unk1E;
    s32 unk20;
    u8 pad24[0x18];
    void *unk3C;
    u8 pad40[0x60];
    s16 pool90Offset;
    s16 unkA2;
    u8 padA4[0xAA8];
    NfPeerHost *peerHost;
    s32 unkB50;
    s32 unkB54;
} NfBrowserCtx;

typedef struct NfDomNode {
    union {
        s32 s;
        void *p;
        M2C_UNK *u;
        struct { s16 lo; s16 hi; } h;
    } unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0x4C];
    s32 unk78;
} NfDomNode;

typedef struct NfStyleBox {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x18];
    s32 marginTop;    /* 0x30 */
    s32 marginLeft;   /* 0x34 */
    s32 marginRight;  /* 0x38 */
    s32 marginBottom; /* 0x3C */
    s32 borderTop;    /* 0x40 */
    s32 borderLeft;   /* 0x44 */
    s32 borderRight;  /* 0x48 */
    s32 borderBottom; /* 0x4C */
    s32 padTop;       /* 0x50 */
    s32 padLeft;      /* 0x54 */
    s32 padRight;     /* 0x58 */
    s32 padBottom;    /* 0x5C */
    u8 pad60[8];
    s32 width;        /* 0x68 */
    s32 height;       /* 0x6C */
} NfStyleBox;

typedef struct NfLayoutNode {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} NfLayoutNode;

typedef struct NfViewInner {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x14];
    s32 unk3C;
} NfViewInner;

typedef struct NfViewObj {
    u8 pad0[0x8];
    s32 flags;
    u8 padC[0x10];
    s32 unk1C;
    u8 pad20[0x30];
    s32 unk50;
    s32 unk54;
    NfViewInner **inner;
    u8 pad5C[0x4C];
    void *unkA8;
    u8 padAC[0x260];
    s32 unk30C;
    u8 pad310[0x1C0];
    void *unk4D0;
    u8 pad4D4[0x10];
    void *unk4E4;
} NfViewObj;

typedef struct NfFrameSub {
    u8 pad0[0x64];
    s32 unk64;
} NfFrameSub;

typedef struct NfFrameState {
    u8 pad0[0x10];
    s32 *unk10;
    u8 pad14[8];
    s32 *unk1C;
    u8 pad20[0x10];
    NfFrameSub *unk30;
} NfFrameState;

typedef struct NfFrameSlotData {
    u8 pad0[0x8];
    s32 unk08;
    s32 unk0C;
    u8 pad10[4];
    s32 (*fn14)();
} NfFrameSlotData;

#endif /* NETFRONT_COMMON_H */
