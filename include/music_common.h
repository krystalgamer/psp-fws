#ifndef MUSIC_COMMON_H
#define MUSIC_COMMON_H

#include "common.h"

typedef struct MusicU16Hdr {
    u16 h[6];
} MusicU16Hdr;

typedef struct MusicCommonObj {
    union { s32 s; s32 *sp; void *p; M2C_UNK *u; } unk00;
    union { s32 s; void **pp; } unk04;
    union { s32 s; void *p; } unk08;
    union { s32 s; void *p; } unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[8];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[0xC];
    void *unk58;
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x18];
    s32 unk7C;
    u8 pad80[0x1C];
    s32 unk9C;
    u8 padA0[8];
    s32 unkA8;
    u8 unkAC;
    u8 padAD[2];
    union { s8 s; u8 u; } unkAF;
    u8 unkB0;
    u8 padB1[2];
    union { s8 s; u8 u; } unkB3;
    u8 padB4[0x120];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0x154];
    s32 unk344;
    u8 pad348[0x30];
    u16 unk378;
    u16 unk37A;
    union { s8 s; u8 u; } unk37C;
    u8 pad37D[0x2B];
    s32 unk3A8;
    u8 pad3AC[0xB0];
    s32 unk45C;
} MusicCommonObj;

typedef struct MusicCommonObj310 {
    u8 pad0[0x7C];
#if FW_VERSION >= 310
    u8 pad_310[0x20];
#endif
    s32 unk7C;
} MusicCommonObj310;

typedef struct MusicBytes {
    u8 pad0[4];
    s8 s04;
    u8 pad5[3];
    union { s8 s; u8 u; } b08;
    u8 pad9[0xC];
    s8 s15;
} MusicBytes;

#endif /* MUSIC_COMMON_H */
