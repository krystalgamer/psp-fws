#ifndef VIDEO_COMMON_H
#define VIDEO_COMMON_H

#include "common.h"

typedef struct VideoPlayerVt {
    void *unk00[0x1C];
    s32 (*vfunc70)(void *);
    s32 (*vfunc74)(void *);
    void *unk78;
    s32 (*vfunc7C)(void *, s32);
    s32 (*vfunc80)(void *, s32);
    void *unk84;
    s32 (*vfunc88)(void *, s32, s32);
    s32 (*vfunc8C)(void *, s32, s32);
    s32 (*vfunc90)(void *);
    void *unk94;
    s32 (*vfunc98)(void *, s32, s32);
    s32 (*vfunc9C)(void *, s32, s32);
    s32 (*vfuncA0)(void *, s32, s32);
    s32 (*vfuncA4)(void *, s32);
    s32 (*vfuncA8)(void *, s32);
    s32 (*vfuncAC)(void *, s32);
    s32 (*vfuncB0)(void *, s32);
    s32 (*vfuncB4)(void *, s32);
    M2C_UNK (*lock)();
    M2C_UNK (*unlock)(void *);
} VideoPlayerVt;


typedef struct VideoMainVt {
    u8 pad0[0x4];
    M2C_UNK (*fn04)(M2C_UNK);
    M2C_UNK (*fn08)(M2C_UNK);
    union { s32 (*fn_vp)(void **); M2C_UNK (*fn_vpi)(void **, M2C_UNK, s32); } fn0C;
    u8 pad10[0x10];
    M2C_UNK (*fn20)(void **);
    M2C_UNK (*fn24)(void **, M2C_UNK, s32);
    u8 pad28[0x4];
    M2C_UNK (*fn2C)(void *, M2C_UNK);
    s32 (*fn30)(void *);
    u8 pad34[0x2C];
    M2C_UNK (*fn60)(void **, M2C_UNK, M2C_UNK, M2C_UNK);
    u8 pad64[0xC];
    M2C_UNK (*fn70)(void **);
    u8 pad74[0x4];
    s32 (*fn78)();
    u8 pad7C[0x14];
    M2C_UNK (*fn90)(void **);
    M2C_UNK (*fn94)(void **, void **);
    u8 pad98[0x64];
    M2C_UNK (*fnFC)(void **);
    M2C_UNK (*fn100)(void **, void **);
} VideoMainVt;

typedef struct VideoMainObj {
    union { s32 s; void *p; M2C_UNK *u; } unk00;
    union { s32 s; void *p; } unk04;
    union { s32 s; void **pp; } unk08;
    union { s32 s; void *p; } unk0C;
    u8 pad10[0x8];
    void *unk18;
    s32 unk1C;
    union { s32 s; void *p; } unk20;
    union { s32 s; void *p; } unk24;
    union { s32 s; s32 *sp; } unk28;
    s32 unk2C;
    union { s32 s; void *p; } unk30;
    s32 unk34;
    union { s32 s; void *p; } unk38;
    u8 pad3C[0x4];
    void *unk40;
    union { s32 s; void **pp; } unk44;
    s32 unk48;
    union { s32 s; void **pp; } unk4C;
    union { s32 s; void **pp; } unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    union { s32 s; void *p; } unk60;
    s32 unk64;
    void *unk68;
    u8 pad6C[0x4];
    union { void *p; void **pp; } unk70;
    void **unk74;
    u8 pad78[0x4];
    s32 unk7C;
    u8 pad80[0x8];
    s32 unk88;
    union { s32 s; void *p; } unk8C;
    u8 pad90[0xC];
    union { s32 s; void *p; } unk9C;
    u8 padA0[0x4];
    void *unkA4;
    u8 padA8[0x4];
    s32 unkAC;
    u8 padB0[0x4];
    union { s32 s; void **pp; } unkB4;
    u8 padB8[0x8];
    s32 unkC0;
    u8 padC4[0x38];
    s32 unkFC;
    u8 pad100[0x8];
    s32 unk108;
    u8 pad10C[0x8];
    void *unk114;
    s32 unk118;
    u8 pad11C[0xC];
    s32 unk128;
    u8 pad12C[0x4C];
    s32 unk178;
    u8 pad17C[0x4];
    s32 unk180;
    u8 pad184[0x180];
    s32 unk304;
    u8 pad308[0x1D0];
    s32 unk4D8;
    u8 pad4DC[0x44];
    u32 unk520;
    s32 unk524;
    s32 unk528;
    u8 pad52C[0x4D0];
    s32 unk9FC;
    u8 padA00[0x8];
    void **unkA08;
    u8 padA0C[0x2C];
    s32 unkA38;
    u8 padA3C[0x64];
    s32 unkAA0;
    u8 padAA4[0x170];
    s32 unkC14;
    u8 padC18[0x18];
    s32 unkC30;
    u8 padC34[0x63C];
    s32 unk1270;
    s32 unk1274;
    u8 pad1278[0x50];
    s32 unk12C8;
    s32 unk12CC;
    s32 unk12D0;
    s32 unk12D4;
    s32 unk12D8;
    s32 unk12DC;
    s32 unk12E0;
    s32 unk12E4;
    u8 pad12E8[0x48];
    s32 unk1330;
    s32 unk1334;
    s32 unk1338;
    s32 unk133C;
    s32 unk1340;
    s32 unk1344;
    s32 unk1348;
    s32 unk134C;
    s32 unk1350;
    s32 unk1354;
    s32 unk1358;
    s32 unk135C;
} VideoMainObj;

