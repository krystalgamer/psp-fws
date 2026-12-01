#ifndef PREMO_PLUGIN_DECLS_H
#define PREMO_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
namespace vsh {
class MessageDialog {
public:
    int HideDelete();
};
}
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
}
namespace paf {
class PhApplication {
public:
    static int FinishDispList();
    static int StartDispList();
};
}
class vec4;
namespace paf {
class PhSRender {
public:
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, int);
    int SetStyle(int, vec4 const&);
    int GetStyle(int, float&) const;
    int SetStyle(int, float);
};
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021AB0 is data (vptr = label - 8 + 8) */
class Class_00021AB0 {
public:
    virtual ~Class_00021AB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00021F30 is data (vptr = label - 8 + 8) */
class Class_00021F30 {
public:
    virtual ~Class_00021F30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00023DA0 is data (vptr = label - 8 + 8) */
class Class_00023DA0 : public paf::PhWidget {
public:
    virtual ~Class_00023DA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00029720 is data (vptr = label - 8 + 8) */
class Class_00029720 : public Class_00023DA0 {
public:
    virtual ~Class_00029720();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00029A28 is data (vptr = label - 8 + 8) */
class Class_00029A28 {
public:
    virtual ~Class_00029A28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002A060_2 is data (vptr = label - 8 + 8) */
class Class_0002A060_2 {
public:
    virtual ~Class_0002A060_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A310 is data (vptr = label - 8 + 8) */
class Class_0002A310 {
public:
    s32 unk4;
    Class_0002A310();
    virtual ~Class_0002A310();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A878 is data (vptr = label - 8 + 8) */
class Class_0002A878 {
public:
    virtual ~Class_0002A878();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A910 is data (vptr = label - 8 + 8) */
class Class_0002A910 {
public:
    u8 pad4[0x4];
    M2C_UNK * unk8;
    virtual ~Class_0002A910();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A9A8 is data (vptr = label - 8 + 8) */
class Class_0002A9A8 {
public:
    virtual ~Class_0002A9A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A9C0 is data (vptr = label - 8 + 8) */
class Class_0002A9C0 {
public:
    virtual ~Class_0002A9C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002A9D0 is data (vptr = label - 8 + 8) */
class Class_0002A9D0 {
public:
    virtual ~Class_0002A9D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AAF0 is data (vptr = label - 8 + 8) */
class Class_0002AAF0 {
public:
    virtual ~Class_0002AAF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AD10 is data (vptr = label - 8 + 8) */
class Class_0002AD10 {
public:
    virtual ~Class_0002AD10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AE28 is data (vptr = label - 8 + 8) */
class Class_0002AE28 {
public:
    virtual ~Class_0002AE28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002AE28_2 is data (vptr = label - 8 + 8) */
class Class_0002AE28_2 {
public:
    virtual ~Class_0002AE28_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AE78 is data (vptr = label - 8 + 8) */
class Class_0002AE78 {
public:
    virtual ~Class_0002AE78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AE90 is data (vptr = label - 8 + 8) */
class Class_0002AE90 {
public:
    virtual ~Class_0002AE90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AED8 is data (vptr = label - 8 + 8) */
class Class_0002AED8 {
public:
    virtual ~Class_0002AED8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002AED8_2 is data (vptr = label - 8 + 8) */
class Class_0002AED8_2 {
public:
    virtual ~Class_0002AED8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002AED8_3 is data (vptr = label - 8 + 8) */
class Class_0002AED8_3 {
public:
    virtual ~Class_0002AED8_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002AED8_4 is data (vptr = label - 8 + 8) */
class Class_0002AED8_4 {
public:
    virtual ~Class_0002AED8_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AEF8 is data (vptr = label - 8 + 8) */
class Class_0002AEF8 {
public:
    virtual ~Class_0002AEF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002AEF8_2 is data (vptr = label - 8 + 8) */
class Class_0002AEF8_2 {
public:
    virtual ~Class_0002AEF8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002AF40 is data (vptr = label - 8 + 8) */
class Class_0002AF40 {
public:
    virtual ~Class_0002AF40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B000 is data (vptr = label - 8 + 8) */
class Class_0002B000 {
public:
    virtual ~Class_0002B000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002B000_2 is data (vptr = label - 8 + 8) */
class Class_0002B000_2 {
public:
    virtual ~Class_0002B000_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B078 is data (vptr = label - 8 + 8) */
class Class_0002B078 {
public:
    virtual ~Class_0002B078();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B158 is data (vptr = label - 8 + 8) */
class Class_0002B158 {
public:
    s32 unk4;
    virtual ~Class_0002B158();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B4C8 is data (vptr = label - 8 + 8) */
class Class_0002B4C8 {
public:
    virtual ~Class_0002B4C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002B4C8_2 is data (vptr = label - 8 + 8) */
class Class_0002B4C8_2 {
public:
    virtual ~Class_0002B4C8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B4F8 is data (vptr = label - 8 + 8) */
class Class_0002B4F8 {
public:
    virtual ~Class_0002B4F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B5F0 is data (vptr = label - 8 + 8) */
class Class_0002B5F0 {
public:
    virtual ~Class_0002B5F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B7F0 is data (vptr = label - 8 + 8) */
class Class_0002B7F0 {
public:
    virtual ~Class_0002B7F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B8F0 is data (vptr = label - 8 + 8) */
class Class_0002B8F0 {
public:
    virtual ~Class_0002B8F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0002C080_2 is data (vptr = label - 8 + 8) */
class Class_0002C080_2 {
public:
    virtual ~Class_0002C080_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C150 is data (vptr = label - 8 + 8) */
class Class_0002C150 {
public:
    u8 pad4[0x8];
    s8 unkC;
    Class_0002C150();
    virtual ~Class_0002C150();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002B740 is data (vptr = label - 8 + 8) */
class Class_0002B740 : public Class_0002C150 {
public:
    virtual ~Class_0002B740();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C080 is data (vptr = label - 8 + 8) */
class Class_0002C080 : public Class_0002C150 {
public:
    virtual ~Class_0002C080();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C1D0 is data (vptr = label - 8 + 8) */
class Class_0002C1D0 : public Class_0002C150 {
public:
    virtual ~Class_0002C1D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C258 is data (vptr = label - 8 + 8) */
class Class_0002C258 {
public:
    virtual ~Class_0002C258();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0002C2B8 is data (vptr = label - 8 + 8) */
class Class_0002C2B8 {
public:
    virtual ~Class_0002C2B8();
};
#endif

struct Unk_D_0002C9D0 {
    u8 pad0[0x254];
    void *unk254;
};

struct Unk_D_0002CB34 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_Unk_func_00016BBC_0_20 {
    u8 pad0[0xB4];
    s32 unkB4;
};

struct Unk_Unk_func_00016BBC_0_24 {
    u8 pad0[0xB4];
    s32 unkB4;
};

struct Unk_Unk_func_00018E78_0_0 {
    u8 pad0[0x20];
    u32 (*unk20)();
};

struct Unk_Unk_func_0001CAEC_0_4 {
    u8 pad0[0x94];
    s32 unk94;
};

struct Unk_Unk_func_0001D908_0_38 {
    u8 pad0[0xC];
    void **unkC;
};

struct Unk_func_00000AC4_temp_v0 {
    u8 pad0[0x316];
    s8 unk316;
};

struct Unk_func_00001430_0 {
    u8 pad0[0xA5];
    s8 unkA5;
};

struct Unk_func_00001974_temp_v0 {
    u8 pad0[0xC];
    u8 unkC;
};

struct Unk_func_000019A0_temp_v0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00001A24_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
    u8 unk14;
};

struct Unk_func_00001B64_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    u8 unk14;
};

struct Unk_func_00002038_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00002094_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00002CC8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000037E4_0 {
    u8 pad0[0x260];
    s32 unk260;
    s32 unk264;
    s32 unk268;
    s32 unk26C;
    s32 unk270;
};

struct Unk_func_00003988_0 {
    u8 pad0[0x258];
    s32 unk258;
    s32 unk25C;
};

struct Unk_func_00003A9C_0 {
    u8 pad0[0x2BC];
    u16 unk2BC;
};

struct Unk_func_00003AA8_0 {
    u8 pad0[0x2BC];
    s16 unk2BC;
};

struct Unk_func_00003B7C_temp_v1 {
    u8 pad0[0x348];
    s32 unk348;
};

struct Unk_func_0000455C_0 {
    u8 pad0[0x264];
    s32 unk264;
    s32 unk268;
    s32 unk26C;
};

struct Unk_func_00004670_0 {
    u8 pad0[0x30C];
    s32 unk30C;
    u8 pad310[0x4];
    u8 unk314;
};

struct Unk_func_000046C0_0 {
    u8 pad0[0x30C];
    s32 unk30C;
    u8 pad310[0x4];
    u8 unk314;
};

struct Unk_func_000048EC_0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
    u8 pad30[0xD4];
    s32 unk104;
    s32 unk108;
};

struct Unk_func_0000499C_0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
    u8 pad30[0xD4];
    s32 unk104;
    s32 unk108;
};

struct Unk_func_00004BB4_0 {
    u8 pad0[0xF0];
    s8 unkF0;
};

struct Unk_func_00004C20_0 {
    u8 pad0[0xF1];
    s8 unkF1;
};

struct Unk_func_00004C8C_0 {
    u8 pad0[0xF2];
    s8 unkF2;
};

struct Unk_func_0000507C_2 {
    s32 unk0;
    s32 * unk4;
};

struct Unk_func_00006BA0_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00007A94_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00007EE4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
    s32 unk14;
    s8 unk18;
    s8 unk19;
    u8 pad1A[0x2];
    s32 unk1C;
    s8 unk20;
    u8 pad21[0x1F];
    s8 unk40;
};

struct Unk_func_00008538_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00008590_0 {
    u8 pad0[0x20];
    u8 unk20;
};

struct Unk_func_000085D0_0 {
    u8 pad0[0x20];
    u8 unk20;
};

struct Unk_func_00009148_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000094B8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};

struct Unk_func_00009528_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[0x3];
    s32 unk10;
};

struct Unk_func_00009598_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};

struct Unk_func_00009610_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
};

struct Unk_func_0000972C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s8 unkC;
};

struct Unk_func_00009798_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s8 unkC;
};

struct Unk_func_00009808_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00009840_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00009908_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0000994C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00009CA4_temp_v0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(void (*)());
};

struct Unk_func_0000A91C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000A958_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0000A9F8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000B604_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0000B650_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0000B678_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0000B6A0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0000B7D0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x1E];
    s8 unk26;
    s8 unk27;
};

struct Unk_func_0000B818_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x1E];
    s8 unk26;
    u8 unk27;
};

struct Unk_func_0000BBD8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00010E4C_temp_v0 {
    u8 pad0[0x314];
    u8 unk314;
};

struct Unk_func_00011328_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000113F4_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00011430_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001146C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000114DC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00011518_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_00011574_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_000115F4_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000117C8_0 {
    u8 pad0[0xA0];
    struct Unk_func_000117C8_temp_v1 *unkA0;
};

struct Unk_func_000117C8_temp_v1 {
    u8 pad0[0x34];
    s8 unk34;
};

struct Unk_func_000117FC_0 {
    u8 pad0[0xA0];
    s32 unkA0;
};

struct Unk_func_00011830_0 {
    u8 pad0[0xA0];
    struct Unk_func_00011830_temp_v1 *unkA0;
};

struct Unk_func_00011830_temp_v1 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00012BF8_0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00012BF8_temp_v0 {
    u8 pad0[0x348];
    s32 unk348;
};

struct Unk_func_00012C70_0 {
    u8 pad0[0x40];
    s8 unk40;
};

struct Unk_func_00012C94_0 {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[0x623];
    s32 unk664;
};

struct Unk_func_00012CD8_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_00012CD8_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00013A5C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00013A78_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00013AAC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00014300_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
    u8 pad1EC[0x158];
    s8 unk344;
};

struct Unk_func_0001432C_0 {
    u8 pad0[0x1E8];
    void * unk1E8;
    u8 pad1EC[0x158];
    s8 unk344;
};

struct Unk_func_000145C8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    u8 padC[0x20];
    s32 unk2C;
};

struct Unk_func_00014640_0 {
    u8 pad0[0x4];
    void *unk4;
    u8 pad8[0x24];
    s32 unk2C;
};

struct Unk_func_00014A10_0 {
    u8 pad0[0x52];
    s8 unk52;
};

struct Unk_func_00014A5C_0 {
    s32 unk0;
    u8 pad4[0x34];
    s32 unk38;
    u8 pad3C[0x8];
    void *unk44;
    s32 unk48;
};

struct Unk_func_00014AB8_0 {
    s32 unk0;
    u8 pad4[0x34];
    s32 unk38;
    u8 pad3C[0x8];
    void *unk44;
    s32 unk48;
};

struct Unk_func_00014B14_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00014BC0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00014D6C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00015C70_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_000163CC_0 {
    struct Unk_func_000163CC_temp_v0 *unk0;
    u8 pad4[0x40];
    s32 unk44;
};

struct Unk_func_000163CC_temp_v0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_00016720_0 {
    s32 unk0;
    u8 pad4[0x1C];
    void ** unk20;
    u8 pad24[0x4];
    void ** unk28;
    u8 pad2C[0x4];
    void ** unk30;
};

struct Unk_func_00016ADC_0 {
    s32 unk0;
    u8 pad4[0x20];
    void ** unk24;
    u8 pad28[0x4];
    void ** unk2C;
    u8 pad30[0x4];
    void ** unk34;
};

struct Unk_func_00016BBC_0 {
    u8 pad0[0x20];
    struct Unk_Unk_func_00016BBC_0_20 *unk20;
    struct Unk_Unk_func_00016BBC_0_24 *unk24;
};

struct Unk_func_000176F4_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00017F2C_0 {
    u8 pad0[0x9C];
    s32 unk9C;
    u8 padA0[0x4];
    s32 unkA4;
};

struct Unk_func_00018058_0 {
    u8 pad0[0x6C];
    s32 unk6C;
    u8 pad70[0xC];
    s32 unk7C;
};

struct Unk_func_00018074_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018090_0 {
    u8 pad0[0x4];
    void * unk4;
};

struct Unk_func_00018170_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018194_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000181A0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000182A0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000182A8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000182B0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000182B8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000182C0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000182C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000182D0_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_000182D8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000182E4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000182F0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00018314_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00018320_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001832C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00018338_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001840C_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00018414_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001841C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00018424_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00018430_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00018438_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00018440_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000184D4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000184DC_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000184E4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000184EC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000184F4_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00018508_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018510_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018524_0 {
    u8 pad0[0x74];
    s32 unk74;
};

struct Unk_func_00018DBC_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00018DC4_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_00018DCC_0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x14];
    s32 unk50;
};

struct Unk_func_00018DDC_0 {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad44[0x8];
    s32 unk4C;
};

struct Unk_func_00018E78_0 {
    struct Unk_Unk_func_00018E78_0_0 *unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x40];
    s32 unk70;
};

struct Unk_func_00018FBC_0 {
    u8 pad0[0x80];
    s32 unk80;
};

struct Unk_func_0001910C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00019128_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000192A4_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_000192B0_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_00019ED4_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0001A23C_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_0001AA34_0 {
    u8 pad0[0xA4];
    s32 unkA4;
    s32 unkA8;
    u8 padAC[0x8];
    s32 unkB4;
    s32 unkB8;
    u8 padBC[0x4];
    s32 unkC0;
    u8 padC4[0x4];
    s32 unkC8;
};

struct Unk_func_0001AAF0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001AB0C_0 {
    u8 pad0[0x4];
    void * unk4;
};

struct Unk_func_0001AC44_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0001AC4C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001AC54_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001AC5C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001AC68_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001AC70_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001AC78_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001ACD8_0 {
    u8 pad0[0x80];
    s32 unk80;
};

struct Unk_func_0001AD50_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
};

struct Unk_func_0001AEC8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0001AEF0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0001AF1C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0001AF60_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001B1B0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0001B324_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_0001B38C_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001B3B0_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001C130_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_0001C3D4_0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct Unk_func_0001CAEC_0 {
    u8 pad0[0x4];
    struct Unk_Unk_func_0001CAEC_0_4 *unk4;
};

struct Unk_func_0001CAF8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001CC34_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001CC3C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001CC44_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001CC4C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001CC58_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001CC60_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001CC68_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001CCAC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001CCB4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001CCC8_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001CCD0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001CCDC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001CCF8_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001CD7C_0 {
    u8 pad0[0x70];
    s32 unk70;
};

struct Unk_func_0001D4D0_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0001D54C_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_0001D558_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_0001D908_0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x8];
    struct Unk_Unk_func_0001D908_0_38 *unk38;
};

struct Unk_func_0001DC44_0 {
    u8 pad0[0x38];
    void ** unk38;
};

struct Unk_func_0001E0A8_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001E0B0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001E0B8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001E0C0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0001E0CC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001E0D4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001E0DC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001E5BC_0 {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x58];
    s32 unkB8;
};

struct Unk_func_0001E81C_0 {
    u8 pad0[0x60];
    s32 unk60;
    u8 pad64[0x10];
    s32 unk74;
    u8 pad78[0x44];
    s32 unkBC;
};

struct Unk_func_0001E918_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x80];
    s32 unkB4;
};

struct Unk_func_0001E96C_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0001FA90_0 {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x58];
    s32 unkB8;
};

struct Unk_func_0001FCA4_0 {
    u8 pad0[0x60];
    s32 unk60;
    u8 pad64[0x10];
    s32 unk74;
    u8 pad78[0x8C];
    s32 unk104;
};

struct Unk_func_0001FDA0_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x80];
    s32 unkB4;
    u8 padB8[0x4];
    s8 unkBC;
};

struct Unk_func_0001FDF8_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00020C04_0 {
    u8 pad0[0x3];
    s8 unk3;
};

struct Unk_func_00021724_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00021B08_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000226E4_0 {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x90];
    s8 unkF0;
    u8 padF1[0xB];
    s32 unkFC;
};

struct Unk_func_00022E5C_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00023230_0 {
    u8 pad0[0xE8];
    s8 unkE8;
};

struct Unk_func_00023E68_0 {
    u8 pad0[0xF4];
    s32 unkF4;
    s32 unkF8;
};

struct Unk_func_000243A4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x8];
    s8 unkC;
};

struct Unk_func_000243B8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x8];
    s8 unkC;
};

struct Unk_func_000244BC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00024508_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    u8 padC[0x48];
    s32 unk54;
    u8 pad58[0xA0];
    void ** unkF8;
};

struct Unk_func_0002458C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00024DE0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00024F10_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00025030_0 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_func_00025A70_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x10];
    s8 unk20;
    u8 pad21[0x1F];
    s32 unk40;
};

struct Unk_func_000262B0_0 {
    void ** unk0;
    u8 pad4[0x8];
    void ** unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
};

struct Unk_func_00026400_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_00026BDC_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00026BE4_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00026BF4_0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 unk30;
    u8 pad31[0x2B];
    u32 unk5C;
};

struct Unk_func_00026CAC_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_00026D1C_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_00026D28_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_000273DC_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_func_000273E8_0 {
    u8 pad0[0x30];
    s8 unk30;
};

struct Unk_vt_func_00013C4C_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_00013C70_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_00013C94_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00013CDC_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00013D00_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_00013D24_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_00016720_temp_a0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_00016720_temp_a0_2 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_00016720_temp_a0_3 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_00016720_temp_a0_4 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_00016720_temp_a0_5 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_00016ADC_temp_a0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_00016ADC_temp_a0_2 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_00016ADC_temp_a0_3 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_00016ADC_temp_a0_4 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_00016ADC_temp_a0_5 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_0001D908_temp_a0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **);
};

