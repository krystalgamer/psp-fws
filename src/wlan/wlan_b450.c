/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[102,103,150,152]: -O2 -frename-registers -fno-builtin */
/* cflags[100]: -O2 -frename-registers -fno-builtin -fno-sched-spec */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

#if FW_VERSION == 100
s32 func_0000B450(s32 intr, void *arg) {
    SceWlanMac *mac = (SceWlanMac *)arg;
    s32 oldIntr = sceKernelCpuSuspendIntr();
    u32 status = *mac->bus.statusReg;

    *mac->bus.reg |= 0x800;
    if (status & 0x1000) {
        sceKernelSetEventFlag(mac->bus.evf, 2);
    }
    if (status & 0x2000) {
        if ((mac->flags & 1) && (status & 0xA) == 0xA) {
            sceKernelSetEventFlag(mac->bus.evf, 8);
        } else {
            sceKernelSetEventFlag(mac->bus.evf, 1);
        }
    }
    if (status & 0x4000) {
        sceKernelSetEventFlag(mac->bus.evf, 4);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return -1;
}
#endif
