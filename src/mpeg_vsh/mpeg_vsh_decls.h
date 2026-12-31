#ifndef MPEG_VSH_DECLS_H
#define MPEG_VSH_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct SceMpeg;
struct MpegStream;
struct SceMpegAu;
struct SceMpegRingbuffer;
struct SceMpegYCbCrBuf;

typedef struct MvRingBuf {
    s32 cap;
    s32 unk4;
    s32 unk8;
    s32 count;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[8];
    s32 slotIdx;
    s32 *unk28;
    u8 pad2C[0x24];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    u8 pad5C[0x610];
    s32 semaId;
} MvRingBuf;

typedef struct MvHdr4 {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
} MvHdr4;


#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201
#define func_000065DC memchr
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150
#define func_00006688 memcmp
#elif FW_VERSION == 152
#define func_00006688 func_000072B0
#define memcmp func_000072B0
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 271
#define func_000066C8 memcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define func_00006614 memmove
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 271 || FW_VERSION == 282 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352
#define func_00009168 memset
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define func_00006854 strchr
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define func_00006A90 strlen
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define func_00006D5C strrchr
#endif

struct Unk_D_00009DC0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_D_00009EC0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00005318_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00005BEC_0 {
    u8 pad0[0x3];
    u8 unk3;
};

struct Unk_func_00005BF4_0 {
    u8 pad0[0x3];
    u8 unk3;
};

struct Unk_func_00005C18_0 {
    u8 pad0[0x1];
    u8 unk1;
};

struct Unk_func_00005C64_temp_a1 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00007F04_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00007F64_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00008FF8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00009004_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_00009018_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000090DC_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

extern M2C_UNK D_00007C61;
#if FW_VERSION < 150
extern u16 D_00007D00[11];
#else
extern M2C_UNK D_00007D00;
#endif
extern MvRingBuf *D_00007D40;
extern MvRingBuf *D_00007E40;
extern u8 D_00007E80[0x6C];
extern s32 D_00007F04;
extern s32 D_00007F08;
extern s32 D_00008A10[];
extern MvRingBuf *D_00009B80;
extern M2C_UNK D_00009B98;
extern s32 D_00009C2C;
extern s32 D_00009C48;
extern struct Unk_D_00009DC0 *D_00009DC0;
extern struct Unk_D_00009EC0 *D_00009EC0;
extern s32 D_00009F6C;
extern s32 D_00009F80;
extern s32 D_00009F84;

