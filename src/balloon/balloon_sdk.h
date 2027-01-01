/* SDK libgu / libgum / user-mode prototypes used by the application */
#ifndef BALLOON_SDK_H
#define BALLOON_SDK_H

#include "common.h"

typedef struct ScePspFVector3 { float x, y, z; } ScePspFVector3;
typedef struct ScePspFVector4 { float x, y, z, w; } ScePspFVector4;
typedef struct ScePspFMatrix4 { ScePspFVector4 x, y, z, w; } ScePspFMatrix4;

typedef struct {
    unsigned int TimeStamp;
    unsigned int Buttons;
    unsigned char Lx;
    unsigned char Ly;
    unsigned char Rsrv[6];
} SceCtrlData;

void sceGuInit(void);
void sceGuTerm(void);
void sceGuStart(int type, void *list, int size);
int sceGuFinish(void);
int sceGuSync(int mode, int what);
void sceGuEnable(int state);
void sceGuDisable(int state);
void sceGuDrawBuffer(int psm, void *fbp, int frame_width);
void sceGuDispBuffer(int width, int height, void *dispbp, int dispbw);
void sceGuDepthBuffer(void *zbp, int frame_width);
void sceGuOffset(unsigned int x, unsigned int y);
void sceGuViewport(int cx, int cy, int width, int height);
void sceGuDepthRange(int near, int far);
void sceGuScissor(int x, int y, int w, int h);
void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix);
void sceGuDepthFunc(int function);
void sceGuFrontFace(int order);
void sceGuShadeModel(int mode);
void sceGuLightColor(int light, int component, unsigned int color);
void sceGuLight(int light, int type, int components, const ScePspFVector3 *position);
void sceGuAmbient(unsigned int color);
void sceGuColor(unsigned int color);
void sceGuClearColor(unsigned int color);
void sceGuClearDepth(unsigned int depth);
void sceGuClearStencil(unsigned int stencil);
void sceGuClear(int flags);
int sceGuDisplay(int state);
void *sceGuSwapBuffers(void);
void sceGuSpecular(float power);
void sceGuClutMode(int cpsm, int shift, int mask, int a3);
void sceGuClutLoad(int num_blocks, const void *cbp);
void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void sceGuTexFunc(int tfx, int tcc);
void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2);
void sceGuTexWrap(int u, int v);
void sceGuTexFilter(int min, int mag);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);

void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex);
void sceGumMatrixMode(int mode);
void sceGumLoadIdentity(void);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void sceGumTranslate(const ScePspFVector3 *v);
void sceGumScale(const ScePspFVector3 *v);
void sceGumRotateX(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices);
void sceGumDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices);

void *sceGeEdramGetAddr(void);
int sceCtrlSetSamplingCycle(int cycle);
int sceCtrlReadBufferPositive(SceCtrlData *pad, int count);
int sceDisplayWaitVblankStart(void);
void sceKernelDcacheWritebackAll(void);
void *memcpy(void *dst0, const void *src0, unsigned int len0);
int rand(void);

#endif
