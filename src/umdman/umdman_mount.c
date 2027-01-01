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
        Kprintf("%sERROR: %s: sceKernelCreateEventFlag(SceUmdManMount): 0x%x\n", "umdman: ", "_sceUmdManCreateMountThread", ret);
        return ret;
    }
    D_00019C74 = ret;
    ret = sceKernelCreateThread("SceUmdManMount", func_0000E894, D_00019C70, 0xC00, 0x200001, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: sceKernelCreateThread(SceUmdManMount): 0x%x\n", "umdman: ", "_sceUmdManCreateMountThread", ret);
        sceKernelDeleteEventFlag(D_00019C74);
        return ret;
    }
    D_00019C6C = ret;
    sceKernelStartThread(ret, 0, NULL);
    return 0;
}

s32 func_0000E894(SceSize args, void *argp) {
    u32 bits;
    s32 ret;

    for (;;) {
        ret = sceKernelWaitEventFlag(D_00019C74, 1, 0x21, &bits, NULL);
        if (ret < 0) {
            Kprintf("%sERROR: %s: Fatal: failed to wait mount event: 0x%08x\n", "umdman: ", "MountThread", ret);
            goto next;
        }
        ret = sceAtaIsDvdDrive();
        if (ret != 0) {
            if (sceUmdManGetReadyFlag() == 0) {
                sceUmdClearDriveStatus(8);
                func_0000BA48(1);
                if (func_0000C4C0() == 0) {
                    sceUmdClearDriveStatus(0x2D);
                    func_000002AC(0x12);
                } else if (!(sceUmdManGetIntrStateFlag() & 0xF) && func_0000B620(0) != 0) {
                    sceUmdClearDriveStatus(0x30);
                    func_000002AC(8);
                    func_0000A760(0x40);
                    goto next;
                }
            }
            func_0000A760(0x40);
        }
        if (sceUmdGetDriveStatus() & 1) {
            goto next;
        }
        if (func_0000BA3C() == 0) {
            goto next;
        }
        if (sceUmdManGetIntrStateFlag() & 0xD) {
            goto next;
        }
        ret = func_0000A664(2);
        if (ret < 0) {
            if (!(sceUmdManGetIntrStateFlag() & 0xF) && func_0000B620(0) != 0) {
                sceUmdClearDriveStatus(0x30);
                func_000002AC(8);
            }
        } else {
            sceUmdClearDriveStatus(9);
            func_000002AC(0x22);
        }
        func_00001B6C(ret);
        sceUmdSetErrorStatus(ret);
next:
        func_0000A760(0x20);
    }
}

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
