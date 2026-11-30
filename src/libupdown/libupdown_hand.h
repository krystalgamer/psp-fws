#ifndef LIBUPDOWN_HAND_H
#define LIBUPDOWN_HAND_H
/* 1.00 globals used by the hand-written functions */
extern s32 D_00003094;
extern u8 D_00003090;
extern s32 D_00003098;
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
#endif
