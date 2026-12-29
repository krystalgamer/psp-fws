/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadAbortRequestSession(void)
{
    s32 intr;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    intr = sceKernelCpuSuspendIntr();
    if (D_000023C4->state != 2) {
        sceKernelCpuResumeIntr(intr);
        return 0x80410C07;
    }
    D_000023C4->state = 4;
    sceKernelSetEventFlag(D_000023C4->unk18, 2);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceNetAdhocDownloadAbortRecv(void)
{
    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 3 || D_000023C4->sock <= 0)
        return 0x80410C07;
    sceNetAdhocSetSocketAlert(D_000023C4->sock, 0x3F0);
    return 0;
}

s32 sceNetAdhocDownloadDeleteClient(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_000023C4->matchingId);
    D_000023C4 = NULL;
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadTermClient(void)
{
    s32 ret;

    ret = 0;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_000023C4 != NULL)
        goto end;
    sceKernelDeleteSema(D_000023C8);
    D_000023C8 = 0;
    func_00002118();
    D_000023C0 = 0;
    ret = 0;
end:
    return ret;
}
#endif