struct Unk_vt_func_0001F4D0_arg0 {
    u8 pad0[0x54];
    M2C_UNK (*unk54)();
};

struct Unk_vt_func_0001F4F4_arg0 {
    u8 pad0[0x58];
    M2C_UNK (*unk58)();
};

struct Unk_vt_func_00020ABC_arg0 {
    u8 pad0[0x54];
    M2C_UNK (*unk54)();
};

struct Unk_vt_func_00020AE0_arg0 {
    u8 pad0[0x58];
    M2C_UNK (*unk58)();
};

struct Unk_vt_func_0002435C_arg0 {
    u8 pad0[0x54];
    M2C_UNK (*unk54)();
};

struct Unk_vt_func_00024380_arg0 {
    u8 pad0[0x58];
    M2C_UNK (*unk58)();
};

struct Unk_vt_func_00024E7C_temp_a0 {
    u8 pad0[0x48];
    M2C_UNK (*unk48)(void **, M2C_UNK);
};

struct Unk_vt_func_000262B0_temp_a0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(void **);
};

struct Unk_vt_func_00026300_temp_a0 {
    u8 pad0[0x58];
    M2C_UNK (*unk58)(void **);
};

#ifndef __cplusplus
typedef struct Class_00021AB0 Class_00021AB0;
typedef struct Class_00021F30 Class_00021F30;
typedef struct Class_00023DA0 Class_00023DA0;
typedef struct Class_00029720 Class_00029720;
typedef struct Class_00029A28 Class_00029A28;
typedef struct Class_0002A060_2 Class_0002A060_2;
typedef struct Class_0002A310 Class_0002A310;
typedef struct Class_0002A878 Class_0002A878;
typedef struct Class_0002A910 Class_0002A910;
typedef struct Class_0002A9A8 Class_0002A9A8;
typedef struct Class_0002A9C0 Class_0002A9C0;
typedef struct Class_0002A9D0 Class_0002A9D0;
typedef struct Class_0002AAF0 Class_0002AAF0;
typedef struct Class_0002AD10 Class_0002AD10;
typedef struct Class_0002AE28 Class_0002AE28;
typedef struct Class_0002AE28_2 Class_0002AE28_2;
typedef struct Class_0002AE78 Class_0002AE78;
typedef struct Class_0002AE90 Class_0002AE90;
typedef struct Class_0002AED8 Class_0002AED8;
typedef struct Class_0002AED8_2 Class_0002AED8_2;
typedef struct Class_0002AED8_3 Class_0002AED8_3;
typedef struct Class_0002AED8_4 Class_0002AED8_4;
typedef struct Class_0002AEF8 Class_0002AEF8;
typedef struct Class_0002AEF8_2 Class_0002AEF8_2;
typedef struct Class_0002AF40 Class_0002AF40;
typedef struct Class_0002B000 Class_0002B000;
typedef struct Class_0002B000_2 Class_0002B000_2;
typedef struct Class_0002B078 Class_0002B078;
typedef struct Class_0002B158 Class_0002B158;
typedef struct Class_0002B4C8 Class_0002B4C8;
typedef struct Class_0002B4C8_2 Class_0002B4C8_2;
typedef struct Class_0002B4F8 Class_0002B4F8;
typedef struct Class_0002B5F0 Class_0002B5F0;
typedef struct Class_0002B740 Class_0002B740;
typedef struct Class_0002B7F0 Class_0002B7F0;
typedef struct Class_0002B8F0 Class_0002B8F0;
typedef struct Class_0002C080 Class_0002C080;
typedef struct Class_0002C080_2 Class_0002C080_2;
typedef struct Class_0002C150 Class_0002C150;
typedef struct Class_0002C1D0 Class_0002C1D0;
typedef struct Class_0002C258 Class_0002C258;
typedef struct Class_0002C2B8 Class_0002C2B8;
typedef struct MessageDialog MessageDialog;
typedef struct PhApplication PhApplication;
typedef struct PhSRender PhSRender;
struct Class_00021AB0 {
    void *vptr;
};
struct Class_00021F30 {
    void *vptr;
};
struct Class_00023DA0 {
    void *vptr;
};
struct Class_00029720 {
    void *vptr;
};
struct Class_00029A28 {
    void *vptr;
};
struct Class_0002A060_2 {
    void *vptr;
};
struct Class_0002A310 {
    void *vptr;
    s32 unk4;
};
struct Class_0002A878 {
    void *vptr;
};
struct Class_0002A910 {
    void *vptr;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};