typedef struct VideoMainBytes {
    u8 u00;
    u8 u01;
    u8 pad2[0x3];
    s8 s05;
    u8 u06;
    u8 pad7[0x1];
    u8 u08;
    u8 pad9[0x3];
    u8 u0C;
    u8 u0D;
    u8 padE[0x2];
    u8 u10;
    u8 pad11[0xF];
    u8 u20;
    u8 pad21[0xD];
    u8 u2E;
    u8 pad2F[0x6];
    u8 u35;
    u8 pad36[0x1];
    u8 u37;
    u8 pad38[0x1];
    s8 s39;
    u8 pad3A[0xE];
    s8 s48;
    u8 pad49[0xF];
    s8 s58;
    u8 pad59[0x3];
    s8 s5C;
    u8 pad5D[0x37];
    union { s8 s; u8 u; } b94;
    u8 pad95[0x1];
    union { s8 s; u8 u; } b96;
    u8 pad97[0x29];
    u8 uC0;
    u8 padC1[0xFF];
    u8 u1C0;
    u8 pad1C1[0x3C];
    union { s8 s; u8 u; } b1FD;
    s8 s1FE;
    u8 pad1FF[0x139];
    u8 u338;
    u8 pad339[0x763];
    s8 sA9C;
    u8 padA9D[0x7E3];
    union { s8 s; u8 u; } b1280;
    u8 u1281;
    u8 pad1282[0xE];
    s8 s1290;
} VideoMainBytes;

typedef struct VideoMainVer128 {
    u8 pad0[0x128];
#if FW_VERSION >= 350
    u8 pad_350[8];
#endif
    s32 unk128;
    u8 pad12C[0xC];
    s32 unk138;
} VideoMainVer128;

typedef struct VideoMainVer1C8 {
    u8 pad0[0x1C8];
#if FW_VERSION >= 310
    u8 pad_310[24];
#endif
    s32 unk1C8;
    s32 unk1CC;
    s8 unk1D0;
} VideoMainVer1C8;

typedef struct VideoMainVerA0 {
    u8 pad0[0xA0];
#if FW_VERSION >= 310
    u8 pad_310[4];
#endif
#if FW_VERSION >= 350
    u8 pad_350[12];
#endif
    void *unkA0;
    u8 padA4[0x10];
    s32 unkB4;
} VideoMainVerA0;

typedef struct VideoMainVerA80 {
    u8 pad0[0xA80];
#if FW_VERSION >= 310
    u8 pad_310[56];
#endif
#if FW_VERSION >= 350
    u8 pad_350[56];
#endif
    void *unkA80;
} VideoMainVerA80;

typedef struct VideoMainVerB78 {
    u8 pad0[0xB78];
#if FW_VERSION >= 310
    u8 pad_310[48];
#endif
    u32 unkB78;
} VideoMainVerB78;

typedef struct VideoMainVerC88 {
    u8 pad0[0xC88];
#if FW_VERSION >= 310
    u8 pad_310[48];
#endif
#if FW_VERSION >= 350
    u8 pad_350[56];
#endif
    s32 unkC88;
} VideoMainVerC88;

typedef struct VideoMainVerD2C {
    u8 pad0[0xD2C];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
    s32 unkD2C;
} VideoMainVerD2C;


typedef struct MsVideoMainVt {
    u8 pad0[0x8];
    M2C_UNK (*fn08)(void **);
    u8 padC[0x4];
    M2C_UNK (*fn10)(void **);
    M2C_UNK (*fn14)(void **);
    M2C_UNK (*fn18)(void **);
    M2C_UNK (*fn1C)(void **, s32);
    s32 (*fn20)();
    u8 pad24[0xC];
    M2C_UNK (*fn30)(s32);
    M2C_UNK (*fn34)(s32);
    u8 pad38[0x54];
    M2C_UNK (*fn8C)();
    s32 (*fn90)(void *);
    u8 pad94[0xC];
    M2C_UNK (*fnA0)();
} MsVideoMainVt;