s32 func_00000000(s32, s32);
s32 func_00000124(s32);
s32 func_000001B4(s32, s32);
s32 func_0000026C(s32, s32, s32);
s32 func_0000034C(void);
s32 func_0000041C(void);
s32 func_00000B80(s32, s32, s32);
s32 func_00000B88(s32, s32, s32);
s32 func_00000D54(s32, s32);
s32 func_00000D5C(s32, s32);
s32 func_00000DFC(s32, s32, s32);
s32 func_00000E04(s32, s32, s32);
s32 func_00000F08(s32, s32);
s32 func_00000F10(s32, s32);
s32 func_00000F70(s32, s32);
s32 func_00000F78(s32, s32);
s32 func_00000FE8(s32, s32);
s32 func_00000FFC(s32, s32, s32, s32, s32);
s32 func_00001058(s32, s32, s32, s32, s32);
s32 func_0000114C(s32, s32, s32, s32);
s32 func_00001264(s32, s32, s32, s32);
s32 func_000012D4(s32, s32, s32, s32);
void func_00001430(s32 arg0, s32 arg1);
void func_000014A0(s32 arg0, s32 arg1);
s32 func_000014C0(s32, s32, s32, s32);
s32 func_00001604(s32, s32, s32, s32, s32);
s32 func_00001674(s32, s32, s32, s32, s32);
s32 func_000018E4(s32, s32, s32);
s32 func_00001954(s32, s32, s32);
s32 func_00001974(s32, s32, s32, s32);
s32 func_000019E4(s32, s32, s32, s32);
s32 func_00001A18(s32, s32, s32);
s32 func_00001A88(s32, s32, s32);
s32 func_00001A90(s32, s32, s32);
s32 func_00001B00(s32, s32, s32);
s32 func_00001DE4(s32, s32, s32, s32);
s32 func_00001E54(s32, s32, s32, s32);
s32 func_00001E8C(s32, s32, s32);
s32 func_00001EFC(s32, s32, s32);
s32 func_00001F8C(s32 arg0, s32 *arg1);
s32 func_00001FC8(s32 *arg0);
s32 func_00001FFC(s32 arg0, s32 *arg1);
s32 func_0000302C(s32, s32, s32);
s32 func_0000309C(s32, s32, s32);
s32 func_00003220(s32);
s32 func_00003290(s32);
s32 func_00003360(s32, s32, s32, s32);
s32 func_000033D0(s32, s32, s32, s32);
s32 func_000034F0(s32);
s32 func_00003508(s32);
s32 func_00003524(s32, s32, s32, s32, s32, s32);
s32 func_00003560(s32);
s32 func_00003578(s32);
s32 func_00003594(s32, s32, s32, s32, s32, s32);
s32 func_000035FC(void);
s32 func_0000366C(void);
s32 func_00003674(MvRingBuf *arg0);
s32 func_00003BAC(s32, s32);
s32 func_00003C1C(s32, s32);
s32 func_00003C54(s32, s32, s32, s32);
s32 func_00003CC4(s32, s32, s32, s32);
s32 func_00003D0C(s32, s32, s32, s32);
s32 func_00003D7C(s32, s32, s32, s32);
s32 func_00003FA8(s32, s32, s32, s32, s32);
s32 func_00004308(s32, s32, s32, s32, s32);
s32 func_00004694(s32, s32);
s32 func_00004704(s32, s32);
s32 func_000047A8(s32, s32, s32, s32);
s32 func_00004818(s32, s32, s32, s32);
s32 func_00004BA8(s32, s32, s32, s32);
s32 func_00004C18(s32, s32, s32, s32);
s32 func_00004D20(MvRingBuf *arg0, s32 arg1);
s32 func_00004FD8(s32, s32, s32);
s32 func_00005048(s32, s32, s32);
s32 func_000050DC(s32, s32, s32, s32, s32);
void func_000052D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00005318(struct Unk_func_00005318_0 *arg0, s32 arg1);
void func_00005324(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00005348(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00005444(s32, s32, s32, s32, s32);
s32 func_000055EC(s32 arg0);
s32 func_00005614(u8 *arg0);
s32 func_00005664(s32 arg0);
u8 func_0000568C(MvHdr4 *arg0);
void *func_00005694(MvHdr4 *arg0, u32 arg1);
u8 func_000056B8(MvHdr4 *arg0);
s32 func_000056C0(s32 arg0, s32 arg1);
s32 func_000056FC(s32 arg0);
void *func_00005704(void **arg0);
s32 func_00005720(s32, s32);
s32 func_00005724(void);
s32 func_0000572C(void);
s32 func_00005790(s32, s32);
s32 func_000057A0(s32, s32, s32);
s32 func_00005810(s32, s32, s32);
s32 func_00005818(s32, s32, s32);
s32 func_00005888(s32, s32, s32);
s32 func_000059F4(s32, s32, s32);
s32 func_00005A40(s32, s32, s32);
s32 func_00005A64(s32, s32, s32);
s32 func_00005AB0(s32, s32, s32);
s32 func_00005B08(s32, s32, s32);
s32 func_00005B54(s32 arg0);
s32 func_00005B7C(u8 *arg0);
s32 func_00005BCC(s32 arg0);
u8 func_00005BEC(struct Unk_func_00005BEC_0 *arg0);
void *func_00005BF4(struct Unk_func_00005BF4_0 *arg0, s32 arg1);
u8 func_00005C18(struct Unk_func_00005C18_0 *arg0);
s32 func_00005C20(s32 arg0, s32 arg1);
s32 func_00005C5C(s32 arg0);
void *func_00005C64(void **arg0);
s32 func_00005C74(s32, s32);
s32 func_00005C84(void);
s32 func_00005CC4(s32 arg0, s32 arg1, void *arg2, s32 *arg3);
s32 func_00005CE4(s32, s32);
s32 func_00005D1C(s32 arg0);
s32 func_00005DB8(s32 arg0);
s32 func_00005DFC(s32, s32, s32, s32);
s32 func_00005E6C(s32, s32, s32, s32);
s32 func_00006030(s32, s32, s32);
void func_00006048(void);
s32 func_00006050(s32 *arg0);
s32 func_000060A0(s32, s32, s32);
s32 func_000060C0(void);
void func_000060D0(s32 arg0, s32 arg1);
s32 func_0000610C(s32, s32, s32);
s32 func_00006124(s32 arg0);
s32 func_00006178(s32 arg0);
s32 func_0000617C(s32, s32, s32);
s32 func_000061CC(s32 arg0);
void func_00006234(u8 *p);
s32 func_0000639C(void);
void func_00006420(void);
void func_00006484(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00006508(void);
s32 func_00006518(s32 arg0);
void *func_000065DC(const void *s, int c, int n);
void *func_00006614(void *dst, const void *src, s32 n);
int func_00006688(const void *s1, const void *s2, int n);
u8 *func_000066C8(u8 *arg0, u8 *arg1, s32 arg2);
void func_00006768(const void *src, void *dst, s32 n);
char *func_00006854(const char *s, int c);
s32 func_00006884(const char *s1, const char *s2);
int func_00006A90(const char *s);
char *func_00006D5C(const char *s, int c);
s32 func_00006F5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00006F6C(void);
s32 func_00006FCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00006FD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_00007040(s32, s32, s32);
s32 func_00007044(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000732C(s32 arg0);
M2C_UNK *func_000073AC(void);
s32 func_00007754(MvRingBuf *arg0, s32 arg1);
void func_00007828(void);
s32 func_00007830(MvRingBuf *arg0);
s32 func_0000783C(MvRingBuf *arg0);
s32 func_00007850(MvRingBuf *arg0);
s32 func_00007914(MvRingBuf *arg0);
s32 func_00007958(s32 arg0, s32 arg1, void *arg2, s32 *arg3);
s32 func_000079AC(s32 arg0);
s32 func_000079D0(s32);
s32 func_000079D8(s32 arg0);
s32 func_00007A14(void);
s32 func_00007A3C(s32 arg0);
s32 func_00007A68(s32 arg0);
s32 func_00007ADC(void);
void func_00007B94(void);
s32 func_00007BAC(s32);
s32 func_00007BB8(s32 arg0);
void func_00007D70(void);
s32 func_00007D94(s32 arg0);
s32 func_00007DE4(void);
s32 func_00007DF4(s32 arg0);
s32 func_00007E14(s32, s32, s32);
s32 func_00007E48(s32 arg0);
s32 func_00007E9C(s32 arg0);
s32 func_00007F04(struct Unk_func_00007F04_0 *arg0, s32 arg1);
s32 func_00007F64(struct Unk_func_00007F64_0 *arg0, s32 arg1);
void func_00007FC0(void);
s32 func_00007FF4(MvRingBuf *arg0, s32 arg1);
s32 func_00007FF8(s32 arg0, s32 arg1);
s32 func_00008058(s32 *arg0);
s32 func_00008734(void);
s32 func_000088AC(s32, s32, s32);
void func_00008A58(void);
s32 func_00008A90(s32 arg0, s32 arg1);
s32 func_00008AF0(s32 *arg0);
void func_00008FF0(void);
s32 func_00008FF8(struct Unk_func_00008FF8_0 *arg0);
s32 func_00009004(struct Unk_func_00009004_0 *arg0);
s32 func_00009018(struct Unk_func_00009018_0 *arg0);
s32 func_000090DC(struct Unk_func_000090DC_0 *arg0);
u8 *func_00009134(u8 *arg0, u8 *arg1, s32 arg2);
void *func_00009168(void *s, int c, int n);
s32 func_00009194(s32, s32);
s32 func_00009214(s32 arg0);
s32 func_00009530(s32 arg0);
s32 func_00009548(const u8 *c);
s32 func_00009568(const u8 *c);
s32 module_stop(void);
s32 sceAudiocodecDecode(s32, M2C_UNK);
M2C_UNK sceAudiocodecReleaseEDRAM(void *);
s32 sceKernelCheckThreadStack(void);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
s32 sceKernelDeleteSema(s32);
s32 sceKernelPollSema(s32, s32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, void *);
#if FW_VERSION < 201
s32 sceMpegAtracDecode(struct SceMpeg *mp, struct SceMpegAu *au, void *pcm, s32 _p3);
#else
s32 sceMpegAtracDecode(void *arg0, void *arg1, void *arg2, s32 arg3);
#endif
s32 sceMpegAvcCopyYCbCr(void *arg0, void *arg1, void *arg2);
#if FW_VERSION < 201
s32 sceMpegAvcDecode(struct SceMpeg *mp, struct SceMpegAu *au, s32 iFrameWidth, void *_ppBuffer, s32 *piInit);
#else
s32 sceMpegAvcDecode(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4);
#endif
#if FW_VERSION < 271
s32 sceMpegAvcDecodeDetail(struct SceMpeg *mp, int *detail);
#else
s32 sceMpegAvcDecodeDetail(void *arg0, void *arg1);
#endif
#if FW_VERSION < 201
s32 sceMpegAvcDecodeDetail2(struct SceMpeg *mp, s32 _p1);
#else
s32 sceMpegAvcDecodeDetail2(s32 arg0, s32 arg1);
#endif
#if FW_VERSION < 201
s32 sceMpegAvcDecodeDetailIndex(struct SceMpeg *mp, s32 iIndex, int *detail);
#else
s32 sceMpegAvcDecodeDetailIndex(void *arg0, s32 arg1, void *arg2);
#endif
s32 sceMpegAvcDecodeGetDecodeSEI(s32 arg0, s32 arg1);
#if FW_VERSION < 201
s32 sceMpegAvcDecodeMode(struct SceMpeg *mp, int *mode);
#else
s32 sceMpegAvcDecodeMode(void *arg0, void *arg1);
#endif
#if FW_VERSION < 201
s32 sceMpegAvcDecodeStop(struct SceMpeg *mp, s32 width, void *_bufs, int *num);
#else
s32 sceMpegAvcDecodeStop(void *arg0, s32 arg1, void *arg2, void *arg3);
#endif
#if FW_VERSION < 201
s32 sceMpegAvcDecodeStopYCbCr(struct SceMpeg *mp, struct SceMpegYCbCrBuf **ppBuf, s32 *piInit);
#else
s32 sceMpegAvcDecodeStopYCbCr(void *arg0, void *arg1, void *arg2);
#endif
#if FW_VERSION < 201
s32 sceMpegAvcDecodeYCbCr(struct SceMpeg *mp, struct SceMpegAu *au, struct SceMpegYCbCrBuf **ppBuf, s32 *piInit);
s32 func_00001874(struct SceMpeg *mp, struct SceMpegYCbCrBuf **ppBuf, s32 *piInit);
#else
s32 sceMpegAvcDecodeYCbCr(void *arg0, void *arg1, void *arg2, void *arg3);
#endif
s32 sceMpegAvcQueryYCbCrSize(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#if FW_VERSION < 201
s32 sceMpegChangeGetAuMode(struct SceMpeg *mp, struct MpegStream *stream, s32 _p2);
#else
s32 sceMpegChangeGetAuMode(void *arg0, void *arg1, s32 arg2);
#endif
#if FW_VERSION < 201
s32 sceMpegChangeGetAvcAuMode(struct SceMpeg *mp, struct MpegStream *stream, s32 _p2);
#else
s32 sceMpegChangeGetAvcAuMode(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 sceMpegFinish(void);
#if FW_VERSION < 201
s32 sceMpegFlushAllStream(struct SceMpeg *mp);
#else
s32 sceMpegFlushAllStream(void *arg0);
#endif
s32 sceMpegFlushAu(s32 arg0, s32 arg1);
#if FW_VERSION < 201
s32 sceMpegFlushStream(struct SceMpeg *mp, struct MpegStream *stream);
#else
s32 sceMpegFlushStream(void *arg0, void *arg1);
#endif
#if FW_VERSION < 201
s32 sceMpegFreeAvcEsBuf(struct SceMpeg *mp, s32 _p1);
#else
s32 sceMpegFreeAvcEsBuf(void *arg0, s32 arg1);
#endif
#if FW_VERSION < 201
s32 sceMpegGetAtracAu(struct SceMpeg *mp, struct MpegStream *stream, struct SceMpegAu *au, void *_p3);
#else
s32 sceMpegGetAtracAu(void *arg0, void *arg1, void *arg2, void *arg3);
#endif
s32 sceMpegGetAvcAu(void *arg0, void *arg1, void *arg2, void *arg3);
s32 sceMpegGetAvcNalAu(void *arg0, void *arg1, void *arg2);
#if FW_VERSION < 201
s32 sceMpegGetPcmAu(struct SceMpeg *mp, struct MpegStream *stream, struct SceMpegAu *au, u32 *attrOut);
#else
s32 sceMpegGetPcmAu(void *arg0, void *arg1, void *arg2, void *arg3);
#endif
s32 sceMpegInit(void);
#if FW_VERSION < 201
s32 sceMpegInitAu(struct SceMpeg *mp, void *hEsBuf, struct SceMpegAu *au);
#else
s32 sceMpegInitAu(void *arg0, s32 arg1, void *arg2);
#endif
s32 sceMpegNextAvcRpAu(void *arg0, void *arg1);
#if FW_VERSION < 201
s32 sceMpegQueryAtracEsSize(struct SceMpeg *mp, s32 *esSize, s32 *outSize);
#else
s32 sceMpegQueryAtracEsSize(void *_p0, void *_p1, void *_p2);
#endif
#if FW_VERSION < 201
s32 sceMpegQueryPcmEsSize(struct SceMpeg *mp, int *esSize, int *outSize);
#else
s32 sceMpegQueryPcmEsSize(void *arg0, void *arg1, void *arg2);
#endif
#if FW_VERSION < 271
s32 sceMpegQueryStreamOffset(void *arg0, u8 *buf, u32 *offset);
#else
s32 sceMpegQueryStreamOffset(void *arg0, void *arg1, void *arg2);
#endif
s32 sceMpegQueryStreamSize(void *arg0, void *arg1);
s32 sceMpegQueryUserdataEsSize(void *arg0, void *arg1, void *arg2);
#if FW_VERSION < 201
void *sceMpegRegistStream(struct SceMpeg *mp, s32 _p1, s32 _p2);
#else
void *sceMpegRegistStream(void *arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION < 201
s32 sceMpegRingbufferAvailableSize(struct SceMpegRingbuffer *rb);
#else
s32 sceMpegRingbufferAvailableSize(void *arg0);
#endif
#if FW_VERSION < 271
s32 sceMpegRingbufferConstruct(struct SceMpegRingbuffer *rb, s32 packs, void *buf, s32 size, int (*callback)(void *pBuf, int iPackNum, void *data), void *cbArg);
#else
s32 sceMpegRingbufferConstruct(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, void *arg5);
#endif
s32 sceMpegRingbufferDestruct(void *arg0);
s32 sceMpegRingbufferQueryMemSize(s32 arg0);
s32 sceMpegRingbufferQueryPackNum(s32 arg0);
#if FW_VERSION < 201
s32 sceMpegUnRegistStream(struct SceMpeg *mp, struct MpegStream *stream);
#else
s32 sceMpegUnRegistStream(void *arg0, void *arg1);
#endif
#if FW_VERSION < 201
s32 sceMpeg_11CAB459(struct SceMpeg *mp, int *a, int *b);
#else
s32 sceMpeg_11CAB459(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 sceMpeg_5AC68A41(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceMpeg_988E9E12(s32 arg0, s32 arg1, s32 arg2);
s32 sceMpeg_AE693D0B(s32 arg0, s32 arg1);
#if FW_VERSION < 271
struct SceMpeg;
struct MpegStream;
s32 sceMpeg_B27711A8(struct SceMpeg *mp, struct MpegStream *stream, s32 arg2, s32 *out);
#else
s32 sceMpeg_B27711A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
s32 sceMpeg_C2F02CDD(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceMpeg_C345DED2(s32 arg0, s32 arg1);
#if FW_VERSION < 201
s32 sceMpeg_D4DD6E75(struct SceMpeg *mp, struct MpegStream *stream, struct SceMpegAu *au, s32 *outPtr);
#endif

#if FW_VERSION >= 201
void sceMpeg_D4DD6E75(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif

s32 sceVideocodecDecode(s32, M2C_UNK);
s32 sceVideocodecDelete(s32, M2C_UNK);
s32 sceVideocodecGetFrameCrop(void *, M2C_UNK);
s32 sceVideocodecGetSEI(void *, M2C_UNK);
s32 sceVideocodecOpen(s32, M2C_UNK);
M2C_UNK sceVideocodecReleaseEDRAM(s32);
s32 sceVideocodecStop(s32, M2C_UNK);
s32 sceVideocodec_893B32B1(void *, M2C_UNK);

#endif
