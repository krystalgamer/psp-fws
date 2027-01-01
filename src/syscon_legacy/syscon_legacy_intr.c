/* cflags: -O2 -frename-registers -mulsw */
#include "common.h"
#include "syscon_legacy_decls.h"

static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

static inline void callSysconCallback(s32 id, s32 on) {
    void (*func)(s32, void *) = (void (*)(s32, void *))D_00004600.cbs.cb[id].func;

    if (func != NULL) {
        u32 gp = pspSetGp(D_00004600.cbs.cb[id].gp);
        func(on, D_00004600.cbs.cb[id].arg);
        pspSetGp(gp);
    }
}

static inline void syscon_wait(u32 start, u32 usec) {
    while (sceKernelGetSystemTimeLow() - start <= usec) {
    }
}

s32 func_00000204(s32 ev, char *name, void *param) {
    switch (ev) {
    case 0x402:
        return (sceSysconCmdSync(0, 1) == 0) - 1;
    case 0x4008:
        sceKernelDisableSubIntr(4, 4);
        break;
#if FW_VERSION >= 103
    case 0x400F:
        D_00004600.pollingMode = 1;
        break;
#endif
    case 0x10008:
        sceSysconResume(((s32 **)param)[1]);
        break;
#if FW_VERSION >= 103
    case 0x1000F:
        D_00004600.pollingMode = 0;
        break;
#endif
    }
    return 0;
}

/* syscon GPIO interrupt: the transfer of the current packet is complete */

INCLUDE_ASM("nonmatchings/syscon_legacy_intr", func_00000360);