struct Class_0002A9A8 {
    void *vptr;
};
struct Class_0002A9C0 {
    void *vptr;
};
struct Class_0002A9D0 {
    void *vptr;
};
struct Class_0002AAF0 {
    void *vptr;
};
struct Class_0002AD10 {
    void *vptr;
};
struct Class_0002AE28 {
    void *vptr;
};
struct Class_0002AE28_2 {
    void *vptr;
};
struct Class_0002AE78 {
    void *vptr;
};
struct Class_0002AE90 {
    void *vptr;
};
struct Class_0002AED8 {
    void *vptr;
};
struct Class_0002AED8_2 {
    void *vptr;
};
struct Class_0002AED8_3 {
    void *vptr;
};
struct Class_0002AED8_4 {
    void *vptr;
};
struct Class_0002AEF8 {
    void *vptr;
};
struct Class_0002AEF8_2 {
    void *vptr;
};
struct Class_0002AF40 {
    void *vptr;
};
struct Class_0002B000 {
    void *vptr;
};
struct Class_0002B000_2 {
    void *vptr;
};
struct Class_0002B078 {
    void *vptr;
};
struct Class_0002B158 {
    void *vptr;
    s32 unk4;
};
struct Class_0002B4C8 {
    void *vptr;
};
struct Class_0002B4C8_2 {
    void *vptr;
};
struct Class_0002B4F8 {
    void *vptr;
};
struct Class_0002B5F0 {
    void *vptr;
};
struct Class_0002B740 {
    void *vptr;
    u8 pad4[0x8];
    s8 unkC;
};
struct Class_0002B7F0 {
    void *vptr;
};
struct Class_0002B8F0 {
    void *vptr;
};
struct Class_0002C080 {
    void *vptr;
    u8 pad4[0x8];
    s8 unkC;
};
struct Class_0002C080_2 {
    void *vptr;
};
struct Class_0002C150 {
    void *vptr;
    u8 pad4[0x8];
    s8 unkC;
};
struct Class_0002C1D0 {
    void *vptr;
    u8 pad4[0x8];
    s8 unkC;
};
struct Class_0002C258 {
    void *vptr;
};
struct Class_0002C2B8 {
    void *vptr;
};
struct MessageDialog {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
#endif

extern s8 D_00024834;
extern s8 D_00024835;
extern s32 D_00024838;
extern M2C_UNK D_00026FEC;
extern s32 D_00027108;
extern s8 D_00027120;
extern s32 D_00027124;
extern s32 D_00027128;
extern s32 D_0002712C;
extern s32 D_00027130;
extern s8 D_00027160;
extern s8 D_00027161;
extern s32 D_00027164;
extern M2C_UNK D_000291A8;
extern M2C_UNK D_0002970C;
extern M2C_UNK D_00029720;
extern M2C_UNK D_00029D88;
extern M2C_UNK D_0002A070;
extern M2C_UNK D_0002A07C;
extern M2C_UNK D_0002A274;
extern M2C_UNK D_0002A310;
extern M2C_UNK D_0002A44C;
extern M2C_UNK D_0002A7A8;
extern M2C_UNK D_0002A910;
extern M2C_UNK D_0002A9A8;
extern M2C_UNK D_0002A9C0;
extern M2C_UNK D_0002A9D0;
extern M2C_UNK D_0002AAF0;
extern M2C_UNK D_0002AAF8;
extern M2C_UNK D_0002AE28;
extern M2C_UNK D_0002AE78;
extern M2C_UNK D_0002AE90;
extern M2C_UNK D_0002AED8;
extern M2C_UNK D_0002AEF8;
extern M2C_UNK D_0002AFA0;
extern M2C_UNK D_0002B000;
extern M2C_UNK D_0002B158;
extern M2C_UNK D_0002B4C8;
extern M2C_UNK D_0002B7F0;
extern M2C_UNK D_0002BDD8;
extern M2C_UNK D_0002C150;
extern s32 D_0002C1D0;
extern s32 D_0002C850;
extern M2C_UNK D_0002C854;
extern s8 D_0002C9B0;
extern s32 D_0002C9C4;
extern s32 D_0002C9C8;
extern struct Unk_D_0002C9D0 *D_0002C9D0;
extern s32 D_0002C9EC;
extern u8 D_0002CAE5;
extern u8 D_0002CAE6;
extern s32 D_0002CB20;
extern s32 D_0002CB24;
extern s32 D_0002CB28;
extern struct Unk_D_0002CB34 *D_0002CB34;
extern s32 D_0002CB38;
extern s32 D_0002CB3C;
extern s32 D_0002CB40;
extern s32 D_0002CB44;
extern s32 D_0002CB48;
extern s32 D_0002CB4C;
extern s8 D_0002CB58;
extern s8 D_0002CB59;
extern s8 D_0002CB68;
extern s32 D_0002CC00;
extern M2C_UNK D_0002CC10;
extern u8 D_0002CC60;
extern M2C_UNK func_00000320;
extern M2C_UNK func_00001DC4;
extern M2C_UNK func_00001E50;
extern M2C_UNK func_00005240;
extern M2C_UNK func_00008E50;
extern M2C_UNK func_0000D9E8;

M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK _ZN14Class_00021AB0D0Ev(s32);
M2C_UNK _ZN14Class_00021AB0D1Ev(s32);
s32 _ZN14Class_00023DA0D2Ev(s32);
void _ZN14Class_00029720D0Ev(M2C_UNK **arg0);
void _ZN14Class_00029720D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_00029A28D0Ev(s32);
M2C_UNK _ZN14Class_00029A28D1Ev(s32);
void _ZN14Class_0002A310C1Ev(struct Unk_func_0000B604_0 *arg0);
void _ZN14Class_0002A310D0Ev(struct Unk_func_0000B6A0_0 *arg0);
void _ZN14Class_0002A310D1Ev(struct Unk_func_0000B678_0 *arg0);
void _ZN14Class_0002A310D2Ev(struct Unk_func_0000B650_0 *arg0);
void _ZN14Class_0002A910D0Ev(struct Unk_func_00013A78_0 *arg0);
void _ZN14Class_0002A910D1Ev(struct Unk_func_00013A5C_0 *arg0);
void _ZN14Class_0002A9A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002A9A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002A9C0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002A9C0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002A9D0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002A9D0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AAF0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AAF0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AAF0D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0002AD10D0Ev(s32);
M2C_UNK _ZN14Class_0002AD10D1Ev(s32);
void _ZN14Class_0002AE28D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AE28D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AE78D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AE78D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AE90D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AE90D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AED8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AED8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002AEF8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002AEF8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0002B000D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002B000D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0002B078D0Ev(s32);
M2C_UNK _ZN14Class_0002B078D1Ev(s32);
void _ZN14Class_0002B158D0Ev(struct Unk_func_0001AEF0_0 *arg0);
void _ZN14Class_0002B158D2Ev(struct Unk_func_0001AEC8_0 *arg0);
void _ZN14Class_0002B4C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002B4C8D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0002B740D0Ev(s32);
M2C_UNK _ZN14Class_0002B740D1Ev(s32);
void _ZN14Class_0002B7F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002B7F0D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0002B8F0D0Ev(s32);
M2C_UNK _ZN14Class_0002B8F0D1Ev(s32);
M2C_UNK _ZN14Class_0002C080D0Ev(s32);
M2C_UNK _ZN14Class_0002C080D1Ev(s32);
void _ZN14Class_0002C150C1Ev(M2C_UNK **arg0);
void _ZN14Class_0002C150C2Ev(M2C_UNK **arg0);
void _ZN14Class_0002C150D0Ev(M2C_UNK **arg0);
void _ZN14Class_0002C150D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0002C150D2Ev(void *self);
M2C_UNK _ZN14Class_0002C1D0D0Ev(s32);
M2C_UNK _ZN14Class_0002C1D0D1Ev(s32);
void _ZN14Class_0002C1D0D2Ev(s32 **arg0);
void _ZN16Class_0002AE28_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002AE28_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_3D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_3D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_4D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002AED8_4D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002AEF8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002AEF8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002B000_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002B000_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0002B4C8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0002B4C8_2D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN16Class_0002C080_2D0Ev(s32);
M2C_UNK _ZN16Class_0002C080_2D1Ev(s32);
void func_0000018C(void);
void func_0000018C_v310(void);
void func_0000018C_v311(void);
s32 func_000001C4(void);
void func_000001E4(void);
void func_0000020C(void);
M2C_UNK func_000002D4(M2C_UNK);
void func_00000474(void);
void func_000004C8(s32 arg0);
void func_000005DC(void);
void func_0000097C(M2C_UNK (*arg0)(M2C_UNK));
void func_00000AC4(M2C_UNK (*arg0)(M2C_UNK));
void func_00000C38(void);
void func_00000C40(void);
void func_00000C48(void);
void func_00001430(struct Unk_func_00001430_0 *arg0, M2C_UNK arg1);
M2C_UNK func_00001534(...);
M2C_UNK func_00001608(M2C_UNK, M2C_UNK);
M2C_UNK func_00001650(M2C_UNK, M2C_UNK);
M2C_UNK func_0000170C(...);
M2C_UNK func_0000177C(...);
M2C_UNK func_000017EC(...);
void func_00001854(s32 arg0);
M2C_UNK func_00001874(M2C_UNK, M2C_UNK);
s32 func_00001888(void);
void func_000018F0(void);
void func_00001910(void);
void func_00001930(s32 arg0, s32 arg1);
void func_00001958(void);
u8 func_00001974(void);
s32 func_00001988(void);
s32 func_000019A0(void);
s32 func_000019C4(s32, s32);
void func_000019CC(void);
void func_000019F8(void);
void func_00001A24(struct Unk_func_00001A24_0 *arg0);
void func_00001B64(struct Unk_func_00001B64_0 *arg0);
void func_00001BB4(struct Unk_func_00001B64_0 *arg0);
void *func_00001C04(...);
M2C_UNK func_00001C5C(...);
void func_00001CA8(struct Unk_func_00001A24_0 *arg0);
void func_00001CF4(struct Unk_func_00001B64_0 *arg0);
M2C_UNK func_00001D3C(void *);
M2C_UNK func_00001D7C(void *);
void func_00001E08(void *arg0);
void func_00001F34(void *arg0);
s32 func_00001FA4(s32, s32);
void func_00001FD8(M2C_UNK **arg0);
s32 func_00001FE4(s32, s32, s32);
void func_00002000(M2C_UNK **arg0);
s32 func_00002038(struct Unk_func_00002038_0 *arg0);
s32 func_00002044(s32, s32);
s32 func_00002094(struct Unk_func_00002094_0 *arg0, s32 arg1);
s32 func_000020CC(void);
s32 func_00002204(s32);
M2C_UNK func_000022B8(s32);
M2C_UNK func_00002330(s32);
s32 func_00002478(...);
s32 func_000024D0(void);
void func_00002608(void);
M2C_UNK func_0000263C(s32);
M2C_UNK func_00002710(s32);
s32 func_000029A4(void);
void func_00002C48(void);
void func_00002C4C(void);
s32 func_00002C68(void);
void func_00002C8C(void *arg0, s32 arg1);
void func_00002C90(s32 arg0);
void func_00002CAC(s32 arg0);
void func_00002CC8(struct Unk_func_00002CC8_0 *arg0);
M2C_UNK func_00002D9C(s32);
void func_000032AC(void *arg0);
void func_000032FC(void *arg0);
s32 func_00003338(void *arg0, s32 arg1);
s32 func_00003388(void);
s32 func_00003390(s32, s32);
s32 func_00003548(void);
void func_00003678(void *arg0, s32 arg1);
s32 func_00003790(s32, s32);
void func_000037E4(struct Unk_func_000037E4_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00003880(s32 arg0);
void func_00003988(struct Unk_func_00003988_0 *arg0);
u16 func_00003A9C(struct Unk_func_00003A9C_0 *arg0, u16 arg1);
s32 func_00003AA8(struct Unk_func_00003AA8_0 *arg0);
void func_00003B60(void);
s32 func_00003B7C(void);
s32 func_0000407C(s32, s32);
void func_00004390(s32 arg0);
s32 func_000043C4(s32);
s32 func_00004470(s32, s32);
s32 func_000044A4(s32);
s32 func_000044F4(...);
s32 func_0000455C(struct Unk_func_0000455C_0 *arg0);
void func_000045C0(void *arg0);
s32 func_00004634(s32, s32);
void func_00004670(struct Unk_func_00004670_0 *arg0);
void func_000046C0(struct Unk_func_000046C0_0 *arg0);
s32 func_00004794(s32, s32);
void func_0000486C(void);
void func_000048EC(struct Unk_func_000048EC_0 *arg0);
void func_0000494C(s32 arg0);
void func_00004968(s32 arg0);
s32 func_00004978(s32);
void func_00004984(void);
void func_0000498C(void);
s32 func_00004994(s32);
void func_0000499C(struct Unk_func_0000499C_0 *arg0);
s32 func_00004A1C(s32, s32, s32);
s32 func_00004A4C(void);
s32 func_00004AA4(void);
s32 func_00004B44(s32, s32);
void func_00004BB4(struct Unk_func_00004BB4_0 *arg0, M2C_UNK arg1);
void func_00004C20(struct Unk_func_00004C20_0 *arg0, M2C_UNK arg1);
s32 func_00004C2C(s32, s32);
void func_00004C8C(struct Unk_func_00004C8C_0 *arg0, s32 arg1);
M2C_UNK func_00004CF8(void *);
void func_00004D0C(void *arg0);
s32 func_00004D30(s32);
void func_00004E04(s8 arg0);
void func_00004E10(s32 arg0);
void func_00004E1C(s32 arg0, s32 arg1, s32 arg2);
void func_0000507C(s32 arg0, s32 arg1, struct Unk_func_0000507C_2 *arg2);
s32 func_000053A8(void);
M2C_UNK func_000053DC(...);
void func_000056E0(void);
void func_00005C30(void);
void func_00005C38(void);
s32 func_00005C44(s32);
s32 func_00005D04(s32);
void func_00005E70(void);
void func_00005EB4(void);
void func_0000608C(void);
s32 func_000060B0(s32, s32);
void func_000060D0(void);
void func_000060D8(s32 arg0);
void func_000060F0(s32 arg0, s32 arg1);
void func_00006154(void);
s32 func_00006544(s32, s32);
void func_00006604(void);
void func_000067E0(s32 arg0);
s32 func_000069A8(void);
M2C_UNK func_00006A9C(s32, M2C_UNK);
void func_00006BA0(struct Unk_func_00006BA0_0 *arg0, s32 arg1);
M2C_UNK func_00006CD4(s32);
M2C_UNK func_00006E3C(s32, M2C_UNK);
M2C_UNK func_000075D8(s32, M2C_UNK);
M2C_UNK func_00007990(void *, M2C_UNK);
M2C_UNK func_000079C4(void *);
void func_00007A94(struct Unk_func_00007A94_0 *arg0);
s32 func_00007CB8(s32, s32);
void func_00007EE4(struct Unk_func_00007EE4_0 *arg0);
M2C_UNK func_00007FD8(s32, M2C_UNK, M2C_UNK);
void func_000081A8(s32 arg0, s32 *arg1, M2C_UNK arg2, M2C_UNK arg3);
M2C_UNK func_00008458(s32, M2C_UNK);
void func_00008538(struct Unk_func_00008538_0 *arg0);
M2C_UNK func_0000855C(s32);
void func_00008590(struct Unk_func_00008590_0 *arg0);
void func_000085D0(struct Unk_func_000085D0_0 *arg0);
void func_000086A0(void);
void func_000086B0(s32 *arg0, s32 arg1);
M2C_UNK func_000086F0(s32, s32);
s32 func_0000873C(void);
M2C_UNK func_00008804(...);
M2C_UNK func_00008854(M2C_UNK);
void func_00008860(s32 arg0, s32 arg1, s32 arg2);
void func_0000887C(void);
void func_00008884(void);
M2C_UNK func_00008A70(...);
void func_00008B3C(void);
void func_00008D8C(void);
M2C_UNK func_0000903C(void *, M2C_UNK);
M2C_UNK func_00009080(void *, M2C_UNK, M2C_UNK);
s32 func_000090E0(s32, M2C_UNK);
void func_00009148(struct Unk_func_00009148_0 *arg0, u32 arg1);
M2C_UNK func_0000916C(s32);
void func_000092EC(void);
void func_00009348(void);
void func_00009364(void);
s32 func_00009380(void);
M2C_UNK func_000093BC(...);
s32 func_000093F8(void);
u8 func_00009434(void);
s32 func_00009460(void);
M2C_UNK func_0000948C(...);
void func_000094B8(struct Unk_func_000094B8_0 *arg0);
void func_00009528(struct Unk_func_00009528_0 *arg0);
void func_00009598(struct Unk_func_00009598_0 *arg0);
void func_00009610(struct Unk_func_00009610_0 *arg0);
M2C_UNK func_00009688(...);
M2C_UNK func_000096E0(...);
void func_0000972C(struct Unk_func_0000972C_0 *arg0);
void func_00009798(struct Unk_func_00009798_0 *arg0);
void func_00009808(struct Unk_func_00009808_0 *arg0);
void func_00009840(struct Unk_func_00009840_0 *arg0);
M2C_UNK func_00009894(...);
s32 func_000098E0(void *);
s32 func_000098F0(void *);
void func_00009908(struct Unk_func_00009908_0 *arg0);
void func_0000994C(struct Unk_func_0000994C_0 *arg0);
void func_00009990(s32 arg0);
void func_000099CC(s32 arg0);
void *func_00009A08(...);
s32 func_00009A60(void);
void func_00009C5C(void);
void func_00009C7C(void);
void func_00009CA4(s32 arg0);
s32 func_00009D04(s32, s32, s32);
M2C_UNK func_00009FB4(s32, M2C_UNK);
s32 func_0000A008(s32, s32, s32);
s32 func_0000A1B4(s32, s32, s32);
void func_0000A3E8(void);
M2C_UNK func_0000A41C(s32, M2C_UNK);
void func_0000A91C(struct Unk_func_0000A91C_0 *arg0);
s32 func_0000A958(struct Unk_func_0000A958_0 *arg0);
void func_0000A9F8(struct Unk_func_0000A9F8_0 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_0000AA44(...);
s32 func_0000AB64(s32);
void func_0000AB94(void);
M2C_UNK func_0000AD10(...);
s32 func_0000AD1C(void);
void func_0000B604(struct Unk_func_0000B604_0 *arg0);
void func_0000B650(struct Unk_func_0000B650_0 *arg0);
void func_0000B678(struct Unk_func_0000B678_0 *arg0);
void func_0000B6A0(struct Unk_func_0000B6A0_0 *arg0);
M2C_UNK func_0000B778(void *);
void func_0000B7D0(struct Unk_func_0000B7D0_0 *arg0);
u8 func_0000B818(struct Unk_func_0000B818_0 *arg0);
s32 func_0000BBD8(struct Unk_func_0000BBD8_0 *arg0, s32 arg1);
void func_0000C014(void);
void func_0000C028(void);
void func_0000C4C8(s32 *arg0, s32 arg1);
s32 func_0000C5F8(s32);
void func_0000C920(void);
void func_0000C928(void);
void func_0000CA00(void);
void func_0000CA94(void);
void func_0000CCBC(void);
M2C_UNK func_0000CECC(...);
void func_0000D56C(void *arg0);
void func_0000D6D4(void);
M2C_UNK func_0000D780(M2C_UNK);
s32 func_0000D890(void);
void func_0000D8D4(void);
void func_0000D9B8(void);
void func_0000DB64(void);
void func_0000DB9C(void);
void func_0000DBE4(void);
void func_0000DC60(void);
M2C_UNK func_0000DE58(M2C_UNK, M2C_UNK);
void func_0000DF70(void);
void func_0000DF90(void);
void func_0000E028(void);
M2C_UNK func_0000ECCC(M2C_UNK);
void func_0000F760(void);
void func_0000F850(void);
void func_0000F86C(void);
void func_0000F9B8(void);
void func_000101E8(void);
s32 func_000103B8(s32 arg0, M2C_UNK arg1);
void func_00010CC4(void);
void func_00010CCC(void);
M2C_UNK func_00010DB8(...);
void func_00010E4C(void);
void func_00010F44(void);
s32 func_00011328(struct Unk_func_00011328_0 *arg0);
s32 func_000113F4(struct Unk_func_000113F4_0 *arg0);
s32 func_00011430(struct Unk_func_00011430_0 *arg0);
s32 func_0001146C(struct Unk_func_0001146C_0 *arg0);
s32 func_000114DC(struct Unk_func_000114DC_0 *arg0);
s32 func_00011518(struct Unk_func_00011518_0 *arg0, s32 arg1);
s32 func_00011574(struct Unk_func_00011574_0 *arg0, s32 arg1);
s32 func_000115F4(struct Unk_func_000115F4_0 *arg0, s32 arg1);
void func_000117C8(struct Unk_func_000117C8_0 *arg0);
s32 func_000117FC(struct Unk_func_000117FC_0 *arg0, s32 arg1);
s32 func_00011830(struct Unk_func_00011830_0 *arg0);
s32 func_0001184C(s32, s32, s32);
void func_00011B18(M2C_UNK **arg0);
s32 func_00011B40(void);
s32 func_00011B48(void);
void func_00011B50(void);
void func_00011B58(void);
void func_00011B60(void);
void func_00011B68(void);
s32 func_00011B70(void);
s32 func_00011BDC(void);
s32 func_00011C14(s32 arg0);
s32 func_00011C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00011D14(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00011D9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00012A70(...);
void func_00012BF8(struct Unk_func_00012BF8_0 *arg0);
void func_00012C70(struct Unk_func_00012C70_0 *arg0);
void func_00012C94(struct Unk_func_00012C94_0 *arg0);
void func_00012CD8(struct Unk_func_00012CD8_0 *arg0, struct Unk_func_00012CD8_1 *arg1);
void func_00013398(void);
void func_000138FC(s32 *arg0, s32 arg1);
M2C_UNK func_0001391C(void *, M2C_UNK);
M2C_UNK func_00013994(...);
void func_000139B4(M2C_UNK **arg0);
void func_000139C4(M2C_UNK **arg0);
void func_000139EC(M2C_UNK **arg0);
void func_000139FC(M2C_UNK **arg0);
void func_00013A24(M2C_UNK **arg0);
void func_00013A34(M2C_UNK **arg0);
void func_00013A5C(struct Unk_func_00013A5C_0 *arg0);
void func_00013A78(struct Unk_func_00013A78_0 *arg0);
void func_00013AAC(struct Unk_func_00013AAC_0 *arg0, s32 arg1);
void func_00013AD4(s32 arg0, s32 arg1, s32 arg2);
void func_00013AF0(s32 arg0, s32 arg1, float farg0);
void func_00013B0C(s32 arg0, s32 arg1, s32 arg2);
void func_00013C4C(struct Unk_vt_func_00013C4C_arg0 **arg0);
void func_00013C70(struct Unk_vt_func_00013C70_arg0 **arg0);
void func_00013C94(struct Unk_vt_func_00013C94_arg0 **arg0);
void func_00013CDC(struct Unk_vt_func_00013CDC_arg0 **arg0);
void func_00013D00(struct Unk_vt_func_00013D00_arg0 **arg0);
void func_00013D24(struct Unk_vt_func_00013D24_arg0 **arg0);
void func_00013D48(s32 arg0, s32 arg1, s32 arg2);
void func_00013D64(s32 arg0, s32 arg1, s32 arg2);
void func_00013D80(s32 arg0, s32 arg1, s32 arg2);
void func_00013D9C(s32 arg0, s32 arg1, s32 arg2);
void func_00013EB8(void);
s32 func_00013EC0(void);
s32 func_00013EC8(void);
s32 func_00013ED0(void);
s32 func_00013ED8(void);
s32 func_00013EE0(void);
s32 func_00013EE8(void);
s32 func_00013EF0(void);
void func_00013EF8(void);
s32 func_000141F0(s32);
void func_00014300(struct Unk_func_00014300_0 *arg0);
void func_0001432C(struct Unk_func_0001432C_0 *arg0);
void func_00014410(M2C_UNK **arg0);
void func_00014420(M2C_UNK **arg0);
void func_00014430(M2C_UNK **arg0);
s32 func_000145C8(struct Unk_func_000145C8_0 *arg0);
void func_00014640(struct Unk_func_00014640_0 *arg0);
s32 func_000149C4(s32, s32);
s32 func_00014A10(struct Unk_func_00014A10_0 *arg0, s32 arg1);
void func_00014A5C(struct Unk_func_00014A5C_0 *arg0);
void func_00014AB8(struct Unk_func_00014AB8_0 *arg0);
void func_00014B14(struct Unk_func_00014B14_0 *arg0);
void func_00014BC0(struct Unk_func_00014BC0_0 *arg0);
s32 func_00014D6C(struct Unk_func_00014D6C_0 *arg0);
s32 func_00014FC8(s32);
M2C_UNK func_00015124(s32);
s32 func_00015160(s32);
s32 func_000151A4(s32);
s32 func_000151E0(s32);
M2C_UNK func_00015250(s32, s32, s32);
s32 func_0001528C(s32, s32);
void func_000153E4(s32 arg0);
M2C_UNK func_00015400(s32);
M2C_UNK func_000156C8(s32);
s32 func_00015870(s32 *arg0);
void func_00015C70(struct Unk_func_00015C70_0 *arg0);
s32 func_000163CC(struct Unk_func_000163CC_0 *arg0, s32 arg1);
s32 func_00016720(struct Unk_func_00016720_0 *arg0, M2C_UNK arg1);
s32 func_00016ADC(struct Unk_func_00016ADC_0 *arg0, s32 arg1);
s32 func_00016BBC(struct Unk_func_00016BBC_0 *arg0);
s32 func_00016D40(void *arg0, s32 arg1);
M2C_UNK func_00016EE0(s32);
M2C_UNK func_00016F74(s32);
s32 func_0001729C(s32);
s32 func_000176F4(struct Unk_func_000176F4_0 *arg0);
s32 func_0001771C(void *arg0, s32 arg1, s32 arg2);
M2C_UNK func_000178C8(s32);
s32 func_00017F2C(struct Unk_func_00017F2C_0 *arg0);
M2C_UNK func_00017F88(s32);
s32 func_00018058(struct Unk_func_00018058_0 *arg0);
void func_00018074(struct Unk_func_00018074_0 *arg0);
void func_00018090(struct Unk_func_00018090_0 *arg0);
void func_000180AC(s32 arg0);
void func_000180C8(s32 arg0);
void func_000180E4(s32 arg0);
void func_00018100(M2C_UNK **arg0);
void func_00018110(M2C_UNK **arg0);
s32 func_00018118(void *arg0, s32 arg1, s32 arg2);
void func_00018138(M2C_UNK **arg0);
void func_00018148(M2C_UNK **arg0);
void func_00018170(struct Unk_func_00018170_0 *arg0);
s32 func_0001818C(void);
s32 func_00018194(struct Unk_func_00018194_0 *arg0, s32 arg1);
s32 func_000181A0(struct Unk_func_000181A0_0 *arg0);
s32 func_000181A8(s32 arg0);
s32 func_000182A0(struct Unk_func_000182A0_0 *arg0);
s32 func_000182A8(struct Unk_func_000182A8_0 *arg0);
s32 func_000182B0(struct Unk_func_000182B0_0 *arg0);
s32 func_000182B8(struct Unk_func_000182B8_0 *arg0);
s32 func_000182C0(struct Unk_func_000182C0_0 *arg0);
s32 func_000182C8(struct Unk_func_000182C8_0 *arg0);
s32 func_000182D0(struct Unk_func_000182D0_0 *arg0);
s32 func_000182D8(struct Unk_func_000182D8_0 *arg0, s32 arg1);
s32 func_000182E4(struct Unk_func_000182E4_0 *arg0, s32 arg1);
s32 func_000182F0(struct Unk_func_000182F0_0 *arg0, s32 *arg1);
s32 func_00018314(struct Unk_func_00018314_0 *arg0, s32 arg1);
s32 func_00018320(struct Unk_func_00018320_0 *arg0, s32 arg1);
s32 func_0001832C(struct Unk_func_0001832C_0 *arg0, s32 arg1);
s32 func_00018338(struct Unk_func_00018338_0 *arg0, s32 arg1);
s32 func_0001840C(struct Unk_func_0001840C_0 *arg0);
s32 func_00018414(struct Unk_func_00018414_0 *arg0);
s32 func_0001841C(struct Unk_func_0001841C_0 *arg0);
s32 func_00018424(struct Unk_func_00018424_0 *arg0, s32 arg1);
s32 func_00018430(struct Unk_func_00018430_0 *arg0);
s32 func_00018438(struct Unk_func_00018438_0 *arg0);
s32 func_00018440(struct Unk_func_00018440_0 *arg0, s32 arg1);
void func_0001844C(M2C_UNK **arg0);
void func_0001845C(M2C_UNK **arg0);
s32 func_00018484(void);
s32 func_00018490(void);
void func_0001849C(M2C_UNK **arg0);
void func_000184AC(M2C_UNK **arg0);
s32 func_000184D4(struct Unk_func_000184D4_0 *arg0);
s32 func_000184DC(struct Unk_func_000184DC_0 *arg0);
s32 func_000184E4(struct Unk_func_000184E4_0 *arg0);
s32 func_000184EC(struct Unk_func_000184EC_0 *arg0);
s32 func_000184F4(struct Unk_func_000184F4_0 *arg0, s32 arg1);
s32 func_00018500(void);
s32 func_00018508(struct Unk_func_00018508_0 *arg0);
s32 func_00018510(struct Unk_func_00018510_0 *arg0, s32 arg1);
s32 func_0001851C(void);
s32 func_00018524(struct Unk_func_00018524_0 *arg0);
void func_0001852C(M2C_UNK **arg0);
void func_0001853C(M2C_UNK **arg0);
void func_00018564(M2C_UNK **arg0);
void func_00018574(M2C_UNK **arg0);
void func_0001859C(M2C_UNK **arg0);
void func_000185AC(M2C_UNK **arg0);
s32 func_000186CC(s32);
s32 func_00018DBC(struct Unk_func_00018DBC_0 *arg0);
s32 func_00018DC4(struct Unk_func_00018DC4_0 *arg0);
s32 func_00018DCC(struct Unk_func_00018DCC_0 *arg0);
s32 func_00018DDC(struct Unk_func_00018DDC_0 *arg0);
s32 func_00018E78(struct Unk_func_00018E78_0 *arg0, u32 arg1);
void func_00018EE0(s32 arg0);
s32 func_00018F94(s32 arg0, s32 arg1, s32 *arg2);
s32 func_00018FBC(struct Unk_func_00018FBC_0 *arg0, s32 arg1);
M2C_UNK func_00018FD4(s32);
M2C_UNK func_00019074(s32);
void func_0001910C(struct Unk_func_0001910C_0 *arg0);
void func_00019118(s32 arg0);
void func_00019128(struct Unk_func_00019128_0 *arg0);
void func_00019134(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00019144(M2C_UNK **arg0);
void func_00019150(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00019154(M2C_UNK **arg0);
s32 func_0001917C(void);
s32 func_00019184(void);
void func_0001924C(M2C_UNK **arg0);
void func_0001925C(M2C_UNK **arg0);
s32 func_00019284(s32 arg0);
void func_000192A4(struct Unk_func_000192A4_0 *arg0);
void func_000192B0(struct Unk_func_000192B0_0 *arg0);
void func_000192B8(M2C_UNK **arg0);
void func_000192C8(M2C_UNK **arg0);
M2C_UNK func_000195BC(s32);
M2C_UNK func_00019650(s32);
s32 func_00019ED4(struct Unk_func_00019ED4_0 *arg0);
M2C_UNK func_0001A0CC(s32);
s32 func_0001A23C(struct Unk_func_0001A23C_0 *arg0, s32 arg1);
M2C_UNK func_0001A298(s32);
s32 func_0001AA34(struct Unk_func_0001AA34_0 *arg0);
void func_0001AAF0(struct Unk_func_0001AAF0_0 *arg0);
void func_0001AB0C(struct Unk_func_0001AB0C_0 *arg0, s32 arg1);
void func_0001AB28(s32 arg0);
void func_0001AB44(s32 arg0);
void func_0001AB60(s32 arg0);
s32 func_0001AC44(struct Unk_func_0001AC44_0 *arg0);
s32 func_0001AC4C(struct Unk_func_0001AC4C_0 *arg0);
s32 func_0001AC54(struct Unk_func_0001AC54_0 *arg0);
s32 func_0001AC5C(struct Unk_func_0001AC5C_0 *arg0, s32 arg1);
s32 func_0001AC68(struct Unk_func_0001AC68_0 *arg0);
s32 func_0001AC70(struct Unk_func_0001AC70_0 *arg0);
s32 func_0001AC78(struct Unk_func_0001AC78_0 *arg0, s32 arg1);
void func_0001AC84(M2C_UNK **arg0);
void func_0001AC94(M2C_UNK **arg0);
s32 func_0001ACBC(void);
s32 func_0001ACC8(void);
s32 func_0001ACD0(void);
s32 func_0001ACD8(struct Unk_func_0001ACD8_0 *arg0);
void func_0001AD50(struct Unk_func_0001AD50_0 *arg0);
s32 func_0001AE44(void *, M2C_UNK);
void func_0001AEB8(M2C_UNK **arg0);
void func_0001AEC8(struct Unk_func_0001AEC8_0 *arg0);
M2C_UNK func_0001AEDC(s32);
void func_0001AEF0(struct Unk_func_0001AEF0_0 *arg0);
s32 func_0001AF1C(struct Unk_func_0001AF1C_0 *arg0, s32 arg1);
s32 func_0001AF60(struct Unk_func_0001AF60_0 *arg0);
M2C_UNK func_0001B004(M2C_UNK, void **);
M2C_UNK func_0001B164(M2C_UNK, void **, void **);
s32 func_0001B1B0(struct Unk_func_0001B1B0_0 *arg0, s32 arg1);
M2C_UNK func_0001B1BC(s32);
s32 func_0001B1C4(s32, s32, s32, s32);
M2C_UNK func_0001B284(void *);
void func_0001B324(struct Unk_func_0001B324_0 *arg0, s32 arg1);
void func_0001B38C(struct Unk_func_0001B38C_0 *arg0);
void func_0001B3B0(struct Unk_func_0001B3B0_0 *arg0);
void func_0001B3D4(void);
void func_0001B3DC(void);
s32 func_0001B428(void);
M2C_UNK func_0001B8E0(s32);
M2C_UNK func_0001B97C(s32);
s32 func_0001C130(struct Unk_func_0001C130_0 *arg0);
M2C_UNK func_0001C138(s32);
void func_0001C368(void);
void func_0001C384(void);
M2C_UNK func_0001C3A0(...);
void func_0001C3D4(struct Unk_func_0001C3D4_0 *arg0);
s32 func_0001C404(void);
M2C_UNK func_0001C4F8(s32);
s32 func_0001CAEC(struct Unk_func_0001CAEC_0 *arg0);
s32 func_0001CAF8(struct Unk_func_0001CAF8_0 *arg0);
void func_0001CB18(s32 arg0);
void func_0001CB34(s32 arg0);
void func_0001CB50(s32 arg0);
s32 func_0001CC34(struct Unk_func_0001CC34_0 *arg0);
s32 func_0001CC3C(struct Unk_func_0001CC3C_0 *arg0);
s32 func_0001CC44(struct Unk_func_0001CC44_0 *arg0);
s32 func_0001CC4C(struct Unk_func_0001CC4C_0 *arg0, s32 arg1);
s32 func_0001CC58(struct Unk_func_0001CC58_0 *arg0);
s32 func_0001CC60(struct Unk_func_0001CC60_0 *arg0);
s32 func_0001CC68(struct Unk_func_0001CC68_0 *arg0, s32 arg1);
void func_0001CC74(M2C_UNK **arg0);
void func_0001CC84(M2C_UNK **arg0);
s32 func_0001CCAC(struct Unk_func_0001CCAC_0 *arg0);
s32 func_0001CCB4(struct Unk_func_0001CCB4_0 *arg0);
s32 func_0001CCC8(struct Unk_func_0001CCC8_0 *arg0);
s32 func_0001CCD0(struct Unk_func_0001CCD0_0 *arg0, s32 arg1);
s32 func_0001CCDC(struct Unk_func_0001CCDC_0 *arg0, s32 arg1);
s32 func_0001CCF8(struct Unk_func_0001CCF8_0 *arg0, s32 arg1);
void func_0001CD04(M2C_UNK **arg0);
void func_0001CD14(M2C_UNK **arg0);
s32 func_0001CD3C(void);
s32 func_0001CD48(void);
s32 func_0001CD54(void);
s32 func_0001CD5C(void);
s32 func_0001CD64(void);
s32 func_0001CD6C(void);
s32 func_0001CD74(void);
s32 func_0001CD7C(struct Unk_func_0001CD7C_0 *arg0);
void func_0001CD84(M2C_UNK **arg0);
void func_0001CD94(M2C_UNK **arg0);
s32 func_0001D4C4(void);
s32 func_0001D4D0(struct Unk_func_0001D4D0_0 *arg0);
s32 func_0001D4D8(void);
s32 func_0001D4E4(void);
s32 func_0001D52C(s32 arg0);
void func_0001D54C(struct Unk_func_0001D54C_0 *arg0);
void func_0001D558(struct Unk_func_0001D558_0 *arg0);
s32 func_0001D560(void);
s32 func_0001D908(struct Unk_func_0001D908_0 *arg0);
void *func_0001DC44(struct Unk_func_0001DC44_0 *arg0);
s32 func_0001E038(struct Unk_func_00023230_0 **arg0, s32 arg1, s32 arg2);
s32 func_0001E0A8(struct Unk_func_0001E0A8_0 *arg0);
s32 func_0001E0B0(struct Unk_func_0001E0B0_0 *arg0);
s32 func_0001E0B8(struct Unk_func_0001E0B8_0 *arg0);
s32 func_0001E0C0(struct Unk_func_0001E0C0_0 *arg0, s32 arg1);
s32 func_0001E0CC(struct Unk_func_0001E0CC_0 *arg0);
s32 func_0001E0D4(struct Unk_func_0001E0D4_0 *arg0);
s32 func_0001E0DC(struct Unk_func_0001E0DC_0 *arg0, s32 arg1);
s32 func_0001E0E8(void);
s32 func_0001E0F4(void);
s32 func_0001E100(void);
s32 func_0001E10C(void);
s32 func_0001E114(void);
M2C_UNK func_0001E3C4(s32);
M2C_UNK func_0001E47C(s32);
s32 func_0001E59C(struct Unk_func_0001AD50_0 *arg0);
s32 func_0001E5BC(struct Unk_func_0001E5BC_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0001E5CC(s32);
s32 func_0001E81C(struct Unk_func_0001E81C_0 *arg0);
s32 func_0001E918(struct Unk_func_0001E918_0 *arg0);
s32 func_0001E96C(struct Unk_func_0001E96C_0 *arg0);
M2C_UNK func_0001E994(s32);
M2C_UNK func_0001EAD4(s32);
M2C_UNK func_0001EBC4(s32);
void func_0001F338(s32 arg0);
void func_0001F354(s32 arg0);
void func_0001F370(s32 arg0);
void func_0001F38C(s32 arg0);
void func_0001F3A8(s32 arg0);
void func_0001F3C4(s32 arg0);
void func_0001F3E0(s32 arg0);
void func_0001F3FC(s32 arg0);
void func_0001F418(s32 arg0);
void func_0001F434(s32 arg0);
void func_0001F450(M2C_UNK **arg0);
void func_0001F460(M2C_UNK **arg0);
void func_0001F488(M2C_UNK **arg0);
void func_0001F498(M2C_UNK **arg0);
s32 func_0001F4C0(void);
s32 func_0001F4C8(void);
void func_0001F4D0(struct Unk_vt_func_0001F4D0_arg0 **arg0);
void func_0001F4F4(struct Unk_vt_func_0001F4F4_arg0 **arg0);
s32 func_0001F518(void);
M2C_UNK func_0001F834(s32);
M2C_UNK func_0001F908(s32);
s32 func_0001FA70(struct Unk_func_0001AD50_0 *arg0);
s32 func_0001FA90(struct Unk_func_0001FA90_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0001FAA0(s32);
s32 func_0001FCA4(struct Unk_func_0001FCA4_0 *arg0);
s32 func_0001FDA0(struct Unk_func_0001FDA0_0 *arg0);
s32 func_0001FDF8(struct Unk_func_0001FDF8_0 *arg0);
M2C_UNK func_0001FE20(s32);
M2C_UNK func_0001FF30(s32);
M2C_UNK func_00020070(s32);
void func_00020994(s32 arg0);
void func_000209B0(s32 arg0);
void func_000209CC(s32 arg0);
void func_000209E8(s32 arg0);
void func_00020A04(s32 arg0);
void func_00020A20(s32 arg0);
void func_00020A3C(s32 arg0);
void func_00020A58(s32 arg0);
void func_00020A74(s32 arg0);
void func_00020A90(s32 arg0);
s32 func_00020AAC(void);
s32 func_00020AB4(void);
void func_00020ABC(struct Unk_vt_func_00020ABC_arg0 **arg0);
void func_00020AE0(struct Unk_vt_func_00020AE0_arg0 **arg0);
s32 func_00020BFC(void);
s8 func_00020C04(struct Unk_func_00020C04_0 *arg0);
M2C_UNK func_00020F88(s32, s32);
void func_00021724(struct Unk_func_00021724_0 *arg0);
void func_0002172C(void);
s32 func_000217B8(void);
void func_00021934(void);
void func_000219A4(void);
void func_000219AC(void);
void func_00021B08(struct Unk_func_00021B08_0 *arg0);
s32 func_00021BB8(s32, s32);
s32 func_00021CF0(void *, u32);
M2C_UNK func_00021E28(s32);
M2C_UNK func_00021EB8(s32);
s32 func_00022244(void);
M2C_UNK func_0002259C(s32);
M2C_UNK func_0002263C(s32);
s32 func_000226E4(struct Unk_func_000226E4_0 *arg0, s32 arg1, s32 arg2, s8 arg3);
M2C_UNK func_000226F8(s32);
s32 func_00022E5C(struct Unk_func_00022E5C_0 *arg0, s32 arg1);
s32 func_00022EA8(s32 arg0);
M2C_UNK func_00022EC8(s32);
M2C_UNK func_000230C0(s32);
s32 func_00023230(struct Unk_func_00023230_0 *arg0, s32 arg1, s32 arg2);
s32 func_00023284(s32, s32, s32);
s32 func_0002336C(void);
s32 func_00023E58(s32 arg0);
s32 func_00023E60(s32 arg0);
void func_00023E68(struct Unk_func_00023E68_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_00023E74(s32);
void func_00024200(s32 arg0);
void func_0002421C(s32 arg0);
void func_00024238(s32 arg0);
void func_00024254(s32 arg0);
void func_00024270(s32 arg0);
void func_0002428C(s32 arg0);
void func_000242A8(s32 arg0);
void func_000242C4(s32 arg0);
void func_000242E0(s32 arg0);
void func_000242FC(s32 arg0);
s32 func_00024318(void);
s32 func_00024320(void);
s32 func_00024328(void);
s32 func_00024334(void);
s32 func_00024340(void);
s32 func_0002434C(void);
s32 func_00024354(void);
void func_0002435C(struct Unk_vt_func_0002435C_arg0 **arg0);
void func_00024380(struct Unk_vt_func_00024380_arg0 **arg0);
void func_000243A4(struct Unk_func_000243A4_0 *arg0);
void func_000243B8(struct Unk_func_000243B8_0 *arg0);
void func_000243CC(M2C_UNK **arg0);
void func_000243DC(M2C_UNK **arg0);
void func_000243EC(M2C_UNK **arg0);
s32 func_000244BC(struct Unk_func_000244BC_0 *arg0);
s32 func_00024508(struct Unk_func_00024508_0 *arg0);
s32 func_00024554(struct Unk_func_00024508_0 *arg0);
s32 func_0002458C(struct Unk_func_0002458C_0 *arg0);
s32 func_000247EC(s32, s32, s32);
s32 func_00024860(s32, s32);
void func_00024A24(s32 **arg0);
M2C_UNK func_00024A64(s32);
M2C_UNK func_00024AA4(s32);
s32 func_00024DE0(struct Unk_func_00024DE0_0 *arg0);
s32 func_00024E04(s32, s32);
s32 func_00024E7C(struct Unk_func_00024508_0 *arg0, s32 arg1);
s32 func_00024F10(struct Unk_func_00024F10_0 *arg0, s32 arg1);
M2C_UNK func_00024F1C(s32);
void func_00025030(struct Unk_func_00025030_0 *arg0, s32 arg1);
M2C_UNK func_00025038(s32);
void func_00025850(s32 arg0);
void func_0002586C(s32 arg0);
void func_00025888(s32 arg0);
void func_000258A4(s32 arg0);
void func_000258C0(s32 arg0);
void func_000258DC(s32 arg0);
void func_000258F8(struct Unk_func_00024508_0 *arg0);
void func_00025994(void);
void func_0002599C(void);
s32 func_00025A70(struct Unk_func_00025A70_0 *arg0);
s32 func_00025AC4(s32);
s32 func_00025E4C(void);
M2C_UNK func_000261CC(void *);
M2C_UNK func_00026218(s32);
M2C_UNK func_00026264(s32);
s32 func_000262B0(struct Unk_func_000262B0_0 *arg0);
s32 func_00026300(struct Unk_func_000262B0_0 *arg0);
s32 func_00026400(struct Unk_func_00026400_0 *arg0, s32 arg1, s32 arg2);
s32 func_00026BDC(struct Unk_func_00026BDC_0 *arg0);
s32 func_00026BE4(struct Unk_func_00026BE4_0 *arg0);
s32 func_00026BF4(struct Unk_func_00026BF4_0 *arg0, s32 arg1);
void func_00026C90(s32 arg0);
void *func_00026CAC(struct Unk_func_00026CAC_0 *arg0);
s32 func_00026CCC(void);
s32 func_00026CD8(void);
s32 func_00026CE4(void);
s32 func_00026CF0(s32 arg0);
s32 func_00026D10(void);
void func_00026D1C(struct Unk_func_00026D1C_0 *arg0);
void func_00026D28(struct Unk_func_00026D28_0 *arg0);
s32 func_00026D30(void);
s32 func_00027374(void);
s32 func_00027380(void);
s32 func_0002738C(void);
s32 func_00027398(void);
s32 func_000273A4(s32 arg0);
s32 func_000273C4(void);
s32 func_000273D0(void);
void func_000273DC(struct Unk_func_000273DC_0 *arg0);
void func_000273E8(struct Unk_func_000273E8_0 *arg0);
s32 func_000273F0(void);
M2C_UNK func_000275E8(...);
s32 module_stop(void);
s32 sceCccUTF8toUTF16(void *, s32, void *);
s32 sceHttpAbortRequest(s32);
s32 sceHttpAddExtraHeader(s32, void *, void *, s32);
s32 sceHttpCreateConnection(s32, void *, void *, u32, s32);
s32 sceHttpDeleteConnection(s32);
s32 sceHttpDeleteRequest(s32);
M2C_UNK sceHttpDeleteTemplate(s32);
s32 sceHttpGetNetworkPspError(s32, void *);
s32 sceHttpSendRequest(s32, void *, u32);
M2C_UNK sceHttpSetConnectTimeOut(s32, M2C_UNK);
M2C_UNK sceHttpSetRecvTimeOut(s32, M2C_UNK);
M2C_UNK sceHttpSetSendTimeOut(s32, M2C_UNK);
s32 sceKernelCancelEventFlag(s32, u32, void *);
M2C_UNK sceKernelChangeThreadPriority(s32, s32);
M2C_UNK sceKernelClearEventFlag(s32, M2C_UNK);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
M2C_UNK sceKernelDelayThread(M2C_UNK);
M2C_UNK sceKernelDeleteEventFlag(s32);
M2C_UNK sceKernelDeleteSema(s32);
s32 sceKernelExitDeleteThread(s32);
s32 sceKernelPollEventFlag(s32, u32, s32, void *);
M2C_UNK sceKernelPowerTick(M2C_UNK);
M2C_UNK sceKernelSetEventFlag(s32, M2C_UNK);
M2C_UNK sceKernelSignalSema(s32, M2C_UNK);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
M2C_UNK sceKernelWaitSema(s32, M2C_UNK, M2C_UNK);
s32 sceMlnBridgeAesCbcDecrypt(s32, s32, s32, s32);
s32 sceMlnBridgeAesCbcEncrypt(s32, s32, s32, s32);
s32 sceMlnBridgeSetDKS(s32, M2C_UNK);
s32 sceNetApctlAddHandler(M2C_UNK, M2C_UNK);
s32 sceNetApctlGetInfo(s32, M2C_UNK);
M2C_UNK sceNetInetClose(s32);
s32 sceNetInetGetPspError(void);
s32 sceNetInetSendto(s32, void *, u32, s32, void *, s32);
M2C_UNK scePaf_4712AE50(void *, M2C_UNK *, s32);
M2C_UNK scePaf_6A82A8C6(s32, M2C_UNK);
M2C_UNK scePaf_6CFE0C10(s32, M2C_UNK, M2C_UNK);
s32 scePaf_B1975FE1(M2C_UNK, s32, M2C_UNK);
M2C_UNK scePaf_E7275457(M2C_UNK);
s32 scePaf_F77E3DC0(...);
M2C_UNK sceVshBridge_002381F2(M2C_UNK, M2C_UNK);
M2C_UNK sceVshBridge_4CA1F6DA(s32);
M2C_UNK sceVshBridge_60C6E226(M2C_UNK, M2C_UNK);
M2C_UNK sceVshBridge_82314DEE(...);
s32 sceVshBridge_CE32A06A(...);
M2C_UNK sceVshCommonGui_891DD627(M2C_UNK);
M2C_UNK sceVshCommonUtil_622815DD(M2C_UNK *, M2C_UNK *);
s32 sce_paf_private_memcmp(M2C_UNK, s32, M2C_UNK);
M2C_UNK sce_paf_private_memcpy(s32, u8 *, M2C_UNK);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_sprintf(void *, M2C_UNK *, s32);
M2C_UNK sce_paf_private_strcpy(void *, M2C_UNK *);
M2C_UNK sce_paf_private_strncpy(s32, M2C_UNK, M2C_UNK);
M2C_UNK vshAudioSRCOutputBlocking(s32);
M2C_UNK vshMePowerSetBusClockGear(M2C_UNK, M2C_UNK);
M2C_UNK vshMePowerSetCpuClockGear(M2C_UNK, M2C_UNK);
M2C_UNK vshVaudioChRelease(...);
M2C_UNK vsh_388428D3(s32);
M2C_UNK vsh_475ABD41(s32);
s32 vsh_8A06C72F(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK vsh_FE0FDCDB(s32);

#ifdef __cplusplus
}
#endif

#endif
