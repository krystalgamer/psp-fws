#ifndef MPEGBASE_DECLS_H
#define MPEGBASE_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 u0, u4, u8, uC;
    u8 *y0, *y1, *y2, *y3;
    u8 *c0, *c1, *c2, *c3;
} SceMpegBaseAvcBuf;

typedef struct {
    u32 o0, o1, o2, o3;
} SceMpegBaseAvcOff;

typedef struct {
    u32 src;
    u32 dst;
    u32 next;
    u32 attr;
} SceMpegBasePesLli;

typedef struct {
    SceMpegBasePesLli lli[100];
    u8 pad[0x10];
    s32 sema;
} SceMpegBasePesBuf;

typedef struct {
    s16 coef[11];
    s16 unk16;
    s32 unk18;
    s32 unk1C;
    s32 sema;
} SceMpegBaseCsc;

extern SceMpegBaseCsc D_00002080;
extern s32 D_000020A0;
extern s32 D_00002710;
extern s32 D_00002740;
extern SceMpegBasePesBuf g_pesBuf;

M2C_UNK func_00000C04();
M2C_UNK func_00000C54();
s32 func_00000C7C(void);
void func_00000CA4(void);
void func_00000CC8(void);
s32 func_00000D48(s32 *a, s32 *b);
s32 func_00000D74(u32 a0, u32 a1, u32 *a2, SceMpegBaseAvcBuf *a3);
s32 func_00000FEC(SceMpegBaseAvcBuf *dst, SceMpegBaseAvcBuf *src, SceMpegBaseAvcOff *off, u32 flags);
s32 func_000010FC(u32 *p0, u32 *p1, u32 *a2, SceMpegBaseAvcBuf *a3, SceMpegBaseAvcOff *off, u32 *outStep);
M2C_UNK func_000014C0();
M2C_UNK func_00001500();
s32 func_00001528(void);
void func_00001550(void);
void func_00001574(void);
M2C_UNK func_00001B98();
M2C_UNK func_00001BD4();
void func_00001BFC(void);
void func_00001C24(void);
void func_00001C48(void);
s32 func_00001C6C(u32 dst, u32 src, u32 size);
s32 module_stop(void);
s32 sceDmacplusAvcDoAVCdec(u32, u32, SceMpegBaseAvcBuf *);
s32 sceDmacplusAvcSetDestConf(s32, s32, void *);
s32 sceDmacplusAvcSync(s32, s32);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteSema(SceUID id);
s32 sceKernelPollSema(s32, s32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, u32 *);
s32 sceMeWrapper_driver_3D5F109C(s32, ...);
s32 sceMpegBaseInit(void);
s32 sceMpegBaseYCrCbCopy(u32 *dst, u32 *src, s32 flags);

#endif
