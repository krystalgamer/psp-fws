#ifndef MM_FLASH_DECLS_H
#define MM_FLASH_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct MmFlashObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    u8 pad0C[0x14];
    s32 unk20;
    u8 pad24[4];
    s32 unk28;
    u8 pad2C[4];
    s32 unk30;
    u8 pad34[0x10];
    s32 unk44;
    u8 pad48[4];
    s32 unk4C;
    u8 pad50[0xB0];
    s32 unk100;
    s32 unk104;
    u8 pad108[0x260];
    M2C_UNK *unk368;
} MmFlashObj;

typedef struct MmFlashStream {
    u8 pad0[0x20];
    s32 *unk20;
} MmFlashStream;

typedef struct MmFlashBlendPair {
    s32 rb;
    union {
        s32 ga;
        struct {
            u16 g;
            u16 a;
        };
    };
} MmFlashBlendPair;

struct D_000CD324_s {
    volatile s8 unk0;
    volatile s8 unk1;
    volatile s8 unk2;
    volatile s8 unk3;
    volatile s8 unk4;
    volatile s8 unk5;
    volatile s8 unk6;
    volatile s8 unk7;
    volatile s8 unk8;
    volatile s8 unk9;
    volatile s8 unkA;
    volatile s8 unkB;
    volatile s8 unkC;
    volatile s8 unkD;
    volatile s8 unkE;
    volatile s8 unkF;
    volatile s8 unk10;
    volatile s8 unk11;
    volatile s8 unk12;
    volatile s8 unk13;
    volatile s8 unk14;
    volatile s8 unk15;
    volatile s8 unk16;
    volatile s8 unk17;
    volatile s8 unk18;
    volatile s8 unk19;
    volatile s8 unk1A;
    volatile s8 unk1B;
    volatile s8 unk1C;
    volatile s8 unk1D;
    volatile s8 unk1E;
    u8 pad1F[0x1];
    volatile s8 unk20;
    volatile s8 unk21;
    volatile s8 unk22;
    volatile s8 unk23;
    volatile s8 unk24;
    volatile s8 unk25;
    volatile s8 unk26;
    volatile s8 unk27;
    volatile s8 unk28;
    volatile s8 unk29;
    volatile s8 unk2A;
    volatile s8 unk2B;
    volatile s8 unk2C;
    volatile s8 unk2D;
    volatile s8 unk2E;
    volatile s8 unk2F;
    volatile s8 unk30;
    volatile s8 unk31;
    volatile s8 unk32;
    volatile s8 unk33;
    volatile s8 unk34;
    volatile s8 unk35;
    volatile s8 unk36;
    volatile s8 unk37;
    volatile s8 unk38;
    volatile s8 unk39;
    volatile s8 unk3A;
    volatile s8 unk3B;
    volatile s8 unk3C;
    volatile s8 unk3D;
    volatile s8 unk3E;
    volatile s8 unk3F;
    volatile s8 unk40;
    volatile s8 unk41;
    volatile s8 unk42;
    volatile s8 unk43;
    volatile s8 unk44;
    volatile s8 unk45;
    volatile s8 unk46;
    volatile s8 unk47;
    volatile s8 unk48;
    volatile s8 unk49;
    volatile s8 unk4A;
    volatile s8 unk4B;
    volatile s8 unk4C;
    volatile s8 unk4D;
    volatile s8 unk4E;
    volatile s8 unk4F;
    volatile s8 unk50;
    volatile s8 unk51;
    volatile s8 unk52;
    volatile s8 unk53;
    volatile s8 unk54;
    volatile s8 unk55;
    volatile s8 unk56;
    volatile s8 unk57;
    volatile s8 unk58;
    volatile s8 unk59;
    volatile s8 unk5A;
    volatile s8 unk5B;
    volatile s8 unk5C;
    volatile s8 unk5D;
    volatile s8 unk5E;
    volatile s8 unk5F;
    volatile s8 unk60;
    volatile s8 unk61;
    volatile s8 unk62;
    volatile s8 unk63;
    volatile s8 unk64;
    volatile s8 unk65;
    volatile s8 unk66;
    volatile s8 unk67;
    volatile s8 unk68;
    volatile s8 unk69;
    volatile s8 unk6A;
    volatile s8 unk6B;
    volatile s8 unk6C;
    volatile s8 unk6D;
    volatile s8 unk6E;
    volatile s8 unk6F;
    volatile s8 unk70;
    volatile s8 unk71;
    volatile s8 unk72;
    volatile s8 unk73;
    volatile s8 unk74;
    volatile s8 unk75;
    volatile s8 unk76;
    volatile s8 unk77;
    volatile s8 unk78;
    volatile s8 unk79;
    volatile s8 unk7A;
    volatile s8 unk7B;
    volatile s8 unk7C;
    volatile s8 unk7D;
    volatile s8 unk7E;
    volatile s8 unk7F;
    volatile s8 unk80;
    volatile s8 unk81;
    volatile s8 unk82;
    volatile s8 unk83;
    volatile s8 unk84;
    volatile s8 unk85;
    volatile s8 unk86;
    volatile s8 unk87;
    volatile s8 unk88;
    volatile s8 unk89;
    volatile s8 unk8A;
    volatile s8 unk8B;
    volatile s8 unk8C;
    volatile s8 unk8D;
    volatile s8 unk8E;
    volatile s8 unk8F;
    volatile s8 unk90;
    volatile s8 unk91;
    volatile s8 unk92;
    volatile s8 unk93;
    volatile s8 unk94;
    volatile s8 unk95;
    volatile s8 unk96;
    volatile s8 unk97;
    volatile s8 unk98;
    volatile s8 unk99;
    volatile s8 unk9A;
    volatile s8 unk9B;
    volatile s8 unk9C;
    volatile s8 unk9D;
    volatile s8 unk9E;
    volatile s8 unk9F;
    volatile s8 unkA0;
    volatile s8 unkA1;
    volatile s8 unkA2;
    volatile s8 unkA3;
    volatile s8 unkA4;
    volatile s8 unkA5;
    volatile s8 unkA6;
    volatile s8 unkA7;
    volatile s8 unkA8;
    volatile s8 unkA9;
    volatile s8 unkAA;
    volatile s8 unkAB;
    volatile s8 unkAC;
    volatile s8 unkAD;
    volatile s8 unkAE;
    volatile s8 unkAF;
    volatile s8 unkB0;
    volatile s8 unkB1;
    volatile s8 unkB2;
    volatile s8 unkB3;
    volatile s8 unkB4;
    volatile s8 unkB5;
    volatile s8 unkB6;
    volatile s8 unkB7;
    volatile s8 unkB8;
    volatile s8 unkB9;
    volatile s8 unkBA;
    volatile s8 unkBB;
    volatile s8 unkBC;
    volatile s8 unkBD;
    volatile s8 unkBE;
    volatile s8 unkBF;
    volatile s8 unkC0;
    volatile s8 unkC1;
    volatile s8 unkC2;
    volatile s8 unkC3;
    volatile s8 unkC4;
    volatile s8 unkC5;
    volatile s8 unkC6;
    volatile s8 unkC7;
    volatile s8 unkC8;
    volatile s8 unkC9;
    volatile s8 unkCA;
    volatile s8 unkCB;
    volatile s8 unkCC;
    volatile s8 unkCD;
    volatile s8 unkCE;
    volatile s8 unkCF;
    volatile s8 unkD0;
    volatile s8 unkD1;
};

struct Unk_Unk_func_0002629C_0_C {
    u8 pad0[0x1014];
    s32 unk1014;
};

struct Unk_Unk_func_0002F9F0_0_60 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_00045DBC_0_8 {
    u8 pad0[0x7C];
    s32 unk7C;
};

struct Unk_Unk_func_0004D0F8_1_34 {
    u8 pad0[0x2DC];
    s32 unk2DC;
};

struct Unk_Unk_func_000589E4_0_70 {
    u8 pad0[0xF4];
    s32 unkF4;
};

struct Unk_Unk_func_0005B0A8_0_2DC {
    u8 pad0[0x1018];
    void *unk1018;
};

struct Unk_Unk_func_000647A0_0_34 {
    u8 pad0[0x228];
    s32 unk228;
};

struct Unk_Unk_func_00066634_0_FFC {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_00072CF0_temp_a0_A0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_Unk_func_000753DC_temp_s0_44 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_Unk_func_000920D0_0_FFC {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_Unk_func_000920D0_var_s0_0 {
    u8 pad0[0xC];
    s32 (*unkC)(void *);
};

struct Unk_Unk_func_00093A2C_0_4 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_Unk_func_00093A38_0_4 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_Unk_func_0009CD58_0_FFC {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_0009D1E8_0_FFC {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_0009DAE0_0_FFC {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00000520_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC[0x10];
    s32 unk1C;
};

struct Unk_func_00000558_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC[0x10];
    s32 unk1C;
};

struct Unk_func_00000F1C_var_a0 {
    u8 pad0[0x8];
    s32 unk8;
    struct Unk_func_00000F1C_var_a0 *unkC;
};

struct Unk_func_0000119C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x404];
    s32 unk40C;
};

struct Unk_func_00008FBC_0 {
    u8 pad0[0x18];
    u8 unk18[0x20];
    s32 unk38;
};

struct Unk_func_00009BD0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0000A8C4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000A8C4_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_0000A910_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000A940_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000DC64_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0000DC84_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000DD00_0 {
    u8 pad0[0x10];
    s32 unk10;
    s8 unk14;
};

struct Unk_func_0000EB1C_0 {
    u8 pad0[0x4];
    MmFlashStream *unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0000FBB4_0 {
    struct Unk_func_0000FBBC_temp_a1_2 *unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x10];
    s32 unk1C;
};

struct Unk_func_0000FBBC_temp_a1_2 {
    u8 pad0[0x268];
    s32 unk268;
};

struct Unk_func_0000FF58_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0000FF7C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000101AC_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00010310_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00010334_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0001098C_0 {
    u8 pad0[0xF4];
    s32 unkF4;
    s32 unkF8;
};

struct Unk_func_00010D74_0 {
    u8 pad0[0xEC];
    s32 unkEC;
    s32 unkF0;
};

struct Unk_func_00013530_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000138F8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00013940_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000159CC_1 {
    u8 pad0[0x3C];
    s8 * unk3C;
    u8 pad40[0x8];
    s32 unk48;
};

struct Unk_func_0001627C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xDC];
    s32 unkE4;
};

struct Unk_func_000162DC_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xDC];
    s32 unkE4;
};

struct Unk_func_00016F9C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001700C_0 {
    u8 pad0[0x20];
    s32 *unk20;
    u8 pad24[0xC];
    u8 unk30[4];
    u8 pad34[0x4];
    u8 unk38[4];
};

struct Unk_func_00017118_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000177F4_0 {
    u8 pad0[0x94];
    s32 unk94;
    u8 pad98[0xC8];
    s32 unk160;
    u8 pad164[0xC];
    s32 unk170;
};

struct Unk_func_00017830_0 {
    u8 pad0[0x268];
    s32 unk268;
};

struct Unk_func_00017EDC_0 {
    u8 pad0[0xE4];
    s32 unkE4;
};

struct Unk_func_00017F20_0 {
    u8 pad0[0xE4];
    s32 unkE4;
    u8 padE8[0x180];
    s32 unk268;
};

struct Unk_func_0001812C_0 {
    u8 pad0[0x2C];
    s32 * unk2C;
    u8 pad30[0xB4];
    s32 unkE4;
};

struct Unk_func_0001A72C_0 {
    u8 pad0[0x160];
    s32 unk160;
    u8 pad164[0xC];
    s32 unk170;
};

struct Unk_func_0001A764_0 {
    u8 pad0[0x164];
    s32 unk164;
    u8 pad168[0xC];
    s32 unk174;
};

struct Unk_func_0001BCA8_0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
};

struct Unk_func_0001CF7C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001CFA4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001D06C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001D4F0_1 {
    s8 unk0;
    s8 unk1;
    s8 unk2;
};

struct Unk_func_0001E5B0_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E5B0_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E628_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E628_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E6A0_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E728_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E994_0 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_0001E994_temp_a1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001E9B8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E9C4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000203BC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0002047C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000204D8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0002099C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0002099C_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000220E8_0 {
    u8 pad0[0x14];
    struct Unk_func_000220E8_var_v1 *unk14;
};

struct Unk_func_000220E8_var_v1 {
    u8 pad0[0x8];
    void *unk8;
    u8 padC[0x8];
    u16 unk14;
};

struct Unk_func_00022AA4_0 {
    u8 pad0[0x14];
    u8 unk14;
};

struct Unk_func_00022B1C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00022B28_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0002629C_0 {
    u8 pad0[0xC];
    struct Unk_Unk_func_0002629C_0_C *unkC;
};

struct Unk_func_00027314_0 {
    u8 pad0[0x1AC];
    u8 unk1AC;
};

struct Unk_func_00027CD4_0 {
    u8 pad0[0x31BC];
    s32 unk31BC;
    u8 pad31C0[0x8];
    s32 unk31C8;
};

struct Unk_func_000297B8_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0002BB10_0 {
    u8 pad0[0x8];
    struct Unk_func_0002BB10_temp_a0 *unk8;
};

struct Unk_func_0002BB10_temp_a0 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
};

struct Unk_func_0002BB38_0 {
    u8 pad0[0x8];
    struct Unk_func_0002BB38_temp_a0 *unk8;
};

struct Unk_func_0002BB38_temp_a0 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
};

