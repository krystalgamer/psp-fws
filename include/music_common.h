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

typedef struct MusicMainListNode {
    M2C_UNK *prev;
    M2C_UNK *next;
} MusicMainListNode;

typedef struct MusicMainList {
    M2C_UNK *head;
    s32 count;
} MusicMainList;

typedef struct MusicMainVt {
    void *unk00;
    void *unk04;
    union { s32 (*fn_vp)(void **); s32 (*fn_i)(s32); } fn08;
    s32 (*fn0C)(void **);
    union { M2C_UNK (*fn_vp)(void **); M2C_UNK (*fn0)(); } fn10;
    union { M2C_UNK (*fn0)(); M2C_UNK (*fn_ii)(s32, s32); } fn14;
    union { M2C_UNK (*fn0)(); s32 (*fn_vp)(void **); } fn18;
    s32 (*fn1C)(void **, s32);
    M2C_UNK (*fn20)();
    union { M2C_UNK (*fn0)(); s32 (*fn_vpi)(void **, s32); } fn24;
    M2C_UNK (*fn28)();
    s32 (*fn2C)();
    s32 (*fn30)(void **, s32);
    u8 pad34[0xC];
    s32 (*fn40)(void **, s32);
    u8 pad44[0x2C];
    s32 (*fn70)(void **, M2C_UNK, s32);
} MusicMainVt;

typedef struct MusicMainObj {
    union { s32 s; s32 *sp; void *p; M2C_UNK *u; } unk00;
    union { s32 s; u32 u; void *p; void **pp; M2C_UNK *m; } unk04;
    union { s32 s; u32 u; M2C_UNK *m; } unk08;
    union { s32 s; char *cp; void *p; } unk0C;
    union { s32 s; void *p; } unk10;
    s32 unk14;
    union { s32 s; s16 h; } unk18;
    s32 unk1C;
    union { s32 s; s16 h; u16 uh; } unk20;
    union { s32 s; s16 h; u16 uh; } unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[8];
    s32 unk68;
    u8 pad6C[0x20];
    u32 unk8C;
    s32 unk90;
    s32 unk94;
    u8 pad98[0xC4];
    u16 unk15C;
    u8 pad15E[0x76];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0xD];
    s8 unk1FD;
    s8 unk1FE;
    s8 unk1FF;
    u8 pad200[0x130];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
} MusicMainObj;

typedef struct MusicVer201 {
    u8 pad0[8];
#if FW_VERSION >= 201
    u8 pad_201[4];
#endif
    s32 unk08;
} MusicVer201;

typedef struct MusicMainBytes {
    u8 pad0;
    s8 s01;
    u8 u02;
    u8 pad3;
    u8 u04;
    u8 u05;
    u8 u06;
    u8 u07;
    u8 u08;
    u8 u09;
    u8 padA[2];
    union { s8 s; u8 u; } b0C;
    u8 padD[7];
    u8 u14;
    u8 pad15[3];
    u8 u18;
    u8 u19;
    u8 u1A;
    u8 pad1B[5];
    u8 u20;
    u8 pad21[5];
    union { s8 s; u8 u; } b26;
    u8 pad27[0xD];
    u8 u34;
} MusicMainBytes;

#endif /* MUSIC_COMMON_H */
