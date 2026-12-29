/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadAbortReplySession(void)
{
    s32 intr;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002394->state != 3) {
        sceKernelCpuResumeIntr(intr);
        return 0x80410C07;
    }
    D_00002394->state = 5;
    sceKernelSetEventFlag(D_00002394->unk18, 2);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceNetAdhocDownloadAbortSend(void)
{
    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 4 || D_00002394->sock <= 0)
        return 0x80410C07;
    sceNetAdhocSetSocketAlert(D_00002394->sock, 0x3F0);
    return 0;
}
#endif
