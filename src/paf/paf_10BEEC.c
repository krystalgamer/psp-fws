/* lang: c++ */
/* cflags[150]: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
extern "C" {
s32 sceKernelRegisterSubIntrHandler(s32 intno, s32 no, void *handler, void *arg);
s32 sceKernelEnableSubIntr(s32 intno, s32 no);
s32 sceKernelReleaseSubIntrHandler(s32 intno, s32 no);
}

s32 func_0010BEEC(s32 no, s32 handler, s32 arg) {
    if (handler != 0) {
        if (sceKernelRegisterSubIntrHandler(0x1E, no, (void *)handler, (void *)arg) >= 0) {
            sceKernelEnableSubIntr(0x1E, no);
        }
    } else {
        sceKernelReleaseSubIntrHandler(0x1E, no);
    }
}
#endif