struct Unk_func_0002BBA8_0 {
    s32 unk0;
    u8 pad4[0x4];
    struct Unk_func_0002BBA8_temp_a0 *unk8;
};

struct Unk_func_0002BBA8_temp_a0 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
};

struct Unk_func_0002DF4C_0 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
};

struct Unk_func_0002E590_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0002E92C_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_0002E968_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0002F800_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0002F810_0 {
    u8 pad0[0x4C];
    s32 unk4C;
    u8 unk50[4];
};

struct Unk_func_0002F9F0_0 {
    u8 pad0[0x5C];
    struct Unk_func_0002F9F0_temp_v1 *unk5C;
    struct Unk_Unk_func_0002F9F0_0_60 *unk60;
};

struct Unk_func_0002F9F0_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000306CC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000309CC_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00030CF8_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 unk18[4];
};

struct Unk_func_00030FDC_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00030FE8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00030FF4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00031B7C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00033408_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_000359C4_0 {
    u8 pad0[0x1C];
    struct Unk_func_000359C4_temp_v1 *unk1C;
};

struct Unk_func_000359C4_temp_v1 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00037594_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x24];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x18];
    void *unk4C;
    u8 pad50[0xC];
    s32 unk5C;
    u8 pad60[0xC];
    M2C_UNK *unk6C;
    u8 pad70[0xC];
    s32 unk7C;
    u8 pad80[0x8];
    u8 unk88[0x8C];
    s32 unk114;
    u8 pad118[0x18];
    M2C_UNK *unk130;
};

struct Unk_func_0003B604_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0003C264_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0003C264_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0003C908_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0003C95C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0003C9B8_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0003C9E4_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0003D55C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_0003D584_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_0003D734_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0003DC34_0 {
    u8 pad0[0x30];
    u8 unk30[0x158];
    u8 unk188[0x140];
    void *unk2C8;
    u8 pad2CC[0x23C];
    u8 unk508[0x20];
    u8 unk528[0x20];
    u8 unk548[0x20];
    u8 unk568[0xC];
    u8 unk574[0xC];
    u8 unk580[0xC];
    u8 unk58C[4];
};

struct Unk_func_0003DC34_var_v1 {
    u8 pad0[0x3C];
    void *unk3C;
    u8 pad40[0x30];
    s32 unk70;
};

struct Unk_func_0003DCBC_0 {
    u8 pad0[0x30];
    u8 unk30[0x158];
    u8 unk188[0x140];
    void *unk2C8;
    u8 pad2CC[0x23C];
    u8 unk508[0x20];
    u8 unk528[0x20];
    u8 unk548[0x20];
    u8 unk568[0xC];
    u8 unk574[0xC];
    u8 unk580[0xC];
    u8 unk58C[4];
};

struct Unk_func_0003DCBC_var_v1 {
    u8 pad0[0x3C];
    void *unk3C;
    u8 pad40[0x30];
    s32 unk70;
};

struct Unk_func_0003DD44_0 {
    u8 pad0[0x2C8];
    void * unk2C8;
};

struct Unk_func_0003DD44_1 {
    u8 pad0[0x3C];
    void * unk3C;
};

struct Unk_func_0003DE84_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0003DEA8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0003DEA8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0003E4A4_0 {
    u8 pad0[0xC];
    struct Unk_func_0003E4A4_var_s0 *unkC;
};

struct Unk_func_0003E4A4_var_s0 {
    u8 pad0[0x8];
    struct Unk_func_0003E4A4_var_s0 *unk8;
};

struct Unk_func_0003E530_var_s1 {
    u8 pad0[0x8];
    void *unk8;
};

struct Unk_func_0003E590_0 {
    u8 pad0[0xE8];
    s32 unkE8;
    u8 padEC[0x18];
    u8 unk104[4];
};

struct Unk_func_0003EB08_0 {
    u8 pad0[0xE0];
    s32 unkE0;
    s32 unkE4;
    u8 padE8[0x1C];
    u8 unk104[4];
};

struct Unk_func_0003F104_0 {
    u8 pad0[0x30];
    u8 unk30[0xD0];
    s32 unk100;
};

struct Unk_func_00040830_1 {
    u8 pad0[0xC];
    struct Unk_func_00040830_var_s0 *unkC;
    struct Unk_func_00040830_temp_v0 *unk10;
    u8 pad14[0x8C];
    s32 unkA0;
};

struct Unk_func_00040830_temp_v0 {
    u8 pad0[0xB];
    u8 unkB;
};

struct Unk_func_00040830_var_s0 {
    u8 pad0[0x8];
    struct Unk_func_00040830_var_s0 *unk8;
};

struct Unk_func_00041414_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004181C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void * unkC;
    s32 unk10;
};

struct Unk_func_0004181C_4 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_000425F8_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00042650_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00042BD0_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00042BE0_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00042E88_0 {
    u8 pad0[0x50];
    s32 unk50;
    struct Unk_func_00042E88_temp_v0_2 *unk54;
};

struct Unk_func_00042E88_temp_v0_2 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00043004_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00043020_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0004303C_0 {
    u8 pad0[0x8];
    s32 unk8;
    struct Unk_func_0004303C_var_v1_2 *unkC;
    u8 pad10[0x4];
    struct Unk_func_0004303C_var_v1 *unk14;
};

struct Unk_func_0004303C_var_v1 {
    u8 pad0[0x48];
    s32 unk48;
    u8 pad4C[0x4];
    void *unk50;
};

struct Unk_func_0004303C_var_v1_2 {
    u8 pad0[0x44];
    s32 unk44;
    u8 pad48[0x14];
    void *unk5C;
};

struct Unk_func_00043084_0 {
    u8 pad0[0x8];
    s32 unk8;
    struct Unk_func_00043084_var_v1_2 *unkC;
    u8 pad10[0x4];
    struct Unk_func_00043084_var_v1 *unk14;
};

struct Unk_func_00043084_var_v1 {
    u8 pad0[0x48];
    s32 unk48;
    u8 pad4C[0x4];
    void *unk50;
};

struct Unk_func_00043084_var_v1_2 {
    u8 pad0[0x44];
    s32 unk44;
    u8 pad48[0x14];
    void *unk5C;
};

struct Unk_func_000430CC_0 {
    u8 pad0[0xC];
    struct Unk_func_000430CC_var_s0 *unkC;
};

struct Unk_func_000430CC_var_s0 {
    u8 pad0[0x5C];
    struct Unk_func_000430CC_var_s0 *unk5C;
};

struct Unk_func_000438C0_0 {
    void * unk0;
    void * unk4;
};

struct Unk_func_000438C0_1 {
    u8 pad0[0xD08];
    void * unkD08;
};

struct Unk_func_00043914_0 {
    void * unk0;
    void * unk4;
};

struct Unk_func_00043914_1 {
    u8 pad0[0xD08];
    void * unkD08;
};

struct Unk_func_0004437C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004439C_1 {
    u8 pad0[0x6C];
    void * unk6C;
};

struct Unk_func_00044458_var_s0 {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x4];
    struct Unk_func_00044458_var_s0 *unk6C;
};

struct Unk_func_000452E8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004535C_var_s0 {
    u8 pad0[0x4];
    struct Unk_func_0004535C_var_s0 *unk4;
};

struct Unk_func_00045DBC_0 {
    s32 unk0;
    u8 pad4[0x4];
    struct Unk_Unk_func_00045DBC_0_8 *unk8;
};

struct Unk_func_00045DF8_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004AC08_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0004B160_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004D0C0_0 {
    u8 pad0[0x4];
    struct Unk_func_0004D0C0_var_v0 *unk4;
};

struct Unk_func_0004D0C0_var_v0 {
    u8 pad0[0x4];
    struct Unk_func_0004D0C0_var_v0 *unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0004D0F8_0 {
    u8 pad0[0x4];
    struct Unk_func_0004D0F8_var_a0 *unk4;
};

struct Unk_func_0004D0F8_1 {
    u8 pad0[0x34];
    struct Unk_Unk_func_0004D0F8_1_34 *unk34;
};

struct Unk_func_0004D0F8_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_0004D0F8_var_a0 *unk4;
    u8 pad8[0xC];
    s32 unk14;
};

struct Unk_func_0004D13C_0 {
    u8 pad0[0x4];
    struct Unk_func_0004D13C_var_s0 *unk4;
};

struct Unk_func_0004D13C_temp_v0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0004D13C_var_s0 {
    u8 pad0[0x4];
    struct Unk_func_0004D13C_var_s0 *unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    u8 pad14[0x4];
    struct Unk_func_0004D13C_temp_v0 *unk18;
};

struct Unk_func_0005096C_0 {
    u8 pad0[0xC];
    struct Unk_func_0005096C_var_s0 *unkC;
    u8 pad10[0x88];
    s32 unk98;
};

struct Unk_func_0005096C_var_s0 {
    u8 pad0[0x8];
    struct Unk_func_0005096C_var_s0 *unk8;
};

struct Unk_func_00052214_0 {
    u8 pad0[0x10];
    struct Unk_func_00052214_temp_a3 *unk10;
    u8 pad14[0x8C];
    s32 unkA0;
    u8 padA4[0x8];
    s32 unkAC;
};

struct Unk_func_00052214_temp_a3 {
    u8 pad0[0xB];
    u8 unkB;
    u8 padC[0x8];
    u8 unk14[4];
};

struct Unk_func_0005228C_0 {
    u8 pad0[0xA4];
    s32 unkA4;
};

struct Unk_func_0005260C_0 {
    u8 pad0[0x10];
    struct Unk_func_0005260C_temp_a3 *unk10;
};

struct Unk_func_0005260C_temp_a3 {
    u8 pad0[0xB];
    u8 unkB;
    u8 padC[0x24];
    u8 unk30;
};

struct Unk_func_00053EBC_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00053F44_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00057E78_0 {
    u8 pad0[0x34];
    struct Unk_func_00057E78_temp_s1 *unk34;
};

struct Unk_func_00057E78_temp_s1 {
    u8 pad0[0x2CC];
    s32 unk2CC;
};

struct Unk_func_000589E4_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x10];
    u8 unk18;
    u8 pad19[0x1B];
    s32 unk34;
    u8 pad38[0x38];
    struct Unk_Unk_func_000589E4_0_70 *unk70;
};

struct Unk_func_000589E4_temp_v0 {
    u8 pad0[0xB];
    s8 unkB;
    u8 unkC;
    u8 padD[0x3];
    s32 unk10;
    u8 unk14[4];
};

struct Unk_func_000589E4_temp_v1 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_00058DDC_0 {
    u8 pad0[0x78];
    s32 unk78;
};

struct Unk_func_0005A7A4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0005AF10_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    u8 unk10[4];
};

struct Unk_func_0005AF64_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    u8 unk10[4];
};

struct Unk_func_0005AFB8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};

struct Unk_func_0005AFB8_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0005B0A8_0 {
    u8 pad0[0x2DC];
    struct Unk_Unk_func_0005B0A8_0_2DC *unk2DC;
    u8 pad2E0[0x18];
    s32 unk2F8;
    u8 pad2FC[0x290];
    s32 unk58C;
};

struct Unk_func_0005B0A8_temp_a0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0005BC1C_0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_0005F7A0_0 {
    u8 pad0[0x2FC];
    s32 unk2FC;
};

struct Unk_func_0005F900_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0005FD8C_0 {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x238];
    s32 unk2A0;
    u8 pad2A4[0x8];
    s32 unk2AC;
    s32 unk2B0;
    s32 unk2B4;
    s32 unk2B8;
};

struct Unk_func_0005FE00_0 {
    u8 pad0[0x2DC];
    s32 unk2DC;
};

struct Unk_func_00060068_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00060074_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00060074_1 {
    u8 pad0[0xBD0];
    s32 unkBD0;
};

struct Unk_func_00060348_0 {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x20];
    s32 unk34;
};

struct Unk_func_00060368_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00060F3C_0 {
    u8 pad0[0x88];
    s32 unk88;
};

struct Unk_func_000618DC_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
};

struct Unk_func_000618DC_temp_s1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000618DC_temp_s2 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00061974_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
};

struct Unk_func_00061974_temp_s1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00061974_temp_s2 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00062398_0 {
    s32 unk0;
    u8 pad4[0x4];
    void *unk8;
};

struct Unk_func_00062398_temp_v0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00062424_0 {
    s32 unk0;
    u8 pad4[0x4];
    void *unk8;
};

struct Unk_func_00062424_temp_v0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00062598_0 {
    s32 unk0;
    u8 pad4[0x4];
    void *unk8;
};

struct Unk_func_00062598_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000626D0_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00063CA8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00063E34_0 {
    s32 unk0;
    u8 pad4[0x40];
    s32 unk44;
};

struct Unk_func_00063E40_0 {
    s32 unk0;
    u8 pad4[0x40];
    s32 unk44;
};

struct Unk_func_00063FD8_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000643B4_0 {
    u8 pad0[0xC];
    s32 unkC;
    struct Unk_func_000643B4_temp_v1 *unk10;
};

struct Unk_func_000643B4_temp_v1 {
    u8 pad0[0x34];
    struct Unk_func_000643B4_temp_v1_2 *unk34;
};

struct Unk_func_000643B4_temp_v1_2 {
    u8 pad0[0x2DC];
    s32 unk2DC;
};

struct Unk_func_000647A0_0 {
    u8 pad0[0x34];
    struct Unk_Unk_func_000647A0_0_34 *unk34;
};

