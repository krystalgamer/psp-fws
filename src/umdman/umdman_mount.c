/* 1.5x object: mount task; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

s32 func_0000E784(void) {
    s32 ret;

    D_00019C70 = 0xF;
    ret = sceKernelCreateEventFlag("SceUmdManMount", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf(D_0001066C, D_00010660, "_sceUmdManCreateMountThread", ret);
        return ret;
    }
    D_00019C74 = ret;
    ret = sceKernelCreateThread("SceUmdManMount", func_0000E894, D_00019C70, 0xC00, 0x200001, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: sceKernelCreateThread(SceUmdManMount): 0x%x\n", D_00010660, "_sceUmdManCreateMountThread", ret);
        sceKernelDeleteEventFlag(D_00019C74);
        return ret;
    }
    D_00019C6C = ret;
    sceKernelStartThread(ret, 0, NULL);
    return 0;
}

INCLUDE_RODATA("nonmatchings/umdman_mount", D_00010660);

INCLUDE_RODATA("nonmatchings/umdman_mount", D_0001066C);

INCLUDE_ASM("nonmatchings/umdman_mount", func_0000E894);

void func_0000EA44(void) {
    sceKernelTerminateDeleteThread(D_00019C6C);
    sceKernelDeleteEventFlag(D_00019C74);
}

s32 func_0000FB38(void) {
    func_0000BFF0(0x20);
    return sceKernelSetEventFlag(D_00019C74, 1);
}

void func_0000EAA0(void) {
    sceKernelTerminateThread(D_00019C6C);
}

s32 func_0000EAC4(s32 prio) {
    s32 old = D_00019C70;
    s32 ret;

    ret = sceKernelChangeThreadPriority(D_00019C6C, prio);
    if (ret < 0)
        return ret;
    D_00019C70 = prio;
    return old;
}
