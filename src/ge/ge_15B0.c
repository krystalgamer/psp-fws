/* cflags: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION == 100
void _sceGeListInterrupt(u32 attr, u32 unk1, s32 arg2) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;

    if (dl != NULL) {
        s32 clk = sceSysregAwRegABusClockEnable();
        u8 cmd = ((u8 *)(*(volatile u32 *)0xBD400108 + 0x40000000))[-5];
        if (clk == 0) {
            sceSysregAwRegABusClockDisable();
        }
        if ((attr & 1) && cmd == 0x0E) {
            u32 sigCmd = ((u32 *)(*(volatile u32 *)0xBD400108 + 0x40000000))[-2];
            u32 endCmd = ((u32 *)(*(volatile u32 *)0xBD400108 + 0x40000000))[-1];
            switch ((sigCmd >> 16) & 0xFF) {
            case 1:
                dl->state = 4;
                if (dl->cbId >= 0) {
                    sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, sigCmd & 0xFFFF, 0);
                }
                dl->state = 2;
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                break;
            case 2:
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                if (dl->cbId >= 0) {
                    sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, sigCmd & 0xFFFF, 0);
                }
                sceKernelCpuResumeIntr(oldIntr);
                return;
            case 3:
                dl->state = 4;
                dl->signal = 3;
                dl->signalData = sigCmd & 0xFFFF;
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                break;
            case 0x10:
                *(volatile u32 *)0xBD400108 = (sigCmd << 16) | (endCmd & 0xFFFF);
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                break;
            case 0x11:
                if ((u32)g_AwQueue.stackOff >= 0x20) {
                    sceKernelCpuResumeIntr(oldIntr);
                    return;
                }
                {
                    SceGeStack *st = &g_AwQueue.stack[g_AwQueue.stackOff];
                    st->listAddr = *(volatile u32 *)0xBD400108;
                    st->oadr = *(volatile u32 *)0xBD400120;
                    st->radr1 = *(volatile u32 *)0xBD400110;
                    st->radr2 = *(volatile u32 *)0xBD400114;
                    *(volatile u32 *)0xBD400108 = (sigCmd << 16) | (endCmd & 0xFFFF);
                    *(volatile u32 *)0xBD400100 = 1;
                    pspSync();
                    g_AwQueue.stackOff++;
                }
                sceKernelCpuResumeIntr(oldIntr);
                return;
            case 0x12:
                if (g_AwQueue.stackOff != 0) {
                    SceGeStack *st = &g_AwQueue.stack[--g_AwQueue.stackOff];
                    *(volatile u32 *)0xBD400108 = st->listAddr;
                    *(volatile u32 *)0xBD400120 = st->oadr;
                    *(volatile u32 *)0xBD400110 = st->radr1;
                    *(volatile u32 *)0xBD400114 = st->radr2;
                    *(volatile u32 *)0xBD400100 = 1;
                    pspSync();
                }
                break;
            }
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
}
#endif