struct Unk_func_000647A0_1 {
    u8 pad0[0x230];
    s32 unk230;
};

struct Unk_func_000647C8_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_000663C4_0 {
    u8 pad0[0xC9C];
    s32 unkC9C;
    s32 unkCA0;
};

struct Unk_func_00066634_0 {
    u8 pad0[0xFFC];
    struct Unk_Unk_func_00066634_0_FFC *unkFFC;
    u8 pad1000[0x2C];
    s32 unk102C;
};

struct Unk_func_000697C8_1 {
    u8 pad0[0x68];
    s32 unk68;
    u8 pad6C[0x8];
    void * unk74;
};

struct Unk_func_000697C8_temp_v1 {
    u8 pad0[0x4];
    struct Unk_func_000697C8_temp_v1_2 *unk4;
};

struct Unk_func_000697C8_temp_v1_2 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0006A384_0 {
    u8 pad0[0xC];
    struct Unk_func_0006A384_var_s0 *unkC;
    struct Unk_func_0006A384_temp_v0 *unk10;
    u8 pad14[0x8C];
    s32 unkA0;
};

struct Unk_func_0006A384_temp_v0 {
    u8 pad0[0xB];
    u8 unkB;
};

struct Unk_func_0006A384_var_s0 {
    u8 pad0[0x8];
    struct Unk_func_0006A384_var_s0 *unk8;
};

struct Unk_func_0006C99C_0 {
    M2C_UNK * unk0;
    M2C_UNK * unk4;
    M2C_UNK * unk8;
    M2C_UNK * unkC;
    s32 unk10;
};

struct Unk_func_0006C9D4_0 {
    M2C_UNK * unk0;
    M2C_UNK * unk4;
    M2C_UNK * unk8;
    M2C_UNK * unkC;
    s32 unk10;
};

struct Unk_func_0006CEC8_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0006D050_0 {
    u8 pad0[0xC];
    struct Unk_func_0006D050_var_s0 *unkC;
    u8 pad10[0x10];
    s32 unk20;
};

struct Unk_func_0006D050_var_s0 {
    u8 pad0[0x8];
    struct Unk_func_0006D050_var_s0 *unk8;
};

struct Unk_func_00071CA0_0 {
    u8 pad0[0xCB4];
    s32 unkCB4;
    u8 padCB8[0x4];
    s32 unkCBC;
};

struct Unk_func_000725B0_0 {
    u8 pad0[0xC70];
    s32 unkC70;
    u8 padC74[0x1C];
    s32 unkC90;
    u8 padC94[0x3C4];
    s32 unk1058;
};

struct Unk_func_00072CF0_0 {
    u8 pad0[0xC70];
    struct Unk_func_00072CF0_temp_a0 *unkC70;
};

struct Unk_func_00072CF0_temp_a0 {
    u8 pad0[0xA0];
    struct Unk_Unk_func_00072CF0_temp_a0_A0 *unkA0;
};

struct Unk_func_00072ED8_0 {
    u8 pad0[0xC44];
    s32 unkC44;
    s32 unkC48;
};

struct Unk_func_00072F20_0 {
    u8 pad0[0xC44];
    s32 unkC44;
    s32 unkC48;
};

struct Unk_func_000733A8_0 {
    u8 pad0[0xCC0];
    s32 unkCC0;
    u8 padCC4[0xCC];
    struct Unk_func_000733A8_temp_a0 *unkD90;
};

struct Unk_func_000733A8_temp_a0 {
    u8 pad0[0x10];
    struct Unk_func_000733A8_temp_v0 *unk10;
};

struct Unk_func_000733A8_temp_v0 {
    u8 pad0[0xB];
    u8 unkB;
};

struct Unk_func_000742A8_0 {
    u8 pad0[0xDA4];
    s32 unkDA4;
    s32 unkDA8;
    s32 unkDAC;
};

struct Unk_func_00074344_0 {
    u8 pad0[0xD38];
    u8 unkD38;
    u8 padD39[0x3];
    s32 unkD3C;
};

struct Unk_func_000753DC_0 {
    u8 pad0[0xD08];
    struct Unk_func_000753DC_temp_s0 *unkD08;
};

struct Unk_func_000753DC_temp_s0 {
    u8 pad0[0x44];
    struct Unk_Unk_func_000753DC_temp_s0_44 *unk44;
};

struct Unk_func_0007AF1C_0 {
    u8 pad0[0x1024];
    struct Unk_func_0007AF1C_var_s0 *unk1024;
};

struct Unk_func_0007AF1C_var_s0 {
    s32 unk0;
    void *unk4;
};

struct Unk_func_0007B420_0 {
    u8 pad0[0x102C];
    s32 unk102C;
};

struct Unk_func_0007B428_0 {
    u8 pad0[0x102C];
    s32 unk102C;
};

struct Unk_func_0007B4E0_0 {
    u8 pad0[0xFF8];
    s32 unkFF8;
};

struct Unk_func_0007B4F8_0 {
    void * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x44];
    s32 unk64;
};

struct Unk_func_0007B4F8_1 {
    u8 pad0[0x188];
    s32 unk188;
};

struct Unk_func_0007CA14_var_s0 {
    void *unk0;
    struct Unk_func_0007CA14_var_s0 *unk4;
};

struct Unk_func_0007CB40_temp_v0_2 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0007CBE4_0 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_0007CC2C_0 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_0007CCAC_1 {
    u8 pad0[0xC];
    void * unkC;
};

struct Unk_func_0008269C_0 {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
};

struct Unk_func_000837CC_0 {
    s32 unk0;
    s32 unk4;
    u8 unk8[4];
    u8 padC[0xC];
    u8 unk18[4];
    u8 pad1C[0x4];
    u8 unk20[4];
};

struct Unk_func_00083824_0 {
    s32 unk0;
    s32 unk4;
    u8 unk8[4];
    u8 padC[0xC];
    u8 unk18[4];
    u8 pad1C[0x4];
    u8 unk20[4];
};

struct Unk_func_00087A70_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000884D0_0 {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x5E];
    s32 unk64;
};

struct Unk_func_00088518_0 {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x5E];
    s32 unk64;
};

struct Unk_func_00088558_0 {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x5E];
    s32 unk64;
};

struct Unk_func_000885B0_0 {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x5E];
    s32 unk64;
};

struct Unk_func_0008994C_0 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    u8 pad9[0x3];
    s32 unkC;
};

struct Unk_func_00089B10_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00089B20_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0008AFF4_0 {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_0008B59C_0 {
    s8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_0008B5C8_0 {
    s8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_0008B5F4_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_0008B634_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_0008B704_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0008B728_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0008BC28_0 {
    u8 pad0[0x44];
    struct Unk_func_0008BC28_temp_t0 *unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
};

struct Unk_func_0008BC28_temp_t0 {
    u8 pad0[0x1070];
    s32 unk1070;
    s32 unk1074;
};

struct Unk_func_0008BDA8_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0008CAE4_0 {
    u8 pad0[0x10D4];
    s32 unk10D4;
};

struct Unk_func_0008D240_0 {
    u8 pad0[0x1000];
    s32 unk1000;
};

struct Unk_func_0008DA40_0 {
    u8 pad0[0xE4];
    s32 unkE4;
};

struct Unk_func_0008DA4C_2 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0008DB78_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0008DB84_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0008E658_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_0008E8D8_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008E92C_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008E980_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008EFF0_0 {
    M2C_UNK *unk0;
    u8 pad4[0x5C];
    s32 unk60;
};

struct Unk_func_0008F024_0 {
    M2C_UNK *unk0;
    u8 pad4[0x5C];
    s32 unk60;
};

struct Unk_func_0008F864_0 {
    u8 pad0[0x7BC];
    s32 unk7BC;
    s32 unk7C0;
    s32 unk7C4;
};

struct Unk_func_0008F8A0_0 {
    u8 pad0[0x7BC];
    s32 unk7BC;
    s32 unk7C0;
    s32 unk7C4;
};

struct Unk_func_0008F9BC_0 {
    u8 pad0[0x18];
    struct Unk_func_0008F9BC_temp_s0 *unk18;
};

struct Unk_func_0008F9BC_temp_s0 {
    void *unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
};

struct Unk_func_0008FE8C_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0008FE94_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008FE9C_0 {
    u8 pad0[0x26C];
    s32 unk26C;
};

struct Unk_func_0008FFA4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000900C8_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000902F0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_0009032C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00090334_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0009041C_temp_a2 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_0009041C_temp_v0 {
    u8 pad0[0x4];
    void **unk4;
};

struct Unk_func_000907D8_0 {
    u8 pad0[0x100];
    s32 unk100;
    s32 unk104;
};

struct Unk_func_0009081C_0 {
    u8 pad0[0x100];
    s32 unk100;
    s32 unk104;
};

struct Unk_func_000920D0_0 {
    u8 pad0[0xFFC];
    struct Unk_Unk_func_000920D0_0_FFC *unkFFC;
};

struct Unk_func_000920D0_var_s0 {
    struct Unk_Unk_func_000920D0_var_s0_0 *unk0;
    u8 pad4[0x8];
    struct Unk_func_000920D0_var_s0 *unkC;
};

struct Unk_func_00092394_0 {
    M2C_UNK * unk0;
    s8 unk4;
};

struct Unk_func_000923A8_0 {
    M2C_UNK * unk0;
    s8 unk4;
};

struct Unk_func_0009241C_0 {
    u8 pad0[0x4];
    u8 unk4;
};

struct Unk_func_00092484_0 {
    M2C_UNK * unk0;
    u8 pad4[0x100];
    s32 unk104;
    s32 unk108;
};

struct Unk_func_00092E98_0 {
    u8 pad0[0x110];
    s32 unk110;
};

struct Unk_func_00093A2C_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00093A2C_0_4 *unk4;
};

struct Unk_func_00093A38_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_00093A38_0_4 *unk4;
};

struct Unk_func_00098680_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00098808_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00098848_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_000988C8_0 {
    u8 pad0[0x3C];
    u8 unk3C;
    u8 pad3D[0xA];
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
};

struct Unk_func_000988C8_temp_v0 {
    u8 pad0[0x1];
    u8 unk1;
    u8 unk2;
};

struct Unk_func_0009892C_0 {
    u8 pad0[0x3F];
    u8 unk3F;
};

struct Unk_func_0009892C_temp_a1 {
    u8 pad0[0x1];
    u8 unk1;
    u8 unk2;
};

struct Unk_func_00098950_0 {
    u8 pad0[0x42];
    s8 unk42;
};

struct Unk_func_00098958_0 {
    u8 pad0[0x43];
    u8 unk43;
    u8 unk44;
    u8 unk45;
    u8 unk46;
};

struct Unk_func_00098A2C_0 {
    u8 pad0[0x42];
    s8 unk42;
};

struct Unk_func_00098C1C_0 {
    u8 pad0[0x3C];
    u8 unk3C;
};

struct Unk_func_00098C1C_temp_v1 {
    u8 pad0[0x1];
    u8 unk1;
    u8 unk2;
};

struct Unk_func_00098C50_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00098E88_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00099B74_0 {
    void *unk0;
    u8 pad4[0xC];
    u8 unk10[0x64];
    s32 unk74;
};

struct Unk_func_00099B74_var_v0 {
    struct Unk_func_00099B74_var_v0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_00099C88_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0009A650_temp_v0 {
    u8 pad0[0x8];
    s8 unk8;
};

struct Unk_func_0009B0E4_0 {
    s32 unk0;
    s32 unk4;
    u8 unk8[0xC];
    s32 unk14;
};

struct Unk_func_0009B194_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0009B65C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009B688_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009B6B4_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_0009B6F8_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_0009B788_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0009B7FC_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
};

struct Unk_func_0009C1E8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0009C1F0_0 {
    u8 pad0[0x104];
    s32 unk104;
};

struct Unk_func_0009C36C_0 {
    u8 pad0[0x1052];
    s8 unk1052;
};

struct Unk_func_0009C378_0 {
    u8 pad0[0xB60];
    s32 unkB60;
};

struct Unk_func_0009C380_0 {
    u8 pad0[0x10D4];
    s32 unk10D4;
};

struct Unk_func_0009C388_0 {
    u8 pad0[0xBD8];
    s32 unkBD8;
};

struct Unk_func_0009C390_0 {
    u8 pad0[0x10D0];
    s32 unk10D0;
};

struct Unk_func_0009C398_0 {
    u8 pad0[0x10E4];
    s16 unk10E4;
};

struct Unk_func_0009C518_0 {
    s8 unk0;
    s8 unk1;
};

struct Unk_func_0009CCE8_0 {
    u8 pad0[0x1070];
    s32 unk1070;
    s32 unk1074;
};

struct Unk_func_0009CD58_0 {
    u8 pad0[0xFFC];
    struct Unk_Unk_func_0009CD58_0_FFC *unkFFC;
};

struct Unk_func_0009CE58_0 {
    u8 pad0[0x1098];
    s32 unk1098;
};

struct Unk_func_0009D110_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0009D118_0 {
    u8 pad0[0x10D0];
    s32 unk10D0;
};

struct Unk_func_0009D120_0 {
    u8 pad0[0x1098];
    s32 unk1098;
};

struct Unk_func_0009D128_0 {
    u8 pad0[0x10E0];
    s32 unk10E0;
};

struct Unk_func_0009D1E8_0 {
    u8 pad0[0xFFC];
    struct Unk_Unk_func_0009D1E8_0_FFC *unkFFC;
};

struct Unk_func_0009D278_0 {
    u8 pad0[0x10D8];
    s32 unk10D8;
};

struct Unk_func_0009D280_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0009D288_0 {
    u8 pad0[0x10E0];
    s32 unk10E0;
};

struct Unk_func_0009D290_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009D2EC_0 {
    u8 pad0[0xB60];
    s32 unkB60;
};

struct Unk_func_0009D2F4_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_0009D504_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_0009D50C_0 {
    u8 pad0[0x1000];
    s32 unk1000;
};

struct Unk_func_0009D564_temp_a0 {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x238];
    s32 unk2A0;
};

