/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[271,282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags[201,250,260]: -O2 -frename-registers */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[102,103]: -O2 -frename-registers */
/* cflags[100]: -O2 -frename-registers -gstabs */
#include "common.h"
#include "emc_sm_decls.h"

#if FW_VERSION == 100
void sceNandUnlock(void) {
    *(volatile u32 *)0xBD101004 &= ~0x80;
    if (g_nand.busClockOn == 0) {
        sceSysregEmcsmBusClockDisable();
    }
    sceKernelSignalSema(g_nand.semaId, 1);
}
#endif
