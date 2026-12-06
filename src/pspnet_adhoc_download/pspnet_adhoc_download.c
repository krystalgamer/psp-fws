/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers -fno-guess-branch-probability */
/* cflags[150]: -O2 -frename-registers -fno-guess-branch-probability */
/* cflags[100,102,103]: -O2 -frename-registers -fno-guess-branch-probability */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateServer);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadReplySession);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000368);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000006F0);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A58);

M2C_UNK *func_00000A74(void *arg0) {
    M2C_UNK *p;

    p = M2C_FIELD(arg0, M2C_UNK **, 0xA8);
    if (p != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = (M2C_UNK *)*p;
        if (M2C_FIELD(arg0, M2C_UNK **, 0xA8) == NULL)
            M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        *p = 0;
    }
    return p;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A9C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000AF4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartServer);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038D8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038F0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003900);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000390C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000391C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003930);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003944);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003954);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003968);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A70);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A78);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003ACC);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AD4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AF8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B14);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B20);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadReplySession);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadSend);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000008C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000718);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A9C);
#endif

#if FW_VERSION == 152
s32 *func_00000A9C(void *arg0) {
    s32 *p;

    p = M2C_FIELD(arg0, s32 **, 0xA8);
    if (p != NULL) {
        M2C_FIELD(arg0, s32 **, 0xA8) = (s32 *)*p;
        if (M2C_FIELD(arg0, s32 **, 0xA8) == NULL)
            M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        *p = 0;
    }
    return p;
}
#endif

#if FW_VERSION == 150
M2C_UNK *func_00000A9C(void *arg0) {
    M2C_UNK *p;

    p = M2C_FIELD(arg0, M2C_UNK **, 0xA8);
    if (p != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = (M2C_UNK *)*p;
        if (M2C_FIELD(arg0, M2C_UNK **, 0xA8) == NULL)
            M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        *p = 0;
    }
    return p;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000AC4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000B1C);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000590);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A2C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitServer);
#else
s32 sceNetAdhocDownloadInitServer(s32 poolsize)
{
    s32 ret;

    ret = 0x80410C02;
    if (D_00002390 != 0)
        goto end;
    ret = func_000020D4(poolsize);
    if (ret < 0)
        goto end;
    D_00002390 = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartServer);

s32 sceNetAdhocDownloadAbortReplySession(void)
{
    s32 ret;
    s32 intr;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002394->state == 3) {
        D_00002394->state = 5;
        sceKernelSetEventFlag(D_00002394->unk18, 2);
        sceKernelCpuResumeIntr(intr);
        ret = 0;
    } else {
        ret = intr; /* FAKE: temp reuse, steers regalloc */
        sceKernelCpuResumeIntr(ret);
        ret = 0x80410C07;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortReplySession);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadAbortSend(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 4)
        goto end;
    if (D_00002394->sock <= 0)
        goto end;
    sceNetAdhocSetSocketAlert(D_00002394->sock, 0x3F0);
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopServer);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadDeleteServer(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_00002394->matchingId);
    func_000021C4(D_00002394->buf);
    D_00002394 = NULL;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteServer);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadTermServer(void)
{
    s32 ret;

    ret = 0;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_00002394 != 0)
        goto end;
    func_00002118();
    D_00002390 = 0;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateClient);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadGetServerList);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000E40);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000FC4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRequestSession);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRecv);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001950);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001918);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000158C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void *func_00001CC8(const u8 *mac)
{
    u8 *node;

    for (node = D_00003D64; node != NULL; node = *(u8 **)node) {
        if (func_00001DD4(node + 0xC, mac, 6) == 0)
            break;
    }
    return node;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001CC8);
#endif

#if FW_VERSION >= 102
typedef struct DlNode {
    struct DlNode *next;
} DlNode;

void func_00001D24(DlNode *n) {
    DlNode *p;

    if (D_00003D64 == NULL) {
        D_00003D64 = n;
    } else {
        for (p = D_00003D64; p->next != NULL; p = p->next)
            ;
        p->next = n;
    }
    n->next = NULL;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001D68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartClient);

s32 sceNetAdhocDownloadAbortRequestSession(void)
{
    s32 ret;
    s32 intr;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    intr = sceKernelCpuSuspendIntr();
    if (D_000023C4->state == 2) {
        D_000023C4->state = 4;
        sceKernelSetEventFlag(D_000023C4->unk18, 2);
        sceKernelCpuResumeIntr(intr);
        ret = 0;
    } else {
        ret = intr; /* FAKE: temp reuse, steers regalloc */
        sceKernelCpuResumeIntr(ret);
        ret = 0x80410C07;
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRequestSession);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadAbortRecv(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 3)
        goto end;
    if (D_000023C4->sock <= 0)
        goto end;
    sceNetAdhocSetSocketAlert(D_000023C4->sock, 0x3F0);
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRecv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermClient);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000200C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002008);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000020D4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002118);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002150);

void func_000021C4(void *arg0) {
    sceKernelFreeVpl(D_00003D90, arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002264);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002280);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002300);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D64);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F34);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FDC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003298);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003310);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021EC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002260);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000227C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022FC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D60);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F30);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FD8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003294);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000330C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeInitServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeTermServer);
#endif