struct Unk_func_0009D584_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0009D5C4_0 {
    u8 pad0[0x4C];
    s32 unk4C;
    u8 pad50[0x244];
    s32 unk294;
};

struct Unk_func_0009D5EC_0 {
    u8 pad0[0x2AC];
    s32 unk2AC;
};

struct Unk_func_0009D708_0 {
    u8 pad0[0xCAC];
    s32 unkCAC;
};

struct Unk_func_0009D890_temp_a0 {
    u8 pad0[0x64];
    s32 unk64;
    u8 pad68[0x238];
    s32 unk2A0;
};

struct Unk_func_0009D910_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0009DA38_0 {
    u8 pad0[0xBE4];
    s32 unkBE4;
};

struct Unk_func_0009DA40_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_0009DA48_0 {
    u8 pad0[0xC70];
    s32 unkC70;
};

struct Unk_func_0009DA78_0 {
    u8 pad0[0xC1C];
    s32 unkC1C;
};

struct Unk_func_0009DA8C_0 {
    u8 pad0[0xC10];
    s32 unkC10;
};

struct Unk_func_0009DA9C_0 {
    u8 pad0[0xBD4];
    s32 unkBD4;
};

struct Unk_func_0009DAAC_0 {
    u8 pad0[0xBD4];
    s32 unkBD4;
};

struct Unk_func_0009DABC_0 {
    u8 pad0[0xBD4];
    s32 unkBD4;
};

struct Unk_func_0009DAC8_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0009DAD0_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0009DAD8_0 {
    u8 pad0[0x1000];
    s32 unk1000;
};

struct Unk_func_0009DAE0_0 {
    u8 pad0[0x8];
    u8 unk8[0x5B8];
    u8 unk5C0[0xA3C];
    struct Unk_Unk_func_0009DAE0_0_FFC *unkFFC;
};

struct Unk_func_0009FB0C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009FB0C_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000A04F4_0 {
    u8 pad0[0x8];
    void ** unk8;
};

struct Unk_func_000A0F9C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000AB5F8_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_000AB5F8_1 {
    void * unk0;
    s32 unk4;
};

struct Unk_func_000AB994_temp_v0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_000AD3EC_0 {
    u8 pad0[0xE];
    s16 unkE;
};

struct Unk_func_000AEEC0_0 {
    u8 pad0[0x354];
    s32 unk354;
};

struct Unk_func_000AEEC8_0 {
    u8 pad0[0x360];
    s32 unk360;
};

struct Unk_func_000AEEFC_0 {
    u8 pad0[0x35C];
    s32 unk35C;
};

struct Unk_func_000AEF04_0 {
    u8 pad0[0x358];
    s32 unk358;
};

struct Unk_func_000B0E3C_0 {
    u8 pad0[0x350];
    s32 unk350;
};

struct Unk_func_000B0E44_0 {
    u8 pad0[0x350];
    s32 unk350;
};

struct Unk_ret_sceHVWWW_Library_6E00402C {
    u8 pad0[0x29C];
    MmFlashObj *unk29C;
};

struct Unk_ret_sceHVWWW_Library_B6D816EE {
    u8 pad0[0xA0];
    s32 unkA0;
    s32 unkA4;
};

struct Unk_vt_func_000062B0_arg0 {
    u8 pad0[0xCD0];
    s32 unkCD0;
};

struct Unk_vt_func_0009CD58_temp_v0 {
    u8 pad0[0x8];
    s32 (*unk8)(void **);
};

struct Unk_vt_func_0009D2AC_arg0 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)();
};

struct Unk_vt_func_0009D368_arg0 {
    u8 pad0[0x3C];
    M2C_UNK (*unk3C)(void **, s32);
};

struct Unk_vt_func_000A04F4_temp_v0 {
    u8 pad0[0x18];
    s32 (*unk18)(void **, M2C_UNK, M2C_UNK, M2C_UNK);
};

extern M2C_UNK D_000B4408;
extern M2C_UNK D_000B5390;
extern M2C_UNK D_000B6698;
extern M2C_UNK D_000B66B8;
extern M2C_UNK D_000B6768;
extern M2C_UNK D_000B6F5C;
extern M2C_UNK D_000BDB40;
extern M2C_UNK D_000BE244;
extern M2C_UNK D_000BE524;
extern M2C_UNK D_000BE52C;
extern M2C_UNK D_000BE538;
extern M2C_UNK D_000BE540;
extern M2C_UNK D_000C05A8;
extern M2C_UNK D_000C0640;
extern M2C_UNK D_000C0BA0;
extern M2C_UNK D_000C2E00;
extern M2C_UNK D_000C2ED0;
extern M2C_UNK D_000C2F98;
extern M2C_UNK D_000C2FB0;
extern M2C_UNK D_000C30D8;
extern M2C_UNK D_000C3600;
extern M2C_UNK D_000C3628;
extern M2C_UNK D_000C3640;
extern M2C_UNK D_000C3768;
extern M2C_UNK D_000C37A4;
extern M2C_UNK D_000C3F08;
extern s32 D_000C3FA0;
extern s32 D_000C3FD0;
extern s32 D_000C4000;
extern M2C_UNK D_000C4030;
extern M2C_UNK D_000C4048;
extern M2C_UNK D_000C4060;
extern M2C_UNK D_000C4168;
extern M2C_UNK D_000C4180;
extern s32 D_000C55F4;
extern s32 D_000C55F8;
extern s32 D_000C5980;
extern M2C_UNK D_000CD2D0;
extern s32 D_000CD314;
extern s32 D_000CD318;
extern struct D_000CD324_s D_000CD324;
extern s32 D_000CD408;
extern M2C_UNK func_0002E318;
extern M2C_UNK func_0002FA78;
extern M2C_UNK func_0003656C;
extern M2C_UNK func_000ACB80;

