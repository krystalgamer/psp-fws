#ifndef LIBUPDOWN_HAND_H
#define LIBUPDOWN_HAND_H
/* 1.00 globals used by the hand-written functions */
extern s32 D_00003094;
extern volatile u8 D_00003090;
extern volatile s32 D_00003098;
s32 sceNetApctlDelHandler(s32 id);
s32 sceNetApctlGetInfo(s32 code, void *info);
s32 sceNetApctlAddHandler(void *handler, void *arg);
void func_00001DA4();
typedef struct {
    void *(*alloc)(u32 size); /* 0x00 */
    void (*free)(void *p); /* 0x04 */
    s32 vpl;               /* 0x08 */
    s32 mode;              /* 0x0C */
} UpdPool;
extern s32 D_00003AC0;
extern UpdPool D_00003AC8;
extern s32 D_00003AD8;
s32 sceKernelFreeVpl(s32 vpl, void *p);
s32 sceKernelTryAllocateVpl(s32 vpl, u32 size, void **p);
extern volatile s32 D_0000386C;
extern char **D_00003874;
extern void *D_000030D0;
s32 sceHttpReadData(s32 req, void *data, u32 size);
s32 sceHttpGetNetworkErrno(s32 req, s32 *err);
s32 func_00001534();
int func_000028A0(const char *s);
u32 func_000026F0(UpdMt *mt);
void func_00000DF4(void);
s32 sceKernelDeleteVpl(s32 vpl);
#endif
