#include "common.h"
#include "deci2p.h"

/* start of the module */

typedef struct SceKernelDeci2Ops {
    u32 size;
    void *ops[2];
} SceKernelDeci2Ops;

typedef struct SceKernelSm1Ops {
    u32 unk0;
    void (*start)(void);
    u32 unk8[2];
    s32 (*getId)(void);
} SceKernelSm1Ops;

SceKernelSm1Ops *sceKernelSm1ReferOperations(void);
s32 sceKernelDipsw(s32 no);
s32 sceKernelDipswSet(s32 no);
s32 sceKernelDeci2pRegisterOperations(const SceKernelDeci2Ops *ops);

/* not used */
char g_title[] = "\nDECI2P manager Version 0.0.1\n    Copyright 1999,2000,2003 (C) Sony Computer Entertainment Inc. \n";
char g_startMsg[] = "\nDECI2P manager start.\n";

s32 func_00008658(void) {
    u32 status;

    __asm__ __volatile__("mfc0 %0, $12" : "=r"(status));
    sceDeci2pExPanic("HostSync: status 0x%08x\n", status);
    if (func_00008B18()->hostIf == NULL) {
        sceDeci2pExPanic("NO_RESIDENT_END\n");
    } else {
        func_000082D0();
        func_00005F78();
    }
    return 1;
}

static const SceKernelDeci2Ops g_deci2Ops = {
    sizeof(SceKernelDeci2Ops),
    { deci2pForKernel_4036FDD5, deci2pForKernel_A1061F97 },
};

s32 module_bootstart(void) {
    SceKernelSm1Ops *ops = sceKernelSm1ReferOperations();

#if FW_VERSION >= 103
    if (ops == NULL || ops->getId() != 0x534D) {
#else
    if (ops == NULL) {
#endif
        return 1;
    }
    ops->start();
    func_00008764();
    func_000070DC();
    func_00008658();
    func_0000EFB0();
    func_0000DCB0();
    func_0000DD5C();
    func_00008320();
    if (sceKernelDipsw(27) == 0) {
        sceKernelDipswSet(14);
        sceKernelDipswSet(12);
    }
    sceKernelDeci2pRegisterOperations(&g_deci2Ops);
    return 0;
}

s32 module_reboot_before(void) {
    return 0;
}