void func_00000088(M2C_UNK **arg0);
void func_00000098(M2C_UNK **arg0);
void func_000000A8(M2C_UNK **arg0);
void **func_000000E8(s32);
M2C_UNK func_000001FC(s32, void *);
void func_00000504(void);
M2C_UNK func_0000050C(void *);
void func_00000520(struct Unk_func_00000520_0 *arg0);
void func_00000558(struct Unk_func_00000558_0 *arg0);
s32 func_00000C38(M2C_UNK);
u32 func_00000D58(void);
void func_00000D84(void);
void func_00000DA0(void);
M2C_UNK func_00000DBC();
void func_00000E68(s32 arg0, M2C_UNK arg1);
s32 func_00000F1C(void **arg0);
void func_0000119C(struct Unk_func_0000119C_0 *arg0);
void func_000011AC(void);
void func_000011B4(void);
s32 func_000015C4(s32 arg0);
void func_000015CC(void);
void func_000015D4(void);
s32 func_000016B0(s8 *arg0);
s32 func_000038E8(s32, s32);
void func_00003B64(s32 arg0);
void func_00003B80(s32 arg0);
void func_000062B0(struct Unk_vt_func_000062B0_arg0 **arg0);
void func_00008FBC(struct Unk_func_00008FBC_0 *arg0);
void func_000091F8(void);
s32 func_00009BD0(struct Unk_func_00009BD0_0 *arg0);
void func_0000A690(s32 arg0);
void func_0000A6BC(s32 arg0);
M2C_UNK func_0000A6E8();
void func_0000A8C4(struct Unk_func_0000A8C4_0 *arg0, struct Unk_func_0000A8C4_1 *arg1);
void func_0000A910(struct Unk_func_0000A910_0 *arg0, M2C_UNK arg1);
void func_0000A940(struct Unk_func_0000A940_0 *arg0, M2C_UNK arg1);
s32 func_0000B5D8(s32, s32, s32);
void func_0000B984(s32 arg0, s32 arg1, s32 arg2);
void func_0000B9D0(s32 arg0, s32 arg1, s32 arg2);
void func_0000BA1C(s32 arg0, s32 arg1, s32 arg2);
void func_0000DBFC(void);
s32 func_0000DC64(struct Unk_func_0000DC64_0 *arg0);
void func_0000DC84(struct Unk_func_0000DC84_0 *arg0);
void func_0000DD00(struct Unk_func_0000DD00_0 *arg0);
s32 func_0000E70C(s32, s32, s32);
s32 func_0000E9CC(s32, s32, s32, s32);
s32 func_0000EB1C(struct Unk_func_0000EB1C_0 *arg0);
s32 func_0000EF5C(s32);
M2C_UNK func_0000F0E4(s32);
M2C_UNK func_0000F104();
void func_0000F1A4(s32 arg0);
M2C_UNK func_0000F224();
M2C_UNK func_0000F3A4(s32, s32, M2C_UNK);
void func_0000F514(M2C_UNK **arg0);
void func_0000F524(M2C_UNK **arg0);
void func_0000F564(void);
void func_0000F56C(void);
s32 func_0000F574(void);
void func_0000F57C(void);
void func_0000F584(void);
void func_0000F58C(void);
void func_0000F594(void);
s32 func_0000F59C(void);
s32 func_0000F5A4(void);
s32 func_0000F5AC(void);
void func_0000FBB4(struct Unk_func_0000FBB4_0 *arg0);
void func_0000FBBC(struct Unk_func_0000FBB4_0 *arg0, s32 arg1, s32 arg2);
void func_0000FF58(struct Unk_func_0000FF58_0 *arg0);
void func_0000FF7C(struct Unk_func_0000FF7C_0 *arg0);
s32 func_00010164(s32 arg0);
M2C_UNK func_0001018C();
void func_000101AC(struct Unk_func_000101AC_0 *arg0);
void func_00010310(struct Unk_func_00010310_0 *arg0, s32 arg1);
s32 func_00010334(struct Unk_func_00010334_0 *arg0);
s32 func_00010380(s32, s32);
s32 func_000108A0();
s32 func_0001098C(struct Unk_func_0001098C_0 *arg0);
s32 func_00010D74(struct Unk_func_00010D74_0 *arg0);
s32 func_00011510(s32, s32, s32);
u16 func_000115B4(s32 arg0, s32 arg1);
s32 func_00011F50(s32);
s32 func_000133D0(s32, s32, s32, s32);
void func_00013530(struct Unk_func_00013530_0 *arg0, s32 arg1);
void func_000138F8(struct Unk_func_000138F8_0 *arg0);
void func_00013940(struct Unk_func_00013940_0 *arg0);
s32 func_000152E4(s32, s32, s32, s32);
void func_000159CC(s32 arg0, struct Unk_func_000159CC_1 *arg1);
s32 func_00015B0C(s32, s32, s32);
M2C_UNK func_00016218(void *);
void func_0001627C(struct Unk_func_0001627C_0 *arg0);
void func_000162DC(struct Unk_func_000162DC_0 *arg0);
s32 func_000167AC(s32, s32, s32, s32);
M2C_UNK func_00016E90(s32);
void func_00016F9C(struct Unk_func_00016F9C_0 *arg0, s32 arg1);
void func_0001700C(struct Unk_func_0001700C_0 *arg0);
s32 func_000170A8(s32, s32);
s32 func_00017118(struct Unk_func_00017118_0 *arg0);
void func_000177F4(struct Unk_func_000177F4_0 *arg0, s32 arg1);
void func_00017830(struct Unk_func_00017830_0 *arg0, s32 arg1);
s32 func_00017884(s32, s32, s32);
void func_00017EDC(struct Unk_func_00017EDC_0 *arg0);
void func_00017F20(struct Unk_func_00017F20_0 *arg0);
M2C_UNK func_00017F68();
s32 func_0001812C(struct Unk_func_0001812C_0 *arg0);
M2C_UNK func_00019A98(s32);
void func_0001A35C(s32 *arg0);
M2C_UNK func_0001A37C();
s32 func_0001A4A8(s32);
s32 func_0001A72C(struct Unk_func_0001A72C_0 *arg0, s32 arg1);
s32 func_0001A764(struct Unk_func_0001A764_0 *arg0, s32 arg1);
void func_0001BCA8(struct Unk_func_0001BCA8_0 *arg0);
s32 func_0001BD18(s32, s32, s32);
s32 func_0001CEB8(M2C_UNK);
s32 func_0001CF38(s32 arg0, M2C_UNK arg1);
void func_0001CF7C(struct Unk_func_0001CF7C_0 *arg0, s32 arg1);
void func_0001CFA4(struct Unk_func_0001CFA4_0 *arg0, s32 arg1);
M2C_UNK func_0001CFCC();
void func_0001D06C(struct Unk_func_0001D06C_0 *arg0);
s32 func_0001D094(s32 arg0, s32 arg1);
M2C_UNK func_0001D0C4(M2C_UNK, void *);
s32 func_0001D150(s32, s32);
s32 func_0001D2E4(s32, s32);
M2C_UNK func_0001D3D8(s32, M2C_UNK);
s32 func_0001D400(s32, s32, s32);
void func_0001D4F0(s32 arg0, struct Unk_func_0001D4F0_1 *arg1);
void func_0001D53C(s32 arg0, s32 arg1);
M2C_UNK func_0001D6A8(s32);
s32 func_0001DA90(s32, s32);
s32 func_0001DE04(s32, s32);
M2C_UNK func_0001DEA4(M2C_UNK, M2C_UNK, s32);
s32 func_0001E044(M2C_UNK);
s32 func_0001E4E8(s32 arg0);
s32 func_0001E4F8(s32 arg0);
M2C_UNK func_0001E55C(void *);
void func_0001E5B0(struct Unk_func_0001E5B0_0 *arg0, struct Unk_func_0001E5B0_1 *arg1, s32 arg2);
void func_0001E628(struct Unk_func_0001E628_0 *arg0, struct Unk_func_0001E628_1 *arg1, s32 arg2);
void func_0001E6A0(struct Unk_func_0001E6A0_0 *arg0, s32 arg1, s32 arg2);
void func_0001E728(struct Unk_func_0001E728_0 *arg0, s32 arg1, s32 arg2);
void func_0001E994(struct Unk_func_0001E994_0 *arg0, void **arg1);
void func_0001E9B8(struct Unk_func_0001E9B8_0 *arg0, s32 arg1);
void func_0001E9C4(struct Unk_func_0001E9C4_0 *arg0, s32 arg1);
s32 func_0001F1E8(s32 *arg0, s32 *arg1);
s32 func_0001F7A0(s32 **arg0);
s32 func_0001F7B8(s32);
M2C_UNK func_0001F990(s32, s32, s32, s32);
s32 func_0001FC2C(s32, s32);
s32 func_000203A4(s32);
void func_000203BC(struct Unk_func_000203BC_0 *arg0);
void func_0002047C(s32 arg0, struct Unk_func_0002047C_1 *arg1);
void func_000204D8(s32 arg0, struct Unk_func_000204D8_1 *arg1);
s32 func_00020534(s32);
s32 func_00020638(s32, s32, s32);
void func_0002099C(struct Unk_func_0002099C_0 *arg0, struct Unk_func_0002099C_1 *arg1);
M2C_UNK func_00021E0C(void *);
M2C_UNK func_00021F3C(void *, void *);
M2C_UNK func_00022068(s32, void *);
void func_000220E8(struct Unk_func_000220E8_0 *arg0);
s32 func_00022254(s32);
M2C_UNK func_000224B8();
s32 func_00022588(s32, s32, s32);
s32 func_000226F0(s32, s32, s32);
void func_00022AA4(struct Unk_func_00022AA4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00022B1C(struct Unk_func_00022B1C_0 *arg0);
void func_00022B28(struct Unk_func_00022B28_0 *arg0);
void func_00022BC8(M2C_UNK **arg0);
void func_00022C08(M2C_UNK **arg0);
s32 func_00022C60(void);
s32 func_00022CA4(s32);
void func_00022DD0(void);
void func_00022DD8(M2C_UNK **arg0);
void func_00022E10(M2C_UNK **arg0);
M2C_UNK func_0002358C();
M2C_UNK func_00023778();
M2C_UNK func_0002383C(s32);
void func_00023874(M2C_UNK **arg0);
void func_00023A98(s32 arg0);
void func_00023AC8(s32 arg0);
void func_00023DDC(void);
void func_00023DF8(void);
M2C_UNK func_00023EB8();
s32 func_00024A00(s32);
M2C_UNK func_000253A8(s32, void *);
void func_0002629C(struct Unk_func_0002629C_0 *arg0);
s32 func_000262D4(void);
s32 func_000262DC(void);
s32 func_000262E4(void);
M2C_UNK func_00026854(s32, s32);
void func_0002692C(s32 arg0);
s32 func_0002695C();
void func_00026FB4(M2C_UNK *arg0, M2C_UNK *arg1);
s32 func_00027314(struct Unk_func_00027314_0 *arg0);
s32 func_00027320(s32 arg0);
M2C_UNK func_0002736C(M2C_UNK *);
void func_000275D4(void);
M2C_UNK func_000275F0();
void func_000279F4(s32 arg0);
void func_00027A10(s32 arg0);
s32 func_00027CD4(struct Unk_func_00027CD4_0 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3);
void func_00029584(void);
void func_000297B8(struct Unk_func_000297B8_0 *arg0, s32 arg1);
void func_0002AAEC(s32 *arg0, s32 *arg1, s32 arg2);
void func_0002BB10(struct Unk_func_0002BB10_0 *arg0, s32 arg1);
void func_0002BB38(struct Unk_func_0002BB38_0 *arg0, s32 arg1);
s32 func_0002BBA8(struct Unk_func_0002BBA8_0 *arg0);
void func_0002BBE4(s32 arg0);
void func_0002BC10(s32 arg0);
s32 func_0002DF4C(struct Unk_func_0002DF4C_0 *arg0);
M2C_UNK func_0002E184(void *, M2C_UNK);
void func_0002E590(struct Unk_func_0002E590_0 *arg0);
s32 func_0002E92C(struct Unk_func_0002E92C_0 *arg0, s32 arg1);
void func_0002E968(struct Unk_func_0002E968_0 *arg0);
s32 func_0002F070(s32, s32, s32, s32);
void func_0002F0F0(s32 arg0, s32 arg1, s32 arg2);
void func_0002F114(s32 arg0, s32 arg1, s32 arg2);
void func_0002F800(struct Unk_func_0002F800_0 *arg0, s32 arg1);
void func_0002F810(struct Unk_func_0002F810_0 *arg0, s32 arg1);
void func_0002F9F0(struct Unk_func_0002F9F0_0 *arg0, M2C_UNK arg1);
void func_000306CC(struct Unk_func_000306CC_0 *arg0);
void func_00030714(s32 *arg0);
void func_0003075C(s32 *arg0);
M2C_UNK func_000308AC(s32, s32);
s32 func_000309CC(struct Unk_func_000309CC_0 *arg0);
s32 func_000309F4(struct Unk_func_000309CC_0 *arg0, s32 arg1);
void func_00030CF8(struct Unk_func_00030CF8_0 *arg0, s32 arg1);
s32 func_00030F5C(void);
s32 func_00030F64(s32 arg0);
void func_00030FDC(struct Unk_func_00030FDC_0 *arg0);
void func_00030FE8(struct Unk_func_00030FE8_0 *arg0);
void func_00030FF4(struct Unk_func_00030FF4_0 *arg0);
M2C_UNK func_000310B4(M2C_UNK);
s32 func_00031204(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0003125C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_000312BC(s32, s32);
s32 func_00031404(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0003146C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_000314D8(s32);
M2C_UNK func_00031798(s32, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_000318CC(s32, s32, s32, s32, s32);
void func_00031B7C(struct Unk_func_00031B7C_0 *arg0, s32 arg1);
M2C_UNK func_00031D5C(s32);
M2C_UNK func_00032580(s32, M2C_UNK);
void func_00032C48(s32 arg0, s32 arg1, s32 arg2);
void func_00033408(struct Unk_func_00033408_0 *arg0, s32 arg1);
void func_00033BF0(MmFlashBlendPair *arg0, MmFlashBlendPair *arg1, s32 arg2);
M2C_UNK func_00033C70(s32, M2C_UNK, s32);
M2C_UNK func_00033D8C(void *);
M2C_UNK func_000358EC(void *);
void func_00035988(s32 arg0);
s32 func_000359C4(struct Unk_func_000359C4_0 *arg0);
M2C_UNK func_00035DD8(M2C_UNK, s32);
s32 func_00035ED0(s32);
s32 func_00036060(s32);
s32 func_00036B4C(s32);
s32 func_00036CA8(s32);
void func_00037594(struct Unk_func_00037594_0 *arg0);
void func_0003A4C0(void);
s32 func_0003B378(s32, s32, s32);
s32 func_0003B46C(s32, s32, s32, s32);
void func_0003B604(struct Unk_func_0003B604_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0003B704(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3);
s32 func_0003C264(struct Unk_func_0003C264_0 *arg0, struct Unk_func_0003C264_1 *arg1);
M2C_UNK func_0003C810(s32, s32, M2C_UNK);
void func_0003C908(s32 *arg0, struct Unk_func_0003C908_1 *arg1);
void func_0003C95C(s32 *arg0, struct Unk_func_0003C95C_1 *arg1);
void func_0003C9B8(s32 *arg0, struct Unk_func_0003C9B8_1 *arg1);
void func_0003C9E4(s32 *arg0, struct Unk_func_0003C9E4_1 *arg1);
void func_0003D55C(struct Unk_func_0003D55C_0 *arg0);
void func_0003D584(struct Unk_func_0003D584_0 *arg0);
void func_0003D734(struct Unk_func_0003D734_0 *arg0);
void func_0003DC34(struct Unk_func_0003DC34_0 *arg0);
void func_0003DCBC(struct Unk_func_0003DCBC_0 *arg0);
void func_0003DD44(struct Unk_func_0003DD44_0 *arg0, struct Unk_func_0003DD44_1 *arg1);
s32 func_0003DE84(struct Unk_func_0003DE84_0 *arg0);
s32 func_0003DEA8(struct Unk_func_0003DEA8_0 *arg0, struct Unk_func_0003DEA8_1 *arg1);
M2C_UNK func_0003E3B4(void *, void *);
void func_0003E4A4(struct Unk_func_0003E4A4_0 *arg0);
void func_0003E4E4(s32 arg0);
void func_0003E530(s32 arg0, void **arg1);
void func_0003E590(struct Unk_func_0003E590_0 *arg0, s32 arg1);
M2C_UNK func_0003EA70();
void func_0003EACC(void *arg0);
void func_0003EB08(struct Unk_func_0003EB08_0 *arg0, s32 arg1, s32 arg2);
s32 func_0003EB68(s32, s32, s32);
void func_0003F104(struct Unk_func_0003F104_0 *arg0);
void func_00040830(s32 arg0, struct Unk_func_00040830_1 *arg1);
void func_00041414(struct Unk_func_00041414_0 *arg0);
M2C_UNK func_00041424(s32);
void func_00041434(void);
M2C_UNK func_00041450(void *);
M2C_UNK func_00041580();
void func_0004181C(struct Unk_func_0004181C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Unk_func_0004181C_4 *arg4);
void func_00041860(void);
void func_0004187C(void);
void func_00041898(s32 *arg0, s32 arg1);
M2C_UNK func_000418B0();
void func_00041C8C(s32 arg0, M2C_UNK arg1);
M2C_UNK func_00041D08(s32, s32);
M2C_UNK func_000421D8(s32, s32);
M2C_UNK func_0004249C();
void func_000425E8(struct Unk_func_0004181C_4 *arg0);
void func_000425F8(struct Unk_func_000425F8_0 *arg0);
void func_00042650(struct Unk_func_00042650_0 *arg0);
M2C_UNK func_00042974();
M2C_UNK func_00042AF4(s32);
M2C_UNK func_00042B8C(void *);
void func_00042BD0(struct Unk_func_00042BD0_0 *arg0);
void func_00042BE0(struct Unk_func_00042BE0_0 *arg0);
void func_00042E88(struct Unk_func_00042E88_0 *arg0, M2C_UNK arg1);
M2C_UNK func_00042F7C(s32, M2C_UNK);
void func_00043004(struct Unk_func_00043004_0 *arg0, s32 arg1);
void func_00043020(struct Unk_func_00043020_0 *arg0, s32 arg1);
void func_0004303C(struct Unk_func_0004303C_0 *arg0);
void func_00043084(struct Unk_func_00043084_0 *arg0);
void func_000430CC(struct Unk_func_000430CC_0 *arg0);
s32 func_00043104(s32);
void func_000434BC(void);
void func_000434D8(void);
M2C_UNK func_000434F4(s32, s32, s32);
M2C_UNK func_000435EC();
void func_0004366C(void);
void func_00043688(void);
M2C_UNK func_000436A4();
void func_000437AC(s32 arg0, s32 arg1);
s32 func_0004388C(s32);
void func_000438C0(struct Unk_func_000438C0_0 *arg0, struct Unk_func_000438C0_1 *arg1);
void func_00043914(struct Unk_func_00043914_0 *arg0, struct Unk_func_00043914_1 *arg1);
void func_0004437C(struct Unk_func_0004437C_0 *arg0, s32 arg1);
void func_0004438C(void);
void func_00044394(void);
void func_0004439C(void **arg0, struct Unk_func_0004439C_1 *arg1);
void func_00044458(void **arg0, s32 arg1);
void func_000452E8(struct Unk_func_000452E8_0 *arg0);
void func_0004535C(s32 *arg0);
M2C_UNK func_00045BD4(s32, void *);
s32 func_00045DBC(struct Unk_func_00045DBC_0 *arg0);
void func_00045DF8(s32 arg0);
M2C_UNK func_00045F60(s32, s32);
M2C_UNK func_00046250(void *);
s32 func_0004640C(s32, s32);
s32 func_0004649C(s32);
s32 func_00046560(s32);
void func_00046628(s32 arg0);
s32 func_0004AC08(struct Unk_func_0004AC08_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0004B068(void);
void func_0004B070(M2C_UNK **arg0);
void func_0004B080(M2C_UNK **arg0);
void func_0004B0C0(M2C_UNK **arg0);
void func_0004B100(M2C_UNK **arg0);
void func_0004B110(M2C_UNK **arg0);
void func_0004B150(M2C_UNK **arg0);
void func_0004B160(struct Unk_func_0004B160_0 *arg0, s32 arg1);
void func_0004B47C(s32 *arg0);
M2C_UNK func_0004B56C();
M2C_UNK func_0004B81C();
s32 func_0004CCFC(s32);
M2C_UNK func_0004CFD8(s32, s32 *);
M2C_UNK func_0004CFFC();
void func_0004D0C0(struct Unk_func_0004D0C0_0 *arg0);
void func_0004D0F8(struct Unk_func_0004D0F8_0 *arg0, struct Unk_func_0004D0F8_1 *arg1);
void func_0004D13C(struct Unk_func_0004D13C_0 *arg0, s32 arg1, s32 arg2);
void func_0004D2A8(u8 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0004E740();
M2C_UNK func_00050610(s32);
M2C_UNK func_000506B0(s32);
M2C_UNK func_00050704(s32, void *, M2C_UNK);
void func_0005096C(struct Unk_func_0005096C_0 *arg0, M2C_UNK arg1);
void *func_00052214(struct Unk_func_00052214_0 *arg0);
void func_0005228C(struct Unk_func_0005228C_0 *arg0, s32 arg1);
s32 func_0005250C(s32, s32, s32);
void func_0005260C(struct Unk_func_0005260C_0 *arg0);
s32 func_0005264C(void *);
void func_00052810(void);
void func_0005282C(void);
void func_000528D0(s32 arg0, s32 arg1, s32 arg2);
void func_0005293C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000529F8(s32 arg0);
M2C_UNK func_00052A4C();
s32 func_00053988(s32, s32, s32, s32, s32, s32);
s32 func_00053D4C(s32, void *, M2C_UNK);
void func_00053EBC(s32 arg0, struct Unk_func_00053EBC_1 *arg1);
void func_00053F44(s32 arg0, struct Unk_func_00053F44_1 *arg1);
M2C_UNK func_00054524();
s32 func_00054530(s32, M2C_UNK);
s32 func_000545BC(s32, s32);
s32 func_00055FAC(void);
s32 func_00056808(s32, s32, s32);
void func_00057E78(struct Unk_func_00057E78_0 *arg0);
void func_000589E4(struct Unk_func_000589E4_0 *arg0);
void func_00058DDC(struct Unk_func_00058DDC_0 *arg0);
M2C_UNK func_00058F44(s32);
M2C_UNK func_00059CC0(s32, M2C_UNK);
M2C_UNK func_00059D2C(s32);
M2C_UNK func_00059D50();
s32 func_00059D98(s32, s32, s32);
s32 func_0005A5D4(s32);
void func_0005A7A4(struct Unk_func_0005A7A4_0 *arg0);
void *func_0005AA5C(s32, s32);
void func_0005AF10(struct Unk_func_0005AF10_0 *arg0);
void func_0005AF64(struct Unk_func_0005AF64_0 *arg0);
void func_0005AFB8(struct Unk_func_0005AFB8_0 *arg0, s32 arg1, M2C_UNK arg2, s32 arg3);
void func_0005B0A8(struct Unk_func_0005B0A8_0 *arg0, s32 arg1);
s32 func_0005BC1C(struct Unk_func_0005BC1C_0 *arg0, s32 arg1);
s32 func_0005F7A0(struct Unk_func_0005F7A0_0 *arg0);
s32 func_0005F7D0(s32);
void func_0005F900(s32 arg0, struct Unk_func_0005F900_1 *arg1);
s32 func_0005F938(s32, s32);
s32 func_0005FD8C(struct Unk_func_0005FD8C_0 *arg0, s32 *arg1, s32 *arg2);
s32 func_0005FE00(struct Unk_func_0005FE00_0 *arg0);
void func_00060068(struct Unk_func_00060068_0 *arg0, s32 arg1);
void func_00060074(struct Unk_func_00060074_0 *arg0, struct Unk_func_00060074_1 *arg1);
s32 func_00060264(s32);
void func_00060348(struct Unk_func_00060348_0 *arg0);
void func_00060368(struct Unk_func_00060368_0 *arg0);
M2C_UNK func_00060378(s32);
void func_00060460(s32 arg0);
void *func_000608F4();
s32 func_00060F3C(struct Unk_func_00060F3C_0 *arg0, s32 arg1, s32 arg2);
s32 func_00060F84(s32, s32, s32, s32, s32);
void func_000618DC(struct Unk_func_000618DC_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
void func_00061974(struct Unk_func_00061974_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00061A64(s32);
s32 func_00061B38(s32, s32, s32, s32);
M2C_UNK func_0006219C(M2C_UNK);
M2C_UNK func_0006235C(s32, M2C_UNK);
void func_00062398(struct Unk_func_00062398_0 *arg0, struct Unk_func_0001E628_1 *arg1, s32 arg2);
void func_00062424(struct Unk_func_00062424_0 *arg0, void **arg1);
void func_00062598(struct Unk_func_00062598_0 *arg0, s32 arg1);
M2C_UNK func_000625F4(M2C_UNK);
M2C_UNK func_00062620(s32);
void func_000626D0(struct Unk_func_000626D0_0 *arg0, struct Unk_func_00060074_1 *arg1);
s32 func_0006273C(s32 *);
M2C_UNK func_000628A8(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_00063090();
void func_000632B8(struct Unk_func_0005A7A4_0 *arg0);
void func_000633C8(s32 arg0, s32 arg1, s32 arg2);
s32 func_000637FC(s32);
M2C_UNK func_00063C2C();
void func_00063CA8(struct Unk_func_00063CA8_0 *arg0);
void *func_00063D90(s32);
void func_00063E34(struct Unk_func_00063E34_0 *arg0, s32 arg1);
void func_00063E40(struct Unk_func_00063E40_0 *arg0, s32 arg1);
void func_00063FD8(MmFlashObj *arg0, struct Unk_func_00063FD8_1 *arg1);
void func_00064338(s32 arg0);
s32 func_000643B4(struct Unk_func_000643B4_0 *arg0);
s32 func_000647A0(struct Unk_func_000647A0_0 *arg0, struct Unk_func_000647A0_1 *arg1);
s32 func_000647C8(struct Unk_func_000647C8_0 *arg0, s32 arg1);
s32 func_00065264(s32);
void func_000663C4(struct Unk_func_000663C4_0 *arg0);
s32 func_00066634(struct Unk_func_00066634_0 *arg0);
s32 func_00066988(s32, s32, s32);
s32 func_00066AC4(s32);
s32 func_00066BD0(s32, s32, s32);
M2C_UNK func_000670B8(s32, M2C_UNK);
M2C_UNK func_00067F14(void *);
M2C_UNK func_00068034();
M2C_UNK func_0006808C();
s8 *func_00068B0C(s8 *arg0, s32 *arg1);
s32 func_0006966C(s32, M2C_UNK);
void func_000697C8(s32 arg0, struct Unk_func_000697C8_1 *arg1, s32 arg2);
void func_0006A384(struct Unk_func_0006A384_0 *arg0);
M2C_UNK func_0006A628();
M2C_UNK func_0006A914();
M2C_UNK func_0006B894();
M2C_UNK func_0006BC2C();
M2C_UNK func_0006BC98();
M2C_UNK func_0006C30C();
M2C_UNK func_0006C390();
void func_0006C4B4(void);
void func_0006C4D0(s32 arg0);
void func_0006C99C(struct Unk_func_0006C99C_0 *arg0);
void func_0006C9D4(struct Unk_func_0006C9D4_0 *arg0);
void func_0006CEC8(struct Unk_func_0006CEC8_0 *arg0);
void func_0006CEFC(s32 arg0);
M2C_UNK func_0006CF30(s32);
void func_0006D050(struct Unk_func_0006D050_0 *arg0);
M2C_UNK func_0006D3D0(s32, M2C_UNK);
void func_00071450(s32 arg0, M2C_UNK arg1);
M2C_UNK func_00071474(M2C_UNK, s32);
void func_00071664(s32 *arg0, s32 arg1);
void func_0007166C(s32 *arg0);
void func_000716B0(s32 *arg0);
M2C_UNK func_000716F4();
void func_00071CA0(struct Unk_func_00071CA0_0 *arg0);
M2C_UNK func_00071D88();
M2C_UNK func_00071F70();
M2C_UNK func_00071FC0();
void func_000725B0(struct Unk_func_000725B0_0 *arg0);
s32 func_00072CF0(struct Unk_func_00072CF0_0 *arg0);
s32 func_00072ED8(struct Unk_func_00072ED8_0 *arg0);
s32 func_00072F20(struct Unk_func_00072F20_0 *arg0, s32 *arg1);
s32 func_00072FC8(struct Unk_func_00072F20_0 *arg0, s32 *arg1);
M2C_UNK func_000730E0();
void func_000733A8(struct Unk_func_000733A8_0 *arg0);
M2C_UNK func_00073BFC(void *, void *, M2C_UNK, M2C_UNK);
s32 func_000740E8(s32, s32);
void func_000742A8(struct Unk_func_000742A8_0 *arg0);
void func_00074344(struct Unk_func_00074344_0 *arg0);
s32 func_00074DB4(s32);
s32 func_000753DC(struct Unk_func_000753DC_0 *arg0, s32 arg1);
void func_00075460(void);
s32 func_000756C0(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_00077A74(s32 arg0, s32 arg1);
void func_00077A9C(M2C_UNK **arg0);
void func_00077AE8(M2C_UNK **arg0);
void func_00077B34(M2C_UNK **arg0);
s32 func_00077D00(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00078BB0(s32, s32, s32, s32, s32, s32, s32);
s32 func_00079454();
s32 func_0007952C(s32, s32);
s32 func_00079608();
M2C_UNK func_00079AF4();
void func_00079B88(s32 arg0);
s32 func_00079C04(void);
s32 func_00079C0C(void);
M2C_UNK func_00079E90(s32, void *, M2C_UNK, M2C_UNK);
M2C_UNK func_00079FB0(s32, void *, M2C_UNK);
M2C_UNK func_0007A008(s32, void *);
M2C_UNK func_0007A17C(s32, void *);
void func_0007A474(s32 arg0);
void func_0007A490(void);
M2C_UNK func_0007AE5C(s32);
void func_0007AF1C(struct Unk_func_0007AF1C_0 *arg0);
M2C_UNK func_0007B03C(void *, M2C_UNK);
s32 func_0007B0E8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007B11C(s32, s32, s32);
void func_0007B420(struct Unk_func_0007B420_0 *arg0, s32 arg1);
s32 func_0007B428(struct Unk_func_0007B428_0 *arg0);
void func_0007B430(M2C_UNK **arg0);
void func_0007B47C(M2C_UNK **arg0);
void func_0007B4E0(struct Unk_func_0007B4E0_0 *arg0);
void func_0007B4E8(void);
void func_0007B4F0(void);
void func_0007B4F8(struct Unk_func_0007B4F8_0 *arg0, struct Unk_func_0007B4F8_1 *arg1, s32 arg2);
M2C_UNK func_0007B534(s32, s32, void *);
void func_0007C8EC(s32 *arg0);
void func_0007C8F4(void);
void func_0007C910(void);
M2C_UNK func_0007C92C();
void func_0007CA14(void **arg0);
s32 func_0007CB40(struct Unk_func_000753DC_0 *arg0);
void func_0007CBE4(struct Unk_func_0007CBE4_0 *arg0, struct Unk_func_00060368_0 *arg1, s32 arg2);
void func_0007CC2C(struct Unk_func_0007CC2C_0 *arg0, struct Unk_func_00060368_0 *arg1, s32 arg2);
void func_0007CC74(s32 *arg0);
void func_0007CC90(s32 *arg0);
void func_0007CCAC(void **arg0, struct Unk_func_0007CCAC_1 *arg1);
s32 func_0008269C(struct Unk_func_0008269C_0 *arg0);
s32 func_0008270C(void);
s32 func_00082714(void);
s32 func_000829FC(s32 arg0, s32 arg1);
void func_00083138(M2C_UNK **arg0);
void func_00083148(M2C_UNK **arg0);
void func_00083158(M2C_UNK **arg0);
s32 func_00083168(s32 arg0, s32 *arg1);
void func_000837CC(struct Unk_func_000837CC_0 *arg0, M2C_UNK arg1);
void func_00083824(struct Unk_func_00083824_0 *arg0, s32 arg1);
M2C_UNK func_0008387C(void *, M2C_UNK);
M2C_UNK func_000868A0();
void func_000869F4(s32 arg0, M2C_UNK arg1);
M2C_UNK func_00086E98(s32);
M2C_UNK func_00087454(M2C_UNK, s32);
s32 func_00087A70(struct Unk_func_00087A70_0 *arg0, s32 arg1);
s32 func_00087DF8(s32);
M2C_UNK func_00088014(void *);
M2C_UNK func_00088484();
void func_000884D0(struct Unk_func_000884D0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00088518(struct Unk_func_00088518_0 *arg0, M2C_UNK arg1);
void func_00088558(struct Unk_func_00088558_0 *arg0);
void func_000885B0(struct Unk_func_000885B0_0 *arg0);
M2C_UNK func_00088608();
s32 func_0008895C(s32 arg0);
s32 func_00088964(void);
u32 func_00088984();
s32 func_00088A74(s32 arg0);
void func_00088A98(void);
void func_00088AB4(s32 arg0);
s32 func_00089554(s32);
M2C_UNK func_00089790();
M2C_UNK func_00089884(s32);
void func_0008994C(struct Unk_func_0008994C_0 *arg0);
void func_00089B10(struct Unk_func_00089B10_0 *arg0, s32 arg1, s32 arg2);
void func_00089B20(struct Unk_func_00089B20_0 *arg0, s32 arg1, s32 arg2);
void func_0008AFF4(struct Unk_func_0008AFF4_0 *arg0);
s32 func_0008B594(s32 arg0);
void func_0008B59C(struct Unk_func_0008B59C_0 *arg0);
void func_0008B5C8(struct Unk_func_0008B5C8_0 *arg0);
void func_0008B5F4(struct Unk_func_0008B5F4_0 *arg0);
void func_0008B634(struct Unk_func_0008B634_0 *arg0);
M2C_UNK func_0008B6CC();
void func_0008B704(struct Unk_func_0008B704_0 *arg0);
s32 func_0008B720(void);
void func_0008B728(struct Unk_func_0008B728_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0008B9D0(s32, s32);
void func_0008B9EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0008BA38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0008BB74(void);
void func_0008BB90(void);
M2C_UNK func_0008BBAC();
s32 func_0008BC28(struct Unk_func_0008BC28_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0008BC90(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0008BDA8(struct Unk_func_0008BDA8_0 *arg0);
void func_0008C4B4(void);
void func_0008C4BC(void);
void func_0008C4D8(void);
M2C_UNK func_0008C4F4();
s32 func_0008C548(void);
s32 func_0008C66C(s32);
void func_0008C750(M2C_UNK **arg0);
void func_0008C778(M2C_UNK **arg0);
void func_0008C7A0(M2C_UNK **arg0);
s32 func_0008C7E8(void);
void func_0008C7F0(void);
s32 func_0008C7F8(void);
s32 func_0008C830(void);
void func_0008C838(s32 arg0);
void func_0008C858(s32 *arg0, s32 arg1);
void func_0008CAD4(void);
s32 func_0008CADC(void);
void func_0008CAE4(struct Unk_func_0008CAE4_0 *arg0, M2C_UNK arg1);
void func_0008CB18(struct Unk_func_000725B0_0 *arg0);
s32 func_0008CB90(void);
void func_0008CC04(void);
void func_0008D240(struct Unk_func_0008D240_0 *arg0);
M2C_UNK func_0008D274();
s32 func_0008D424(void);
s32 func_0008D42C(void);
s32 func_0008D434(void);
s32 func_0008D43C(void);
s32 func_0008D444(void);
s32 func_0008D44C(void);
s32 func_0008D454(void);
s32 func_0008D45C(void);
s32 func_0008D464(void);
s32 func_0008D46C(void);
s32 func_0008D474(void);
s32 func_0008D498(void);
s32 func_0008D4A0(void);
s32 func_0008D4A8(void);
void func_0008D4B0(void);
s32 func_0008D4B8(void);
s32 func_0008D4C0(void);
M2C_UNK *func_0008D66C(void);
s32 func_0008DA40(struct Unk_func_0008DA40_0 *arg0);
s32 func_0008DA4C(s32 arg0, s32 arg1, struct Unk_func_0008DA4C_2 *arg2);
s32 func_0008DA68(s32 arg0);
s32 func_0008DA78(s32 arg0);
void func_0008DA80(s32 *arg0, s32 arg1);
void func_0008DA88(s32 *arg0, s32 arg1);
void func_0008DB78(struct Unk_func_0008DB78_0 *arg0);
void func_0008DB84(struct Unk_func_0008DB84_0 *arg0);
void func_0008DF24(void);
void func_0008DF54(void);
void func_0008E5E0(s32 arg0, M2C_UNK arg1);
void func_0008E608(s32 arg0, s32 arg1);
void func_0008E62C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0008E658(struct Unk_func_0008E658_0 *arg0);
void func_0008E8D8(struct Unk_func_0008E8D8_0 *arg0);
void func_0008E92C(struct Unk_func_0008E92C_0 *arg0);
void func_0008E980(struct Unk_func_0008E980_0 *arg0);
M2C_UNK func_0008E9F4();
void func_0008EF80(void);
s32 func_0008EF9C(s32 arg0, s32 arg1);
void func_0008EFCC(s32 arg0, M2C_UNK arg1);
void func_0008EFF0(struct Unk_func_0008EFF0_0 *arg0);
void func_0008F024(struct Unk_func_0008F024_0 *arg0);
M2C_UNK func_0008F498(M2C_UNK, s32);
void func_0008F864(struct Unk_func_0008F864_0 *arg0);
void func_0008F890(void);
void func_0008F898(void);
void func_0008F8A0(struct Unk_func_0008F8A0_0 *arg0);
void func_0008F8B0(void);
void func_0008F940(void);
void func_0008F948(void);
void func_0008F950(void);
void func_0008F9B4(void);
s32 func_0008F9BC(struct Unk_func_0008F9BC_0 *arg0);
void func_0008FAA4(void);
M2C_UNK func_0008FD94(s32);
void func_0008FDB4(s32 arg0);
M2C_UNK func_0008FDE8(s32);
s32 func_0008FE1C(s32, void *);
s32 func_0008FE8C(struct Unk_func_0008FE8C_0 *arg0);
s32 func_0008FE94(struct Unk_func_0008FE94_0 *arg0);
void func_0008FE9C(struct Unk_func_0008FE9C_0 *arg0, s32 arg1);
s32 func_0008FEA4(void);
void func_0008FF0C(M2C_UNK **arg0);
void func_0008FF34(M2C_UNK **arg0);
void func_0008FF5C(M2C_UNK **arg0);
void *func_0008FFA4(struct Unk_func_0008FFA4_0 *arg0, s32 arg1);
s32 func_000900A8(void);
s32 func_000900B0(void);
s32 func_000900B8(void);
s32 func_000900C0(void);
void *func_000900C8(struct Unk_func_0008FFA4_0 *arg0, struct Unk_func_000900C8_1 *arg1);
void func_00090284(void);
s32 func_000902F0(struct Unk_func_000902F0_0 *arg0);
s32 func_0009032C(struct Unk_func_0009032C_0 *arg0);
s32 func_00090334(struct Unk_func_00090334_0 *arg0, s32 arg1);
void func_0009041C(void ***arg0, void *arg1);
void func_00090458(s32 arg0);
void func_0009048C(void);
M2C_UNK func_000905C0();
s32 func_00090648(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00090730(s32, s32, M2C_UNK);
void func_000907C8(MmFlashObj *arg0);
void func_000907D8(struct Unk_func_000907D8_0 *arg0);
void func_0009080C(MmFlashObj *arg0);
void func_0009081C(struct Unk_func_0009081C_0 *arg0);
M2C_UNK func_000908A8();
M2C_UNK func_00090A30();
s32 func_00090AD0(s32, s32);
M2C_UNK func_00090B4C();
void func_00090BC4(void);
void func_00090BE0(void);
void func_00090BFC(void);
void func_00090C18(s32 arg0, s32 arg1);
s32 func_00090C34(s32 arg0, u32 arg1);
void func_00090C94(void);
void func_00090C9C(void);
void func_00090CA4(void);
void func_00090CAC(void);
s32 func_00090F90(s32);
void func_00090FFC(s32 *arg0, s32 arg1);
void func_00091004(s32 *arg0, s32 arg1);
void func_0009100C(void);
void func_00091014(void);
void func_0009101C(void);
void func_00091024(void);
void func_00091040(void);
void func_00091048(void);
void func_000912D4(void);
void func_0009162C(void);
void func_0009168C(void);
void func_000916A8(void);
void func_000916C4(void);
void func_000916CC(void);
s32 func_000916D4(void);
s32 func_000916DC(void);
void func_000916E4(void);
M2C_UNK func_0009174C();
M2C_UNK func_00091B44();
s32 func_00091CC8(void);
M2C_UNK func_00091CD0();
void func_00091DCC(void);
void func_00091DD4(void);
void func_00091DDC(void);
s32 func_00091DF8(s32 arg0);
void func_00091E00(void);
void func_00091E48(void);
void func_00091E64(void);
void func_00091E80(void);
s32 func_00091ED4(void);
s32 func_00091EDC(void);
s32 func_00091EE4(void);
M2C_UNK func_00091F48();
s32 func_00091F50(void);
s32 func_00091F58(void);
s32 func_00091F60(void);
M2C_UNK func_00091F68(s32);
M2C_UNK func_00091F70(s32);
void func_00092098(s32 arg0);
void func_000920B4(s32 arg0);
void func_000920D0(struct Unk_func_000920D0_0 *arg0);
M2C_UNK func_00092134(s32);
s32 func_0009230C(void);
void func_00092314(M2C_UNK **arg0);
void func_00092324(M2C_UNK **arg0);
void func_00092334(M2C_UNK **arg0);
void func_00092344(M2C_UNK **arg0);
void func_00092354(M2C_UNK **arg0);
void func_00092394(struct Unk_func_00092394_0 *arg0);
void func_000923A8(struct Unk_func_000923A8_0 *arg0);
void func_000923BC(M2C_UNK **arg0);
void func_000923CC(M2C_UNK **arg0);
void func_000923DC(M2C_UNK **arg0);
u8 func_0009241C(struct Unk_func_0009241C_0 *arg0);
void func_00092484(struct Unk_func_00092484_0 *arg0);
void func_0009265C(void);
s32 func_00092678(void);
M2C_UNK func_00092968();
void func_00092A7C(void);
s32 func_00092E98(struct Unk_func_00092E98_0 *arg0);
s32 func_00092EA0(s32 arg0);
void func_00092EA8(void);
void func_00092EB0(void);
void func_00092F20(M2C_UNK **arg0);
void func_00092F48(M2C_UNK **arg0);
void func_00092F70(M2C_UNK **arg0);
s32 func_000933A0();
M2C_UNK *func_0009352C(void);
s32 func_00093708(void);
s32 func_00093710(void);
s32 func_00093718(void);
s32 func_00093720(s32, s32);
void func_00093918(void);
M2C_UNK func_00093920(s32, M2C_UNK);
M2C_UNK func_0009396C(M2C_UNK);
s32 func_00093A2C(struct Unk_func_00093A2C_0 *arg0);
s32 func_00093A38(struct Unk_func_00093A38_0 *arg0);
void func_00093AF0(void);
s32 func_00093AF8(s32 arg0);
s32 func_00093B34(s32 arg0);
s32 func_00093C74(s32);
s32 func_00093FD8();
void func_000956AC(void);
s32 func_00095DD4(void);
s32 func_00095DF8(void);
s32 func_00095E34(void);
s32 func_0009632C(s32);
M2C_UNK func_000963B4(s32, M2C_UNK);
s32 func_0009659C(s32 arg0);
s32 func_000965E0(s32 arg0);
s32 func_00096630(s32 arg0);
s32 func_00097100(void);
s32 func_00097EBC(void);
void func_00097FA0(void);
void func_00097FBC(void);
s32 func_000984EC(void);
s32 func_000984F4(void);
s32 func_000984FC(void);
s32 func_00098504(void);
s32 func_0009850C(void);
void func_00098550(s32 arg0);
void func_00098594(void);
void func_00098680(struct Unk_func_00098680_0 *arg0);
M2C_UNK func_000986C0(s32);
void func_00098808(struct Unk_func_00098808_0 *arg0);
void func_00098848(struct Unk_func_00098848_0 *arg0);
s32 func_000988C8(struct Unk_func_000988C8_0 *arg0);
s32 func_0009892C(struct Unk_func_0009892C_0 *arg0);
s8 func_00098950(struct Unk_func_00098950_0 *arg0);
s32 func_00098958(struct Unk_func_00098958_0 *arg0);
void func_00098A2C(struct Unk_func_00098A2C_0 *arg0, s8 arg1);
s32 func_00098C1C(struct Unk_func_00098C1C_0 *arg0);
void func_00098C50(struct Unk_func_00098C50_0 *arg0, s32 arg1, s32 arg2);
void func_00098DB8(s32 arg0);
void func_00098DE8(s32 arg0);
M2C_UNK func_00098E18();
void func_00098E88(struct Unk_func_00098E88_0 *arg0, s32 arg1, s32 arg2);
void func_00099B74(struct Unk_func_00099B74_0 *arg0);
void func_00099C88(struct Unk_func_00099C88_0 *arg0, s32 arg1, s32 arg2);
void func_0009A650(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_0009AE40(s32, void *);
s32 func_0009B084(s32);
void func_0009B0E4(struct Unk_func_0009B0E4_0 *arg0, s32 arg1);
M2C_UNK func_0009B13C(s32, M2C_UNK);
void func_0009B194(struct Unk_func_0009B194_0 *arg0);
s32 func_0009B1D4(s32);
M2C_UNK func_0009B380(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0009B428();
void func_0009B65C(struct Unk_func_0009B65C_0 *arg0);
void func_0009B688(struct Unk_func_0009B688_0 *arg0);
void func_0009B6B4(struct Unk_func_0009B6B4_0 *arg0, s32 arg1, s32 arg2);
void func_0009B6F8(struct Unk_func_0009B6F8_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0009B73C(s32);
void func_0009B788(struct Unk_func_0009B788_0 *arg0);
s32 func_0009B7D4(s32);
void func_0009B7FC(struct Unk_func_0009B7FC_0 *arg0, s32 arg1, s32 arg2);
s32 func_0009B8F4(s32 *arg0, s32 *arg1);
s32 func_0009BA58(s32);
s32 func_0009BA98(s32, s32);
s32 func_0009BAEC();
s32 func_0009BB48(s32, s32);
s32 func_0009BBB0(s32 *);
s32 func_0009BC3C(s32, s32);
void func_0009C0FC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0009C128(void);
void func_0009C130(s32 arg0, M2C_UNK arg1);
void func_0009C154(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_0009C180(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0);
s32 func_0009C1E8(struct Unk_func_0009C1E8_0 *arg0);
s32 func_0009C1F0(struct Unk_func_0009C1F0_0 *arg0);
void func_0009C290(void);
void func_0009C2AC(void);
void func_0009C2C8(void);
void func_0009C2E4(void);
void func_0009C350(void);
void func_0009C36C(struct Unk_func_0009C36C_0 *arg0, s32 arg1);
void func_0009C378(struct Unk_func_0009C378_0 *arg0, s32 arg1);
void func_0009C380(struct Unk_func_0009C380_0 *arg0, s32 arg1);
void func_0009C388(struct Unk_func_0009C388_0 *arg0, s32 arg1);
void func_0009C390(struct Unk_func_0009C390_0 *arg0, s32 arg1);
void func_0009C398(struct Unk_func_0009C398_0 *arg0, s16 arg1);
void func_0009C3A0(void);
s32 func_0009C4D0(s8);
s32 func_0009C518(struct Unk_func_0009C518_0 *arg0);
void func_0009CCCC(void);
void func_0009CCE8(struct Unk_func_0009CCE8_0 *arg0);
void func_0009CCFC(struct Unk_func_000725B0_0 *arg0);
void func_0009CD18(void);
void func_0009CD34(void);
s32 func_0009CD50(s32 arg0);
s32 func_0009CD58(struct Unk_func_0009CD58_0 *arg0);
void func_0009CE3C(s32 arg0);
s32 func_0009CE58(struct Unk_func_0009CE58_0 *arg0);
s32 func_0009D110(struct Unk_func_0009D110_0 *arg0);
s32 func_0009D118(struct Unk_func_0009D118_0 *arg0);
void func_0009D120(struct Unk_func_0009D120_0 *arg0, s32 arg1);
void func_0009D128(struct Unk_func_0009D128_0 *arg0, s32 arg1);
void func_0009D174(void);
void func_0009D190(void);
void func_0009D1AC(s32 arg0);
void func_0009D1E8(struct Unk_func_0009D1E8_0 *arg0);
void func_0009D208(struct Unk_func_00088558_0 *arg0);
void func_0009D224(struct Unk_func_000885B0_0 *arg0);
void func_0009D240(void);
void func_0009D25C(struct Unk_func_00088518_0 *arg0, s32 arg1);
s32 func_0009D278(struct Unk_func_0009D278_0 *arg0);
s32 func_0009D280(struct Unk_func_0009D280_0 *arg0);
s32 func_0009D288(struct Unk_func_0009D288_0 *arg0);
void func_0009D290(struct Unk_func_0009D290_0 *arg0);
void func_0009D2AC(struct Unk_vt_func_0009D2AC_arg0 **arg0);
void func_0009D2D0(struct Unk_func_000884D0_0 *arg0, s32 arg1, s32 arg2);
s32 func_0009D2EC(struct Unk_func_0009D2EC_0 *arg0);
s32 func_0009D2F4(struct Unk_func_0009D2F4_0 *arg0);
s32 func_0009D2FC(s32 arg0);
void func_0009D304(s32 arg0, s32 arg1, s32 arg2);
void func_0009D324(s32 arg0, s32 arg1, s32 arg2);
void func_0009D368(struct Unk_vt_func_0009D368_arg0 **arg0);
void func_0009D4FC(void);
s32 func_0009D504(struct Unk_func_0009D504_0 *arg0);
void func_0009D50C(struct Unk_func_0009D50C_0 *arg0);
void func_0009D528(s32 arg0);
void func_0009D548(s32 arg0);
s32 func_0009D564(s32 arg0);
s32 func_0009D584(struct Unk_func_0009D584_0 *arg0);
void func_0009D58C(void);
void func_0009D5A8(void);
s32 func_0009D5C4(struct Unk_func_0009D5C4_0 *arg0);
s32 func_0009D5EC(struct Unk_func_0009D5EC_0 *arg0, s32 arg1);
void func_0009D5FC(void);
void func_0009D618(void);
void func_0009D634(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_0009D6EC(void);
s32 func_0009D708(struct Unk_func_0009D708_0 *arg0);
void func_0009D710(s32 arg0);
s32 func_0009D890(s32 arg0);
void func_0009D8B0(s32 arg0, s32 arg1);
void func_0009D8CC(s32 arg0);
s32 func_0009D910(struct Unk_func_0009D910_0 *arg0);
void func_0009D918(s32 arg0);
void func_0009D934(s32 arg0);
void func_0009D950(void);
void func_0009D96C(void);
void func_0009D988(s32 arg0);
void func_0009D9A4(void);
void func_0009D9C0(void);
void func_0009D9DC(void);
void func_0009D9F8(void);
s32 func_0009DA14(void);
s32 func_0009DA38(struct Unk_func_0009DA38_0 *arg0);
s32 func_0009DA40(struct Unk_func_0009DA40_0 *arg0);
s32 func_0009DA48(struct Unk_func_0009DA48_0 *arg0);
s32 func_0009DA78(struct Unk_func_0009DA78_0 *arg0);
s32 func_0009DA8C(struct Unk_func_0009DA8C_0 *arg0);
s32 func_0009DA9C(struct Unk_func_0009DA9C_0 *arg0);
s32 func_0009DAAC(struct Unk_func_0009DAAC_0 *arg0);
s32 func_0009DABC(struct Unk_func_0009DABC_0 *arg0);
s32 func_0009DAC8(struct Unk_func_0009DAC8_0 *arg0);
s32 func_0009DAD0(struct Unk_func_0009DAD0_0 *arg0);
s32 func_0009DAD8(struct Unk_func_0009DAD8_0 *arg0);
void func_0009DAE0(struct Unk_func_0009DAE0_0 *arg0);
void func_0009DB1C(void);
s32 func_0009EBEC(void);
void func_0009EC94(s32 arg0);
void func_0009ECC8(struct Unk_func_000907D8_0 *arg0);
void func_0009ECE8(struct Unk_func_0009081C_0 *arg0);
M2C_UNK func_0009F020();
M2C_UNK func_0009F054();
void func_0009F090(void);
void func_0009F0AC(void);
s32 func_0009F0C8(M2C_UNK);
s32 *func_0009F1C0();
s32 func_0009F1CC(void);
M2C_UNK *func_0009F1F0(void);
M2C_UNK func_0009F1FC(s32, s32);
void func_0009F2C8(void);
void func_0009F2E0(void);
s32 func_0009F394(s32, s32, s32);
s32 func_0009F58C(s32);
s32 func_0009F67C(s32, s32, s32);
s32 func_0009F720(s32, s32, s32);
s32 func_0009F858(void);
void func_0009F860(void);
s32 func_0009F87C(void);
s32 func_0009F884(void);
s32 func_0009F88C(void);
s32 func_0009F894(void);
s32 func_0009F89C(void);
s32 func_0009F8A4(void);
s32 func_0009F8AC(void);
s32 func_0009F8B4(void);
s32 func_0009F8BC(void);
void func_0009F91C(void);
void func_0009F938(void);
s32 func_0009F954(void);
s32 func_0009F96C(void);
void func_0009F9A4(M2C_UNK **arg0);
void func_0009F9B4(M2C_UNK **arg0);
void func_0009F9C4(M2C_UNK **arg0);
void func_0009F9EC(M2C_UNK **arg0);
void func_0009FA14(M2C_UNK **arg0);
void func_0009FA3C(M2C_UNK **arg0);
void func_0009FA74(M2C_UNK **arg0);
void func_0009FA9C(M2C_UNK **arg0);
void func_0009FAC4(M2C_UNK **arg0);
s32 func_0009FAFC(void);
s32 func_0009FB04(void);
s32 func_0009FB0C(struct Unk_func_0009FB0C_0 *arg0, struct Unk_func_0009FB0C_1 *arg1);
s32 func_0009FB20(void);
void func_0009FB28(s32 **arg0);
void func_0009FB50(s32 **arg0);
void func_0009FB78(s32 **arg0);
void func_0009FBB0(s32 **arg0);
void func_0009FBD8(s32 **arg0);
void func_0009FC00(s32 **arg0);
void func_0009FC38(s32 **arg0);
void func_0009FC60(s32 **arg0);
void func_0009FC88(s32 **arg0);
s32 func_000A04C4();
s32 func_000A04F4(struct Unk_func_000A04F4_0 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3);
s32 func_000A0934(s32);
s32 func_000A0954(void);
void func_000A0964(M2C_UNK **arg0);
void func_000A0974(M2C_UNK **arg0);
void func_000A099C(M2C_UNK **arg0);
void func_000A09C4(M2C_UNK **arg0);
void func_000A09EC(M2C_UNK **arg0);
s32 func_000A0A24(void **arg0);
u8 *func_000A0B4C(u8 *arg0, s32 *arg1);
u8 *func_000A0B80(u8 *arg0, s32 *arg1);
s32 func_000A0F9C(struct Unk_func_000A0F9C_0 *arg0, s32 arg1);
s32 func_000A161C(s32 arg0);
void func_000A1A74(void);
M2C_UNK *func_000A1AB0(void);
s32 func_000A93FC(void);
void func_000A97F0(void);
M2C_UNK func_000A9898();
void func_000A98C0(s32 arg0);
void func_000A98F0(s32 arg0);
M2C_UNK func_000A9B48(s32, s32);
void func_000AA148(void);
void func_000AA184(void);
s32 func_000AA4CC(s32 *arg0, s32 arg1);
M2C_UNK func_000AA5F8(s32);
M2C_UNK func_000AA658(s32, s32, M2C_UNK);
M2C_UNK func_000AA6E0(s32, s32);
M2C_UNK func_000AA7A4(s32, s32);
void func_000AA840(s32 arg0);
void func_000AA870(s32 arg0, M2C_UNK arg1);
void func_000AA8B0(void);
void func_000AA8D4(s32 arg0);
M2C_UNK func_000AA984(s32, s32);
s32 func_000AB540(s32, s32);
void func_000AB5F8(struct Unk_func_000AB5F8_0 *arg0, struct Unk_func_000AB5F8_1 *arg1);
void func_000AB994(s32 arg0, s32 arg1);
void func_000ACE2C(s32 arg0);
void func_000ACE4C(void);
s32 func_000ACEF4(s32, s32);
void func_000AD3EC(struct Unk_func_000AD3EC_0 *arg0);
s32 func_000AD41C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK func_000AD484(s32, s16);
s32 func_000AD544(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000AD5AC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);
u8 *func_000AECE8(u8 *arg0, s32 *arg1);
u8 *func_000AED1C(u8 *arg0, s32 *arg1);
s32 func_000AEEC0(struct Unk_func_000AEEC0_0 *arg0);
s32 func_000AEEC8(struct Unk_func_000AEEC8_0 *arg0);
s32 func_000AEEFC(struct Unk_func_000AEEFC_0 *arg0);
s32 func_000AEF04(struct Unk_func_000AEF04_0 *arg0);
s32 func_000B0E3C(struct Unk_func_000B0E3C_0 *arg0);
void func_000B0E44(struct Unk_func_000B0E44_0 *arg0, s32 arg1);
void func_000B0E4C(void);
u8 *func_000B1214(u8 *arg0, s32 *arg1);
u8 *func_000B1248(u8 *arg0, s32 *arg1);
s32 func_000B14BC(s32, s32, s32, s32);
void func_000B151C(s32 arg0, s32 arg1);
M2C_UNK func_000B1570();
void func_000B1668(void);
M2C_UNK inflateEnd(void *);
M2C_UNK jpeg_destroy_decompress(s32);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceHVNetfront_Module_0DCE1309(s32, M2C_UNK, M2C_UNK);
M2C_UNK sceHVNetfront_Module_15875ED4();
M2C_UNK sceHVNetfront_Module_1A02495A(s32, s32, s32, s32);
M2C_UNK sceHVNetfront_Module_447295B3(s32);
M2C_UNK sceHVNetfront_Module_4C5A5066(M2C_UNK, s32, M2C_UNK, M2C_UNK);
s32 sceHVNetfront_Module_5412D662();
M2C_UNK sceHVNetfront_Module_74FB57AC(M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK sceHVNetfront_Module_76D0A3FA(s32);
M2C_UNK sceHVNetfront_Module_9FDE9873();
M2C_UNK sceHVNetfront_Module_AF7B3F4B(M2C_UNK, s32, M2C_UNK);
M2C_UNK sceHVNetfront_Module_BA0DA285(M2C_UNK, s32, M2C_UNK, M2C_UNK);
M2C_UNK sceHVNetfront_Module_BB5E8F0E(s32, M2C_UNK *);
M2C_UNK sceHVNetfront_Module_D611E938(s32, M2C_UNK, M2C_UNK);
s32 sceHVWWW_Library_0DBCA9CE();
s32 sceHVWWW_Library_27C4AC1F(M2C_UNK);
M2C_UNK sceHVWWW_Library_2E58A543(s32);
struct Unk_ret_sceHVWWW_Library_6E00402C *sceHVWWW_Library_6E00402C();
struct Unk_ret_sceHVWWW_Library_B6D816EE *sceHVWWW_Library_B6D816EE();
M2C_UNK sceHVWWW_Library_FED7C11F(s32);
M2C_UNK sceIoRename();
void sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
M2C_UNK sceKernelLibcGettimeofday();
M2C_UNK sceKernelLibcTime();
s32 sceKernelSleepThread(void);

#endif
