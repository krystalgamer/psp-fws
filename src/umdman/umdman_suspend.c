/* 1.5x object: suspend/resume task; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION < 152
s32 func_0000BBC8(void) {
    u32 bits;
    SceUID evf;
    s32 stat;
    s32 ret;

    evf = func_00001B54();
    func_00005E08();
    stat = func_00009CAC();
    if (stat == 1)
        func_0000BA94();
    if (sceAtaIsDvdDrive() != 0)
        func_00009C78(0);
    D_00019B40 = 0;
    ret = sceKernelWaitEventFlag(evf, 2, 0x21, &bits, NULL);
    if (ret < 0)
        Kprintf("%sERROR: %s: sceKernelWaitEventFlag(%x)/%x\n", "umdman: ", "_sceUmdManSuspendResumeTask", ret, bits);
    func_00005E08();
    func_0000BB74(stat);
    if (sceAtaIsDvdDrive() != 0) {
        func_00008F04(1, 0);
        func_0000C0F8(0);
        func_0000BE7C(0);
    }
    func_0000A760(4);
    D_00019B40 = 0;
    return 0;
}
#else
s32 func_0000BBC8(void) {
    u32 bits;
    SceUID evf;
    s32 stat;
    s32 ret;

    evf = func_00001B54();
    func_00005E08();
    stat = func_00009CAC();
    if (stat == 1)
        func_0000BA94();
    D_00019B40 = 0;
    ret = sceKernelWaitEventFlag(evf, 2, 0x21, &bits, NULL);
    if (ret < 0)
        Kprintf("%sERROR: %s: sceKernelWaitEventFlag(%x)/%x\n", "umdman: ", "_sceUmdManSuspendResumeTask", ret, bits);
    func_00005E08();
    func_0000C040(stat);
    func_0000A760(4);
    D_00019B40 = 0;
    return 0;
}
#endif

void func_0000BCE8(s32 value) {
    D_00019B40 = value;
}

s32 func_0000BCF4(void) {
    return D_00019B40;
}
