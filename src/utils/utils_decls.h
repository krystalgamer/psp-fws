#ifndef UTILS_DECLS_H
#define UTILS_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 h[4];
    u32 pad;
    u16 usRemains;
    u16 usComputed;
    u64 ullTotalLen;
    u8 buf[64];
} SceKernelUtilsMd5Context;

typedef struct {
    u32 count;
    u32 state[624];
} SceKernelUtilsMt19937Context;

typedef struct {
    u32 h[5];
    u16 usRemains;
    u16 usComputed;
    u64 ullTotalLen;
    u8 buf[64];
} SceKernelUtilsSha1Context;

typedef struct {
    u32 time;
    char name[28];
} SceProfEntry;

typedef struct {
    u32 count;
    u32 wrapped;
    SceProfEntry *start;
    SceProfEntry *cur;
    SceProfEntry *end;
} SceProfTrace;

typedef struct {
    void *unk00[7];
    u32 (*getGPI)(void);
    void (*setGPO)(u32 mask, u32 val);
} SceSm1Ops;

typedef struct {
    s32 num;
    void *handler;
} SceSyscallEntry;

extern char D_00003DE0[];
extern char D_00003DF0[];
extern s32 D_000046C0;
extern s32 D_000046C4;
extern SceSyscallEntry D_000046C8[10];
extern s32 D_00004700;
extern s32 D_00004704;
extern SceSyscallEntry D_00004708[10];
extern SceProfTrace *D_00004720;
extern s32 D_00004724;
extern s32 D_00004728;
extern s32 D_0000472C;
extern SceProfTrace *D_00004760;
extern s32 D_00004764;
extern s32 D_00004768;
extern s32 D_0000476C;

s32 Kprintf(const char *fmt, ...);
s32 func_0000005C(u32 addr);
void func_000001CC(void *addr, u32 size);
void func_000001E8(void *addr, u32 size);
void func_000002D0(void *addr, u32 size);
void func_000003F4(void *addr, u32 size);
void func_000004DC(void *addr, u32 size);
void func_000005E0(void *addr, u32 size);
void func_00000704(void *addr, u32 size);
void func_000007EC(void *addr, u32 size);
void func_000008F0(void *addr, u32 size);
void func_00000AFC(void *addr, u32 size);
void func_00000BE4(void *addr, u32 size);
s32 func_000010E0(void);
void func_00001830(SceKernelUtilsMd5Context *ctx, u8 *block);
void func_00001B70(u8 *data, u32 size, u8 *digest);
void func_00001990(u32 *w, SceKernelUtilsSha1Context *ctx);
s32 func_000026B4(void);
int printf(const char *fmt, ...);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelGzipGetComment(s32 arg0);
s32 sceKernelGzipGetCompressedData(s32 arg0);
s32 sceKernelGzipGetInfo(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data);
s32 sceKernelGzipGetName(s32 arg0);
s32 sceKernelRegisterLibcRtcFunc(s32 arg0, s32 arg1, s32 arg2);
s32 sceKernelReleaseLibcRtcFunc(void);
void sceKernelSetGPIMask(s32 arg0, s32 arg1);
void sceKernelSetGPOMask(s32 arg0, s32 arg1);
s32 sceKernelSetPrimarySyscallHandler(s32 num, void *handler);
SceSm1Ops *sceKernelSm1ReferOperations(void);
s32 sceKernelUtilsMd5BlockInit(SceKernelUtilsMd5Context *ctx);
s32 sceKernelUtilsMd5BlockResult(SceKernelUtilsMd5Context *ctx, u8 *digest);
s32 sceKernelUtilsMd5BlockUpdate(SceKernelUtilsMd5Context *ctx, u8 *data, u32 size);
u32 sceKernelUtilsMt19937UInt(void *ctx);
void sceUtilsKernelDcacheWBinvRange(void *addr, u32 size);
char *strncpy(char *dst, const char *src, u32 n);
void *u_memcpy(void *d, const void *s, u32 n) __asm__("memcpy");
void *u_memset(void *d, int c, u32 n) __asm__("memset");

#endif
