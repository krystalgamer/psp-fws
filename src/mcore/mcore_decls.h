#ifndef MCORE_DECLS_H
#define MCORE_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct McoreBitTable {
    u16 unk0;
    u16 count;
    u32 words[1];
} McoreBitTable;


struct Unk_func_00000EAC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00002230_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_000028A4_temp_v0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00002B94_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00002D64_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00002E04_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00002E54_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
};

struct Unk_func_00002EAC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00002F68_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00003078_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    void * unk18;
};

struct Unk_func_00003150_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000031C4_0 {
    s32 unk0;
    void * unk4;
    s32 unk8;
};

struct Unk_func_0000324C_0 {
    s32 unk0;
    void * unk4;
};

struct Unk_func_000032B4_0 {
    s32 unk0;
    void * unk4;
    s32 unk8;
};

struct Unk_func_0000333C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000033DC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void * unkC;
    void * unk10;
};

struct Unk_func_00003498_0 {
    s32 unk0;
    s32 unk4;
    void * unk8;
    void * unkC;
    void * unk10;
};

struct Unk_func_0000362C_0 {
    s32 unk0;
    s8 unk4;
    s8 unk5;
    s8 unk6;
    s8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_0000369C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00009448_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00009624_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000A798_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_0000DEF0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0000F6B8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001503C_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000174CC_temp_s0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001768C_temp_s0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00017764_temp_s0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00018250_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018ABC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00018AD4_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00018D98_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00018F14_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000195FC_temp_v0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000195FC_temp_v1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00019934_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void * unkC;
};

struct Unk_func_0001BEF4_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001BF5C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001C7B0_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0001E314_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E314_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0001E4A8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00020318_0 {
    u8 pad0[0x2];
    u8 unk2;
};

struct Unk_func_00020354_0 {
    u8 pad0[0x2];
    u8 unk2;
};

struct Unk_func_00020398_0 {
    u8 pad0[0x2];
    u8 unk2;
};

struct Unk_func_000203D4_0 {
    u8 pad0[0x2];
    u8 unk2;
};

struct Unk_func_00020418_1 {
    s8 unk0;
    u8 pad1[0x1];
    s8 unk2;
};

struct Unk_func_00023810_temp_v0 {
    u8 pad0[0x1];
    s8 unk1;
    s16 unk2;
};

struct Unk_func_0002385C_0 {
    u8 pad0[0x2];
    u16 unk2;
};

struct Unk_func_00024014_0 {
    u8 pad0[0x1];
    u8 unk1;
};

struct Unk_func_000248B0_0 {
    u8 pad0[0x1];
    u8 unk1;
};

struct Unk_func_000248B0_1 {
    u8 pad0[0x1];
    u8 unk1;
};

struct Unk_func_000260C0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_00016ADC_arg0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_00023810_arg0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_vt_func_000260DC_arg0 {
    u8 pad0[0x2];
    u16 unk2;
};

struct Unk_vt_func_00026278_arg0 {
    u8 pad0[0x2];
    u16 unk2;
};

extern M2C_UNK D_0002DC50;
extern M2C_UNK func_0001F220;

