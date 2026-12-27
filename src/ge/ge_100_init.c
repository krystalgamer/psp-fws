/* cflags: -O2 -frename-registers -gstabs */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION < 150
s32 sceGeInit(void) {
    s32 i;

    sceSysregAwResetDisable();
    sceSysregAwRegABusClockEnable();
    sceSysregAwRegBBusClockEnable();
    sceSysregAwEdramBusClockEnable();
#if FW_VERSION >= 103
    D_00004318 = (*(volatile u32 *)0xBD400804 ^ *(volatile u32 *)0xBD400810 ^ *(volatile u32 *)0xBD400814 ^ *(volatile u32 *)0xBD400818 ^ *(volatile u32 *)0xBD4008EC) | 0x80000000;
#endif
    sceGeEdramInit();
    *(volatile u32 *)0xBD400400 = 4;
    *(volatile u32 *)0xBD400100 = 0;
    *(volatile u32 *)0xBD400108 = 0;
    *(volatile u32 *)0xBD40010C = 0;
    *(volatile u32 *)0xBD400110 = 0;
    *(volatile u32 *)0xBD400114 = 0;
    *(volatile u32 *)0xBD400118 = 0;
    *(volatile u32 *)0xBD40011C = 0;
    *(volatile u32 *)0xBD400120 = 0;
    *(volatile u32 *)0xBD400124 = 0;
    *(volatile u32 *)0xBD400128 = 0;
    *(volatile u32 *)0xBD400308 = 0xE;
#if FW_VERSION >= 102
    func_00000E64();
#endif
    sceKernelRegisterIntrHandler(0x19, 1, _sceGeInterrupt, NULL, &g_GeIntrOpt);
    for (i = 0; i < 16; i++) {
        sceKernelSetUserModeIntrHanlerAcceptable(0x19, i, 1);
    }
    sceKernelEnableIntr(0x19);
    sceSysregAwRegABusClockDisable();
    sceKernelRegisterSysEventHandler(&g_GeSysEv);
    _sceGeQueueInit();
    return 0;
}
#endif
