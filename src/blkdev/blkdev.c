/* cflags: -O2 -frename-registers */
#include "common.h"
#include "blkdev_decls.h"

/* SCE assert helper (blkdev.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers. */
static inline void blkdevAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00001014, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

INCLUDE_ASM("nonmatchings/blkdev", sceBLKInit);

INCLUDE_ASM("nonmatchings/blkdev", sceBLKRegister);

INCLUDE_ASM("nonmatchings/blkdev", sceBLKStart);

INCLUDE_ASM("nonmatchings/blkdev", sceBLKStop);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/blkdev", D_00001014);

INCLUDE_RODATA("nonmatchings/blkdev", D_00001034);
#endif

INCLUDE_ASM("nonmatchings/blkdev", sceBLKGetUnitNum);

INCLUDE_ASM("nonmatchings/blkdev", sceBLKInvalidateDeviceName);

#if FW_VERSION == 100
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x19B);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x19C);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x19C);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x19D);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x198);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x199);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/blkdev", sceBLKGetDeviceData);
#endif

INCLUDE_ASM("nonmatchings/blkdev", sceBLKUnRegister);

INCLUDE_ASM("nonmatchings/blkdev", sceBLKStartFeatures);

s32 sceBLKTerm(void) {
    s32 i;

    for (i = D_00000F30 - 1; i >= 0; i--) {
        s32 *e = D_00001000[D_00000F30];

        sceBLKUnRegister(e, e[9]);
    }
    D_00000F30 = 0;
    sceKernelDeleteHeap(D_00000F10);
    return sceKernelDeleteSema(D_00000F10);
}

s32 module_start(void) {
    sceBLKInit();
    return 0;
}