typedef struct MsVideoMainObj {
    union { s32 s; u32 u; M2C_UNK *m; } unk00;
    union { s32 s; u32 u; } unk04;
    union { s32 s; u32 u; void *p; } unk08;
    s32 unk0C;
    s32 unk10;
    union { s32 s; s32 *sp; void *p; } unk14;
    union { s32 s; u32 u; } unk18;
    union { s32 s; void *p; } unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    union { s32 s; u32 u; } unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x4];
    s32 unk58;
    s32 unk5C;
    u8 pad60[0x18];
    s32 unk78;
    s32 unk7C;
    u8 pad80[0x4];
    s32 unk84;
    s32 unk88;
    void *unk8C;
    s32 unk90;
    u8 pad94[0x4];
    s32 unk98;
    s32 unk9C;
    void *unkA0;
    void *unkA4;
    u8 padA8[0x4];
    union { s32 s; void *p; } unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    u8 padB8[0x1C];
    s32 unkD4;
    u8 padD8[0xD0];
    s32 unk1A8;
    u8 pad1AC[0x8];
    s32 unk1B4;
    u8 pad1B8[0x68];
    s32 unk220;
    u8 pad224[0xD8];
    s32 unk2FC;
    s32 unk300;
    void *unk304;
    s32 unk308;
    u8 pad30C[0x8];
    s32 unk314;
    u8 pad318[0x144];
    u32 unk45C;
    u32 unk460;
    u8 pad464[0x100];
    s32 unk564;
    u8 pad568[0x18];
    s32 unk580;
    s32 unk584;
    s32 unk588;
    s32 unk58C;
    s32 unk590;
    u8 pad594[0xE4];
    s32 unk678;
    u8 pad67C[0x14];
    s32 unk690;
    u8 pad694[0x3C];
    s32 unk6D0;
    s32 unk6D4;
    u8 pad6D8[0x100];
    s32 unk7D8;
    u8 pad7DC[0x4];
    union { s32 s; s8 *cp; void *p; } unk7E0;
    s32 unk7E4;
    u8 pad7E8[0x6B8];
    s32 unkEA0;
    s32 unkEA4;
    u8 padEA8[0x58];
    s32 unkF00;
    s32 unkF04;
    s32 unkF08;
    s32 unkF0C;
    s32 unkF10;
    s32 unkF14;
    s32 unkF18;
    s32 unkF1C;
    u8 padF20[0x78];
    s32 unkF98;
    s32 unkF9C;
    s32 unkFA0;
    s32 unkFA4;
    s32 unkFA8;
    s32 unkFAC;
    s32 unkFB0;
    s32 unkFB4;
    u8 padFB8[0x3BC];
    s32 unk1374;
    u8 pad1378[0x3C];
    s32 unk13B4;
    u8 pad13B8[0x3C];
    s32 unk13F4;
    u8 pad13F8[0x30];
    s32 unk1428;
} MsVideoMainObj;

typedef struct PafFrameworkBytes {
    u8 pad0[0x94];
    u8 u94;
} PafFrameworkBytes;

typedef struct MsVideoMainBytes {
    u8 pad0[0x4];
    u8 u04;
    u8 u05;
    u8 pad6[0x2];
    u8 u08;
    u8 u09;
    u8 padA[0x5B];
    s8 s65;
    u8 pad66[0xE];
    u8 u74;
    u8 u75;
    u8 u76;
    u8 u77;
    u8 pad78[0x1C];
    u8 u94;
    u8 pad95[0x37];
    u8 uCC;
    u8 padCD[0x3];
    u8 uD0;
    u8 padD1[0x208];
    s8 s2D9;
    u8 pad2DA[0xBD6];
    union { s8 s; u8 u; } bEB0;
    u8 uEB1;
    u8 padEB2[0x12];
    s8 sEC4;
} MsVideoMainBytes;

typedef struct MsVideoMainVer68 {
    u8 pad0[0x68];
#if FW_VERSION >= 310
    u8 pad_310[4];
#endif
    s32 unk68;
    u8 pad6C[0x34];
    union { s32 s; void *p; } unkA0;
    u8 padA4[0x10];
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
} MsVideoMainVer68;

typedef struct MsVideoMainVer450 {
#if FW_VERSION >= 310
    u8 pad0[0x450 - 192];
#else
    u8 pad0[0x450];
#endif
    s32 unk450;
} MsVideoMainVer450;

typedef struct MsVideoMainVer678 {
    u8 pad0[0x678];
#if FW_VERSION >= 310
    u8 pad_310[96];
#endif
    s32 unk678;
} MsVideoMainVer678;

typedef struct MsVideoMainVer8E4 {
    u8 pad0[0x8E4];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
#if FW_VERSION >= 350
    u8 pad_350[52];
#endif
    union { s32 s; void *p; } unk8E4;
} MsVideoMainVer8E4;

typedef struct MsVideoMainVer990 {
    u8 pad0[0x990];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
    s8 unk990;
    u8 pad991[0x143];
    s32 unkAD4;
    u8 padAD8[0x18];
    union { s32 s; void **pp; } unkAF0;
} MsVideoMainVer990;

typedef struct MsVideoMainVerFB8 {
#if FW_VERSION >= 350
    u8 pad0[0xFB8 - 12];
#else
    u8 pad0[0xFB8];
#endif
    s32 unkFB8;
    s32 unkFBC;
    s32 unkFC0;
    s32 unkFC4;
} MsVideoMainVerFB8;

typedef struct MsVideoMainVer13D8 {
    u8 pad0[0x13D8];
#if FW_VERSION >= 310
    u8 pad_310[52];
#endif
    s32 unk13D8;
} MsVideoMainVer13D8;

#endif /* VIDEO_COMMON_H */