s32 func_00000514(void);
s32 func_0000068C();
s32 func_0000075C(s32, s32, s32);
M2C_UNK func_0000095C(s32, s32);
s32 func_00000C24(void);
s32 func_00000C2C(void);
s32 func_00000C8C(s32 arg0, M2C_UNK arg1);
s32 func_00000EAC(struct Unk_func_00000EAC_0 *arg0);
s32 func_00001994(void);
s32 func_000019C8(s32 *arg0);
s32 func_00001C0C(void);
s32 func_00001C2C(void);
s32 func_00001D48(void);
M2C_UNK func_00001D68();
s32 func_00001E24(s32);
s32 func_00001EE4(s32 *arg0);
void func_00001F2C(void);
s32 func_00002230(struct Unk_func_00002230_0 *arg0);
void func_00002548(void);
void func_000025DC(void);
void func_00002714(void);
void func_00002730(void);
M2C_UNK func_0000274C(s32);
void *func_00002828(M2C_UNK, s32);
void *func_000028A4(s32 arg0, s32 arg1);
M2C_UNK func_00002900();
M2C_UNK func_000029B4(s32, s32, s32, s32);
void func_00002B94(struct Unk_func_00002B94_0 *arg0);
M2C_UNK func_00002C20(s32, M2C_UNK);
s32 func_00002D64(struct Unk_func_00002D64_0 *arg0);
s32 func_00002E04(struct Unk_func_00002E04_0 *arg0);
s32 func_00002E54(struct Unk_func_00002E54_0 *arg0);
s32 func_00002EAC(struct Unk_func_00002EAC_0 *arg0);
s32 func_00002F68(struct Unk_func_00002F68_0 *arg0);
s32 func_00003078(struct Unk_func_00003078_0 *arg0);
s32 func_00003150(struct Unk_func_00003150_0 *arg0);
s32 func_000031C4(struct Unk_func_000031C4_0 *arg0);
s32 func_0000324C(struct Unk_func_0000324C_0 *arg0);
s32 func_000032B4(struct Unk_func_000032B4_0 *arg0);
s32 func_0000333C(struct Unk_func_0000333C_0 *arg0);
s32 func_000033DC(struct Unk_func_000033DC_0 *arg0);
s32 func_00003498(struct Unk_func_00003498_0 *arg0);
s32 func_0000362C(struct Unk_func_0000362C_0 *arg0, s32 arg1, s8 arg2, s8 arg3, s8 arg4, s32 arg5, s8 arg6, s32 arg7, s32 arg_sp0);
s32 func_0000369C(struct Unk_func_0000369C_0 *arg0, s32 arg1);
M2C_UNK func_00003748(s32);
M2C_UNK func_000081C8();
M2C_UNK func_00008294();
void func_0000876C(void);
void func_00008788(void);
s32 func_000087A4(s32 arg0);
M2C_UNK func_00009424();
s32 func_00009448(struct Unk_func_00009448_0 *arg0, s32 *arg1);
M2C_UNK func_0000946C();
s32 func_00009624(struct Unk_func_00009624_0 *arg0);
s32 func_0000A798(struct Unk_func_0000A798_0 *arg0);
s32 func_0000C540(s32 arg0);
s32 func_0000C560(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000C580(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000C6A8(s32 arg0);
M2C_UNK func_0000CEB0();
M2C_UNK func_0000CF8C();
M2C_UNK func_0000D0B8();
M2C_UNK func_0000D184();
M2C_UNK func_0000D290();
M2C_UNK func_0000D378();
s32 func_0000DEF0(struct Unk_func_0000DEF0_0 *arg0);
void func_0000DF60(void);
void func_0000DF7C(void);
void func_0000DF98(void);
void func_0000DFB4(void);
void func_0000DFD0(void);
void func_0000DFEC(void);
s32 func_0000E1E0(s32 *arg0);
s32 func_0000E214(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000F538(s32 arg0);
s32 func_0000F6B8(struct Unk_func_0000F6B8_0 *arg0);
s32 func_0000F7A8(void);
s32 func_0000F7C8(void);
s32 *func_0000F7E8(s32 *arg0);
s32 func_0000FF3C(void);
s32 func_0000FF48(void);
s32 func_0000FF54(void);
s32 func_00014E18(s32, s32, s32, s32);
void func_0001503C(s32 arg0, struct Unk_func_0001503C_1 *arg1, s32 arg2, s32 arg3);
s32 func_00016A90(void **arg0, s32 arg1, s32 arg2);
s32 func_00016ADC(struct Unk_vt_func_00016ADC_arg0 **arg0, M2C_UNK arg1);
void func_0001726C(void);
M2C_UNK func_000173D8(void *);
s32 func_000174CC(void **arg0);
M2C_UNK func_000175C0(void *);
s32 func_0001768C(void **arg0);
s32 func_00017764(void **arg0);
s32 func_00017CF4(s32 arg0);
s32 func_00017F98(s32);
s32 func_00018250(struct Unk_func_00018250_0 *arg0);
s32 func_000182A0(s32, s32, s32);
M2C_UNK func_00018674();
s32 func_00018AA4(s32 *arg0, s32 arg1);
s32 func_00018ABC(struct Unk_func_00018ABC_0 *arg0, s32 arg1);
s32 func_00018AD4(struct Unk_func_00018AD4_0 *arg0);
void func_00018C58(s32 arg0, s32 *arg1);
void func_00018D74(void);
s32 func_00018D90(void);
s32 func_00018D98(struct Unk_func_00018D98_0 *arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00018DE4(s32, s32);
s32 func_00018E28(s32, s32);
M2C_UNK func_00018E58();
void func_00018EA0(void);
void func_00018EBC(s32 arg0, s32 arg1, s32 arg2);
void func_00018F14(struct Unk_func_00018F14_0 *arg0, s32 arg1);
M2C_UNK func_000191E4();
void func_000192A4(void);
M2C_UNK func_000192C0();
void func_00019400(void);
M2C_UNK func_0001941C();
void func_0001945C(void);
M2C_UNK func_00019478();
void func_0001950C(void);
void func_000195FC(void **arg0, void **arg1);
void func_00019934(struct Unk_func_00019934_0 *arg0, s32 arg1);
s32 func_00019FBC(s32 *arg0);
M2C_UNK func_0001A93C();
M2C_UNK func_0001A9E4();
M2C_UNK func_0001AE68();
M2C_UNK func_0001BD74();
M2C_UNK func_0001BDEC();
void func_0001BE48(void);
void func_0001BE84(void);
void func_0001BEA0(void);
void func_0001BEBC(void);
void func_0001BED8(void);
s32 func_0001BEF4(struct Unk_func_0001BEF4_0 *arg0);
s32 func_0001BF5C(struct Unk_func_0001BF5C_0 *arg0);
M2C_UNK func_0001BFC4(s32);
M2C_UNK func_0001C040(s32);
s32 func_0001C7B0(struct Unk_func_0001C7B0_0 *arg0);
M2C_UNK func_0001C968(s32);
void func_0001CE68(s32 *arg0);
s32 func_0001E20C(s32, s32, s32);
s32 func_0001E314(struct Unk_func_0001E314_0 *arg0, struct Unk_func_0001E314_1 *arg1);
void func_0001E4A8(struct Unk_func_0001E4A8_0 *arg0);
s32 func_0001E4F0(s32 arg0);
s32 func_0001E508(u32 arg0);
s32 func_0001E720(s32 arg0);
s32 func_0001ED0C(s32, s32, s32, s32, s32);
M2C_UNK func_0001EFBC(M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 func_0001F068(s32, s32, s32, s32, s32, s32, s32);
s32 func_0001F174(s32, s32, s32);
void func_0001F36C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001F3A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001F3D4(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001F640(s32, s32, s32, s32, s32, s32);
void func_0001F680(s32 arg0, s32 arg1, s32 arg2);
void func_0001F6A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0001F6D8(s32 arg0);
s32 func_0001F6FC(s32 arg0);
void func_0001FBA8(s32 arg0, s32 arg1, s32 arg2);
void func_0001FC10(s32 arg0);
s32 func_0001FF64(s32, s32, s32);
s32 func_000202B4(s32, s32, s32);
s32 func_00020318(struct Unk_func_00020318_0 *arg0, s32 arg1, s32 arg2);
s32 func_00020354(struct Unk_func_00020354_0 *arg0, s32 arg1);
s32 func_00020398(struct Unk_func_00020398_0 *arg0, s32 arg1, s32 arg2);
s32 func_000203D4(struct Unk_func_000203D4_0 *arg0, s32 arg1);
s32 func_00020418(s8 arg0, struct Unk_func_00020418_1 *arg1);
M2C_UNK func_00020A00(M2C_UNK, s32);
M2C_UNK func_00020CA0(M2C_UNK, M2C_UNK, s32, s16);
void func_00021194(s32 arg0, M2C_UNK arg1);
void func_000211B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3);
void func_000211E4(s32 arg0, s32 arg1, s16 arg2);
void func_0002120C(s32 arg0, s32 arg1);
void func_00021250(s32 arg0, s32 arg1);
void func_000212A4(s32 arg0, s32 arg1, s32 arg2);
s32 func_000228C8(s32, s32, s32);
s32 func_00022998(s32 *arg0, u32 arg1, u32 arg2);
s32 func_00023790(s32, s32);
void func_00023810(struct Unk_vt_func_00023810_arg0 **arg0, s32 arg1);
s32 func_0002385C(struct Unk_func_0002385C_0 *arg0);
s32 func_00023868(s32, s32);
s32 func_00023EBC(s32, s32);
s32 func_00023F18(s32, s32);
M2C_UNK func_00023FF8(s32);
void func_00024014(struct Unk_func_00024014_0 *arg0);
s32 func_00024540(s32, s32, s32);
s32 func_00024680(s32, s32);
s32 func_000248B0(struct Unk_func_000248B0_0 *arg0, struct Unk_func_000248B0_1 *arg1);
s32 func_00024994();
s32 func_00024A24(McoreBitTable *arg0, u32 arg1);
s32 func_00024A58(McoreBitTable *arg0, u32 arg1);
void *func_00025214(M2C_UNK);
void func_00025230(s32 arg0);
void func_000255B4(s32 arg0, s32 arg1, s32 arg2);
s32 func_000257C8(s32, s32, s32, s32);
void func_000260C0(struct Unk_func_000260C0_0 *arg0);
void func_000260DC(struct Unk_vt_func_000260DC_arg0 **arg0, void *arg1, s32 arg2);
void func_00026278(struct Unk_vt_func_00026278_arg0 **arg0, s32 arg1);
s32 func_00026BE0(s32, s32, s32);
void func_00026E04(s32 arg0, s32 arg1);
void func_00026E24(s32 arg0, s32 arg1);
M2C_UNK func_0002785C();
M2C_UNK func_00027964();
M2C_UNK func_00027B08();
M2C_UNK func_00027BB4();
M2C_UNK func_000281D0();
s32 mcore_4D094AD7(void);
s32 mcore_6264E827(s32 arg0, s32 arg1);
s32 mcore_EA2E7E4D(s32 arg0);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceIoClose(s32);
s32 sceRtcGetCurrentTick(void *);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_malloc();
M2C_UNK sce_paf_private_memcpy(M2C_UNK, s32, M2C_UNK);
M2C_UNK sce_paf_private_memset(s32, s32, s32);
M2C_UNK sce_paf_private_realloc();

#endif
