/* cflags: -O2 -fno-cse-follow-jumps -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "usb_decls.h"

#if FW_VERSION == 100
void func_00007354(void) {
    SceUsbdDriver *drv;
    s32 i;

    if (g_usbbd.connState == 4)
        return;
    if (g_usbbd.connState == 2) {
        g_usbbd.connState = 4;
        for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
            if (drv->detach != NULL)
                drv->detach();
        }
    } else {
        g_usbbd.connState = 4;
    }
    func_00000688();
    g_usbbdHw.unk21C = 0;
    g_usbbdHw.unk21E = 0;
    g_usbbdHw.unk220 = 0;
    for (i = 0; i < g_usbbd.numEndpoints; i++) {
        g_usbbdHw.eps[i].flags = 0;
        g_usbbdHw.eps[i].unkC = 0;
        func_000026E8(i);
    }
}

void func_00007440(void) {
    SceUsbdDriver *drv;
    s32 i;

    if (g_usbbd.connState != 4)
        return;
    if ((*(volatile u32 *)0xBD800408 & 0xF) != 0) {
        g_usbbd.connState = 2;
        for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
            if (drv->attach != NULL)
                drv->attach(g_usbbd.speed);
        }
    } else {
        g_usbbd.connState = 1;
    }
    func_00000688();
    for (i = 0; i < g_usbbd.numEndpoints; i++) {
        func_00003A10(i);
    }
}

INCLUDE_RODATA("nonmatchings/usb_100_7354", D_0000A3E4);
#endif
