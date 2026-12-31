/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "usb_decls.h"

#if FW_VERSION < 152
s32 func_0000305C(void);
#endif

#if FW_VERSION < 201
extern char D_000095E4[];
#endif

#if FW_VERSION < 201
extern char D_00009630[];
#endif

#if FW_VERSION < 201
s32 sceUsbActivate(u32 pid) {
    u32 timeout = 1000000;
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    s32 intr;

    if (sceKernelIsIntrContext()) {
        Kprintf(D_00009664);
        setK1(oldK1);
        return (s32)0x80020064;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_00009630, ret);
        setK1(oldK1);
        return ret;
    }
    if (g_usbbd.started == 0) {
        Kprintf(D_00009608);
        ret = (s32)0x80243007;
        goto out;
    }
    {
        u32 act = 0x200;
        if (g_usbbd.actState == act) {
            Kprintf(D_000095E4);
            ret = (s32)0x80243001;
            goto out;
        }
        if (g_usbbd.drivers == NULL) {
            Kprintf("usbbd ERROR : no registered protocol driver\n");
            ret = (s32)0x80243005;
            goto out;
        }
        if (func_000006D4() < 0) {
            ret = (s32)0x80243002;
            goto out;
        }
        if (g_usbbd.numInterfaces > 8 || g_usbbd.numEndpoints > 9) {
            Kprintf("usbbd ERROR : number of interfaces %d(max = %d) or\n number of endpoints %d(max = %d) is over limitation\n",
                    g_usbbd.numInterfaces, 8, g_usbbd.numEndpoints, 9);
            ret = (s32)0x80243003;
            goto out;
        }
        if (func_0000073C() < 0) {
            ret = (s32)0x80243002;
            goto out;
        }
        func_000009AC();
        if (func_000033F8() < 0) {
            ret = (s32)0x80243004;
            goto out;
        }
        if (func_00000A38(pid) != 0) {
            ret = (s32)0x80243004;
            goto out;
        }
        if (func_00001790() < 0) {
            ret = (s32)0x80243004;
            goto err_fpl;
        }

        {
            SceUsbdDeviceReq *req = &g_usbbd.ep0Req;
            req->endpoint = &g_usbbd.ep0;
            req->isControlRequest = 1;
            req->data = NULL;
            req->size = 0;
            req->onComplete = NULL;
            req->next = NULL;
            req->unpackedArg = NULL;
            req->transmittedBytes = 0;
            req->returnCode = 0;
        }
        ret = func_0000305C();
        if (ret < 0) {
            goto err_fpl180;
        }

        g_usbbd.actState = act;
        func_00000688();
        intr = sceKernelCpuSuspendIntr();
        if (g_usbbd.cableState == 0x20 && g_usbbd.unkE4 == 0x10) {
            func_00005B1C();
        }
        sceKernelCpuResumeIntr(intr);
        sceKernelSignalSema(g_usbbd.sema, 1);
        setK1(oldK1);
        return 0;
    }

err_fpl180:
    if (sceKernelDeleteFpl(g_usbbd.unk180) < 0)
        Kprintf(D_00009520);
err_fpl:
    if (sceKernelDeleteFpl(g_usbbd.unk174) < 0)
        Kprintf(D_00009550);
    if (sceKernelDeleteFpl(g_usbbd.unk178) < 0)
        Kprintf(D_00009584);
    if (g_usbbd.unk100 != NULL) {
        if (sceKernelDeleteFpl(g_usbbd.unk17C) < 0)
            Kprintf(D_000095B4);
    }
out:
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", sceUsbActivate);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", sceUsbActivateWithCharging);

INCLUDE_ASM("nonmatchings/usb", func_00000090);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_00009520);

INCLUDE_RODATA("nonmatchings/usb", D_00009550);

INCLUDE_RODATA("nonmatchings/usb", D_00009584);

INCLUDE_RODATA("nonmatchings/usb", D_000095B4);

INCLUDE_RODATA("nonmatchings/usb", D_000095E4);

INCLUDE_RODATA("nonmatchings/usb", D_00009608);

INCLUDE_RODATA("nonmatchings/usb", D_00009630);

INCLUDE_RODATA("nonmatchings/usb", D_00009664);
#endif

#if FW_VERSION <= 150
s32 sceUsbDeactivate(void) {
    u32 timeout = 1000000;
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    s32 intr;

    if (sceKernelIsIntrContext()) {
        Kprintf(D_00009664);
        setK1(oldK1);
        return (s32)0x80020064;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Deactivate() wait semaphore : 0x%08x\n", ret);
        setK1(oldK1);
        return ret;
    }
    if (g_usbbd.started == 0) {
        Kprintf(D_00009608);
        ret = (s32)0x80243007;
        goto out;
    }
    if (g_usbbd.actState == 0x100) {
        Kprintf("usbbd ERROR : already deactivated\n");
        ret = (s32)0x80243001;
        goto out;
    }
    g_usbbd.actState = 0x100;
    intr = sceKernelCpuSuspendIntr();
    if (g_usbbd.unkE4 == 0x10) {
        if (g_usbbd.cableState == 0x20)
#if FW_VERSION == 100
            func_00005914();
#else
            func_000034D8();
#endif
        if (g_usbbd.connState == 2) {
            SceUsbdDriver *drv = g_usbbd.drivers;
            s32 i;
            while (drv != NULL) {
                if (drv->detach != NULL)
                    drv->detach();
                drv = drv->link;
            }
            for (i = 0; i < g_usbbd.numEndpoints; i++)
                func_000026E8(i);
        }
    }
    sceKernelCpuResumeIntr(intr);
    func_00005870();
    if (sceKernelDeleteFpl(g_usbbd.unk180) < 0)
        Kprintf(D_00009520);
    if (sceKernelDeleteFpl(g_usbbd.unk174) < 0)
        Kprintf(D_00009550);
    if (sceKernelDeleteFpl(g_usbbd.unk178) < 0)
        Kprintf(D_00009584);
    if (g_usbbd.unk100 != NULL) {
        if (sceKernelDeleteFpl(g_usbbd.unk17C) < 0)
            Kprintf(D_000095B4);
    }
    g_usbbd.connState = 1;
    g_usbbd.unk124 = NULL;
    g_usbbd.unk128 = NULL;
    g_usbbd.unk120 = NULL;
    func_00000688();
    ret = 0;
out:
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
#if FW_VERSION == 152
s32 sceUsbDeactivate(void) {
    u32 timeout = 1000000;
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    s32 intr;

    if (sceKernelIsIntrContext()) {
        Kprintf(D_00009664);
        setK1(oldK1);
        return (s32)0x80020064;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Deactivate() wait semaphore : 0x%08x\n", ret);
        setK1(oldK1);
        return ret;
    }
    if (g_usbbd.started == 0) {
        Kprintf(D_00009608);
        ret = (s32)0x80243007;
        goto out;
    }
    if (g_usbbd.actState == 0x100) {
        Kprintf("usbbd ERROR : already deactivated\n");
        ret = (s32)0x80243001;
        goto out;
    }
    g_usbbd.actState = 0x100;
    intr = sceKernelCpuSuspendIntr();
    if (g_usbbd.unkE4 == 0x10) {
        if (g_usbbd.cableState == 0x20)
            func_000034D8();
        if (g_usbbd.connState == 2) {
            SceUsbdDriver *drv = g_usbbd.drivers;
            s32 i;
            while (drv != NULL) {
                if (drv->detach != NULL)
                    drv->detach();
                drv = drv->link;
            }
            for (i = 0; i < g_usbbd.numEndpoints; i++)
                func_000026E8(i);
        }
    }
    sceKernelCpuResumeIntr(intr);
    func_00005870();
    if (sceKernelDeleteFpl(g_usbbd.unk180) < 0)
        Kprintf(D_00009520);
    if (sceKernelDeleteFpl(g_usbbd.unk174) < 0)
        Kprintf(D_00009550);
    if (sceKernelDeleteFpl(g_usbbd.unk178) < 0)
        Kprintf(D_00009584);
    if (g_usbbd.unk100 != NULL) {
        if (sceKernelDeleteFpl(g_usbbd.unk17C) < 0)
            Kprintf(D_000095B4);
    }
    g_usbbd.connState = 1;
    g_usbbd.unk124 = NULL;
    g_usbbd.unk128 = NULL;
    g_usbbd.unk120 = NULL;
    func_00000688();
    ret = 0;
out:
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbDeactivate);
#endif
#endif

#if FW_VERSION <= 152
s32 sceUsbWaitState(u32 state, s32 waitMode, void *timeout) {
    u32 oldK1;
    s32 ret;

    if (g_usbbd.started == 0) {
        Kprintf(D_00009608);
        return (s32)0x80243007;
    }
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        Kprintf(D_00009664);
        setK1(oldK1);
        return (s32)0x80020064;
    }
    if (k1IsUserMode() && (s32)((u32)timeout | ((u32)timeout + 4)) < 0) {
        setK1(oldK1);
        return (s32)0x800200D3;
    }
    if (waitMode == 0) {
        u32 s = state;
        s32 i, j;
        for (i = 0; i < 4; i++) {
            s32 cnt = 0;
            for (j = 0; j < 4; j++) {
                cnt += s & 1;
                s >>= 1;
            }
            if (cnt >= 2) {
                Kprintf("usbbd ERROR : sceUsbWaitState() : Impossible combination state=0x%04x, waitmode=AND\n", state);
                return (s32)0x80243002;
            }
        }
        if ((state & 0x100) && (state & 6)) {
            Kprintf("usbbd ERROR : sceUsbWaitState() : Impossible combination state=0x%04x, waitmode=AND\n", state);
            return (s32)0x80243002;
        }
    }
    ret = sceKernelWaitEventFlag(g_usbbd.eventFlag, state, waitMode, NULL, timeout);
    if (ret < 0) {
        if (ret == (s32)0x800201A8) {
            ret = (s32)0x80243008;
        } else if (ret == (s32)0x800201A9) {
            ret = (s32)0x80243009;
        } else {
            Kprintf("usbbd ERROR : sceUsbWaitState() : error at waiting event 0x%08x\n", ret);
        }
        setK1(oldK1);
        return ret;
    }
    setK1(oldK1);
    return g_usbbd.actState | g_usbbd.cableState | g_usbbd.connState;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usb", sceUsbRestart);
#endif

void func_000005E4(void *dst, const void *src, s32 size)
{
    if ((((u32)dst | (u32)src) & 3) == 0) {
        s32 rem = size & 3;
        if (rem == 0) {
            memcpy(dst, src, size);
            return;
        }
        {
            s32 aligned = size - rem;
            memcpy(dst, src, aligned);
            dst = (u8 *)dst + aligned;
            src = (const u8 *)src + aligned;
            size = rem;
        }
    }
    {
        u8 *dp = (u8 *)dst;
        const u8 *sp = (const u8 *)src;
        s32 n = size;
        while (n > 0) {
            *dp++ = *sp++;
            n--;
        }
    }
}

#if FW_VERSION < 282
void func_00000688(void) {
    sceKernelClearEventFlag(g_usbbd.eventFlag, 0);
    sceKernelSetEventFlag(g_usbbd.eventFlag, g_usbbd.actState | g_usbbd.cableState | g_usbbd.connState);
}
#else
void func_00000688(void) {
    sceKernelClearEventFlag((s32) g_usbbd.unk174, 0U);
    sceKernelSetEventFlag((s32) g_usbbd.unk174, g_usbbd.actState | g_usbbd.cableState | g_usbbd.connState);
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/usb", D_00008E30);

INCLUDE_RODATA("nonmatchings/usb", D_00008E34);

INCLUDE_RODATA("nonmatchings/usb", D_00008E54);

INCLUDE_RODATA("nonmatchings/usb", D_00008E68);

INCLUDE_RODATA("nonmatchings/usb", D_00008E80);

INCLUDE_RODATA("nonmatchings/usb", D_00008E9C);

INCLUDE_RODATA("nonmatchings/usb", D_00008EB4);

INCLUDE_RODATA("nonmatchings/usb", D_00008ECC);

INCLUDE_RODATA("nonmatchings/usb", D_00008EE0);

INCLUDE_RODATA("nonmatchings/usb", D_00008EF4);

INCLUDE_RODATA("nonmatchings/usb", D_00008F08);

INCLUDE_RODATA("nonmatchings/usb", D_00008F20);

INCLUDE_RODATA("nonmatchings/usb", D_00008F38);

INCLUDE_RODATA("nonmatchings/usb", D_00008F4C);

INCLUDE_RODATA("nonmatchings/usb", D_00008F64);

INCLUDE_RODATA("nonmatchings/usb", D_00008F78);

INCLUDE_RODATA("nonmatchings/usb", D_00008FA8);

INCLUDE_RODATA("nonmatchings/usb", D_00008FB0);

INCLUDE_RODATA("nonmatchings/usb", D_00009008);

INCLUDE_RODATA("nonmatchings/usb", D_00009018);

INCLUDE_RODATA("nonmatchings/usb", D_00009078);

INCLUDE_RODATA("nonmatchings/usb", D_0000908C);

INCLUDE_RODATA("nonmatchings/usb", D_00009104);

INCLUDE_RODATA("nonmatchings/usb", D_00009124);

INCLUDE_RODATA("nonmatchings/usb", D_00009128);

INCLUDE_RODATA("nonmatchings/usb", D_00009138);

INCLUDE_RODATA("nonmatchings/usb", D_0000917C);

INCLUDE_RODATA("nonmatchings/usb", D_00009184);

INCLUDE_RODATA("nonmatchings/usb", D_00009188);

INCLUDE_RODATA("nonmatchings/usb", D_00009194);

INCLUDE_RODATA("nonmatchings/usb", D_0000919C);

INCLUDE_RODATA("nonmatchings/usb", D_000091A0);

INCLUDE_RODATA("nonmatchings/usb", D_000091AC);

INCLUDE_RODATA("nonmatchings/usb", D_000091B4);

INCLUDE_RODATA("nonmatchings/usb", D_000091BC);

INCLUDE_RODATA("nonmatchings/usb", D_000091C8);
#endif

s32 func_000006D4(void) {
    SceUsbdDriver *drv;
    s32 ret;
    u8 cls;

    drv = g_usbbd.drivers;
    ret = 0;
    if (drv->link != NULL) {
        while (drv != NULL) {
            cls = ((u8 *)drv->descriptor)[4];
            if (cls != 0) {
                Kprintf("usbbd ERROR : %s has Device Class : 0x%02x.\nSo cannot activate with other protocol drivers\n", drv->name, cls);
                ret = -1;
                goto end;
            }
            drv = drv->link;
        }
        ret = 0;
    }
end:
    return ret;
}

#if FW_VERSION < 300
s32 func_0000073C(void) {
    s32 map[8];
    SceUsbdDriver *drv;
    SceUsbdDriver *sorted;
    s32 i, j;

    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        drv->interface->unk4 = -1;
    }
    for (i = 0; i < 8; i++) {
        map[i] = -2;
    }
    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        SceUsbdInterface *iface = drv->interface;
        if (iface->expectNumber != -1) {
            for (i = iface->expectNumber; i < iface->expectNumber + iface->numInterfaces; i++) {
                if (map[i] != -2) {
                    Kprintf("usbbd ERROR : overlap interface #%d\n", i);
                    return -1;
                }
                map[i] = iface->expectNumber;
            }
            iface->unk4 = iface->expectNumber;
        }
    }
    for (i = 0; i < g_usbbd.numInterfaces; i++) {
        if (map[i] == -2) {
            for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                SceUsbdInterface *iface = drv->interface;
                if (iface->expectNumber == -1 && iface->unk4 == -1) {
                    for (j = 0; j < iface->numInterfaces; j++) {
                        if (map[i + j] != -2) {
                            break;
                        }
                    }
                    if (j < iface->numInterfaces) {
                        continue;
                    }
                    for (j = 0; j < iface->numInterfaces; j++) {
                        map[i + j] = iface->expectNumber;
                    }
                    iface->unk4 = i;
                    break;
                }
            }
            if (map[i] == -2) {
                Kprintf("usbbd ERROR : interface number is not continuous\n");
                return -1;
            }
        }
    }
    sorted = NULL;
    i = 0;
    do {
        SceUsbdDriver *prev = NULL;
        drv = (sorted != NULL) ? sorted->link : g_usbbd.drivers;
        while (drv != NULL) {
            if (drv->interface->unk4 == i) {
                break;
            }
            prev = drv;
            drv = drv->link;
        }
        if (prev != NULL) {
            prev->link = drv->link;
            if (sorted == NULL) {
                drv->link = g_usbbd.drivers;
                g_usbbd.drivers = drv;
            } else {
                drv->link = sorted->link;
                sorted->link = drv;
            }
        }
        sorted = drv;
        i += drv->interface->numInterfaces;
    } while (sorted->link != NULL);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_0000077C);
#endif

void func_000009AC(void) {
    SceUsbdDriver *drv;
    s32 base = 0;

    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        s32 i;

        drv->endpoints[0].busEndpointNumber = 0;
        for (i = 1; i < drv->numEndpoints; i++) {
            s32 n = base + drv->endpoints[i].endpointNumber;

            drv->endpoints[i].busEndpointNumber = n;
            g_usbbd.eps[n].endpoint = &drv->endpoints[i];
        }
        base += drv->numEndpoints - 1;
    }
}

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usb", func_00000A58);

INCLUDE_ASM("nonmatchings/usb", func_00000AF4);
#endif

#if FW_VERSION < 282
s32 func_00000A38(s32 arg0) {
    s32 numStrings[9]; /* per driver */

    if (func_00000C90(arg0, numStrings) < 0) {
        return -1;
    }
    g_usbbd.unk108 = func_00000EE0(1, numStrings);
    if (g_usbbd.unk108 == NULL) {
        if (sceKernelDeleteFpl(g_usbbd.unk174) < 0) {
            Kprintf(D_00009550);
        }
    }
    if (g_usbbd.unkFC != NULL) {
        g_usbbd.unk100 = func_00000EE0(2, numStrings);
        if (g_usbbd.unk100 == NULL) {
            if (sceKernelDeleteFpl(g_usbbd.unk178) < 0) {
                Kprintf(D_00009584);
            }
            if (sceKernelDeleteFpl(g_usbbd.unk174) < 0) {
                Kprintf(D_00009550);
            }
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_00000A38);
#endif

#if FW_VERSION <= 150
extern u8 D_0000A9FC[];

typedef struct UsbbdStrBuf0C90 {
    s32 id;
    u8 data[0x40];
    u8 pad[0xC];
} UsbbdStrBuf0C90;

s32 func_00000C90(s32 pid, s32 *strCounts) {
    UsbbdStrBuf0C90 str1;
    UsbbdStrBuf0C90 str2;
    void *buf;
    s32 vendorId;
    SceUsbdDriver *drv;
    u8 *p;
    s32 speed = 2;
    s32 bcdUsb = 0;
    u32 maxPkt = 0;
    s32 idx = 0;
    u32 size;

    strCounts[8] = 0;
    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link, idx++) {
        if (drv->descriptorHi == NULL || drv->configHi == NULL) {
            speed = 1;
        }
        if (idx == 0) {
            UsbbdDevDesc0C90 *d = (UsbbdDevDesc0C90 *)drv->descriptor;
            bcdUsb = d->bcdUSB;
            maxPkt = d->bMaxPacketSize0;
        } else {
            UsbbdDevDesc0C90 *d = (UsbbdDevDesc0C90 *)drv->descriptor;
            u8 m = d->bMaxPacketSize0;
            u16 b = d->bcdUSB;
            if (b < bcdUsb) {
                bcdUsb = b;
            }
            if (m < maxPkt) {
                maxPkt = m;
            }
        }
        p = (u8 *)drv->stringDescriptor;
        strCounts[idx] = 0;
        if (p != NULL) {
            while (*p != 0) {
                strCounts[idx]++;
                p += 0x40;
            }
        }
        strCounts[8] += strCounts[idx];
    }
    if (bcdUsb < 0x200) {
        speed = 1;
    }

    size = func_000017B8(pid, &str1, &str2);
    if (size < 0x80) {
        g_usbbd.unk128 = NULL;
        str2.id = -1;
    }
    if (size < 0x40) {
        vendorId = 0x54C;
        g_usbbd.unk124 = NULL;
        str1.id = -1;
    } else {
        vendorId = str1.id;
    }

    if (speed == 2) {
        size += 0x28;
    } else {
        g_usbbd.unkFC = NULL;
        g_usbbd.unk100 = NULL;
        size += 0x14;
    }
    size += (strCounts[8] << 6) + 0x40;

    g_usbbd.unk174 = sceKernelCreateFpl("SceUsbDevDesc", 1, 0x100, size, 1, NULL);
    if ((s32)g_usbbd.unk174 < 0) {
        Kprintf("usbbd ERROR : cannot create FPL to device desc\n");
        return -1;
    }
    if (sceKernelTryAllocateFpl(g_usbbd.unk174, &buf) < 0) {
        Kprintf("usbbd ERROR : cannot allocate memory to device desc\n");
        if (sceKernelDeleteFpl(g_usbbd.unk174) < 0) {
            Kprintf(D_00009550);
        }
        return -1;
    }

    g_usbbd.unk104 = buf;
    buf = (u8 *)buf + 0x14;
    func_000005E4(g_usbbd.unk104, g_usbbd.drivers->descriptor, 0x14);
    {
        UsbbdDevDesc0C90 *d = (UsbbdDevDesc0C90 *)g_usbbd.unk104;
        d->bMaxPacketSize0 = maxPkt;
        d->bcdUSB = bcdUsb;
    }
    if (speed == 2) {
        drv = g_usbbd.drivers;
        g_usbbd.unkFC = buf;
        buf = (u8 *)buf + 0x14;
        func_000005E4(g_usbbd.unkFC, drv->descriptorHi, 0x14);
        for (drv = drv->link; drv != NULL; drv = drv->link) {
            if (drv->descriptorHi->bcdUSB < g_usbbd.unkFC->bcdUSB) {
                g_usbbd.unkFC->bcdUSB = drv->descriptorHi->bcdUSB;
            }
        }
    }

    g_usbbd.unk12C = 0;
    g_usbbd.unk104->idVendor = vendorId;
    g_usbbd.unk104->idProduct = pid;
    if (str1.id >= 0) {
        g_usbbd.unk12C = 1;
        g_usbbd.unk124 = buf;
        buf = (u8 *)buf + 0x40;
        g_usbbd.unk104->iManufacturer = 1;
        memcpy(g_usbbd.unk124, str1.data, 0x40);
    } else {
        g_usbbd.unk104->iManufacturer = 0;
    }
    if (str2.id < 0) {
        g_usbbd.unk104->iProduct = 0;
    } else {
        g_usbbd.unk128 = buf;
        buf = (u8 *)buf + 0x40;
        g_usbbd.unk104->iProduct = ++g_usbbd.unk12C;
        memcpy(g_usbbd.unk128, str2.data, 0x40);
    }
    g_usbbd.unk104->iSerialNumber = 0;
    if (speed == 2) {
        g_usbbd.unkFC->idVendor = vendorId;
        g_usbbd.unkFC->idProduct = pid;
        g_usbbd.unkFC->iManufacturer = g_usbbd.unk104->iManufacturer;
        g_usbbd.unkFC->iProduct = g_usbbd.unk104->iProduct;
        g_usbbd.unkFC->iSerialNumber = 0;
    }

    if (strCounts[8] != 0) {
        g_usbbd.unk10C = buf;
        p = g_usbbd.unk10C;
        for (drv = g_usbbd.drivers, idx = 0; drv != NULL; drv = drv->link, idx++) {
            if (strCounts[idx] != 0) {
                func_000005E4(p, drv->stringDescriptor, strCounts[idx] << 6);
                p += strCounts[idx] << 6;
            }
        }
        *p = 0;
    } else {
        g_usbbd.unk10C = NULL;
    }
    if (g_usbbd.unk124 == NULL && g_usbbd.unk128 == NULL && g_usbbd.unk10C == NULL) {
        g_usbbd.unk120 = NULL;
    } else {
        g_usbbd.unk120 = D_0000A9FC;
    }
    sceKernelDcacheWritebackRange(g_usbbd.unk104, size);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00000C90);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_00000B14);
#endif

#if FW_VERSION < 200
/* merges the configurations of all started drivers into one (speed 1: full speed, 2: high speed). The interface, alternate
   setting and endpoint tables of the drivers are copied one after another and their numbers are shifted. */
UsbbdDescRef *func_00000EE0(s32 speed, s32 *numStrings) {
    s32 numIf[9]; /* per driver; [8] is the sum of all drivers (the same below) */
    s32 numAlt[9];
    s32 numEp[9];
    void *data;
    UsbbdDescRef *ref;
    UsbbdDescRef *cfg;
    SceUsbdDriver *drv;
    s32 firstIf;
    s32 firstEp;
    s32 firstString;
    UsbbdConfig *desc;
    UsbbdInterface *intf0;
    UsbbdAltSetting *alt0;
    UsbbdInterface *intf;
    UsbbdAltSetting *alt;
    UsbbdAltSetting *srcAlt;
    UsbbdEndpointDesc *ep;
    UsbbdEndpointDesc *srcEp;
    SceUID *fpl;
    s32 total;
    s32 size;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 fplSize;
    s32 num;
    s32 ret;

    data = NULL;
    i = 0;
    total = 0;
    numIf[8] = 0;
    numAlt[8] = 0;
    numEp[8] = 0;
    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        if (speed == 1) {
            cfg = drv->config;
        } else {
            cfg = drv->configHi;
        }
        intf = cfg->interfaces;
        total += cfg->desc->wTotalLength;
        numIf[i] = cfg->desc->bNumInterfaces;
        numAlt[i] = 0;
        for (j = 0; j < numIf[i]; j++) {
            numAlt[i] += intf->numSettings;
            intf++;
        }
        numEp[i] = drv->numEndpoints - 1;
        num = numIf[i];
        numIf[8] += num;
        numAlt[8] += numAlt[i];
        numEp[8] += numEp[i];
        i++;
    }
    /* the merged configuration has one configuration descriptor (9 bytes) instead of one per driver */
    size = total - i * 9;
    total = size + 9;
    /* total already counts every raw descriptor (9 bytes per alternate setting, 7 per endpoint);
       both parsed tables end with one more entry whose bLength is 0 */
    fplSize = size + sizeof(UsbbdDescRef) + sizeof(UsbbdConfig);
    fplSize += numIf[8] * sizeof(UsbbdInterface);
    fplSize = fplSize + numAlt[8] * (sizeof(UsbbdAltSetting) - 9) + sizeof(UsbbdAltSetting) + numEp[8] * (sizeof(UsbbdEndpointDesc) - 7) + sizeof(UsbbdEndpointDesc);
    fpl = (speed == 1) ? &g_usbbd.unk178 : &g_usbbd.unk17C;
    *fpl = sceKernelCreateFpl("SceUsbConfig", 1, 0x100, fplSize, 1, NULL);
    if (*fpl < 0) {
        Kprintf("usbbd ERROR : cannot create FPL to EP0 buffer\n");
        return NULL;
    }
    ret = sceKernelTryAllocateFpl(*fpl, &data);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot allocate memory to EP0 buffer\n");
        if (sceKernelDeleteFpl(*fpl) < 0) {
            Kprintf("usbbd ERROR : cannot delete FPL for config\n");
        }
        return NULL;
    }
    ref = data;
    desc = (UsbbdConfig *)(ref + 1);
    intf0 = (UsbbdInterface *)(desc + 1);
    alt0 = (UsbbdAltSetting *)(intf0 + numIf[8]);
    ref->desc = desc;
    ref->interfaces = intf0;
    ref->settings = alt0;
    intf = intf0;
    data = alt0 + numAlt[8] + 1;
    alt = alt0;
    if (numEp[8] != 0) {
        ref->endpoints = data;
        data = (UsbbdEndpointDesc *)data + numEp[8] + 1;
    } else {
        ref->endpoints = NULL;
    }
    ep = ref->endpoints;
    if (speed == 1) {
        func_000005E4(desc, g_usbbd.drivers->config->desc, sizeof(UsbbdConfig));
    } else {
        func_000005E4(desc, g_usbbd.drivers->configHi->desc, sizeof(UsbbdConfig));
    }
    desc->iConfiguration = 0;
    desc->bNumInterfaces = numIf[8];
    desc->bMaxPower = 1;
    desc->interfaces = intf0;
    firstIf = 0;
    desc->wTotalLength = total;
    firstEp = 0;
    desc->bmAttributes = 0xC0;
    firstString = g_usbbd.unk12C;
    i = 0;
    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        if (speed == 1) {
            cfg = drv->config;
        } else {
            cfg = drv->configHi;
        }
        func_000005E4(intf, cfg->interfaces, numIf[i] * sizeof(UsbbdInterface));
        func_000005E4(alt, cfg->settings, numAlt[i] * sizeof(UsbbdAltSetting));
        if (numEp[i] != 0) {
            func_000005E4(ep, cfg->endpoints, numEp[i] * sizeof(UsbbdEndpointDesc));
        }
        for (j = 0; j < numIf[i]; j++) {
            intf->settings = alt;
            srcAlt = cfg->interfaces[j].settings;
            for (k = 0; k < intf->numSettings; k++) {
                alt->bInterfaceNumber += firstIf;
                if (alt->iInterface != 0) {
                    alt->iInterface += firstString;
                }
                if (alt->extraLength != 0) {
                    alt->extra = data;
                    func_000005E4(data, srcAlt->extra, alt->extraLength);
                    data = (u8 *)data + alt->extraLength;
                }
                if (alt->bNumEndpoints != 0) {
                    alt->endpoints = ep;
                    srcEp = srcAlt->endpoints;
                    for (l = 0; l < alt->bNumEndpoints; l++) {
                        if (i != 0) {
                            s32 epNum = ep->bEndpointAddress & 0xF;
                            s32 dir = ep->bEndpointAddress & 0x80;

                            ep->bEndpointAddress = dir | (epNum + firstEp);
                        }
                        if (ep->extraLength != 0) {
                            ep->extra = data;
                            func_000005E4(data, srcEp->extra, ep->extraLength);
                            data = (u8 *)data + ep->extraLength;
                        }
                        ep++;
                        srcEp++;
                    }
                }
                alt++;
                srcAlt++;
            }
            intf++;
        }
        if (drv->configure != NULL) {
            drv->configure(speed, firstString, intf - numIf[i]);
        }
        firstIf += numIf[i];
        firstEp += numEp[i];
        firstString += numStrings[i];
        i++;
    }
    alt->bLength = 0;
    if (numEp[8] != 0) {
        ep->bLength = 0;
    }
    return ref;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00000EE0);
#endif

#if FW_VERSION < 151
/* Look for product id pid in the id storage list that starts at leaf 0x41 (header, count, then 0x44-byte entries of an id
   and its strings, which may cross a leaf border): 0 no list, 0x80 found (entry in strBuf), 0x40 not found. */
s32 func_000017B8(u32 pid, void *hdrBuf, void *strBuf) {
    s32 count;
    u16 key;
    s32 leafSize;
    s32 offset;
    s32 i;
    u32 size;
    u8 *dst;

    if (!sceIdStorageIsFormatted())
        return 0;
    key = 0x41;
    leafSize = sceIdStorageGetLeafSize();
    if (sceIdStorageLookup(key, 0, hdrBuf, 0x44) < 0)
        return 0;
    if (sceIdStorageLookup(key, 0x44, &count, 4) < 0)
        return 0x40;
    offset = 0x48;
    for (i = 0; i < count; i++) {
        size = leafSize - offset;
        if (size > 0x44)
            size = 0x44;
        if (sceIdStorageLookup(key, offset, strBuf, size) < 0)
            return 0x40;
        if (size < 0x44) {
            /* the entry goes on in the next leaf */
            key++;
            if (key >= 0x43)
                return 0x40;
            offset = 0;
            dst = (u8 *)strBuf + size;
            size = 0x44 - size;
            if (sceIdStorageLookup(key, 0, dst, size) < 0)
                return 0x40;
        } else {
            offset += size;
        }
        if (*(u32 *)strBuf == pid)
            break;
    }
    if (i >= count)
        return 0x40;
    return 0x80;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_000017B8);
#else
INCLUDE_ASM("nonmatchings/usb", func_000014DC);

INCLUDE_ASM("nonmatchings/usb", func_000016C0);
#endif

#if FW_VERSION < 201
s32 func_00001790(void) {
    u32 size;
    u8 *buf;

    size = USBBD_ALIGN64(g_usbbd.unk108->desc->wTotalLength) + 12;
    if (g_usbbd.unk100 != NULL) {
        size = USBBD_ALIGN64(g_usbbd.unk108->desc->wTotalLength) + 12
             + USBBD_ALIGN64(g_usbbd.unk100->desc->wTotalLength) + 12;
    }
    g_usbbd.unk180 = sceKernelCreateFpl("SceUsbGetDescData", 1, 0x100, size, 1, NULL);
    if (g_usbbd.unk180 < 0) {
        Kprintf("usbbd ERROR : cannot create FPL for get descriptor data\n");
        return -1;
    }
    if (sceKernelTryAllocateFpl(g_usbbd.unk180, (void **)&buf) < 0) {
        Kprintf("usbbd ERROR : cannot allocate memory for get descriptor data\n");
        if (sceKernelDeleteFpl(g_usbbd.unk180) < 0) {
            Kprintf("usbbd ERROR : cannot delete FPL for get descriptor data\n");
        }
        return -1;
    }
    g_usbbd.unk11C = buf;
    buf += usbbdAlign64(g_usbbd.unk108->desc->wTotalLength);
    if (g_usbbd.unk100 != NULL) {
        g_usbbd.unk118 = buf;
        buf += usbbdAlign64(g_usbbd.unk100->desc->wTotalLength);
    }
    g_usbbd.unk114 = buf;
    buf += 12;
    if (g_usbbd.unk100 != NULL) {
        g_usbbd.unk110 = buf;
        buf += 12;
    }
    func_0000192C(g_usbbd.unk104, g_usbbd.unk114);
    func_00001984(g_usbbd.unk108->desc, g_usbbd.unk11C);
    if (g_usbbd.unk100 != NULL) {
        func_0000192C(g_usbbd.unkFC, g_usbbd.unk110);
        func_00001984(g_usbbd.unk100->desc, g_usbbd.unk118);
    }
    sceKernelDcacheWritebackRange(g_usbbd.unk11C, size);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00001790);
#endif

void func_0000192C(u8 *src, u8 *dst) {
    func_000005E4(dst, src, 8);
    dst[0] = 10;
    dst[1] = 6;
    dst[8] = src[0x11];
    dst[9] = 0;
}

void func_00001984(UsbbdConfig *cfg, u8 *out) {
    UsbbdInterface *intf;
    UsbbdAltSetting *as;
    UsbbdEndpointDesc *ep;
    s32 i;
    s32 j;
    s32 k;
    u8 *p;

    p = out;
    func_000005E4(p, (u8 *)cfg, 9);
    p += 9;
    intf = cfg->interfaces;
    for (i = 0; i < cfg->bNumInterfaces; i++, intf++) {
        as = intf->settings;
        for (j = 0; j < intf->numSettings; j++, as++) {
            func_000005E4(p, (u8 *)as, 9);
            p += 9;
            if (as->extraLength != 0) {
                func_000005E4(p, as->extra, as->extraLength);
                p += as->extraLength;
            }
            ep = as->endpoints;
            for (k = 0; k < as->bNumEndpoints; k++, ep++) {
                func_000005E4(p, (u8 *)ep, 7);
                p += 7;
                if (ep->extraLength != 0) {
                    func_000005E4(p, ep->extra, ep->extraLength);
                    p += ep->extraLength;
                }
            }
        }
    }
}

#if FW_VERSION < 282
s32 func_00001AD0(void) {
    s32 ret = 0;

    switch (g_usbbd.setup.bmRequestType & 0x60) {
    case 0x00:
        ret = func_00003734(&g_usbbd.setup);
        break;
    case 0x20:
    case 0x40:
        if (func_00001B54() < 0) {
            ret = -1;
        }
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00001AD0);
#endif

#if FW_VERSION < 282
s32 func_00001B54(void) {
    SceUsbdDriver *drv = g_usbbd.drivers;
    s32 recip = g_usbbd.setup.bmRequestType & 0x1F;
    s32 ret = -1;

    switch (recip) {
    case 1: {
        s32 iface = g_usbbd.setup.wIndex & 0xFF;
        while (drv != NULL) {
            if (iface < drv->interface->unk4 + drv->interface->numInterfaces) {
                if (drv->processRequest != NULL) {
                    ret = drv->processRequest(recip, iface - drv->interface->unk4, &g_usbbd.setup);
                }
                drv = drv->link;
                while (drv != NULL) {
                    if (drv->processRequest != NULL) {
                        drv->processRequest(recip, -1, &g_usbbd.setup);
                    }
                    drv = drv->link;
                }
                break;
            }
            if (drv->processRequest != NULL) {
                drv->processRequest(recip, -1, &g_usbbd.setup);
            }
            drv = drv->link;
        }
        break;
    }
    case 2: {
        s32 ep = g_usbbd.setup.wIndex & 0xF;
        while (drv != NULL) {
            SceUsbdEndpoint *eps = drv->endpoints;
            s32 i;
            for (i = 0; i < drv->numEndpoints; i++) {
                if (eps[i].busEndpointNumber == ep) {
                    if (drv->processRequest != NULL) {
                        ret = drv->processRequest(recip, eps[i].endpointNumber, &g_usbbd.setup);
                    }
                    drv = drv->link;
                    while (drv != NULL) {
                        if (drv->processRequest != NULL) {
                            drv->processRequest(recip, -1, &g_usbbd.setup);
                        }
                        drv = drv->link;
                    }
                    goto done;
                }
            }
            if (drv->processRequest != NULL) {
                drv->processRequest(recip, -1, &g_usbbd.setup);
            }
            drv = drv->link;
        }
        break;
    }
    case 0:
    default:
        while (drv != NULL) {
            if (drv->processRequest != NULL) {
                s32 r = drv->processRequest(recip, 0, &g_usbbd.setup);
                if (r >= 0)
                    ret = r;
            }
            drv = drv->link;
        }
        break;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00001B54);
#endif

#if FW_VERSION < 282
void func_00001D94(void) {
    SceUsbdDriver *drv = g_usbbd.drivers;

    if (g_usbbd.connState == 2) {
        s32 recip = g_usbbd.setup.bmRequestType & 0x1F;

        for (; drv != NULL; drv = drv->link) {
            if (drv->processRequest != NULL) {
                drv->processRequest(recip, -1, &g_usbbd.setup);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00001D94);
#endif

s32 func_00001E20(s32 ifnum, s32 alt, UsbbdConfig *cfg) {
    s32 i;
    s32 j;
    s32 k;
    UsbbdInterface *intf = cfg->interfaces;
    UsbbdAltSetting *as;
    UsbbdEndpointDesc *ep;

    for (i = 0; i < cfg->bNumInterfaces; i++, intf++) {
        as = intf->settings;
        if (as->bInterfaceNumber != ifnum) {
            continue;
        }
        if (alt < 0) {
            alt = 0;
        } else {
            for (j = 0; j < intf->numSettings; j++, as++) {
                if (as->bAlternateSetting == intf->curAlt) {
                    ep = as->endpoints;
                    for (k = 0; k < as->bNumEndpoints; k++, ep++) {
                        s32 n = ep->bEndpointAddress & 0xF;

                        func_00005B68(n);
                        func_000026E8(n);
                        func_00003A10(n);
                    }
                    break;
                }
            }
            as = intf->settings;
        }
        for (j = 0; j < intf->numSettings; j++, as++) {
            if (as->bAlternateSetting == alt) {
                intf->curAlt = alt;
                ep = as->endpoints;
                for (k = 0; k < as->bNumEndpoints; k++, ep++) {
                    if (func_000037C4(ep) < 0) {
                        return -1;
                    }
                }
                return 0;
            }
        }
    }
    return -1;
}

#if FW_VERSION < 152
/* GET_DESCRIPTOR request on endpoint 0 */
s32 func_00001FC4(void) {
    SceUsbdDeviceReq *req = &g_usbbd.ep0Req;
    s32 ret = -1;
    u32 wLength = g_usbbd.setup.wLength;
    s32 idx = g_usbbd.setup.wValue & 0xFF;
    u8 *buf = NULL;

    switch (g_usbbd.setup.wValue >> 8) {
    case 1:
        if (g_usbbd.speed == 2) {
            req->data = g_usbbd.unkFC;
        } else {
            req->data = g_usbbd.unk104;
        }
        if (wLength > 0x12) {
            wLength = 0x12;
        }
        break;
    case 6:
        if (g_usbbd.unkFC == NULL) {
            goto done;
        }
        if (g_usbbd.speed == 2) {
            req->data = g_usbbd.unk114;
        } else {
            req->data = g_usbbd.unk110;
        }
        if (wLength > 0xA) {
            wLength = 0xA;
        }
        break;
    case 7:
        if (g_usbbd.unk100 == NULL) {
            goto done;
        }
        if (g_usbbd.speed == 2) {
            req->data = g_usbbd.unk11C;
        } else {
            req->data = g_usbbd.unk118;
        }
        buf = req->data;
        buf[1] = 7;
        /* fall through */
    case 2:
        if (buf == NULL) {
            if (g_usbbd.speed == 2) {
                req->data = g_usbbd.unk118;
            } else {
                req->data = g_usbbd.unk11C;
            }
            buf = req->data;
            buf[1] = 2;
        }
        if (idx >= 2) {
            goto done;
        }
        {
            u32 total = *(u16 *)(buf + 2);
            if (total < wLength) {
                wLength = total;
            }
        }
        sceKernelDcacheWritebackRange(req->data, 0x40);
        break;
    case 3:
        if (g_usbbd.unk120 == NULL) {
            goto done;
        }
        {
            u8 *p;
            if (idx == 0) {
                p = g_usbbd.unk120;
            } else if (idx <= g_usbbd.unk12C) {
                u8 *q = g_usbbd.unk124;
                if (idx == 2 || q == NULL) {
                    p = g_usbbd.unk128;
                } else {
                    p = q;
                }
            } else {
                s32 i;
                p = g_usbbd.unk10C;
                if (p == NULL) {
                    goto done;
                }
                idx = idx - g_usbbd.unk12C - 1;
                for (i = 0; i < idx; i++, p += 0x40) {
                    if (p[0] == 0) {
                        goto done;
                    }
                }
                if (p[0] == 0) {
                    goto done;
                }
            }
            if ((u32)p[0] < wLength) {
                wLength = p[0];
            }
            req->data = p;
        }
        break;
    default:
        return func_00001B54();
    }

    req->size = wLength;
    ret = sceUsbbdReqSend(req);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot issue send request 0x%08x\n", ret);
    }
done:
    func_00001D94();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00001FC4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_00002214);

INCLUDE_ASM("nonmatchings/usb", func_000022AC);
#endif

s32 sceUsbbdReqSend(SceUsbdDeviceReq *req) {
    s32 ret;
    s32 n;
    UsbbdEpRec *rec;
    s32 intr;

    ret = func_00003164(req);
    if (ret < 0) {
        return ret;
    }
    n = req->endpoint->busEndpointNumber;
    rec = &g_usbbd.eps[n];
    if (rec->type == 0) {
        req->isControlRequest = 1;
    }
    req->returnCode = 1;
    req->physicalAddr = __builtin_allegrex_ins((((u32)req->data >> 31) ^ 1) << 30, (u32)req->data, 0, 29);
    req->transmittedBytes = 0;
    intr = sceKernelCpuSuspendIntr();
    if (rec->tail != NULL) {
        rec->tail->next = req;
    } else {
        rec->head = req;
    }
    while (req->next != NULL) {
        req = req->next;
        if (rec->type == 0) {
            req->isControlRequest = 1;
        }
        req->transmittedBytes = 0;
        req->physicalAddr = __builtin_allegrex_ins((((u32)req->data >> 31) ^ 1) << 30, (u32)req->data, 0, 29);
        req->returnCode = 1;
    }
    rec->tail = req;
    func_00003EB8(n);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUsbbdReqRecv(SceUsbdDeviceReq *req) {
    s32 ret;
    s32 n;
    UsbbdEpRec *rec;
    s32 intr;

    ret = func_00003164(req);
    if (ret < 0) {
        return ret;
    }
    n = req->endpoint->busEndpointNumber;
    rec = &g_usbbd.eps[n];
    if (rec->type == 0) {
        req->isControlRequest = 1;
    }
    req->returnCode = 2;
    req->physicalAddr = __builtin_allegrex_ins((((u32)req->data >> 31) ^ 1) << 30, (u32)req->data, 0, 29);
    req->transmittedBytes = 0;
    intr = sceKernelCpuSuspendIntr();
    if (rec->tail != NULL) {
        rec->tail->next = req;
    } else {
        rec->head = req;
    }
    while (req->next != NULL) {
        req = req->next;
        if (rec->type == 0) {
            req->isControlRequest = 1;
        }
        req->transmittedBytes = 0;
        req->physicalAddr = __builtin_allegrex_ins((((u32)req->data >> 31) ^ 1) << 30, (u32)req->data, 0, 29);
        req->returnCode = 2;
    }
    rec->tail = req;
    func_00004100(n);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

#if FW_VERSION <= 150
s32 sceUsbbdReqCancel(SceUsbdDeviceReq *req) {
    SceUsbdEndpoint *ep;
    s32 epNum;
    UsbbdEpRec *rec;
    s32 intr;
    SceUsbdDeviceReq *head;
    SceUsbdDeviceReq *cur;
    SceUsbdDeviceReq *prev;

    if (req == NULL) {
        return 0;
    }
    ep = req->endpoint;
    if (ep == NULL) {
        Kprintf(D_00009A20);
        return 0x80243002;
    }
    epNum = ep->busEndpointNumber;
    rec = &g_usbbd.eps[epNum];
    intr = sceKernelCpuSuspendIntr();
    cur = rec->head;
    head = cur;
    prev = cur;
    while (cur != NULL) {
        if (cur == req) {
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    if (head == cur) {
#if FW_VERSION == 100
        if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20 && g_usbbd.connState != 4) {
#else
        if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20 && g_usbbd.connState != 4 && g_usbbd.unkE4 != g_usbbd.cableState) {
#endif
            if (func_00004280(epNum, -1) != 0) {
                sceKernelCpuResumeIntr(intr);
                return 0x80243006;
            }
            func_00002808(rec, -1);
        } else if (head != NULL) {
            func_00002808(rec, -1);
        }
    } else {
        cur->returnCode = -1;
        prev->next = cur->next;
        cur->endpoint->transmittedBytes += cur->transmittedBytes;
        cur->next = NULL;
        if (cur->onComplete != NULL) {
            cur->onComplete(cur);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
#if FW_VERSION < 282
s32 sceUsbbdReqCancel(SceUsbdDeviceReq *req) {
    SceUsbdEndpoint *ep;
    s32 epNum;
    UsbbdEpRec *rec;
    s32 intr;
    SceUsbdDeviceReq *head;
    SceUsbdDeviceReq *cur;
    SceUsbdDeviceReq *prev;

    if (req == NULL) {
        return 0;
    }
    ep = req->endpoint;
    if (ep == NULL) {
        Kprintf(D_00009A20);
        return 0x80243002;
    }
    epNum = ep->busEndpointNumber;
    rec = &g_usbbd.eps[epNum];
    intr = sceKernelCpuSuspendIntr();
    cur = rec->head;
    head = cur;
    prev = cur;
    while (cur != NULL) {
        if (cur == req) {
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) {
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    if (head == cur) {
        if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20 && g_usbbd.connState != 4 && g_usbbd.unkE4 != g_usbbd.cableState) {
            if (func_00004280(epNum, -1) != 0) {
                sceKernelCpuResumeIntr(intr);
                return 0x80243006;
            }
            func_00002808(rec, -1);
        } else if (head != NULL) {
            func_00002808(rec, -1);
        }
    } else {
        cur->returnCode = -1;
        prev->next = cur->next;
        cur->endpoint->transmittedBytes += cur->transmittedBytes;
        cur->next = NULL;
        if (cur->onComplete != NULL) {
            cur->onComplete(cur);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbbdReqCancel);
#endif
#endif

#if FW_VERSION < 282
s32 func_000026E8(s32 n) {
    UsbbdEpRec *rec = &g_usbbd.eps[n];
    s32 intr = sceKernelCpuSuspendIntr();

#if FW_VERSION == 100
    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4) {
#else
    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4
        || g_usbbd.unkE4 == 0x20) {
#endif
        while (rec->head != NULL) {
            func_00002808(rec, -2);
        }
    } else if (rec->head != NULL) {
        if (func_00004280(n, -2) != 0) {
            sceKernelCpuResumeIntr(intr);
            return 0x80243006;
        }
        while (rec->head != NULL) {
            func_00002808(rec, -2);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
s32 func_000026E8(s32 n) {
    UsbbdEpRec *rec = &g_usbbd.eps[n];
    s32 intr = sceKernelCpuSuspendIntr();

    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4
        || g_usbbd.unkE4 == 0x20) {
        while (rec->head != NULL) {
            func_00002808(rec, -2);
        }
    } else if (rec->head != NULL) {
        if (func_00004510(n, -2) != 0) {
            sceKernelCpuResumeIntr(intr);
            return 0x80243006;
        }
        while (rec->head != NULL) {
            func_00002808(rec, -2);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
void func_00002808(UsbbdEpRec *rec, s32 status) {
    SceUsbdDeviceReq *req = rec->head;
    SceUsbdDeviceReq *next;
    SceUsbdEndpoint *ep;

    if (req == NULL) {
        return;
    }
    if (req->next == NULL) {
        rec->tail = NULL;
        rec->head = NULL;
#if FW_VERSION == 100
        if (g_usbbd.actState == 0x200) {
#else
        if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 != 0x20) {
#endif
            if (rec->address == 0) {
                func_00003F5C(req->endpoint->busEndpointNumber);
            } else {
                func_00003DA0(req->endpoint->busEndpointNumber);
            }
        }
        if (status == -2) {
            status = -3;
        }
    } else {
        next = req->next;
        rec->head = next;
#if FW_VERSION == 100
        if (g_usbbd.actState == 0x200) {
#else
        if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 != 0x20) {
#endif
            if (status != -2) {
                if (next->returnCode == 2) {
                    func_00004100(req->endpoint->busEndpointNumber);
                } else {
                    func_00003EB8(req->endpoint->busEndpointNumber);
                }
            }
        }
    }
    req->returnCode = status;
    ep = req->endpoint;
    ep->transmittedBytes += req->transmittedBytes;
    req->next = NULL;
    if (req->onComplete != NULL) {
        req->onComplete(req);
    }
}
#else
void func_00002808(UsbbdEpRec *rec, s32 status) {
    SceUsbdDeviceReq *req = rec->head;
    SceUsbdDeviceReq *next;
    SceUsbdEndpoint *ep;

    if (req == NULL) {
        return;
    }
    if (req->next == NULL) {
        rec->tail = NULL;
        rec->head = NULL;
        if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 != 0x20) {
            if (rec->address == 0) {
                func_000041FC(req->endpoint->busEndpointNumber);
            } else {
                func_00004050(req->endpoint->busEndpointNumber);
            }
        }
        if (status == -2) {
            status = -3;
        }
    } else {
        next = req->next;
        rec->head = next;
        if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 != 0x20) {
            if (status != -2) {
                if (next->returnCode == 2) {
                    func_00004100(req->endpoint->busEndpointNumber);
                } else {
                    func_00003EB8(req->endpoint->busEndpointNumber);
                }
            }
        }
    }
    req->returnCode = status;
    ep = req->endpoint;
    ep->transmittedBytes += req->transmittedBytes;
    req->next = NULL;
    if (req->onComplete != NULL) {
        req->onComplete(req);
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usb", func_00002854);

INCLUDE_ASM("nonmatchings/usb", func_00002928);

INCLUDE_ASM("nonmatchings/usb", module_stop);

s32 module_reboot_phase(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 2:
        sceKernelWaitSema(D_000094F0, 1, NULL);
        break;
    case 1:
        sceKernelSignalSema(D_000094F0, 1);
        break;
    }
    return 0;
}
#else
INCLUDE_RODATA("nonmatchings/usb", D_00009A20);
#endif

INCLUDE_RODATA("nonmatchings/usb", D_00009A3C);

#if FW_VERSION < 282
s32 func_0000293C(s32 size, void *args) {
    s32 ret;

    g_usbbd.drivers = NULL;
    g_usbbd.speed = -1;
    g_usbbd.actState = 0x100;
    g_usbbd.cableState = 0x10;
    g_usbbd.numInterfaces = 0;
    g_usbbd.numEndpoints = 1;
    g_usbbd.connState = 1;
    g_usbbd.eps[0].endpoint = &g_usbbd.ep0;
    g_usbbd.eps[0].address = 0xFF;
    g_usbbd.unk120 = 0;
    g_usbbd.unk124 = 0;
    g_usbbd.unk128 = 0;
    g_usbbd.ep0.busEndpointNumber = 0;
    g_usbbd.ep0.endpointNumber = 0;
    g_usbbd.ep0.transmittedBytes = 0;
    g_usbbd.eps[0].type = 0;
    g_usbbd.eps[0].tail = NULL;
    g_usbbd.eps[0].head = NULL;
    ret = sceKernelCreateEventFlag(D_00009A3C, 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Cannot create event flag\n", ret);
        return ret;
    }
    g_usbbd.eventFlag = ret;
    func_00000688();
    ret = func_0000574C();
    if (ret < 0) {
        if (sceKernelDeleteEventFlag(g_usbbd.eventFlag) < 0) {
            Kprintf(D_00009A6C);
        }
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_0000293C);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_00009A6C);
#endif

#if FW_VERSION < 282
s32 func_00002A48(s32 size, void *args) {
    if (g_usbbd.drivers != NULL) {
        Kprintf("usbbd ERROR : bus driver is used by protocol drivers\n");
        return 0x80243006;
    }
    func_00005A70();
    if (sceKernelDeleteEventFlag(g_usbbd.eventFlag) < 0) {
        Kprintf(D_00009A6C);
    }
    g_usbbd.unkE4 = 0x20;
    g_usbbd.actState = 0x100;
    g_usbbd.cableState = 0x10;
    g_usbbd.connState = 1;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_00002A48);
#endif

#if FW_VERSION < 271
s32 module_stop(void) {
    s32 ret;
    u32 timeout = 1000000;

    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Exit() wait semaphore : 0x%08x\n", ret);
        return 1;
    }
    if (g_usbbd.started == 1) {
        Kprintf("usbbd ERROR : bus driver is not stopped\n");
        sceKernelSignalSema(g_usbbd.sema, 1);
        return 1;
    }
    func_00008A40();
    func_00005B10();
    ret = sceKernelDeleteSema(g_usbbd.sema);
    if (ret < 0) {
        Kprintf(D_00009B28, ret);
    }
    g_usbbd.sema = 0;
    return 0;
}
#endif

#if FW_VERSION == 271
s32 module_stop(void) {
    s32 ret;
    u32 timeout = 1000000;

    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Exit() wait semaphore : 0x%08x\n", ret);
        return 1;
    }
    if (g_usbbd.started == 1) {
        Kprintf("usbbd ERROR : bus driver is not stopped\n");
        sceKernelSignalSema(g_usbbd.sema, 1);
        return 1;
    }
    func_00008A40();
    func_00005B6C();
    ret = sceKernelDeleteSema(g_usbbd.sema);
    if (ret < 0) {
        Kprintf(D_00009B28, ret);
    }
    g_usbbd.sema = 0;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", module_stop);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_00009B28);
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    struct {
        s32 size;
        char name[0x2C];
    } info;
    s32 ret;

    if (g_usbbd.started == 1) {
        if (g_usbbd.actState == 0x200) {
            sceUsbDeactivate();
        }
        info.size = 0x30;
        while (sceUsbGetDrvList(1, &info, 1) > 0) {
            ret = sceUsbStop(info.name, 0, NULL);
            if (ret < 0) {
                Kprintf("usbbd ERROR : Cannot stop %s : 0x%08x\n", info.name, ret);
                break;
            }
        }
        ret = sceUsbStop("USBBusDriver", 0, NULL);
        if (ret < 0) {
            Kprintf("usbbd ERROR : Cannot stop %s : 0x%08x\n", "USBBusDriver", ret);
        }
    }
    ret = sceKernelDeleteSema(g_usbbd.sema);
    if (ret < 0) {
        Kprintf(D_00009B28, ret);
    }
    g_usbbd.sema = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", module_reboot_before);
#endif

s32 sceUsbGetState(void) {
    return g_usbbd.actState | g_usbbd.cableState | g_usbbd.connState;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceUsbWaitState(u32 arg0, s32 arg1, void *arg2) {
    return func_00002E4C((s32) arg0, arg1, (s32) arg2, 0);
}

s32 sceUsbWaitStateCB(u32 arg0, s32 arg1, void *arg2) {
    return func_00002E4C((s32) arg0, arg1, (s32) arg2, 1);
}
#endif

#if FW_VERSION >= 282
s32 sceUsbActivate(u32 arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000090((s32) arg0, 0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUsbWaitState(u32 arg0, s32 arg1, void *arg2) {
    return func_00002F64((s32) arg0, arg1, (s32) arg2, 0);
}

s32 sceUsbWaitStateCB(u32 arg0, s32 arg1, void *arg2) {
    return func_00002F64((s32) arg0, arg1, (s32) arg2, 1);
}
#else
s32 sceUsbWaitCancel(void) {
    u32 oldK1;

    if (g_usbbd.started == 0) {
        Kprintf(D_00009608);
        return 0x80243007;
    }
    oldK1 = shiftK1();
    sceKernelCancelEventFlag(g_usbbd.eventFlag, g_usbbd.actState | g_usbbd.cableState | g_usbbd.connState, NULL);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", sceUsbWaitCancel);
#endif

s32 func_00002DC8(UsbbdConfig *desc) {
    s32 i;

    for (i = 0; i < desc->bNumInterfaces; i++) {
        if (func_00001E20(i, -1, desc) < 0) {
            return -1;
        }
    }
    return 0;
}

#if FW_VERSION < 300
s32 sceUsbbdReqCancelAll(SceUsbdEndpoint *ep) {
    if (ep == NULL) {
        Kprintf(D_00009A20);
        return 0x80243002;
    }
    if (ep->busEndpointNumber == 0) {
        Kprintf("usbbd ERROR : Cannot cancel request of EP0\n");
        return 0x80243002;
    }
    return func_000026E8(ep->busEndpointNumber);
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbbdReqCancelAll);
#endif

s32 func_00002E80(s32 n) {
    UsbbdEpRec *rec = &g_usbbd.eps[n];
    s32 intr = sceKernelCpuSuspendIntr();

    while (rec->head != NULL) {
        func_00002808(rec, -2);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

#if FW_VERSION < 150
s32 module_start(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateSema(D_00009A3C, 1U, 1, 1, NULL);
    if (temp_v0 >= 0) {
        g_usbbd.sema = temp_v0;
        func_00005AF0();
        func_00008A24();
        var_v0 = 0;
    } else {
        Kprintf("usbbd ERROR : Cannot create semaphore : 0x%08x\n", temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/usb", module_start);
#endif

#if FW_VERSION >= 300
s32 module_start(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateSema(D_00009A3C, 1U, 1, 1, NULL);
    var_v0 = 1;
    if (temp_v0 >= 0) {
        D_000094F0 = temp_v0;
        func_00005CC0();
        func_00008A30();
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 module_start(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateSema(D_00009A3C, 1U, 1, 1, NULL);
    if (temp_v0 >= 0) {
        D_0000AD2C = temp_v0;
        func_00005B6C();
        func_00008A24();
        var_v0 = 0;
    } else {
        Kprintf("usbbd ERROR : Cannot create semaphore : 0x%08x\n", temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_start(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateSema(D_00009A3C, 1U, 1, 1, NULL);
    if (temp_v0 >= 0) {
        g_usbbd.sema = temp_v0;
        func_00005B6C();
        func_00008A24();
        var_v0 = 0;
    } else {
        Kprintf("usbbd ERROR : Cannot create semaphore : 0x%08x\n", temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00002E4C);
#endif

#if FW_VERSION < 250
s32 func_00003164(SceUsbdDeviceReq *req) {
    s32 n;
    s32 ret;

#if FW_VERSION == 100
    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4) {
#else
    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4
        || g_usbbd.unkE4 == 0x20) {
#endif
        return 0x80243007;
    }
    ret = 0x80243002;
    if (req == NULL) {
        return 0x80243002;
    }
    if (__builtin_allegrex_ext((u32)req->data, 27, 2) != 1
        || ((0x35 >> __builtin_allegrex_ext((u32)req->data, 29, 3)) & 1) == 0) {
        Kprintf("usbbd ERROR : Not DDR address 0x%p\n", req->data);
        return ret;
    }
    n = req->endpoint->busEndpointNumber;
    do {
        if (n != req->endpoint->busEndpointNumber) {
            return 0x80243002;
        }
        if (req->returnCode > 0) {
            return 0x80243001;
        }
        if (req->size == 0 && req->isControlRequest == 0) {
            return ret;
        }
        req = req->next;
    } while (req != NULL);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00003164);
#endif

#if FW_VERSION == 152
s32 func_0000305C(void) {
    u32 count = 1;
    u32 ptr;
    s32 i;
    u32 sz;
    u32 total = ((g_usbbdHw.unk168[0].unk4 - 1) | 0x3F) + 1;
    for (i = 1; i < 9; i++) {
        sz = g_usbbdHw.unk168[i].unk4;
        if (sz != 0) {
            sz <<= 4;
            count += 16;
            if (sz > 0xCC0) {
                sz = 0xCC0;
            }
            sz = ((sz - 1) | 0x3F) + 1;
            g_usbbdHw.unk168[i].unk4 = sz;
            total += sz;
        }
    }
    total += count * 8;
    g_usbbdHw.fpl = sceKernelCreateFpl("SceUsbSoftwareFIFO", 1, 0x100, total, 1, NULL);
    if (g_usbbdHw.fpl < 0) {
        Kprintf("usbbd ERROR : cannot create FPL to SW FIFO\n");
        return 0x80243004;
    }
    if (sceKernelTryAllocateFpl(g_usbbdHw.fpl, (void **)&ptr) < 0) {
        Kprintf("usbbd ERROR : cannot allocate memory to SW FIFO\n");
        if (sceKernelDeleteFpl(g_usbbdHw.fpl) < 0) {
            Kprintf(D_00009D20);
        }
        return 0x80243004;
    }
    for (i = 0; i < 9; i++) {
        sz = g_usbbdHw.unk168[i].unk4;
        if (sz != 0) {
            g_usbbdHw.unk168[i].unk0 = ptr;
            ptr += sz;
        }
    }
    g_usbbdHw.unk168[0].unk10 = (u32 *)ptr;
    ptr += 8;
    for (i = 1; i < 9; i++) {
        if (g_usbbdHw.unk168[i].unk4 != 0) {
            g_usbbdHw.unk168[i].unk10 = (u32 *)ptr;
            ptr += 0x80;
        }
    }
    sceSysregUsbClkEnable(9);
    sceSysregUsbBusClockEnable();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_000030D4);
#endif

#if FW_VERSION < 152
#if FW_VERSION <= 150
/* create the software FIFO pool and give every endpoint its buffers */
s32 func_0000305C(void) {
    u32 count = 1;
    u32 ptr;
    s32 i;
    u32 sz;
    u32 total = ((g_usbbdHw.unk168[0].unk4 - 1) | 0x3F) + 1;
    for (i = 1; i < 9; i++) {
        sz = g_usbbdHw.unk168[i].unk4;
        if (sz != 0) {
            sz <<= 4;
            count += 16;
            if (sz > 0xCC0) {
                sz = 0xCC0;
            }
            sz = ((sz - 1) | 0x3F) + 1;
            g_usbbdHw.unk168[i].unk4 = sz;
            total += sz;
        }
    }
    total += count * 8;
    g_usbbdHw.fpl = sceKernelCreateFpl("SceUsbSoftwareFIFO", 1, 0x100, total, 1, NULL);
    if (g_usbbdHw.fpl < 0) {
        Kprintf("usbbd ERROR : cannot create FPL to SW FIFO\n");
        return 0x80243004;
    }
    if (sceKernelTryAllocateFpl(g_usbbdHw.fpl, (void **)&ptr) < 0) {
        Kprintf("usbbd ERROR : cannot allocate memory to SW FIFO\n");
        if (sceKernelDeleteFpl(g_usbbdHw.fpl) < 0) {
            Kprintf(D_00009D20);
        }
        return 0x80243004;
    }
    for (i = 0; i < 9; i++) {
        sz = g_usbbdHw.unk168[i].unk4;
        if (sz != 0) {
            g_usbbdHw.unk168[i].unk0 = ptr;
            ptr += sz;
        }
    }
    g_usbbdHw.unk168[0].unk10 = (u32 *)ptr;
    ptr += 8;
    for (i = 1; i < 9; i++) {
        if (g_usbbdHw.unk168[i].unk4 != 0) {
            g_usbbdHw.unk168[i].unk10 = (u32 *)ptr;
            ptr += 0x80;
        }
    }
#if FW_VERSION == 100
    sceSysregUsbClkEnable(1);
#else
    sceSysregUsbClkEnable(9);
#endif
    sceSysregUsbBusClockEnable();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_0000305C);
#endif
#endif

#if FW_VERSION == 282
s32 module_start(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceKernelCreateSema(D_00009A3C, 1U, 1, 1, NULL);
    if (temp_v0 >= 0) {
        D_0000AFB0 = temp_v0;
        func_00005CC0();
        func_00008A30();
        var_v0 = 0;
    } else {
        Kprintf("usbbd ERROR : Cannot create semaphore : 0x%08x\n", temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_00002F64);

INCLUDE_ASM("nonmatchings/usb", func_00003164);

INCLUDE_ASM("nonmatchings/usb", func_00003258);
#endif

#if FW_VERSION >= 300
void func_00003198(void) {
    sceSysregUsbClkEnable(9);
    sceSysregUsbBusClockEnable();
    func_00008AA8();
    func_00008ADC();
}
#endif

s32 func_000033F8(void) {
    SceUsbdDriver *drv;
    s32 i;

    for (i = 0; i < 9; i++) {
        g_usbbdHw.unk168[i].unk4 = 0;
    }
    for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
        if (drv->descriptorHi != NULL) {
            if (func_00003490(drv, drv->descriptorHi, drv->configHi) < 0) {
                return -1;
            }
        }
        if (func_00003490(drv, drv->descriptor, drv->config) < 0) {
            return -1;
        }
    }
    return 0;
}

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_00009D20);
#endif

#if FW_VERSION < 152
s32 func_00003490(SceUsbdDriver *drv, u8 *desc, UsbbdDescRef *cfgPtr) {
    u32 rxTotal, txTotal;
    UsbbdConfig *cfg;
    UsbbdInterface *iface;
    s32 i, j, k, m;

    txTotal = desc[7];
    rxTotal = txTotal;
    if (g_usbbdHw.unk168[0].unk4 < txTotal) {
        g_usbbdHw.unk168[0].unk4 = txTotal;
    }

    cfg = cfgPtr->desc;
    iface = cfg->interfaces;
    for (i = 0; i < cfg->bNumInterfaces; i++, iface++) {
        UsbbdAltSetting *alt = iface->settings;
        u32 altRx = 0;
        u32 ifaceRx = 0;
        u32 altTx = 0;
        u32 ifaceTx = 0;

        for (j = 0; j < iface->numSettings; j++, alt++) {
            UsbbdEndpointDesc *ep = alt->endpoints;

            for (k = 0; k < alt->bNumEndpoints; k++, ep++) {
                if ((s8)ep->bEndpointAddress < 0) {
                    if ((ep->bmAttributes & 3) == 1) {
                        altTx += ep->wMaxPacketSize * 2;
                    } else {
                        altTx += ep->wMaxPacketSize;
                    }
                } else {
                    u32 epNum = ep->bEndpointAddress & 0xF;

                    altRx += ep->wMaxPacketSize;
                    for (m = 0; m < drv->numEndpoints; m++) {
                        if (drv->endpoints[m].endpointNumber == (s32)epNum) {
                            epNum = drv->endpoints[m].busEndpointNumber;
                            break;
                        }
                    }
                    if (g_usbbdHw.unk168[epNum].unk4 < ep->wMaxPacketSize) {
                        g_usbbdHw.unk168[epNum].unk4 = ep->wMaxPacketSize;
                    }
                }
            }
            if (ifaceRx < altRx) {
                ifaceRx = altRx;
            }
            if (ifaceTx < altTx) {
                ifaceTx = altTx;
            }
        }
        rxTotal += ifaceRx;
        txTotal += ifaceTx;
    }

    if (rxTotal > 0xCC0) {
        Kprintf("usbbd ERROR : needed RxFIFO size is too large\n");
        return -1;
    }
    if (txTotal > 0xCC0) {
        Kprintf("usbbd ERROR : needed TxFIFO size is too large\n");
        return -1;
    }
    return 0;
}
#else
s32 func_00003490(SceUsbdDriver *drv, u8 *desc, UsbbdDescRef *cfgPtr) {
    u32 rxTotal, txTotal;
    UsbbdConfig *cfg;
    UsbbdInterface *iface;
    s32 i, j, k, m;

    txTotal = desc[7];
    rxTotal = txTotal;
    if (g_usbbdHw.unk168[0].unk4 < txTotal) {
        g_usbbdHw.unk168[0].unk4 = txTotal;
    }

    cfg = cfgPtr->desc;
    iface = cfg->interfaces;
    for (i = 0; i < cfg->bNumInterfaces; i++, iface++) {
        UsbbdAltSetting *alt = iface->settings;
        u32 altRx = 0;
        u32 ifaceRx = 0;
        u32 altTx = 0;
        u32 ifaceTx = 0;

        for (j = 0; j < iface->numSettings; j++, alt++) {
            UsbbdEndpointDesc *ep = alt->endpoints;

            for (k = 0; k < alt->bNumEndpoints; k++, ep++) {
                if ((s8)ep->bEndpointAddress < 0) {
                    if ((ep->bmAttributes & 3) == 1) {
                        altTx += ep->wMaxPacketSize * 2;
                    } else {
                        altTx += ep->wMaxPacketSize;
                    }
                } else {
                    u32 epNum = ep->bEndpointAddress & 0xF;

                    altRx += ep->wMaxPacketSize;
                    for (m = 0; m < drv->numEndpoints; m++) {
                        if (drv->endpoints[m].endpointNumber == (s32)epNum) {
                            epNum = drv->endpoints[m].busEndpointNumber;
                            break;
                        }
                    }
                    if (g_usbbdHw.unk168[epNum].unk4 < ep->wMaxPacketSize) {
                        g_usbbdHw.unk168[epNum].unk4 = ep->wMaxPacketSize;
                    }
                }
            }
            if (ifaceRx < altRx) {
                ifaceRx = altRx;
            }
            if (ifaceTx < altTx) {
                ifaceTx = altTx;
            }
        }
        rxTotal += ifaceRx;
        txTotal += ifaceTx;
    }

    if (rxTotal > 0xCC0) {
        Kprintf("usbbd ERROR : needed RxFIFO size is too large\n");
        return -1;
    }
    if (txTotal > 0xCC0) {
        Kprintf("usbbd ERROR : needed TxFIFO size is too large\n");
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000034D8(void) {
    if (g_usbbdHw.alarm > 0) {
        sceKernelCancelAlarm(g_usbbdHw.alarm);
        g_usbbdHw.alarm = -1;
    }
    sceKernelDisableIntr(0x1A);
    sceKernelDisableIntr(0x39);
    sceKernelDisableIntr(0x38);
    if (g_usbbd.cableState == 0x20) {
        *(volatile u32 *)0xBD800404 |= 0x400;
    }
    sceSysreg_driver_A46E9CA8();
    sceSysregUsbResetEnable();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_000036A0);
#else
s32 func_00003734(SceUsbdDeviceRequest *req) {
    switch (req->bRequest) {
    case 6:
#if FW_VERSION >= 201
        if (sceUsbBus_driver_8A3EB5D2() == 0) {
            func_00008B4C();
        }
#endif
        return func_00001FC4();
    case 0:
    case 1:
    case 3:
    case 5:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        Kprintf("usbbd ERROR : standard request 0x%x is handled by hardware only\n", req->bRequest);
    default:
        func_00001D94();
        return -1;
    }
}
#endif

#if FW_VERSION >= 282
s32 func_00003734(SceUsbdDeviceRequest *req) {
    switch (req->bRequest) {
    case 6:
        if (sceUsbBus_driver_8A3EB5D2() == 0) {
            func_00008B28();
        }
        return func_00001FC4();
    case 0:
    case 1:
    case 3:
    case 5:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        Kprintf("usbbd ERROR : standard request 0x%x is handled by hardware only\n", req->bRequest);
    default:
        func_00001D94();
        return -1;
    }
}
#endif

#if FW_VERSION < 152
s32 func_000037C4(UsbbdEndpointDesc *desc) {
    u32 ep = desc->bEndpointAddress & 0xF;
    UsbbdEpRec *rec = &g_usbbd.eps[ep];

    func_000026E8(ep);
    rec->type = desc->bmAttributes & 3;
    rec->address = desc->bEndpointAddress & 0x80;
    rec->maxPacketSize = desc->wMaxPacketSize;
    rec->tail = NULL;
    rec->head = NULL;
    if (g_usbbdHw.unk168[ep].unk10 != NULL) {
        *g_usbbdHw.unk168[ep].unk10 = g_usbbdHw.unk168[ep].unk0;
    }

    if (rec->address == 0x80) {
        if (rec->type == 1) {
            g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize * 2;
        } else {
            g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize;
        }
    } else {
        g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize;
    }

    if (rec->address == 0x80) {
        if (rec->type == 1) {
            g_usbbdHw.eps[ep].unk1C = 1 << (desc->bInterval - 1);
        }
        ((volatile u32 *)0xBD800000)[ep * 8] = (rec->type << 4) | 0x102;
        g_usbbdHw.eps[ep].flags |= 8;
        ((volatile u32 *)0xBD800008)[ep * 8] = g_usbbdHw.eps[ep].maxPacketSize >> 2;
        ((volatile u32 *)0xBD80000C)[ep * 8] = rec->maxPacketSize;
        ((volatile u32 *)0xBD800004)[ep * 8] = ((volatile u32 *)0xBD800004)[ep * 8];
    } else {
        ((volatile u32 *)0xBD800200)[ep * 8] = (rec->type << 4) | 0x80;
        g_usbbdHw.eps[ep].flags &= ~8;
        ((volatile u32 *)0xBD80020C)[ep * 8] = rec->maxPacketSize;
        ((volatile u32 *)0xBD800204)[ep * 8] = ((volatile u32 *)0xBD800204)[ep * 8];
        __builtin_allegrex_sync();
        *(volatile u32 *)0xBD800418 &= ~(1 << (ep + 16));
    }
    return 0;
}
#else
s32 func_000037C4(UsbbdEndpointDesc *desc) {
    u32 ep = desc->bEndpointAddress & 0xF;
    UsbbdEpRec *rec = &g_usbbd.eps[ep];

    func_000026E8(ep);
    rec->type = desc->bmAttributes & 3;
    rec->address = desc->bEndpointAddress & 0x80;
    rec->maxPacketSize = desc->wMaxPacketSize;
    rec->tail = NULL;
    rec->head = NULL;
    if (g_usbbdHw.unk168[ep].unk10 != NULL) {
        *g_usbbdHw.unk168[ep].unk10 = g_usbbdHw.unk168[ep].unk0;
    }

    if (rec->address == 0x80) {
        if (rec->type == 1) {
            g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize * 2;
        } else {
            g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize;
        }
    } else {
        g_usbbdHw.eps[ep].maxPacketSize = rec->maxPacketSize;
    }

    if (rec->address == 0x80) {
        if (rec->type == 1) {
            g_usbbdHw.eps[ep].unk1C = 1 << (desc->bInterval - 1);
        }
        ((volatile u32 *)0xBD800000)[ep * 8] = (rec->type << 4) | 0x102;
        g_usbbdHw.eps[ep].flags |= 8;
        ((volatile u32 *)0xBD800008)[ep * 8] = g_usbbdHw.eps[ep].maxPacketSize >> 2;
        ((volatile u32 *)0xBD80000C)[ep * 8] = rec->maxPacketSize;
        ((volatile u32 *)0xBD800004)[ep * 8] = ((volatile u32 *)0xBD800004)[ep * 8];
    } else {
        ((volatile u32 *)0xBD800200)[ep * 8] = (rec->type << 4) | 0x80;
        g_usbbdHw.eps[ep].flags &= ~8;
        ((volatile u32 *)0xBD80020C)[ep * 8] = rec->maxPacketSize;
        ((volatile u32 *)0xBD800204)[ep * 8] = ((volatile u32 *)0xBD800204)[ep * 8];
        __builtin_allegrex_sync();
        *(volatile u32 *)0xBD800418 &= ~(1 << (ep + 16));
    }
    return 0;
}
#endif

#if FW_VERSION < 201
/* UsbbdHwEp with its flag word as bitfields */
typedef struct {
    UsbbdEpRec *rec;
    u32 maxPacketSize;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 rest : 21;
    u32 unkC;
    UsbbdDmaDesc *desc[2];
    s32 unk18;
    u32 unk1C;
    u32 unk20;
} UsbbdHwEpBf;
#endif

#if FW_VERSION < 201
s32 func_00003A10(s32 ep) {
    UsbbdHwEpBf *hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];
    s32 intr;

    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4)
        return 0x80243007;
    if (!((g_usbbdHw.unk21C >> ep) & 1)) {
        hw->b6 = 1;
        if (ep == 0) {
            g_usbbdHw.eps[9].flags |= 0x40;
        }
        intr = sceKernelCpuSuspendIntr();
        if (sceUsbbdReqCancel(hw->rec->head) >= 0) {
            if (hw->rec->address == 0x80) {
                hw->b6 = 0;
                *((volatile u32 *)0xBD800000 + (ep << 3)) |= 2;
                if (hw->rec->head != NULL) {
                    func_00003EB8(ep);
                }
            } else {
                UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
                hw->b4 = 0;
                fifo->unkC = 0;
                fifo->unk8 = 0;
                if (*(volatile u32 *)0xBD800408 & 0x8000) {
                    if (ep == 0) {
                        hw->b6 = 0;
                        hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
                    }
                    if (hw->rec->address == 0xFF) {
                        *((volatile u32 *)0xBD800000 + (ep << 3)) |= 2;
                    }
                    hw->b6 = 0;
                    if (hw->rec->head != NULL) {
                        if (hw->rec->head->returnCode == 2) {
                            func_00004100(ep);
                        } else {
                            func_00003EB8(ep);
                        }
                    }
                } else {
                    g_usbbdHw.unk21C |= 1 << ep;
                    hw->unkC = 16;
                    if (g_usbbdHw.unk168[ep].unk10 != NULL) {
                        func_000048A4(hw, 1);
                    }
                }
            }
        }
        sceKernelCpuResumeIntr(intr);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00003A10);
#endif

#if FW_VERSION < 152
s32 func_00003C34(s32 ep) {
    UsbbdHwEp *hw = &g_usbbdHw.eps[ep];
    s32 intr;

    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4)
        return 0x80243007;
    if (!((g_usbbdHw.unk21E >> ep) & 1)) {
        hw->flags |= 0x80;
        if (ep == 0) {
            g_usbbdHw.eps[9].flags |= 0x80;
        }
        intr = sceKernelCpuSuspendIntr();
        if (sceUsbbdReqCancel(hw->rec->head) >= 0) {
            func_00003E5C();
            if (hw->rec->address != 0x80) {
                UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
                hw->flags &= ~0x10;
                fifo->unkC = 0;
                fifo->unk8 = 0;
            }
            if (*(volatile u32 *)0xBD800408 & 0x8000) {
                if (hw->rec->address != 0x80) {
                    hw->flags &= ~0x80;
                    *((volatile u32 *)0xBD800200 + (ep << 3)) |= 1;
                }
                if (ep == 0) {
                    hw = &g_usbbdHw.eps[9];
                }
                if (hw->rec->address != 0) {
                    hw->flags &= ~0x80;
                    *((volatile u32 *)0xBD800000 + (ep << 3)) |= 2;
                    *((volatile u32 *)0xBD800000 + (ep << 3)) |= 1;
                }
                if (hw->rec->head != NULL) {
                    if (hw->rec->head->returnCode == 2) {
                        func_00004100(ep);
                    } else {
                        func_00003EB8(ep);
                    }
                }
            } else {
                g_usbbdHw.unk21E |= 1 << ep;
                if (g_usbbdHw.unk168[ep].unk10 != NULL) {
                    func_000048A4(hw, 1);
                }
            }
        }
        sceKernelCpuResumeIntr(intr);
    }
    return 0;
}
#else
s32 func_00003C34(s32 ep) {
    UsbbdHwEp *hw = &g_usbbdHw.eps[ep];
    s32 intr;

    if (g_usbbd.actState != 0x200 || g_usbbd.cableState != 0x20 || g_usbbd.connState == 4)
        return 0x80243007;
    if (!((g_usbbdHw.unk21E >> ep) & 1)) {
        hw->flags |= 0x80;
        if (ep == 0) {
            g_usbbdHw.eps[9].flags |= 0x80;
        }
        intr = sceKernelCpuSuspendIntr();
        if (sceUsbbdReqCancel(hw->rec->head) >= 0) {
            func_00003E5C();
            if (hw->rec->address != 0x80) {
                UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
                hw->flags &= ~0x10;
                fifo->unkC = 0;
                fifo->unk8 = 0;
            }
            if (*(volatile u32 *)0xBD800408 & 0x8000) {
                if (hw->rec->address != 0x80) {
                    hw->flags &= ~0x80;
                    *((volatile u32 *)0xBD800200 + (ep << 3)) |= 1;
                }
                if (ep == 0) {
                    hw = &g_usbbdHw.eps[9];
                }
                if (hw->rec->address != 0) {
                    hw->flags &= ~0x80;
                    *((volatile u32 *)0xBD800000 + (ep << 3)) |= 2;
                    *((volatile u32 *)0xBD800000 + (ep << 3)) |= 1;
                }
                if (hw->rec->head != NULL) {
                    if (hw->rec->head->returnCode == 2) {
                        func_00004100(ep);
                    } else {
                        func_00003EB8(ep);
                    }
                }
            } else {
                g_usbbdHw.unk21E |= 1 << ep;
                if (g_usbbdHw.unk168[ep].unk10 != NULL) {
                    func_000048A4(hw, 1);
                }
            }
        }
        sceKernelCpuResumeIntr(intr);
    }
    return 0;
}
#endif

void func_00003E5C(void) {
    s32 i;

    for (i = 0; i < g_usbbd.numEndpoints; i++) {
        if (g_usbbd.eps[i].address != 0x80) {
            ((volatile u32 *)0xBD800200)[i * 8] |= 0x80;
        }
    }
}

#if FW_VERSION < 152
void func_00003DA0(s32 epNum);

void func_00003EB8(s32 ep) {
    UsbbdHwEp *hw = (ep == 0) ? &g_usbbdHw.eps[9] : &g_usbbdHw.eps[ep];

    if (hw->flags & 0xC0) {
        func_00003DA0(ep);
        if (hw->rec->address == 0xFF) {
            func_00003F5C(ep);
        }
    } else if (!(hw->flags & 1)) {
        if (ep == 0) {
            hw->flags |= 8;
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                *(volatile u32 *)0xBD800000 |= 0x100;
            }
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                func_00003E5C();
                g_usbbdHw.unk220 = 1;
            } else {
                *(volatile u32 *)0xBD800414 = 1;
                __asm__ __volatile__("sync");
                *(volatile u32 *)0xBD800418 &= ~1;
            }
        } else {
            *(volatile u32 *)0xBD800414 = 1 << ep;
            __asm__ __volatile__("sync");
            *(volatile u32 *)0xBD800418 &= ~(1 << ep);
        }
        if (hw->rec->type == 1) {
            u32 mask;
            *(volatile u32 *)0xBD80040C = 0x20;
            __asm__ __volatile__("sync");
            mask = *(volatile u32 *)0xBD800410 & ~0x20;
            g_usbbdHw.unk222 |= 1 << ep;
            *(volatile u32 *)0xBD800410 = mask;
        }
        hw->flags |= 1;
    }
}
#endif

#if FW_VERSION == 152
void func_00003DA0(s32 epNum);

void func_00003EB8(s32 ep) {
    UsbbdHwEp *hw = (ep == 0) ? &g_usbbdHw.eps[9] : &g_usbbdHw.eps[ep];

    if (hw->flags & 0xC0) {
        func_00003DA0(ep);
        if (hw->rec->address == 0xFF) {
            func_00003F5C(ep);
        }
    } else if (!(hw->flags & 1)) {
        if (ep == 0) {
            hw->flags |= 8;
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                *(volatile u32 *)0xBD800000 |= 0x100;
            }
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                func_00003E5C();
                g_usbbdHw.unk220 = 1;
            } else {
                *(volatile u32 *)0xBD800414 = 1;
                __asm__ __volatile__("sync");
                *(volatile u32 *)0xBD800418 &= ~1;
            }
        } else {
            *(volatile u32 *)0xBD800414 = 1 << ep;
            __asm__ __volatile__("sync");
            *(volatile u32 *)0xBD800418 &= ~(1 << ep);
        }
        if (hw->rec->type == 1) {
            u32 mask;
            *(volatile u32 *)0xBD80040C = 0x20;
            __asm__ __volatile__("sync");
            mask = *(volatile u32 *)0xBD800410 & ~0x20;
            g_usbbdHw.unk222 |= 1 << ep;
            *(volatile u32 *)0xBD800410 = mask;
        }
        hw->flags |= 1;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usb", func_00003EB8);
#endif

#if FW_VERSION < 152
void func_00003DA0(s32 epNum)
{
    UsbbdHwEp *ep;

    if (epNum == 0)
        ep = &g_usbbdHw.eps[9];
    else
        ep = &g_usbbdHw.eps[epNum];
    if (ep->flags & 1) {
        ep->flags &= ~1;
        *(volatile u32 *)0xBD800418 |= (1 << epNum);
        if (epNum == 0)
            g_usbbdHw.unk220 = 0;
        if (ep->rec->type == 1) {
            g_usbbdHw.unk222 &= ~(1 << epNum);
            if (g_usbbdHw.unk222 == 0)
                *(volatile u32 *)0xBD800410 |= 0x20;
        }
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
void func_00003DA0(s32 epNum)
{
    UsbbdHwEp *ep;

    if (epNum == 0)
        ep = &g_usbbdHw.eps[9];
    else
        ep = &g_usbbdHw.eps[epNum];
    if (ep->flags & 1) {
        ep->flags &= ~1;
        *(volatile u32 *)0xBD800418 |= (1 << epNum);
        if (epNum == 0)
            g_usbbdHw.unk220 = 0;
        if (ep->rec->type == 1) {
            g_usbbdHw.unk222 &= ~(1 << epNum);
            if (g_usbbdHw.unk222 == 0)
                *(volatile u32 *)0xBD800410 |= 0x20;
        }
    }
}
#endif

#if FW_VERSION < 152
typedef struct {
    u32 ctrl;
    u32 pad[7];
} UdcEpReg;

void func_00004100(s32 ep) {
    UsbbdHwEpBf *e = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];

    if (e->b5) {
        return;
    }
    if (e->b6 || e->b7) {
        func_00003F5C(ep);
        return;
    }
    if (e->b10) {
        return;
    }
    if (e->b4) {
        if (func_00004258(ep) == 0) {
            return;
        }
    }
    if (func_000044AC(e) < 0) {
        return;
    }
    if (e->b0) {
        return;
    }
    e->b3 = 1;
    if (g_usbbdHw.unk21E == 0 && g_usbbdHw.unk220 == 0) {
        volatile UdcEpReg *regs = (volatile UdcEpReg *)0xBD800200;
        regs[ep].ctrl |= 0x100;
    }
    e->b0 = 1;
}
#endif

#if FW_VERSION == 152
typedef struct {
    u32 ctrl;
    u32 pad[7];
} UdcEpReg;

s32 func_00004258(s32 ep);

s32 func_000044AC(UsbbdHwEp *hw);

void func_00004100(s32 ep) {
    UsbbdHwEpBf *e = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];

    if (e->b5) {
        return;
    }
    if (e->b6 || e->b7) {
        func_00003F5C(ep);
        return;
    }
    if (e->b10) {
        return;
    }
    if (e->b4) {
        if (func_00004258(ep) == 0) {
            return;
        }
    }
    if (func_000044AC(e) < 0) {
        return;
    }
    if (e->b0) {
        return;
    }
    e->b3 = 1;
    if (g_usbbdHw.unk21E == 0 && g_usbbdHw.unk220 == 0) {
        volatile UdcEpReg *regs = (volatile UdcEpReg *)0xBD800200;
        regs[ep].ctrl |= 0x100;
    }
    e->b0 = 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00004100);
#endif

#if FW_VERSION < 282
void func_00003F5C(s32 n) {
    UsbbdHwEp *ep = &g_usbbdHw.eps[n];

    if (ep->flags & 1) {
        ep->flags &= ~8;
        ((volatile u32 *)0xBD800200)[n * 8] |= 0x80;
        ep->flags &= ~1;
    }
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00004050);

INCLUDE_ASM("nonmatchings/usb", func_00004100);

void func_000041FC(s32 n) {
    UsbbdHwEp *ep = &g_usbbdHw.eps[n];

    if (ep->flags & 1) {
        ep->flags &= ~8;
        ((volatile u32 *)0xBD800200)[n * 8] |= 0x80;
        ep->flags &= ~1;
    }
}
#endif

#if FW_VERSION < 201
typedef struct {
    u8 *buf;
    u32 size;
} UsbbdFifoEnt;
#endif

#if FW_VERSION < 201
s32 func_00004258(s32 ep) {
    UsbbdHwEpBf *hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];
    UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
    UsbbdEpRec *rec = hw->rec;
    SceUsbdDeviceReq *req = rec->head;
    s32 ret = 0;

    if (fifo->unk8 == fifo->unkC) {
        Kprintf("usbbd ERROR : no data in SW FIFO\n");
        fifo->unkC = 0;
        fifo->unk8 = 0;
        hw->b4 = 0;
        return -1;
    }

    hw->b5 = 1;
    while (req != NULL) {
        UsbbdFifoEnt *ent = &((UsbbdFifoEnt *)fifo->unk10)[fifo->unkC];
        u8 *dst = (u8 *)req->data + req->transmittedBytes;
        u32 len = ent->size;

        if (len != 0) {
            u32 rem = req->size - req->transmittedBytes;
            u32 total = len;
            u8 *src = ent->buf;
            u32 invStart, invEnd;

            while (len == rec->maxPacketSize && total < rem && fifo->unk8 != fifo->unkC + 1) {
                fifo->unkC++;
                len = ((UsbbdFifoEnt *)fifo->unk10)[fifo->unkC].size;
                total += len;
            }
            invStart = (u32)src & ~0x3F;
            invEnd = (((u32)src + total - 1) | 0x3F) + 1;
            sceKernelDcacheInvalidateRange((void *)invStart, invEnd - invStart);
            func_000005E4(dst, src, total);
            if ((0xD3 >> __builtin_allegrex_ext((u32)dst, 29, 3)) & 1) {
                sceKernelDcacheWritebackRange(dst, total);
            }
            req->transmittedBytes += total;
        }
        if ((u32)req->transmittedBytes >= (u32)req->size || len < rec->maxPacketSize) {
            func_00002808(rec, 0);
            if (ep == 0) {
                hw->b3 = 1;
                *(volatile u32 *)0xBD800000 |= 0x100;
                if (*(volatile u32 *)0xBD800000 & 0x40) {
                    func_00003E5C();
                    g_usbbdHw.unk220 = 2;
                }
            }
            req = rec->head;
        }
        fifo->unkC++;
        if (fifo->unk8 == fifo->unkC) {
            fifo->unkC = 0;
            fifo->unk8 = 0;
            hw->b4 = 0;
            if (rec->head != NULL) {
                ret = 1;
            }
            break;
        }
    }
    hw->b5 = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00004258);
#endif

#if FW_VERSION < 152
s32 func_00004280(s32 ep, s32 arg1) {
    UsbbdHwEpBf *hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];
    s32 ret1;
    s32 ret2;

    if (hw->b8 || hw->b9) {
        if (arg1 == -1) {
            hw->b8 = 1;
        } else {
            hw->b9 = 1;
        }
        return -1;
    }

    ret2 = 0;
    if (hw->rec->address != 0x80) {
        UsbbdDmaDesc *desc = hw->desc[hw->unk18];
        s32 nextIdx = (hw->unk18 == 0);
        s32 intr = sceKernelCpuSuspendIntr();

        switch (desc->bs) {
        case 0:
            desc->bs = 3;
            hw->b10 = 0;
            ((volatile u32 *)0xBD800214)[ep * 8] = __builtin_allegrex_ext((u32)hw->desc[nextIdx], 0, 29);
            hw->unk18 = nextIdx;
            /* fall through */
        case 3:
            ret1 = 0;
            break;
        default:
            ret1 = -1;
            break;
        }
        sceKernelCpuResumeIntrWithSync(intr);
        if (ret1 != 0) {
            if (arg1 == -1) {
                hw->b8 = 1;
            } else {
                hw->b9 = 1;
            }
        } else {
            hw->b8 = 0;
            hw->b9 = 0;
        }
    } else {
        ret1 = 0;
    }

    if (ep == 0) {
        hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
    }
    if (hw->rec->address != 0) {
        UsbbdDmaDesc *desc;
        ((volatile u32 *)0xBD800000)[ep * 8] &= ~8;
        desc = hw->desc[0];
        switch (desc->bs) {
        case 0:
            desc->bs = 3;
            hw->b10 = 0;
            /* fall through */
        case 3:
            ret2 = 0;
            break;
        default:
            ret2 = -1;
            break;
        }
        if (ret2 != 0) {
            if (arg1 == -1) {
                hw->b8 = 1;
            } else {
                hw->b9 = 1;
            }
        } else {
            hw->b8 = 0;
            hw->b9 = 0;
        }
    }
    return ret2 | ret1;
}
#endif

#if FW_VERSION == 152
s32 func_00004280(s32 ep, s32 arg1) {
    UsbbdHwEpBf *hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[ep];
    s32 ret1;
    s32 ret2;

    if (hw->b8 || hw->b9) {
        if (arg1 == -1) {
            hw->b8 = 1;
        } else {
            hw->b9 = 1;
        }
        return -1;
    }

    ret2 = 0;
    if (hw->rec->address != 0x80) {
        UsbbdDmaDesc *desc = hw->desc[hw->unk18];
        s32 nextIdx = (hw->unk18 == 0);
        s32 intr = sceKernelCpuSuspendIntr();

        switch (desc->bs) {
        case 0:
            desc->bs = 3;
            hw->b10 = 0;
            ((volatile u32 *)0xBD800214)[ep * 8] = __builtin_allegrex_ext((u32)hw->desc[nextIdx], 0, 29);
            hw->unk18 = nextIdx;
            /* fall through */
        case 3:
            ret1 = 0;
            break;
        default:
            ret1 = -1;
            break;
        }
        sceKernelCpuResumeIntrWithSync(intr);
        if (ret1 != 0) {
            if (arg1 == -1) {
                hw->b8 = 1;
            } else {
                hw->b9 = 1;
            }
        } else {
            hw->b8 = 0;
            hw->b9 = 0;
        }
    } else {
        ret1 = 0;
    }

    if (ep == 0) {
        hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
    }
    if (hw->rec->address != 0) {
        UsbbdDmaDesc *desc;
        ((volatile u32 *)0xBD800000)[ep * 8] &= ~8;
        desc = hw->desc[0];
        switch (desc->bs) {
        case 0:
            desc->bs = 3;
            hw->b10 = 0;
            /* fall through */
        case 3:
            ret2 = 0;
            break;
        default:
            ret2 = -1;
            break;
        }
        if (ret2 != 0) {
            if (arg1 == -1) {
                hw->b8 = 1;
            } else {
                hw->b9 = 1;
            }
        } else {
            hw->b8 = 0;
            hw->b9 = 0;
        }
    }
    return ret2 | ret1;
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00004280);
#endif

#if FW_VERSION < 152
s32 func_000044AC(UsbbdHwEp *hw) {
    UsbbdEpRec *rec = hw->rec;
    SceUsbdEndpoint *ep = rec->endpoint;
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)(&hw->unk10)[hw->unk18];
    s32 epNum = ep->busEndpointNumber;
    SceUsbdDeviceReq *req = rec->head;
    u32 maxPkt = rec->maxPacketSize;
    u32 flags;

    if (epNum == 0) {
        flags = hw->flags;
        if ((flags >> 2) & 1) {
            hw->flags = flags | 0x400;
            desc->bs = 0;
            desc->rxsts = 0;
            desc->length = 0;
            desc->last = 1;
            desc->buf = __builtin_allegrex_ext(g_usbbdHw.unk168[0].unk0, 0, 29);
            (void)*(volatile u32 *)&desc->buf;
            *(volatile u32 *)0xBD800214 = __builtin_allegrex_ext((u32)desc, 0, 29);
            return 0;
        }
    } else {
        flags = hw->flags;
    }
    if ((flags >> 10) & 1)
        return -1;
    if (req == NULL) {
        hw->flags = flags & ~8;
        *((volatile u32 *)0xBD800200 + (epNum << 3)) |= 0x80;
        return -1;
    }
    {
        u32 rem = req->size - req->transmittedBytes;
        u32 buf = req->physicalAddr + req->transmittedBytes;
        if (rem > maxPkt)
            rem = maxPkt;
        if (rem != 0 || req->isControlRequest == 1) {
            desc->bs = 0;
            desc->rxsts = 0;
            desc->length = 0;
            desc->buf = buf;
            desc->last = 1;
            (void)*(volatile u32 *)&desc->buf;
            *((volatile u32 *)0xBD800214 + (epNum << 3)) = __builtin_allegrex_ext((u32)desc, 0, 29);
            hw->flags |= 0x400;
        } else {
            Kprintf("usbbd ERROR : usbbd_bi.c:%s: this error cannot be exist!!!!\n", "KickDMAReceive");
        }
        return rem;
    }
}
#elif FW_VERSION >= 152 && FW_VERSION < 282
#if FW_VERSION == 152 || FW_VERSION == 271
s32 func_000044AC(UsbbdHwEp *hw) {
    UsbbdEpRec *rec = hw->rec;
    SceUsbdEndpoint *ep = rec->endpoint;
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)(&hw->unk10)[hw->unk18];
    s32 epNum = ep->busEndpointNumber;
    SceUsbdDeviceReq *req = rec->head;
    u32 maxPkt = rec->maxPacketSize;
    u32 flags;

    if (epNum == 0) {
        flags = hw->flags;
        if ((flags >> 2) & 1) {
            hw->flags = flags | 0x400;
            desc->bs = 0;
            desc->rxsts = 0;
            desc->length = 0;
            desc->last = 1;
            desc->buf = __builtin_allegrex_ext(g_usbbdHw.unk168[0].unk0, 0, 29);
            (void)*(volatile u32 *)&desc->buf;
            *(volatile u32 *)0xBD800214 = __builtin_allegrex_ext((u32)desc, 0, 29);
            return 0;
        }
    } else {
        flags = hw->flags;
    }
    if ((flags >> 10) & 1)
        return -1;
    if (req == NULL) {
        hw->flags = flags & ~8;
        *((volatile u32 *)0xBD800200 + (epNum << 3)) |= 0x80;
        return -1;
    }
    {
        u32 rem = req->size - req->transmittedBytes;
        u32 buf = req->physicalAddr + req->transmittedBytes;
        if (rem > maxPkt)
            rem = maxPkt;
        if (rem != 0 || req->isControlRequest == 1) {
            desc->bs = 0;
            desc->rxsts = 0;
            desc->length = 0;
            desc->buf = buf;
            desc->last = 1;
            (void)*(volatile u32 *)&desc->buf;
            *((volatile u32 *)0xBD800214 + (epNum << 3)) = __builtin_allegrex_ext((u32)desc, 0, 29);
            hw->flags |= 0x400;
        } else {
            Kprintf("usbbd ERROR : usbbd_bi.c:%s: this error cannot be exist!!!!\n", "KickDMAReceive");
        }
        return rem;
    }
}
#else
INCLUDE_ASM("nonmatchings/usb", func_000044AC);
#endif
#else
INCLUDE_ASM("nonmatchings/usb", func_00004510);

INCLUDE_ASM("nonmatchings/usb", func_00004714);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 271
s32 func_000048A4(UsbbdHwEp *ep, s32 flag)
{
    s32 n = ep->rec->endpoint->busEndpointNumber;
    UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[n];
    u32 *p;
    s32 i;
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)(&ep->unk10)[ep->unk18];

    if (flag != 0) {
        p = fifo->unk10;
    } else {
        if (n == 0) {
            Kprintf("usbbd ERROR : EP0 doesn't have SW FIFO\n");
            fifo->unk8 = 0;
            fifo->unkC = 0;
        }
        i = fifo->unk8;
        if (i >= 16) {
            Kprintf("usbbd ERROR : EP%d : overflow SW FIFO\n", n);
            fifo->unkC = 0;
            i = 0;
            fifo->unk8 = 0;
        }
        p = fifo->unk10 + i * 2;
    }
    desc->bs = 0;
    desc->rxsts = 0;
    desc->length = 0;
    desc->last = 1;
    desc->buf = __builtin_allegrex_ext(*p, 0, 29);
    (void)*(volatile u32 *)&desc->buf; /* the original reads it back */
    *(volatile u32 *)(0xBD800214 + n * 32) = __builtin_allegrex_ext((u32)desc, 0, 29);
    ep->flags |= 0x400;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_000048A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00004908);
#endif

#if FW_VERSION < 201
extern s32 func_00004F58(UsbbdHwEpBf *arg);
#endif

#if FW_VERSION < 152
extern s32 func_0000526C(s32 ep);
extern s32 func_00005400(s32 ep);
#endif

#if FW_VERSION < 201
void func_000047AC(void) {
    u32 epIntr = *(volatile u32 *)0xBD800414;
    u32 epMask = *(volatile u32 *)0xBD800418;
    s32 intr;
    s32 i;
    UsbbdHwEpBf *hw;

    if (epIntr == 0) {
        return;
    }

    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBD800414 = epIntr;

    for (i = 0; i < g_usbbd.numEndpoints; i++) {
        u32 sts = ((volatile u32 *)0xBD800004)[i * 8];
        if (i == 0) {
            hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
        } else {
            hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
        }
        if (epIntr & (1 << i)) {
            if (sts & 0x40) {
                func_0000526C(i);
            } else if (sts & 0x680) {
                u32 bs = hw->desc[0]->bs;
                if (bs == 2) {
                    func_0000526C(i);
                } else if (!(((volatile u32 *)0xBD800000)[i * 8] & 8)) {
                    if (bs == 1) {
                        *(volatile u32 *)0xBD000004 |= 1;
                        while (*(volatile u32 *)0xBD000004 & 1) {
                        }
                        if (hw->desc[0]->bs == 2) {
                            func_0000526C(i);
                        }
                    }
                }
            }
        } else if (!(epMask & (1 << i))) {
            u32 ctrl = ((volatile u32 *)0xBD800000)[i * 8];
            if (sts & 0x680) {
                if (hw->desc[0]->bs == 2 && !(ctrl & 8)) {
                    if (!((*(volatile u32 *)0xBD800414 >> i) & 1)) {
                        func_0000526C(i);
                    }
                } else {
                    s32 aid = sceKernelSetAlarm(500, func_00004E94, hw);
                    hw->unk20 = aid;
                    if (aid <= 0) {
                        Kprintf("usbbd ERROR : EP%d IN cannot set alarm handler : 0x%08x\n", i, hw);
                    }
                }
            }
        }
    }

    if (epIntr & 0xFFFF0000) {
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            if (epIntr & (1 << (i + 16))) {
                hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
                s32 cur = hw->unk18;
                if (hw->desc[cur]->bs == 2 || (i == 0 && g_usbbdHw.unk22C->bs == 2) || hw->desc[cur == 0]->bs == 2) {
                    func_00005400(i);
                } else if (!(*(volatile u32 *)0xBD800404 & 4)) {
                    *(volatile u32 *)0xBD000004 |= 1;
                    while (*(volatile u32 *)0xBD000004 & 1) {
                    }
                    if (hw->desc[0]->bs == 2 || (i == 0 && g_usbbdHw.unk22C->bs == 2) || hw->desc[1]->bs == 2) {
                        func_00005400(i);
                    }
                }
            }
        }
    } else {
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            if (!(epMask & (1 << (i + 16)))) {
                u32 sts = ((volatile u32 *)0xBD800204)[i * 8];
                u32 ctrl = *(volatile u32 *)0xBD800404;
                if (sts & 0x2B0) {
                    hw = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
                    s32 cur = hw->unk18;
                    if ((hw->desc[cur]->bs == 2 || (i == 0 && g_usbbdHw.unk22C->bs == 2) || hw->desc[cur == 0]->bs == 2) && !(ctrl & 4)) {
                        if (!((*(volatile u32 *)0xBD800414 >> (i + 16)) & 1)) {
                            func_00005400(i);
                            epIntr |= 1 << (i + 16);
                        }
                    } else {
                        s32 aid = sceKernelSetAlarm(500, func_00004F58, hw);
                        hw->unk20 = aid;
                        if (aid <= 0) {
                            Kprintf("usbbd ERROR : EP%d OUT cannot set alarm handler : 0x%08x\n", i, hw);
                        }
                    }
                }
            }
        }
    }

    sceKernelCpuResumeIntr(intr);
    if (epIntr & 0xFFFF0000) {
        *(volatile u32 *)0xBD800404 |= 4;
        __builtin_allegrex_sync();
        func_000061EC();
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_000049D0);
#endif

s32 func_00004E94(UsbbdHwEp *ep) {
    s32 n = ep->rec->endpoint->busEndpointNumber;
    u32 sts = *(volatile u32 *)(0xBD800004 + n * 32);
    u32 ctl = *(volatile u32 *)(0xBD800000 + n * 32);

    if ((sts & 0x680) == 0) {
        Kprintf("usbbd ERROR : EP%d IN field is not set\n", n);
        ep->unk20 = 0;
    } else {
        if ((*ep->unk10 >> 30) != 2) {
            return 500;
        }
        if (ctl & 8) {
            return 500;
        }
        if (((*(volatile u32 *)0xBD800414 >> n) & 1) == 0) {
            ep->unk20 = 0;
            func_0000526C(n);
        }
    }
    return 0;
}

#if FW_VERSION < 201
s32 func_00004F58(UsbbdHwEpBf *hw) {
    s32 n = hw->rec->endpoint->busEndpointNumber;
    u32 sts = *(volatile u32 *)(0xBD800204 + n * 32);
    u32 ctrl = *(volatile u32 *)0xBD800404;

    if (sts & 0x2B0) {
        s32 cur = hw->unk18;
        if ((hw->desc[cur]->bs == 2 || (n == 0 && g_usbbdHw.unk22C->bs == 2) || hw->desc[cur ? 0 : 1]->bs == 2) && !(ctrl & 4)) {
            if (((*(volatile u32 *)0xBD800414 >> (n + 16)) & 1) == 0) {
                hw->unk20 = 0;
                func_00005400(n);
                *(volatile u32 *)0xBD800404 |= 4;
                __builtin_allegrex_sync();
                func_000061EC();
            }
        } else {
            return 500;
        }
    } else {
        Kprintf("usbbd ERROR : EP%d OUT field is not set\n", n);
        hw->unk20 = 0;
        return 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00004F58);
#endif

#if FW_VERSION < 201
typedef struct {
    UsbbdEpRec *rec;
    u32 maxPacketSize;
    u32 flags;
    u32 unkC;
    UsbbdDmaDesc *desc[2];
    s32 unk18;
    u32 unk1C;
    u32 unk20;
} UsbbdHwEpDesc;
#endif

#if FW_VERSION < 201
u32 func_00005084(void *arg) {
    s32 i, j;
    u32 cfg;

    if (g_usbbd.cableState == 0x10)
        return 0;
    g_usbbd.speed = -1;
    g_usbbdHw.unk222 = 0;
    g_usbbdHw.unk21C = 0;
    g_usbbdHw.unk21E = 0;
    g_usbbdHw.unk220 = 0;
    for (i = 0; i < 10; i++) {
        UsbbdHwEpDesc *ep = (UsbbdHwEpDesc *)&g_usbbdHw.eps[i];
        for (j = 0; j < 2; j++) {
            ep->desc[j]->bs = 3;
            ep->desc[j]->last = 1;
        }
        ep->unk18 = 0;
        ep->flags = 0;
        ep->rec->address = 0xFF;
        ep->unkC = 0;
        if ((s32)ep->unk20 > 0) {
            sceKernelCancelAlarm(ep->unk20);
            ep->unk20 = 0;
        }
    }
    cfg = 0xA8;
    if (g_usbbd.unkFC == NULL)
        cfg = 0xA9;
    *(volatile u32 *)0xBD800400 = cfg;
    *(volatile u32 *)0xBD800404 = 0x210;
    *(volatile u32 *)0xBD80041C = 0;
    *(volatile u32 *)0xBD80040C = *(volatile u32 *)0xBD80040C;
    *(volatile u32 *)0xBD800414 = *(volatile u32 *)0xBD800414;
    *(volatile u32 *)0xBD800410 = ~0x48;
    *(volatile u32 *)0xBD800418 = 0xFFFFFFFF;
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(0x1A);
    if (sceSysregUsbQueryIntr() & 8) {
        sceSysregUsbAcquireIntr(8);
    }
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(0x38);
    sceSysreg_driver_8D0FED1E();
    if (g_usbbd.unkFC == NULL) {
        func_00005CD0(1);
    }
    g_usbbdHw.alarm = -1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00005084);
#endif

#if FW_VERSION < 201
extern const char D_00009FE8[];
#endif

#if FW_VERSION < 152
s32 func_0000526C(s32 ep) {
    u32 sts = *((volatile u32 *)0xBD800004 + (ep << 3));
    u32 base = sts & ~0x6C0;
    UsbbdHwEp *hw = (ep == 0) ? &g_usbbdHw.eps[9] : &g_usbbdHw.eps[ep];

    if ((sts & 0x6C0) == 0)
        goto done;
    if (sts & 0x200) {
        SceUsbdDeviceReq *req = hw->rec->head;
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x200;
        Kprintf(D_00009FE8, ep, req->data, req->size, req->transmittedBytes);
    }
    if (sts & 0x80) {
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x80;
        Kprintf("usbbd ERROR : EP%d IN : BS is not Host Ready\n", ep);
    }
    if (sts & 0x400) {
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x400;
        func_00006414(hw);
        sts = 0;
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x40;
    }
    if (sts & 0x40) {
        if (hw->rec->type != 1) {
            func_000062BC(hw);
        }
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x40;
    }
done:
    if ((s32)hw->unk20 > 0) {
        sceKernelCancelAlarm(hw->unk20);
        hw->unk20 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0000526C(s32 ep) {
    u32 sts = *((volatile u32 *)0xBD800004 + (ep << 3));
    u32 base = sts & ~0x6C0;
    UsbbdHwEp *hw = (ep == 0) ? &g_usbbdHw.eps[9] : &g_usbbdHw.eps[ep];

    if ((sts & 0x6C0) == 0)
        goto done;
    if (sts & 0x200) {
        SceUsbdDeviceReq *req = hw->rec->head;
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x200;
        Kprintf(D_00009FE8, ep, req->data, req->size, req->transmittedBytes);
    }
    if (sts & 0x80) {
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x80;
        Kprintf("usbbd ERROR : EP%d IN : BS is not Host Ready\n", ep);
    }
    if (sts & 0x400) {
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x400;
        func_00006414(hw);
        sts = 0;
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x40;
    }
    if (sts & 0x40) {
        if (hw->rec->type != 1) {
            func_000062BC(hw);
        }
        *((volatile u32 *)0xBD800004 + (ep << 3)) = base | 0x40;
    }
done:
    if ((s32)hw->unk20 > 0) {
        sceKernelCancelAlarm(hw->unk20);
        hw->unk20 = 0;
    }
    return 0;
}

#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usb", func_0000526C);
#endif

#if FW_VERSION < 152
extern s32 func_00006694(UsbbdHwEpBf *hw);
extern void func_00005E7C(void);
extern s32 func_00005F58(void);
#endif

#if FW_VERSION < 201
s32 func_00005400(s32 ep) {
    u32 sts = *((volatile u32 *)0xBD800204 + (ep << 3));
    u32 base = sts & ~0x2B0;

    if ((sts & 0x2B0) == 0) {
        goto done;
    }
    if (sts & 0x200) {
        SceUsbdDeviceReq *req = g_usbbd.eps[ep].head;
        *((volatile u32 *)0xBD800204 + (ep << 3)) = base | 0x200;
        Kprintf(D_00009FE8, ep, req->data, req->size, req->transmittedBytes);
    }
    if (sts & 0x80) {
        *((volatile u32 *)0xBD800204 + (ep << 3)) = base | 0x80;
    }
    if (sts & 0x10) {
        *((volatile u32 *)0xBD800204 + (ep << 3)) = base | 0x10;
handle_out:
        func_00006694(&g_usbbdHw.eps[ep]);
        if ((u16)(g_usbbdHw.unk220 | (g_usbbdHw.unk21C | g_usbbdHw.unk21E)) != 0) {
            func_00005E7C();
        }
    }
    if (sts & 0x20) {
        UsbbdHwEp *ep0 = &g_usbbdHw.eps[0];
        UsbbdHwEp *ep9 = &g_usbbdHw.eps[9];

        if (g_usbbdHw.unk22C->bs != 2) {
            UsbbdHwEpDesc *hwDesc = (UsbbdHwEpDesc *)&g_usbbdHw.eps[ep];
            if (hwDesc->desc[hwDesc->unk18]->bs == 2) {
                sts &= ~0x20;
                goto handle_out;
            }
        }
        *((volatile u32 *)0xBD800204 + (ep << 3)) = base | 0x20;
        func_000026E8(ep);
        *((volatile u32 *)0xBD800000 + (ep << 3)) |= 2;
        ep0->flags &= ~1;
        ep9->flags &= ~1;
        ep0->flags &= ~4;
        g_usbbdHw.unk168[ep].unk8 = 0;
        g_usbbdHw.unk168[ep].unkC = 0;
        if ((ep0->flags & 0xC0) == 0x80) {
            g_usbbdHw.unk21E &= ~(1 << ep);
            ((UsbbdHwEpBf *)ep0)->b7 = 0;
            ((UsbbdHwEpBf *)ep9)->b7 = 0;
        }
        if (func_00005F58() >= 0) {
            if (func_00001AD0() < 0) {
                func_00003C34(ep);
            } else if (g_usbbd.setup.wLength == 0) {
                ep9->flags |= 8;
                *((volatile u32 *)0xBD800000 + (ep << 3)) |= 0x100;
                if (*((volatile u32 *)0xBD800000 + (ep << 3)) & 0x40) {
                    func_00003E5C();
                    g_usbbdHw.unk220 = 2;
                }
            } else if ((s8)g_usbbd.setup.bmRequestType < 0) {
                ep0->flags |= 4;
                func_000044AC(&g_usbbdHw.eps[0]);
            }
        }
        if ((u16)(g_usbbdHw.unk21C | g_usbbdHw.unk21E) != 0) {
            func_00005E7C();
        }
        ep0->flags |= 8;
    }
done:
    if ((s32)g_usbbdHw.eps[ep].unk20 > 0) {
        sceKernelCancelAlarm(g_usbbdHw.eps[ep].unk20);
        g_usbbdHw.eps[ep].unk20 = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00005400);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_00009FE8);
#endif

#if FW_VERSION < 201
extern UsbbdDmaDesc D_0000ACC0[];
#endif

#if FW_VERSION < 201
extern s32 func_00006B4C(void);
#endif

#if FW_VERSION < 201
extern s32 func_00007188(void);
#endif

#if FW_VERSION < 152
extern s32 sceKernelRegisterIntrHandler(s32 intr, s32 sub, void *handler, void *arg, void *opt);
extern s32 sceKernelReleaseIntrHandler(s32 intr);
extern s32 sceKernelEnableIntr(s32 intr);
extern s32 sceSysregUsbQueryIntr(void);
extern s32 sceSysregUsbAcquireIntr(s32 intr);
extern s32 sceSysregUsbIoEnable(void);
extern s32 sceSysregUsbGetConnectStatus(void);
extern s32 sceKernelPowerLock(s32 lockType);
extern s32 sceKernelPowerUnlock(s32 lockType);
#endif

#if FW_VERSION < 201
s32 func_0000574C(void) {
    s32 i, j;
    s32 ret;
    s32 intr;

    g_usbbdHw.unk22C = (UsbbdDmaDesc *) __builtin_allegrex_ins(0xA0000000, (u32)&D_0000ACC0[0], 0, 29);
    for (i = 0; i < 10; i++) {
        UsbbdHwEpDesc *ep = (UsbbdHwEpDesc *)&g_usbbdHw.eps[i];
        for (j = 0; j < 2; j++) {
            ep->desc[j] = (UsbbdDmaDesc *)__builtin_allegrex_ins(0xA0000000, (u32)&D_0000ACC0[1 + i * 2 + j], 0, 29);
            ep->desc[j]->bs = 3;
            ep->desc[j]->last = 1;
            ep->desc[j]->next = __builtin_allegrex_ext((u32)ep->desc[j], 0, 29);
        }
        ep->unk18 = 0;
    }
    for (i = 0; i < 9; i++) {
        g_usbbdHw.eps[i].rec = &g_usbbd.eps[i];
        g_usbbdHw.eps[i].unk20 = 0;
    }
    g_usbbdHw.alarm = -1;
    g_usbbdHw.eps[9].rec = &g_usbbd.eps[0];

    ret = sceKernelRegisterIntrHandler(0x1A, 1, func_00006B4C, &g_usbbdHw, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot register USB interrupt handler : 0x%08x\n", ret);
        return ret;
    }
    ret = sceKernelRegisterIntrHandler(0x3A, 1, func_000070E8, &g_usbbdHw, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot register USBCON interrupt handler : 0x%08x\n", ret);
        goto err_1a;
    }
    ret = sceKernelRegisterIntrHandler(0x3B, 1, func_00007188, &g_usbbdHw, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot register USBDIS interrupt handler : 0x%08x\n", ret);
        goto err_3a;
    }
    ret = sceKernelRegisterIntrHandler(0x39, 1, func_000072A0, &g_usbbdHw, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot register USBREADY interrupt handler : 0x%08x\n", ret);
        goto err_3b;
    }
    ret = sceKernelRegisterIntrHandler(0x38, 1, func_0000732C, &g_usbbdHw, NULL);
    if (ret < 0) {
        Kprintf("usbbd ERROR : cannot register USBRESUME interrupt handler\n");
        goto err_39;
    }
    intr = sceSysregUsbQueryIntr();
    if (intr & 1) {
        sceSysregUsbAcquireIntr(1);
    }
    if (intr & 2) {
        sceSysregUsbAcquireIntr(2);
    }
    __builtin_allegrex_sync();
    sceKernelPowerLock(0);
    ret = func_0000751C();
    if (ret < 0) {
        goto err_38;
    }
#if FW_VERSION >= 150
    {
        s32 intr2 = sceKernelCpuSuspendIntr();
        *(volatile u32 *)0xBC000050 |= 0x20000;
        sceKernelCpuResumeIntr(intr2);
    }
#endif
    sceSysregUsbIoEnable();
    sceSysregUsbAcquireIntr(sceSysregUsbQueryIntr());
    __builtin_allegrex_sync();
    g_usbbd.unkE4 = 0x10;
    if (sceSysregUsbGetConnectStatus() != 0) {
        g_usbbd.cableState = 0x20;
    }
    func_00000688();
    sceKernelEnableIntr(0x3A);
    sceKernelEnableIntr(0x3B);
    sceKernelPowerUnlock(0);
    return 0;

err_38:
#if FW_VERSION >= 102
    sceKernelPowerUnlock(0);
#endif
    sceKernelReleaseIntrHandler(0x38);
err_39:
    sceKernelReleaseIntrHandler(0x39);
err_3b:
    sceKernelReleaseIntrHandler(0x3B);
err_3a:
    sceKernelReleaseIntrHandler(0x3A);
err_1a:
    sceKernelReleaseIntrHandler(0x1A);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_0000574C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/usb", func_00005870);
#endif

#if FW_VERSION < 271
void func_00005870(void) {
#if FW_VERSION >= 201
    /* 2.01 disables the clocks before deleting the FPL */
    func_00008B4C();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
#endif
    if (sceKernelDeleteFpl(g_usbbdHw.fpl) < 0) {
        Kprintf(D_00009D20);
    }
#if FW_VERSION < 201
    sceSysregUsbBusClockDisable();
#if FW_VERSION == 100
    sceSysregUsbClkDisable(1);
#else
    sceSysregUsbClkDisable(9);
#endif
#endif
}
#endif

#if FW_VERSION >= 300
void func_00005AB0(void) {
    g_usbbdHw.unk22C = (UsbbdDmaDesc *) 0x3D090;
    func_00008B28();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
    sceKernelDeleteFpl(g_usbbdHw.fpl);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_00005AB0);
#endif

#if FW_VERSION >= 300
void func_0000581C(void) {
    func_00008B28();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
}
#endif

#if FW_VERSION < 201
void func_00005B1C(void) {
#if FW_VERSION == 100
    sceSysregUsbResetEnable();
#endif
    sceSysregUsbResetDisable();
    if (sceSysregUsbQueryIntr() & 4) {
        sceSysregUsbAcquireIntr(4);
    }
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(0x39);
}
#else
void func_00005B1C(void) {
    sceSysregUsbResetDisable();
    if (sceSysregUsbQueryIntr() & 4) {
        sceSysregUsbAcquireIntr(4);
    }
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(0x39);
}
#endif

#if FW_VERSION == 100
void func_00005914(void) {
    if (g_usbbdHw.alarm > 0) {
        sceKernelCancelAlarm(g_usbbdHw.alarm);
        g_usbbdHw.alarm = -1;
    }
    sceKernelDisableIntr(0x1A);
    sceKernelDisableIntr(0x39);
    sceKernelDisableIntr(0x38);
    if (g_usbbd.cableState == 0x20) {
        *(volatile u32 *)0xBD800404 |= 0x400;
    }
    sceSysreg_driver_A46E9CA8();
}
#endif

void func_00005B68(s32 n) {
    UsbbdHwEp *ep = &g_usbbdHw.eps[n];

    ep->flags = 0;
    ep->rec->address = 0xFF;
    ep->unkC = 0;
}

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A174);

s32 sceUsbbdClearFIFO(SceUsbdEndpoint *ep) {
    if (ep == NULL) {
        Kprintf(D_0000A174);
        return 0x80243002;
    }
    if (ep->busEndpointNumber == 0) {
        Kprintf("usbbd ERROR : Cannot clear FIFO of EP0\n");
        return 0x80243002;
    }
    return func_00003A10(ep->busEndpointNumber);
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbbdClearFIFO);
#endif

#if FW_VERSION < 300
s32 sceUsbbdStall(SceUsbdEndpoint *ep) {
    if (ep == NULL) {
        Kprintf(D_0000A174);
        return 0x80243002;
    }
    if (ep->busEndpointNumber == 0) {
        Kprintf("usbbd ERROR : Cannot stall EP0\n");
        return 0x80243002;
    }
    return func_00003C34(ep->busEndpointNumber);
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbbdStall);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00005A70(void) {
    sceKernelPowerLock(0);
    sceKernelDisableIntr(0x3B);
    sceKernelDisableIntr(0x3A);
    sceSysregUsbIoDisable();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
    func_0000756C();
    sceKernelPowerUnlock(0);
    sceKernelReleaseIntrHandler(0x38);
    sceKernelReleaseIntrHandler(0x39);
    sceKernelReleaseIntrHandler(0x3B);
    sceKernelReleaseIntrHandler(0x3A);
    sceKernelReleaseIntrHandler(0x1A);
    func_00008BFC();
    return 0;
}
#endif

#if FW_VERSION == 271
s32 func_00005BA0(void) {
    D_0000AFF0 = 0x3D090;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00005A70(void) {
    sceKernelPowerLock(0);
    sceKernelDisableIntr(0x3B);
    sceKernelDisableIntr(0x3A);
    sceSysregUsbIoDisable();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
    func_0000756C();
    sceKernelPowerUnlock(0);
    sceKernelReleaseIntrHandler(0x38);
    sceKernelReleaseIntrHandler(0x39);
    sceKernelReleaseIntrHandler(0x3B);
    sceKernelReleaseIntrHandler(0x3A);
    sceKernelReleaseIntrHandler(0x1A);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00005A70(void) {
    sceKernelPowerLock(0);
    sceKernelDisableIntr(0x3B);
    sceKernelDisableIntr(0x3A);
    sceSysregUsbIoDisable();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(1);
    func_0000756C();
    sceKernelPowerUnlock(0);
    sceKernelReleaseIntrHandler(0x38);
    sceKernelReleaseIntrHandler(0x39);
    sceKernelReleaseIntrHandler(0x3B);
    sceKernelReleaseIntrHandler(0x3A);
    sceKernelReleaseIntrHandler(0x1A);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00005B6C(void) {
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00005AF0(void) {
    *(s32 *)0xBC000050 |= 0x20000;
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_00005B10(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00005C38(void) {
    sceKernelPowerLock(0);
    sceKernelDisableIntr(0x3B);
    sceKernelDisableIntr(0x3A);
    sceSysregUsbIoDisable();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
    func_00007504();
    sceKernelPowerUnlock(0);
    sceKernelReleaseIntrHandler(0x38);
    sceKernelReleaseIntrHandler(0x39);
    sceKernelReleaseIntrHandler(0x3B);
    sceKernelReleaseIntrHandler(0x3A);
    sceKernelReleaseIntrHandler(0x1A);
    func_00008BD8();
    return 0;
}

s32 func_00005CC0(void) {
    return 0;
}

s32 func_00005CC8(void) {
    return 0;
}
#endif

#if FW_VERSION < 200
/* sets the bus speed: programs EP0 and one descriptor register (0xBD800504 + n * 4) per endpoint of every alternate setting */
s32 func_00005CD0(s32 speed) {
    UsbbdDevDesc0C90 *desc;
    UsbbdDescRef *ref;
    UsbbdConfig *cfg;
    UsbbdInterface *intf;
    UsbbdAltSetting *alt;
    UsbbdEndpointDesc *ep;
    s32 maxPkt;
    s32 idx;
    s32 i;
    s32 j;
    s32 k;
    s32 ifNum;
    s32 altNum;

    g_usbbd.speed = speed;
    if (speed == 2) {
        desc = g_usbbd.unkFC;
        ref = g_usbbd.unk100;
    } else {
        desc = g_usbbd.unk104;
        ref = g_usbbd.unk108;
    }
    if (g_usbbdHw.unk168[0].unk10 != NULL) {
        *g_usbbdHw.unk168[0].unk10 = g_usbbdHw.unk168[0].unk0;
    }
    maxPkt = desc->bMaxPacketSize0;
    *(volatile u32 *)0xBD800504 = maxPkt << 19;
    g_usbbd.eps[0].endpoint->transmittedBytes = 0;
    *(volatile u32 *)0xBD800000 = 2;
    g_usbbd.eps[0].maxPacketSize = maxPkt;
    g_usbbdHw.eps[0].maxPacketSize = maxPkt;
    g_usbbdHw.eps[9].maxPacketSize = maxPkt;
    *(volatile u32 *)0xBD800008 = maxPkt / 4;
    *(volatile u32 *)0xBD80000C = maxPkt;
    *(volatile u32 *)0xBD800200 = 0;
    *(volatile u32 *)0xBD80020C = maxPkt;
    cfg = ref->desc;
    intf = ref->interfaces;
    alt = ref->settings;
    ep = ref->endpoints;
    ifNum = 0;
    idx = 1;
    for (i = 0; i < cfg->bNumInterfaces; i++) {
        altNum = 0;
        for (j = 0; j < intf->numSettings; j++) {
            for (k = 0; k < alt->bNumEndpoints; k++) {
                u32 val;
                u32 mult;

                maxPkt = ep->wMaxPacketSize;
                if ((ep->bmAttributes & 3) == 1) {
                    mult = 1; /* isochronous */
                } else {
                    mult = 0;
                }
                val = (ep->bEndpointAddress & 0xF) | (((u32)(s8)ep->bEndpointAddress >> 31) << 4) | ((ep->bmAttributes & 3) << 5) | 0x80;
                ((volatile u32 *)0xBD800504)[idx] = val | (ifNum << 11) | (altNum << 15) | (maxPkt << 19) | (mult << 30);
                ep++;
                idx++;
            }
            alt++;
            altNum++;
        }
        intf++;
        ifNum++;
    }
    *(volatile u32 *)0xBD800004 = *(volatile u32 *)0xBD800004;
    *(volatile u32 *)0xBD800204 = *(volatile u32 *)0xBD800204;
    __builtin_allegrex_sync();
    *(volatile u32 *)0xBD800410 = ~0x5B;
    *(volatile u32 *)0xBD800418 = ~0x10000;
    g_usbbdHw.unk22C->bs = 0;
    g_usbbdHw.unk22C->rxsts = 0;
    *(volatile u32 *)0xBD800210 = __builtin_allegrex_ext((u32)g_usbbdHw.unk22C, 0, 29);
    *(volatile u32 *)0xBD800404 |= 0xC;
    g_usbbdHw.eps[9].flags &= ~8;
    g_usbbdHw.eps[0].flags |= 8;
    *(volatile u32 *)0xBD800200 |= 0x100;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00005CD0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/usb", D_00009FE8);
#endif

#if FW_VERSION < 152
/* fetch the setup packet of a finished descriptor and hand the descriptor back to the hardware */
s32 func_00005F58(void) {
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)g_usbbdHw.unk22C;
    u32 status = *(u32 *)desc;
    s32 ret = 0;
    s32 ctl;

    if ((status & 0xF0000000) != 0x80000000) {
        Kprintf("usbbd ERROR : invalid descriptor's status bs=%d, stat=%d\n", status >> 30, (status >> 28) & 3);
        ret = -1;
    } else {
        ctl = g_usbbdHw.unk21C;
        ctl &= 1;
        if (ctl != 0) {
            ret = -1;
        } else {
            func_000005E4(&g_usbbd.setup, &desc->buf, 8);
        }
    }
    ((UsbbdDmaDesc *)g_usbbdHw.unk22C)->bs = 0;
    ((UsbbdDmaDesc *)g_usbbdHw.unk22C)->rxsts = 0;
    return ret;
}
#else
#if FW_VERSION == 152
s32 func_00005F58(void) {
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)g_usbbdHw.unk22C;
    u32 status = *(u32 *)desc;
    s32 ret = 0;
    s32 ctl;

    if ((status & 0xF0000000) != 0x80000000) {
        Kprintf("usbbd ERROR : invalid descriptor's status bs=%d, stat=%d\n", status >> 30, (status >> 28) & 3);
        ret = -1;
    } else {
        ctl = g_usbbdHw.unk21C;
        ctl &= 1;
        if (ctl != 0) {
            ret = -1;
        } else {
            func_000005E4(&g_usbbd.setup, &desc->buf, 8);
        }
    }
    ((UsbbdDmaDesc *)g_usbbdHw.unk22C)->bs = 0;
    ((UsbbdDmaDesc *)g_usbbdHw.unk22C)->rxsts = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00005F58);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/usb", func_00005F00);
#endif

#if FW_VERSION < 152
void func_00005E7C(void) {
    s32 i;
    UsbbdHwEpBf *ep;

    if (*(volatile u32 *)0xBD800408 & 0x8000) {
        g_usbbdHw.unk21C = 0;
        g_usbbdHw.unk21E = 0;
        if (g_usbbdHw.unk220 != 0) {
            *(volatile u32 *)0xBD800000 |= 0x100;
            if (g_usbbdHw.unk220 == 1) {
                *(volatile u32 *)0xBD800414 = 1;
                __builtin_allegrex_sync();
                *(volatile u32 *)0xBD800418 &= ~1;
            }
            g_usbbdHw.unk220 = 0;
            g_usbbdHw.eps[9].flags |= 8;
        }
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
            if (ep->b6 || ep->b7) {
                if (ep->rec->address != 0x80) {
                    if (ep->b7) {
                        ((volatile u32 *)0xBD800200)[i * 8] |= 1;
                    }
                    ep->desc[ep->unk18]->bs = 3;
                    ep->b10 = 0;
                }
                if (i == 0) {
                    ep->b6 = 0;
                    ep->b7 = 0;
                    ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
                }
                if (ep->rec->address != 0) {
                    ((volatile u32 *)0xBD800000)[i * 8] |= 2;
                    if (ep->b7) {
                        ((volatile u32 *)0xBD800000)[i * 8] |= 1;
                    }
                }
                ep->b6 = 0;
                ep->b7 = 0;
                if (ep->rec->head != NULL) {
                    if (ep->rec->head->returnCode == 2) {
                        func_00004100(i);
                    } else {
                        func_00003EB8(i);
                    }
                }
            }
        }
    } else {
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
            if (ep->b6) {
                ep->unkC--;
                if (ep->unkC == 0) {
                    g_usbbdHw.unk21C &= ~(1 << i);
                    ep->desc[ep->unk18]->bs = 3;
                    ep->b10 = 0;
                    if (i == 0) {
                        ep->b6 = 0;
                        ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
                    }
                    if (ep->rec->address == 0xFF) {
                        ((volatile u32 *)0xBD800000)[i * 8] |= 2;
                    }
                    ep->b6 = 0;
                    if (ep->rec->head != NULL) {
                        if (ep->rec->head->returnCode == 2) {
                            func_00004100(i);
                        } else {
                            func_00003EB8(i);
                        }
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 152
void func_00005E7C(void) {
    s32 i;
    UsbbdHwEpBf *ep;

    if (*(volatile u32 *)0xBD800408 & 0x8000) {
        g_usbbdHw.unk21C = 0;
        g_usbbdHw.unk21E = 0;
        if (g_usbbdHw.unk220 != 0) {
            *(volatile u32 *)0xBD800000 |= 0x100;
            if (g_usbbdHw.unk220 == 1) {
                *(volatile u32 *)0xBD800414 = 1;
                __builtin_allegrex_sync();
                *(volatile u32 *)0xBD800418 &= ~1;
            }
            g_usbbdHw.unk220 = 0;
            g_usbbdHw.eps[9].flags |= 8;
        }
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
            if (ep->b6 || ep->b7) {
                if (ep->rec->address != 0x80) {
                    if (ep->b7) {
                        ((volatile u32 *)0xBD800200)[i * 8] |= 1;
                    }
                    ep->desc[ep->unk18]->bs = 3;
                    ep->b10 = 0;
                }
                if (i == 0) {
                    ep->b6 = 0;
                    ep->b7 = 0;
                    ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
                }
                if (ep->rec->address != 0) {
                    ((volatile u32 *)0xBD800000)[i * 8] |= 2;
                    if (ep->b7) {
                        ((volatile u32 *)0xBD800000)[i * 8] |= 1;
                    }
                }
                ep->b6 = 0;
                ep->b7 = 0;
                if (ep->rec->head != NULL) {
                    if (ep->rec->head->returnCode == 2) {
                        func_00004100(i);
                    } else {
                        func_00003EB8(i);
                    }
                }
            }
        }
    } else {
        for (i = 0; i < g_usbbd.numEndpoints; i++) {
            ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[i];
            if (ep->b6) {
                ep->unkC--;
                if (ep->unkC == 0) {
                    g_usbbdHw.unk21C &= ~(1 << i);
                    ep->desc[ep->unk18]->bs = 3;
                    ep->b10 = 0;
                    if (i == 0) {
                        ep->b6 = 0;
                        ep = (UsbbdHwEpBf *)&g_usbbdHw.eps[9];
                    }
                    if (ep->rec->address == 0xFF) {
                        ((volatile u32 *)0xBD800000)[i * 8] |= 2;
                    }
                    ep->b6 = 0;
                    if (ep->rec->head != NULL) {
                        if (ep->rec->head->returnCode == 2) {
                            func_00004100(i);
                        } else {
                            func_00003EB8(i);
                        }
                    }
                }
            }
        }
    }
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/usb", func_00005E7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00006290);

INCLUDE_ASM("nonmatchings/usb", func_00006358);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/usb", func_00006434);

INCLUDE_ASM("nonmatchings/usb", func_000066A0);
#endif

#if FW_VERSION < 201
void func_000061EC(void) {
    u32 m = (u16)(g_usbbdHw.unk21E | g_usbbdHw.unk220);
    s32 i;

    if (m == 0) {
        if ((g_usbbdHw.eps[0].flags >> 3) & 1) {
            *(volatile u32 *)0xBD800200 |= 0x100;
        }
    }
    for (i = 1; i < g_usbbd.numEndpoints; i++) {
        if ((g_usbbdHw.eps[i].flags >> 3) & 1) {
            if (g_usbbd.eps[i].address != 0x80) {
                if (m == 0) {
                    ((volatile u32 *)0xBD800200)[i * 8] |= 0x100;
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usb", func_000062BC);
#endif

#if FW_VERSION < 152
/* start the DMA transfer of an endpoint's current request (KickDMASend, the IN counterpart of func_000044AC).
   Returns the number of bytes, -1 if there is nothing to send or a transfer is running. */
s32 func_000062BC(UsbbdHwEpBf *hw) {
    UsbbdHwEpBf *ep = hw;
    UsbbdEpRec *rec = ep->rec;
    UsbbdDmaDesc *desc = ep->desc[0];
    SceUsbdDeviceReq *req = rec->head;
    u32 maxPkt = rec->maxPacketSize;
    s32 n = rec->endpoint->busEndpointNumber;

    /* the parameter is reused for the result: reproduces the original source */
    hw = (UsbbdHwEpBf *)-1;
    if (req == NULL) {
        goto out;
    }
    if (ep->b10) {
        goto out;
    }
    ep->b10 = 1;
    ep->b1 = 0;
    {
        u32 rem = req->size - req->transmittedBytes;
        u32 buf = req->physicalAddr + req->transmittedBytes;

        if (rem > maxPkt)
            rem = maxPkt;
        if (rem != 0 || req->isControlRequest == 1) {
            volatile u32 *reg;

            desc->bs = 0;
            desc->rxsts = 0;
            desc->last = 1;
            desc->length = rem;
            if (rec->type == 1) {
                /* the (micro)frame after the next interval */
                desc->unk16 = (((*(volatile u32 *)0xBD800408 & 0x1FFC0000) >> 18) + 1) | (ep->unk1C - 1);
            }
            desc->buf = buf;
            (void)*(volatile u32 *)&desc->buf; /* the original reads it back */
            if (rem == 0) {
                ep->b1 = 1;
            }
            reg = (volatile u32 *)(0xBD800014 + n * 32);
            *reg = __builtin_allegrex_ext((u32)desc, 0, 29);
            __builtin_allegrex_sync();
            *(volatile u32 *)(0xBD800000 + n * 32) |= 8;
        }
        hw = (UsbbdHwEpBf *)rem;
    }
out:
    return (s32)hw;
}
#endif

#if FW_VERSION < 201
s32 func_00006414(UsbbdHwEp *hw) {
    UsbbdEpRec *rec = hw->rec;
    UsbbdDmaDesc *desc = (UsbbdDmaDesc *)hw->unk10;
    SceUsbdDeviceReq *req = rec->head;
    s32 ep = rec->endpoint->busEndpointNumber;
    u32 flags = hw->flags;
    u32 status;

    hw->flags = flags & ~0x400;
    if (req == NULL) {
        if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20 && g_usbbd.connState != 4) {
            Kprintf("usbbd ERROR : EP%d no request\n", ep);
        }
        return -1;
    }

    status = *(u32 *)desc;
    if ((status & 0xF0000000) == 0x40000000) {
        Kprintf("usbbd ERROR : IN : invalid Tx DMA COMP interrupt. DMA is busy\n");
        return 0;
    }
    if ((status & 0xF0000000) != 0x80000000) {
        Kprintf("usbbd ERROR : IN : invalid descriptor's status bs=%d, stat=%d\n", status >> 30, (status >> 28) & 3);
    } else {
        if ((flags & 0x300) == 0) {
            req->transmittedBytes += desc->length;
        }
    }

    *(u32 *)desc |= 0xC0000000;

    if (hw->flags & 0xC0) {
        if (((UsbbdHwEpBf *)hw)->b9) {
            func_000026E8(ep);
        }
        if (((UsbbdHwEpBf *)hw)->b6) {
            func_00003A10(ep);
        } else {
            func_00003C34(ep);
        }
        return 0;
    }
    if (((UsbbdHwEpBf *)hw)->b9) {
        func_000026E8(ep);
        return 0;
    }
    if (((UsbbdHwEpBf *)hw)->b8) {
        sceUsbbdReqCancel(rec->head);
        return 0;
    }
    if ((u32)req->size >= (u32)req->transmittedBytes) {
        if ((u32)req->size == (u32)req->transmittedBytes) {
            if (((u32)req->size % rec->maxPacketSize) != 0 ||
                req->isControlRequest == 0 ||
                ((hw->flags >> 1) & 1) != 0) {
                goto finish;
            }
        }
        func_000062BC(hw);
        return 0;
    }
finish:
    if (ep != 0) {
        func_00002808(rec, 0);
        return 0;
    }
    if (g_usbbdHw.unk21E == 0 && g_usbbdHw.unk220 == 0) {
        g_usbbdHw.eps[0].flags |= 8;
        *(volatile u32 *)0xBD800200 |= 0x100;
    }
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_00006694(UsbbdHwEpBf *hw) {
    UsbbdEpRec *rec = hw->rec;
    s32 ep = rec->endpoint->busEndpointNumber;
    UsbbdDmaDesc *desc = hw->desc[hw->unk18];
    SceUsbdDeviceReq *req = rec->head;
    u32 bytes;

    hw->b10 = 0;
    if (desc->bs != 2) {
        UsbbdDmaDesc *other = hw->desc[hw->unk18 == 0];
        s32 ret = -1;
        if (other->bs == 2) {
            if (desc->bs == 0) {
                desc->bs = 0;
                desc->rxsts = 0;
                desc->length = 0;
                desc->last = 1;
                (void)*(volatile u32 *)desc;
                ((volatile u32 *)0xBD800214)[ep * 8] = __builtin_allegrex_ext((u32)desc, 0, 29);
                hw->b10 = 1;
            }
            ret = 0;
        } else {
            if (desc->bs == 1 && desc->rxsts == 0) {
                Kprintf("usbbd ERROR : EP %d Invalid Rx DMA COMP interrupt. DMA is Busy\n", ep);
            } else {
                Kprintf("usbbd ERROR : EP%d Rx DMA is not done : bs=%d, s=%d\n", ep, desc->bs, desc->rxsts);
            }
        }
        return ret;
    }

    if (desc->rxsts == 0) {
        desc->bs = 3;
        if (((g_usbbdHw.unk21C | g_usbbdHw.unk21E) >> ep) & 1) {
            func_000048A4((UsbbdHwEp *)hw, 1);
            return 0;
        }
        if (hw->b6 || hw->b7) {
            if (hw->b9) {
                func_000026E8(ep);
            }
            if (hw->b6) {
                func_00003A10(ep);
            } else {
                func_00003C34(ep);
            }
            return 0;
        }
        if (hw->b4) {
            UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
            UsbbdFifoEnt *ent = &((UsbbdFifoEnt *)fifo->unk10)[fifo->unk8];
            ent->size = desc->length;
            fifo->unk8++;
            if ((s32)fifo->unk8 < 16) {
                ent[1].buf = ent->buf + (((ent->size - 1) | 3) + 1);
            }
            if (req != NULL) {
                if (hw->b9) {
                    func_000026E8(ep);
                } else if (hw->b8) {
                    sceUsbbdReqCancel(rec->head);
                } else if (func_00004258(ep) != 0) {
                    func_00004100(ep);
                }
            }
            return 0;
        }

        if (ep == 0 && hw->b2) {
            func_00002808(rec, 0);
            hw->b2 = 0;
            return 0;
        }
        bytes = desc->length;
        if (!hw->b8 && !hw->b9) {
            if (req == NULL) {
                return -1;
            }
            if (bytes > rec->maxPacketSize) {
                Kprintf("usbbd ERROR : Caution!!! recevied data size is over packet size\n");
            }
            req->transmittedBytes += bytes;
        }
    } else {
        if (desc->rxsts == 1) {
            if (hw->b6 || hw->b7) {
                desc->bs = 3;
                desc->last = 1;
                return 0;
            }
            if (req == NULL) {
                hw->b3 = 0;
                ((volatile u32 *)0xBD800200)[ep * 8] |= 0x80;
                if (rec->type == 1) {
                    func_000048A4((UsbbdHwEp *)hw, 1);
                } else {
                    hw->b4 = 1;
                    func_000048A4((UsbbdHwEp *)hw, 0);
                }
                return 0;
            }
            Kprintf("usbbd ERROR : EP%d descriptor error\n", ep);
        } else {
            Kprintf("usbbd ERROR : EP%d buffer error\n", ep);
        }
        desc->bs = 3;
        bytes = rec->maxPacketSize;
    }

    if (hw->b9) {
        func_000026E8(ep);
        return 0;
    }
    if (hw->b8) {
        sceUsbbdReqCancel(rec->head);
        return 0;
    }
    if (bytes < rec->maxPacketSize || (u32)req->size < (u32)req->transmittedBytes ||
        ((u32)req->size == (u32)req->transmittedBytes && req->isControlRequest == 0)) {
        func_00002808(rec, 0);
        if (ep == 0) {
            hw->b3 = 1;
            *(volatile u32 *)0xBD800000 |= 0x100;
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                func_00003E5C();
                g_usbbdHw.unk220 = 2;
            }
        }
        return 0;
    }
    func_000044AC((UsbbdHwEp *)hw);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/usb", func_00006414);
#endif

#if FW_VERSION == 152
s32 func_00006694(UsbbdHwEpBf *hw) {
    UsbbdEpRec *rec = hw->rec;
    s32 ep = rec->endpoint->busEndpointNumber;
    UsbbdDmaDesc *desc = hw->desc[hw->unk18];
    SceUsbdDeviceReq *req = rec->head;
    u32 bytes;

    hw->b10 = 0;
    if (desc->bs != 2) {
        UsbbdDmaDesc *other = hw->desc[hw->unk18 == 0];
        s32 ret = -1;
        if (other->bs == 2) {
            if (desc->bs == 0) {
                desc->bs = 0;
                desc->rxsts = 0;
                desc->length = 0;
                desc->last = 1;
                (void)*(volatile u32 *)desc;
                ((volatile u32 *)0xBD800214)[ep * 8] = __builtin_allegrex_ext((u32)desc, 0, 29);
                hw->b10 = 1;
            }
            ret = 0;
        } else {
            if (desc->bs == 1 && desc->rxsts == 0) {
                Kprintf("usbbd ERROR : EP %d Invalid Rx DMA COMP interrupt. DMA is Busy\n", ep);
            } else {
                Kprintf("usbbd ERROR : EP%d Rx DMA is not done : bs=%d, s=%d\n", ep, desc->bs, desc->rxsts);
            }
        }
        return ret;
    }

    if (desc->rxsts == 0) {
        desc->bs = 3;
        if (((g_usbbdHw.unk21C | g_usbbdHw.unk21E) >> ep) & 1) {
            func_000048A4((UsbbdHwEp *)hw, 1);
            return 0;
        }
        if (hw->b6 || hw->b7) {
            if (hw->b9) {
                func_000026E8(ep);
            }
            if (hw->b6) {
                func_00003A10(ep);
            } else {
                func_00003C34(ep);
            }
            return 0;
        }
        if (hw->b4) {
            UsbbdHwUnk14 *fifo = &g_usbbdHw.unk168[ep];
            UsbbdFifoEnt *ent = &((UsbbdFifoEnt *)fifo->unk10)[fifo->unk8];
            ent->size = desc->length;
            fifo->unk8++;
            if ((s32)fifo->unk8 < 16) {
                ent[1].buf = ent->buf + (((ent->size - 1) | 3) + 1);
            }
            if (req != NULL) {
                if (hw->b9) {
                    func_000026E8(ep);
                } else if (hw->b8) {
                    sceUsbbdReqCancel(rec->head);
                } else if (func_00004258(ep) != 0) {
                    func_00004100(ep);
                }
            }
            return 0;
        }

        if (ep == 0 && hw->b2) {
            func_00002808(rec, 0);
            hw->b2 = 0;
            return 0;
        }
        bytes = desc->length;
        if (!hw->b8 && !hw->b9) {
            if (req == NULL) {
                return -1;
            }
            if (bytes > rec->maxPacketSize) {
                Kprintf("usbbd ERROR : Caution!!! recevied data size is over packet size\n");
            }
            req->transmittedBytes += bytes;
        }
    } else {
        if (desc->rxsts == 1) {
            if (hw->b6 || hw->b7) {
                desc->bs = 3;
                desc->last = 1;
                return 0;
            }
            if (req == NULL) {
                hw->b3 = 0;
                ((volatile u32 *)0xBD800200)[ep * 8] |= 0x80;
                if (rec->type == 1) {
                    func_000048A4((UsbbdHwEp *)hw, 1);
                } else {
                    hw->b4 = 1;
                    func_000048A4((UsbbdHwEp *)hw, 0);
                }
                return 0;
            }
            Kprintf("usbbd ERROR : EP%d descriptor error\n", ep);
        } else {
            Kprintf("usbbd ERROR : EP%d buffer error\n", ep);
        }
        desc->bs = 3;
        bytes = rec->maxPacketSize;
    }

    if (hw->b9) {
        func_000026E8(ep);
        return 0;
    }
    if (hw->b8) {
        sceUsbbdReqCancel(rec->head);
        return 0;
    }
    if (bytes < rec->maxPacketSize || (u32)req->size < (u32)req->transmittedBytes ||
        ((u32)req->size == (u32)req->transmittedBytes && req->isControlRequest == 0)) {
        func_00002808(rec, 0);
        if (ep == 0) {
            hw->b3 = 1;
            *(volatile u32 *)0xBD800000 |= 0x100;
            if (*(volatile u32 *)0xBD800000 & 0x40) {
                func_00003E5C();
                g_usbbdHw.unk220 = 2;
            }
        }
        return 0;
    }
    func_000044AC((UsbbdHwEp *)hw);
    return 0;
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/usb", func_00006694);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00006B6C);
#endif

#if FW_VERSION < 152
extern void func_00007354(void);

s32 func_00006B4C(void) {
    u32 sts = *(volatile u32 *)0xBD80040C;

    if (sts != 0) {
        s32 intr = sceKernelCpuSuspendIntr();
        s32 i;

        if (sts & 0x8) {
            if (g_usbbd.connState == 2) {
                SceUsbdDriver *drv;
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->detach != NULL) {
                        drv->detach();
                    }
                }
                for (i = 0; i < g_usbbd.numEndpoints; i++) {
                    func_00002E80(i);
                }
                g_usbbd.connState = 1;
                func_00000688();
            } else {
                func_00002E80(0);
            }
            for (i = 0; i < 10; i++) {
                g_usbbdHw.eps[i].flags = 0;
                g_usbbdHw.eps[i].rec->address = 0xFF;
                g_usbbdHw.eps[i].unkC = 0;
            }
            g_usbbdHw.unk222 = 0;
            g_usbbdHw.unk21C = 0;
            g_usbbdHw.unk21E = 0;
            g_usbbdHw.unk220 = 0;
            for (i = 0; i < g_usbbd.numEndpoints; i++) {
                func_00003A10(i);
            }
            if (g_usbbd.unkFC == NULL) {
                func_00005CD0(1);
            } else {
                *(volatile u32 *)0xBD800410 = ~0x48;
            }
            *(volatile u32 *)0xBD80040C = 0x8;
        }

        if (sts & 0x40) {
            s32 speed;
            *(volatile u32 *)0xBD80040C = 0x40;
            speed = ((*(volatile u32 *)0xBD800408 & 0x6000) == 0) ? 2 : 1;
            if (g_usbbd.speed != speed) {
                func_00005CD0(speed);
            } else {
                *(volatile u32 *)0xBD800410 = ~0x5B;
            }
        }

        if (sts & 0x20) {
            u16 mask = g_usbbdHw.unk222;
            if (mask != 0) {
                u32 m = mask >> 1;
                for (i = 1; i < g_usbbd.numEndpoints; i++) {
                    if ((m & 1) && ((g_usbbdHw.eps[i].flags >> 10) & 1) == 0) {
                        func_000062BC(&g_usbbdHw.eps[i]);
                        *(volatile u32 *)0xBD800410 |= 0x20;
                    }
                    m >>= 1;
                }
            }
            *(volatile u32 *)0xBD80040C = 0x20;
        }

        if (sts & 0x4) {
            func_00007354();
            *(volatile u32 *)0xBD80040C = 0x4;
        }

        if (sts & 0x10) {
            func_00007354();
            *(volatile u32 *)0xBD80040C = 0x10;
        }

        if (sts & 0x2) {
            u32 iface = (*(volatile u32 *)0xBD800408 & 0xF0) >> 4;
            u32 alt = (*(volatile u32 *)0xBD800408 & 0xF00) >> 8;
            SceUsbdDriver *drv;
            if (g_usbbd.speed == 2) {
                func_00001E20(iface, alt, g_usbbd.unk100->desc);
            } else {
                func_00001E20(iface, alt, g_usbbd.unk108->desc);
            }
            for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                SceUsbdInterface *intf = drv->interface;
                if ((s32)iface < intf->unk4 + intf->numInterfaces) {
                    if (drv->chFunc != NULL) {
                        ((s32 (*)(s32, s32))drv->chFunc)(iface - intf->unk4, alt);
                    }
                    break;
                }
            }
            func_00001D94();
            *(volatile u32 *)0xBD80040C = 0x2;
        }

        if (sts & 0x1) {
            if (*(volatile u32 *)0xBD800408 & 0xF) {
                SceUsbdDriver *drv;
                if (g_usbbd.speed == 2) {
                    func_00002DC8(g_usbbd.unk100->desc);
                } else {
                    func_00002DC8(g_usbbd.unk108->desc);
                }
                g_usbbd.connState = 2;
                func_00000688();
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->attach != NULL) {
                        drv->attach(g_usbbd.speed);
                    }
                }
            } else if (g_usbbd.connState == 2) {
                SceUsbdDriver *drv;
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->detach != NULL) {
                        drv->detach();
                    }
                }
                g_usbbd.connState = 1;
                func_00000688();
                for (i = 0; i < 10; i++) {
                    g_usbbdHw.eps[i].flags = 0;
                    g_usbbdHw.eps[i].rec->address = 0xFF;
                    g_usbbdHw.eps[i].unkC = 0;
                }
                g_usbbdHw.unk222 = 0;
                g_usbbdHw.unk21C = 0;
                g_usbbdHw.unk21E = 0;
                g_usbbdHw.unk220 = 0;
                for (i = 0; i < g_usbbd.numEndpoints; i++) {
                    func_000026E8(i);
                    func_00003A10(i);
                }
            }
            *(volatile u32 *)0xBD80040C = 0x1;
        }

        sceKernelCpuResumeIntr(intr);
    }

    func_000047AC();
    return -1;
}
#endif

#if FW_VERSION == 152
s32 func_00003A10(s32 ep);

void func_000047AC(void);

s32 func_00005CD0(s32 speed);

s32 func_000062BC(UsbbdHwEpBf *hw);

extern void func_00007354(void);

s32 func_00006B4C(void) {
    u32 sts = *(volatile u32 *)0xBD80040C;

    if (sts != 0) {
        s32 intr = sceKernelCpuSuspendIntr();
        s32 i;

        if (sts & 0x8) {
            if (g_usbbd.connState == 2) {
                SceUsbdDriver *drv;
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->detach != NULL) {
                        drv->detach();
                    }
                }
                for (i = 0; i < g_usbbd.numEndpoints; i++) {
                    func_00002E80(i);
                }
                g_usbbd.connState = 1;
                func_00000688();
            } else {
                func_00002E80(0);
            }
            for (i = 0; i < 10; i++) {
                g_usbbdHw.eps[i].flags = 0;
                g_usbbdHw.eps[i].rec->address = 0xFF;
                g_usbbdHw.eps[i].unkC = 0;
            }
            g_usbbdHw.unk222 = 0;
            g_usbbdHw.unk21C = 0;
            g_usbbdHw.unk21E = 0;
            g_usbbdHw.unk220 = 0;
            for (i = 0; i < g_usbbd.numEndpoints; i++) {
                func_00003A10(i);
            }
            if (g_usbbd.unkFC == NULL) {
                func_00005CD0(1);
            } else {
                *(volatile u32 *)0xBD800410 = ~0x48;
            }
            *(volatile u32 *)0xBD80040C = 0x8;
        }

        if (sts & 0x40) {
            s32 speed;
            *(volatile u32 *)0xBD80040C = 0x40;
            speed = ((*(volatile u32 *)0xBD800408 & 0x6000) == 0) ? 2 : 1;
            if (g_usbbd.speed != speed) {
                func_00005CD0(speed);
            } else {
                *(volatile u32 *)0xBD800410 = ~0x5B;
            }
        }

        if (sts & 0x20) {
            u16 mask = g_usbbdHw.unk222;
            if (mask != 0) {
                u32 m = mask >> 1;
                for (i = 1; i < g_usbbd.numEndpoints; i++) {
                    if ((m & 1) && ((g_usbbdHw.eps[i].flags >> 10) & 1) == 0) {
                        func_000062BC(&g_usbbdHw.eps[i]);
                        *(volatile u32 *)0xBD800410 |= 0x20;
                    }
                    m >>= 1;
                }
            }
            *(volatile u32 *)0xBD80040C = 0x20;
        }

        if (sts & 0x4) {
            func_00007354();
            *(volatile u32 *)0xBD80040C = 0x4;
        }

        if (sts & 0x10) {
            func_00007354();
            *(volatile u32 *)0xBD80040C = 0x10;
        }

        if (sts & 0x2) {
            u32 iface = (*(volatile u32 *)0xBD800408 & 0xF0) >> 4;
            u32 alt = (*(volatile u32 *)0xBD800408 & 0xF00) >> 8;
            SceUsbdDriver *drv;
            if (g_usbbd.speed == 2) {
                func_00001E20(iface, alt, g_usbbd.unk100->desc);
            } else {
                func_00001E20(iface, alt, g_usbbd.unk108->desc);
            }
            for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                SceUsbdInterface *intf = drv->interface;
                if ((s32)iface < intf->unk4 + intf->numInterfaces) {
                    if (drv->chFunc != NULL) {
                        ((s32 (*)(s32, s32))drv->chFunc)(iface - intf->unk4, alt);
                    }
                    break;
                }
            }
            func_00001D94();
            *(volatile u32 *)0xBD80040C = 0x2;
        }

        if (sts & 0x1) {
            if (*(volatile u32 *)0xBD800408 & 0xF) {
                SceUsbdDriver *drv;
                if (g_usbbd.speed == 2) {
                    func_00002DC8(g_usbbd.unk100->desc);
                } else {
                    func_00002DC8(g_usbbd.unk108->desc);
                }
                g_usbbd.connState = 2;
                func_00000688();
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->attach != NULL) {
                        drv->attach(g_usbbd.speed);
                    }
                }
            } else if (g_usbbd.connState == 2) {
                SceUsbdDriver *drv;
                for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
                    if (drv->detach != NULL) {
                        drv->detach();
                    }
                }
                g_usbbd.connState = 1;
                func_00000688();
                for (i = 0; i < 10; i++) {
                    g_usbbdHw.eps[i].flags = 0;
                    g_usbbdHw.eps[i].rec->address = 0xFF;
                    g_usbbdHw.eps[i].unkC = 0;
                }
                g_usbbdHw.unk222 = 0;
                g_usbbdHw.unk21C = 0;
                g_usbbdHw.unk21E = 0;
                g_usbbdHw.unk220 = 0;
                for (i = 0; i < g_usbbd.numEndpoints; i++) {
                    func_000026E8(i);
                    func_00003A10(i);
                }
            }
            *(volatile u32 *)0xBD80040C = 0x1;
        }

        sceKernelCpuResumeIntr(intr);
    }

    func_000047AC();
    return -1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_00006010);

INCLUDE_ASM("nonmatchings/usb", func_00006358);

INCLUDE_ASM("nonmatchings/usb", func_00006420);

INCLUDE_ASM("nonmatchings/usb", func_00006544);

INCLUDE_ASM("nonmatchings/usb", func_000067B0);

INCLUDE_ASM("nonmatchings/usb", func_00006C28);
#else
s32 func_000070E8(void) {
    sceSysregUsbAcquireIntr(1);
    g_usbbd.cableState = 0x20;
    func_00000688();
    if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 == 0x10) {
#if FW_VERSION == 100
        sceSysregUsbResetEnable();
#endif
#if FW_VERSION >= 201
        func_00008ACC();
#endif
        sceSysregUsbResetDisable();
        if (sceSysregUsbQueryIntr() & 4) {
            sceSysregUsbAcquireIntr(4);
        }
        __asm__ __volatile__("sync");
        sceKernelEnableIntr(0x39);
    }
    return -1;
}
#endif

#if FW_VERSION >= 282
s32 func_000070E8(void) {
    sceSysregUsbAcquireIntr(1);
    g_usbbd.cableState = 0x20;
    func_00000688();
    if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 == 0x10) {
        func_00008AA8();
        sceSysregUsbResetDisable();
        if (sceSysregUsbQueryIntr() & 4) {
            sceSysregUsbAcquireIntr(4);
        }
        __asm__ __volatile__("sync");
        sceKernelEnableIntr(0x39);
    }
    return -1;
}
#endif

#if FW_VERSION <= 150
s32 func_00007188(void) {
    SceUsbdDriver *drv;
    s32 i;
    s32 intr;

    sceSysregUsbAcquireIntr(2);
    g_usbbd.cableState = 0x10;
    if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 == 0x10) {
#if FW_VERSION == 100
        if (g_usbbdHw.alarm > 0) {
            sceKernelCancelAlarm(g_usbbdHw.alarm);
            g_usbbdHw.alarm = -1;
        }
        sceKernelDisableIntr(0x1A);
        sceKernelDisableIntr(0x39);
        sceKernelDisableIntr(0x38);
        if (g_usbbd.cableState == 0x20) {
            *(volatile u32 *)0xBD800404 |= 0x400;
        }
        sceSysreg_driver_A46E9CA8();
#else
        func_000034D8();
#endif
        if (g_usbbd.connState == 2) {
            drv = g_usbbd.drivers;
            intr = sceKernelCpuSuspendIntr();
            for (; drv != NULL; drv = drv->link) {
                if (drv->detach != NULL)
                    drv->detach();
            }
            for (i = 0; i < 10; i++) {
                g_usbbdHw.eps[i].flags = 0;
                *(u32 *)((u8 *)g_usbbdHw.eps[i].rec + 8) = 0xFF;
                g_usbbdHw.eps[i].unkC = 0;
            }
            for (i = 0; i < g_usbbd.numEndpoints; i++) {
                func_000026E8(i);
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
    g_usbbd.connState = 1;
    func_00000688();
    return -1;
}
#else
#if FW_VERSION == 152
s32 func_00007188(void) {
    SceUsbdDriver *drv;
    s32 i;
    s32 intr;

    sceSysregUsbAcquireIntr(2);
    g_usbbd.cableState = 0x10;
    if (g_usbbd.actState == 0x200 && g_usbbd.unkE4 == 0x10) {
        func_000034D8();
        if (g_usbbd.connState == 2) {
            drv = g_usbbd.drivers;
            intr = sceKernelCpuSuspendIntr();
            for (; drv != NULL; drv = drv->link) {
                if (drv->detach != NULL)
                    drv->detach();
            }
            for (i = 0; i < 10; i++) {
                g_usbbdHw.eps[i].flags = 0;
                *(u32 *)((u8 *)g_usbbdHw.eps[i].rec + 8) = 0xFF;
                g_usbbdHw.eps[i].unkC = 0;
            }
            for (i = 0; i < g_usbbd.numEndpoints; i++) {
                func_000026E8(i);
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
    g_usbbd.connState = 1;
    func_00000688();
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_00007188);
#endif
#endif

#if FW_VERSION < 271
s32 func_000072A0(void) {
    sceSysregUsbAcquireIntr(4);
    if (g_usbbd.cableState != 0x10) {
        g_usbbdHw.alarm = sceKernelSetAlarm(3000, func_00005084, &g_usbbdHw);
        if (g_usbbdHw.alarm < 0) {
            Kprintf("usbbd ERROR : cannot set alarm handler\n");
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usb", func_000072A0);
#endif

#if FW_VERSION < 282
s32 func_0000732C(void) {
    sceSysregUsbAcquireIntr(8);
    func_00007440();
    return -1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_00007354);

INCLUDE_ASM("nonmatchings/usb", func_00007440);
#endif

#if FW_VERSION >= 282
s32 func_00007344(void) {
    sceSysregUsbAcquireIntr(8);
    func_00007414();
    return -1;
}

INCLUDE_ASM("nonmatchings/usb", func_0000736C);

INCLUDE_ASM("nonmatchings/usb", func_00007414);
#endif

#if FW_VERSION >= 300
void func_000071AC(void) {
    sceKernelRegisterSysEventHandler(&D_00009554);
}

s32 func_00007504(void) {
    return sceKernelUnregisterSysEventHandler(&D_00009554);
}
#endif

#if FW_VERSION >= 310
s32 func_000071F0(s32 arg0) {
    s32 var_a1;

    var_a1 = 0;
    switch (arg0) {                                 /* irregular */
    case 0x400E:
        var_a1 = func_000075A4();
        break;
    case 0x100002:
        var_a1 = func_0000877C();
        break;
    case 0x1000E:
        var_a1 = func_000076B4();
        break;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A3E4);
#endif

#if FW_VERSION == 271
s32 func_0000751C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000AD4C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000751C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000AD8C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 152
s32 func_0000751C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000AA6C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if 0
s32 func_0000751C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000AA2C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 271
s32 func_0000756C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000AD4C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000756C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000AD8C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 152
s32 func_0000756C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000AA6C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if 0
s32 func_0000756C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000AA2C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_000075BC(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x1000E:
        func_000076B4();
        break;
    case 0x400E:
        func_0000760C();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 201
s32 func_0000760C(void)
{
    SceUsbdDriver *drv;
    s32 i;

    if (g_usbbd.unkE4 == 0x20)
        return 0;
    g_usbbd.unkE4 = 0x20;
    if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20)
        func_000034D8();
    if (g_usbbd.connState == 2) {
        for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link) {
            if (drv->detach != NULL)
                drv->detach();
        }
        for (i = 0; i < g_usbbd.numEndpoints; i++)
            func_000026E8(i);
        g_usbbd.connState = 1;
    }
    if (g_usbbd.unkFC != NULL)
        g_usbbd.speed = 2;
    sceKernelDisableIntr(0x3B);
    sceKernelDisableIntr(0x3A);
    sceSysregUsbIoDisable();
    sceSysregUsbBusClockDisable();
    sceSysregUsbClkDisable(9);
    g_usbbd.cableState = 0x10;
    func_00000688();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usb", func_0000760C);
#endif

#if FW_VERSION == 282
s32 func_000074B4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000B014);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}

s32 func_00007504(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000B014);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00007554(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x1000E:
        func_000076B4();
        break;
    case 0x400E:
        func_000075A4();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_000075A4);
#endif

#if 0
s32 func_000076B4(void) {
    if (g_usbbd.unkE4 != 0x10) {
        sceSysregUsbAcquireIntr(sceSysregUsbQueryIntr());
        __asm__ __volatile__("sync");
        sceSysregUsbIoEnable();
        g_usbbd.unkE4 = 0x10;
        if (sceSysregUsbGetConnectStatus() != 0) {
            g_usbbd.cableState = 0x20;
        }
        func_00000688();
        sceKernelEnableIntr(0x3A);
        sceKernelEnableIntr(0x3B);
        if (g_usbbd.actState == 0x200) {
#if FW_VERSION == 100
            sceSysregUsbClkEnable(1);
#else
            sceSysregUsbClkEnable(9);
#endif
            sceSysregUsbBusClockEnable();
            if (g_usbbd.cableState == 0x20) {
                func_00005B1C();
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 201
s32 func_000076B4(void) {
    if (g_usbbd.unkE4 != 0x10) {
        *(volatile u32 *)0xBC000050 |= 0x20000;
        sceSysregUsbAcquireIntr(sceSysregUsbQueryIntr());
        __asm__ __volatile__("sync");
        sceSysregUsbIoEnable();
        g_usbbd.unkE4 = 0x10;
        if (sceSysregUsbGetConnectStatus() != 0) {
            g_usbbd.cableState = 0x20;
        }
        func_00000688();
        sceKernelEnableIntr(0x3A);
        sceKernelEnableIntr(0x3B);
        if (g_usbbd.actState == 0x200) {
            sceSysregUsbClkEnable(9);
            sceSysregUsbBusClockEnable();
            if (g_usbbd.cableState == 0x20) {
                func_00005B1C();
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usb", func_000076B4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A46C);

INCLUDE_RODATA("nonmatchings/usb", D_0000A48C);

INCLUDE_RODATA("nonmatchings/usb", D_0000A4C0);
#endif

#if FW_VERSION >= 152
#if FW_VERSION < 250
static inline s32 k1RangeOk(const void *p, u32 sz) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return ((((u32)p | sz) | ((u32)p + sz)) >> 31) ^ 1;
}
s32 sceUsbStart(const char *driverName, s32 size, void *args) {
    u32 timeout = 1000000;
    u32 oldK1;
    s32 ret;
    u32 len;

    if (driverName == NULL) {
        Kprintf(D_0000A5D4);
        return (s32)0x80000103;
    }
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        Kprintf(D_0000A46C);
        setK1(oldK1);
        return (s32)0x80000030;
    }
    len = strlen(driverName);
    if (!k1RangeOk(driverName, len) || !k1RangeOk(args, (u32)size)) {
        Kprintf(D_0000A48C, driverName, args);
        setK1(oldK1);
        return (s32)0x80000103;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A5A4, ret);
        setK1(oldK1);
        return ret;
    }
    if (strncmp(driverName, D_0000A4C0, 12) == 0) {
        if (g_usbbd.started == 1) {
            Kprintf("usbbd ERROR : bus driver is already started\n");
            ret = (s32)0x80243001;
            goto out;
        }
        ret = g_usbbd.start(size, args);
        if (ret < 0) {
            goto out;
        }
        g_usbbd.started = 1;
    } else {
        SceUsbdDriver *prev;
        SceUsbdDriver *drv;

        if (g_usbbd.started == 0) {
            Kprintf(D_0000A578);
            ret = (s32)0x80243007;
            goto out;
        }
        if (g_usbbd.actState == 0x200) {
            Kprintf(D_0000A500);
            ret = (s32)0x80243006;
            goto out;
        }
        drv = func_000082A4(g_usbbdRegistered, &prev, driverName);
        if (drv == NULL) {
            drv = func_00008244(g_usbbd.drivers, driverName);
            if (drv != NULL) {
                Kprintf(D_0000A050, drv->name);
                ret = (s32)0x80243001;
                goto out;
            }
            Kprintf(D_0000A024);
            ret = (s32)0x80243005;
            goto out;
        }
        ret = drv->start(size, args);
        if (ret < 0) {
            goto out;
        }
        if (func_00008634(drv) < 0) {
            ret = (s32)0x80243002;
            goto out;
        }
        if (prev != NULL) {
            prev->link = drv->link;
        } else {
            g_usbbdRegistered = drv->link;
        }
        if (func_00008334(g_usbbd.drivers, drv) == 0) {
            g_usbbd.drivers = drv;
        }
        if (drv->interface->expectNumber < 0) {
            drv->interface->expectNumber = -1;
        }
        g_usbbd.numInterfaces += drv->interface->numInterfaces;
        g_usbbd.numEndpoints += drv->numEndpoints - 1;
    }
    ret = 0;
out:
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usb", sceUsbStart);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/usb", D_0000A2B8);

INCLUDE_RODATA("nonmatchings/usb", D_0000A2E4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/usb", D_0000A2D4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/usb", D_0000A024);

INCLUDE_RODATA("nonmatchings/usb", D_0000A050);
#endif

#if (FW_VERSION >= 152 && FW_VERSION < 271) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/usb", D_0000A500);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/usb", D_0000A528);

INCLUDE_RODATA("nonmatchings/usb", D_0000A54C);
#endif

#if (FW_VERSION >= 152 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/usb", D_0000A578);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A5A4);

INCLUDE_RODATA("nonmatchings/usb", D_0000A5D4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 sceUsbStop(const char *driverName, s32 size, void *args) {
    u32 timeout = 1000000;
    u32 oldK1;
    s32 ret;
    u32 len;

    if (driverName == NULL) {
        Kprintf(D_0000A5D4);
        return (s32)0x80000103;
    }
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        Kprintf(D_0000A46C);
        setK1(oldK1);
        return (s32)0x80000030;
    }
    len = strlen(driverName);
    if (!k1RangeOk(driverName, len) || !k1RangeOk(args, (u32)size)) {
        Kprintf(D_0000A48C, driverName, args);
        setK1(oldK1);
        return (s32)0x80000103;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf("usbbd ERROR : Stop() wait semaphore : 0x%08x\n", ret);
        setK1(oldK1);
        return ret;
    }
    if (g_usbbd.actState == 0x200) {
        Kprintf(D_0000A500);
        ret = (s32)0x80243006;
        goto out;
    }
    if (strncmp(driverName, D_0000A4C0, 12) == 0) {
        if (g_usbbd.started == 0) {
            Kprintf("usbbd ERROR : bus driver is already stopped\n");
            ret = (s32)0x80243001;
            goto out;
        }
        ret = g_usbbd.stop(size, args);
        if (ret < 0) {
            goto out;
        }
        g_usbbd.started = 0;
    } else {
        SceUsbdDriver *prev;
        SceUsbdDriver *drv;

        if (g_usbbd.started == 0) {
            Kprintf(D_0000A578);
            ret = (s32)0x80243007;
            goto out;
        }
        drv = func_000082A4(g_usbbd.drivers, &prev, driverName);
        if (drv == NULL) {
            drv = func_00008244(g_usbbdRegistered, driverName);
            if (drv != NULL) {
                Kprintf("usbbd ERROR : already stopped %s\n", drv->name);
                ret = (s32)0x80243001;
                goto out;
            }
            Kprintf(D_0000A024);
            ret = (s32)0x80243005;
            goto out;
        }
        ret = drv->stop(size, args);
        if (ret < 0) {
            goto out;
        }
        if (prev != NULL) {
            prev->link = drv->link;
        } else {
            g_usbbd.drivers = drv->link;
        }
        if (func_00008334(g_usbbdRegistered, drv) == 0) {
            g_usbbdRegistered = drv;
        }
        g_usbbd.numEndpoints -= drv->numEndpoints - 1;
        g_usbbd.numInterfaces -= drv->interface->numInterfaces;
    }
    ret = 0;
out:
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/usb", sceUsbStop);
#endif

#if FW_VERSION == 152
s32 sceUsbGetDrvList(u32 flag, SceUsbDrvList *list, s32 cnt) {
    u32 timeout = 1000000;
    u32 oldK1;
    s32 i;
    s32 ret;
    s32 n;
    SceUsbdDriver *drv;
    SceUsbDrvList *p;
    u32 sz;

    if (cnt != 0 && list == NULL) {
        Kprintf(D_0000A5D4);
        return 0x80000103;
    }
    if (!(flag & 3)) {
        Kprintf("usbbd ERROR : invalid flag\n");
        return 0x80000105;
    }
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        Kprintf(D_0000A46C);
        setK1(oldK1);
        return 0x80000030;
    }
    sz = cnt * sizeof(SceUsbDrvList);
    if (k1IsUserMode() && (s32)(((u32)list | sz) | ((u32)list + sz)) < 0) {
        Kprintf(D_0000A690);
        setK1(oldK1);
        return 0x80000103;
    }
    for (i = 0, p = list; i < cnt; i++, p++) {
        if (p->size != sizeof(SceUsbDrvList)) {
            Kprintf(D_0000A6B0, i, sizeof(SceUsbDrvList), p->size);
            setK1(oldK1);
            return 0x800001FE;
        }
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A5A4, ret);
        setK1(oldK1);
        return ret;
    }
    n = 0;
    p = list;
    if (flag & 1) {
        for (drv = g_usbbd.drivers; drv != NULL; drv = drv->link, n++) {
            if (n >= cnt) {
                continue;
            }
            {
                u32 len = strlen(drv->name);
                if (len >= 0x20) {
                    len = 0x1F;
                }
                strncpy(p->name, drv->name, len);
                p->name[len] = '\0';
                p->state = 1;
                p++;
            }
        }
    }
    if (flag & 2) {
        for (drv = g_usbbdRegistered; drv != NULL; drv = drv->link, n++) {
            if (n >= cnt) {
                continue;
            }
            {
                u32 len = strlen(drv->name);
                if (len >= 0x20) {
                    len = 0x1F;
                }
                strncpy(p->name, drv->name, len);
                p->name[len] = '\0';
                p->state = 2;
                p++;
            }
        }
    }
    if (n < cnt) {
        for (i = n; i < cnt; i++) {
            p->name[0] = '\0';
            p->state = 0;
            p++;
        }
    }
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usb", sceUsbGetDrvList);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A690);

INCLUDE_RODATA("nonmatchings/usb", D_0000A6B0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 sceUsbGetDrvState(const char *name) {
    u32 timeout = 1000000;
    u32 oldK1;
    s32 len;
    s32 ret;

    if (name == NULL) {
        Kprintf(D_0000A5D4);
        return 0x80000103;
    }
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext() != 0) {
        Kprintf(D_0000A46C);
        setK1(oldK1);
        return 0x80000030;
    }
    len = strlen(name);
    ret = k1IsUserMode() && (s32)(((u32)name | len) | ((u32)name + len)) < 0;
    if (ret) {
        Kprintf(D_0000A690);
        setK1(oldK1);
        return 0x80000103;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A5A4, ret);
        setK1(oldK1);
        return ret;
    }
    if (strncmp(name, D_0000A4C0, 12) == 0) {
        ret = (g_usbbd.started == 1) ? 1 : 2;
    } else if (func_00008244(g_usbbd.drivers, name) != NULL) {
        ret = 1;
    } else if (func_00008244(g_usbbdRegistered, name) != NULL) {
        ret = 2;
    } else {
        Kprintf("usbbd ERROR : cannot find specified driver : %s\n", name);
        ret = 0x80243005;
    }
    sceKernelSignalSema(g_usbbd.sema, 1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/usb", sceUsbGetDrvState);
#endif

#if FW_VERSION >= 152
SceUsbdDriver *func_00008244(SceUsbdDriver *list, const char *name) {
    while (list != NULL) {
        if (strncmp(name, list->name, strlen(list->name)) == 0) {
            return list;
        }
        list = list->link;
    }
    return list;
}

SceUsbdDriver *func_000082A4(SceUsbdDriver *list, SceUsbdDriver **prev, const char *name) {
    *prev = NULL;
    while (list != NULL) {
        if (strncmp(name, list->name, strlen(list->name)) == 0) {
            return list;
        }
        *prev = list;
        list = list->link;
    }
    return list;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
SceUsbdDriver *func_00008334(SceUsbdDriver *arg0, SceUsbdDriver *arg1) {
    SceUsbdDriver *temp_a0;
    SceUsbdDriver *temp_a2;
    SceUsbdDriver *var_v0;
    SceUsbdDriver *var_v1;

    var_v0 = arg0;
    if (arg0 != NULL) {
        var_v1 = arg0->link;
        if (var_v1 == NULL) {
            arg0->link = arg1;
        } else {
            do {
                temp_a2 = var_v1->link;
                temp_a0 = var_v1;
                var_v1 = temp_a2;
            } while (temp_a2 != NULL);
            temp_a0->link = arg1;
            var_v0 = temp_a0;
        }
    }
    arg1->link = 0;
    return var_v0;
}
#endif

#if FW_VERSION >= 282
void *func_00008318(struct Unk_func_00008318_0 *arg0, struct Unk_func_00008318_1 *arg1) {
    struct Unk_func_00008318_temp_a0 *temp_a0;
    void *temp_a2;
    void *var_v0;
    struct Unk_func_00008318_temp_a0 *var_v1;

    var_v0 = arg0;
    if (arg0 != NULL) {
        var_v1 = arg0->unk40;
        if (var_v1 == NULL) {
            arg0->unk40 = arg1;
        } else {
            do {
                temp_a2 = var_v1->unk40;
                temp_a0 = var_v1;
                var_v1 = temp_a2;
            } while (temp_a2 != NULL);
            temp_a0->unk40 = arg1;
            var_v0 = temp_a0;
        }
    }
    arg1->unk40 = 0;
    return var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 sceUsbbdRegister(SceUsbdDriver *drv) {
    u32 timeout = 1000000;
    s32 ret;

    if (drv == NULL) {
        Kprintf(D_0000A86C);
        return 0x80243002;
    }
    if (drv->name == NULL) {
        Kprintf("usbbd ERROR : need driver name\n");
        return 0x80243002;
    }
    if (drv->start == NULL || drv->stop == NULL) {
        Kprintf("usbbd ERROR : need start/stop entry\n");
        return 0x80243002;
    }
    if (drv->interface->expectNumber >= 0) {
        if (drv->interface->expectNumber + drv->interface->numInterfaces >= 9) {
            Kprintf("usbbd ERROR : interface number is over limitation\n");
            Kprintf(D_0000A7FC, drv->interface->expectNumber, drv->interface->numInterfaces, 8);
            return 0x80243002;
        }
    } else if (drv->interface->numInterfaces >= 9) {
        Kprintf(D_0000A82C, drv->interface->numInterfaces, 8);
        return 0x80243002;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A7C8, ret);
        return ret;
    }
    if (func_00008244(g_usbbd.drivers, drv->name) != NULL) {
        goto dup;
    }
    if (func_00008244(g_usbbdRegistered, drv->name) != NULL) {
dup:
        Kprintf("usbbd ERROR : already registered %s\n", drv->name);
        ret = 0x80243001;
        goto end;
    }
    if (func_00008334(g_usbbdRegistered, drv) == NULL) {
        g_usbbdRegistered = drv;
    }
    ret = 0;
end:
    sceKernelSignalSema(g_usbbd.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", sceUsbbdRegister);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/usb", D_0000A7C8);

INCLUDE_RODATA("nonmatchings/usb", D_0000A7FC);

INCLUDE_RODATA("nonmatchings/usb", D_0000A82C);

INCLUDE_RODATA("nonmatchings/usb", D_0000A86C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 sceUsbbdUnregister(SceUsbdDriver *drv) {
    u32 timeout = 1000000;
    SceUsbdDriver *prev;
    SceUsbdDriver *d;
    s32 ret;

    if (drv == NULL) {
        Kprintf(D_0000A86C);
        return 0x80243002;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A7C8, ret);
        return ret;
    }
    d = func_000082A4(g_usbbdRegistered, &prev, drv->name);
    if (d == NULL) {
        if (func_00008244(g_usbbd.drivers, drv->name) != NULL) {
            Kprintf("usbbd ERROR : driver is in progress\n");
            ret = 0x80243006;
        } else {
            Kprintf(D_0000A024);
            ret = 0x80243005;
        }
    } else {
        if (prev != NULL) {
            prev->link = d->link;
        } else {
            g_usbbdRegistered = d->link;
        }
        ret = 0;
    }
    sceKernelSignalSema(g_usbbd.sema, 1);
    return ret;
}
#endif

#if FW_VERSION == 271
s32 sceUsbbdUnregister(SceUsbdDriver *drv) {
    u32 timeout = 1000000;
    SceUsbdDriver *prev;
    SceUsbdDriver *d;
    s32 ret;

    if (drv == NULL) {
        Kprintf(D_0000A86C);
        return 0x80243002;
    }
    ret = sceKernelWaitSema(g_usbbd.sema, 1, &timeout);
    if (ret < 0) {
        Kprintf(D_0000A7C8, ret);
        return ret;
    }
    d = func_000082A4(g_usbbdRegistered, &prev, drv->name);
    if (d == NULL) {
        if (func_00008244(g_usbbd.drivers, drv->name) != NULL) {
            Kprintf("usbbd ERROR : driver is in progress\n");
            ret = 0x80243006;
        } else {
            Kprintf(D_0000A2B8);
            ret = 0x80243005;
        }
    } else {
        if (prev != NULL) {
            prev->link = d->link;
        } else {
            g_usbbdRegistered = d->link;
        }
        ret = 0;
    }
    sceKernelSignalSema(g_usbbd.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", sceUsbbdUnregister);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usb", func_0000800C);

INCLUDE_ASM("nonmatchings/usb", func_00008234);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
s32 func_00008634(SceUsbdDriver *drv) {
    UsbbdDescRef *cfg;
    UsbbdEndpointDesc *ep;
    s32 i;

    if (drv->descriptor == NULL) {
        Kprintf("usbbd ERROR : no device descriptor.");
        return -1;
    }
    if (drv->config == NULL) {
        Kprintf("usbbd ERROR : no configuration.");
        return -1;
    }
    if (func_000088B0(0, 0, ((u8 *)drv->descriptor)[7], 1) != 0) {
        return -1;
    }
    cfg = drv->config;
    if (cfg->desc == NULL) {
        Kprintf("usbbd ERROR : no configuration descriptor\n");
        return -1;
    }
    if (cfg->interfaces == NULL) {
        Kprintf("usbbd ERROR : no interface\n");
        return -1;
    }
    for (i = 0; i < cfg->desc->bNumInterfaces; i++) {
        if (cfg->interfaces[i].numSettings >= 3) {
            Kprintf("usbbd ERROR : number of alternate settings %d is too many\n", cfg->interfaces[i].numSettings);
            return -1;
        }
    }
    if (cfg->settings == NULL) {
        Kprintf("usbbd ERROR : no interface descriptor\n");
        return -1;
    }
    if (cfg->endpoints != NULL) {
        for (ep = cfg->endpoints; ep->bLength != 0; ep++) {
            if (func_000088B0(ep->bEndpointAddress & 0xF, ep->bmAttributes & 3, ep->wMaxPacketSize, 1) != 0) {
                return -1;
            }
        }
    }
    if (drv->descriptorHi != NULL && drv->configHi != NULL) {
        if (((u16 *)drv->descriptor)[1] < 0x200) {
            return 0;
        }
        if (func_000088B0(0, 0, ((u8 *)drv->descriptorHi)[7], 2) != 0) {
            return -1;
        }
        cfg = drv->configHi;
        if (cfg->desc == NULL) {
            Kprintf("usbbd ERROR : no configuration descriptor for high speed\n");
            return -1;
        }
        if (cfg->interfaces == NULL) {
            Kprintf("usbbd ERROR : no interface for high speed\n");
            return -1;
        }
        for (i = 0; i < cfg->desc->bNumInterfaces; i++) {
            if (cfg->interfaces[i].numSettings >= 3) {
                Kprintf("usbbd ERROR : number of alternate settings for high speed %d is too many\n", cfg->interfaces[i].numSettings);
                return -1;
            }
        }
        if (cfg->settings == NULL) {
            Kprintf("usbbd ERROR : no interface descriptor\n");
            return -1;
        }
        if (cfg->endpoints != NULL) {
            for (ep = cfg->endpoints; ep->bLength != 0; ep++) {
                u8 addr = ep->bEndpointAddress;
                s32 type = ep->bmAttributes & 3;
                if (func_000088B0(addr & 0xF, type, ep->wMaxPacketSize, 2) != 0) {
                    return -1;
                }
            }
        }
    } else if (drv->descriptorHi != NULL || drv->configHi != NULL) {
        Kprintf("usbbd ERROR : there is no device desc or config for high speed\n");
        return -1;
    }
    return 0;
}

s32 func_000088B0(s32 ep, s32 type, s32 maxPacketSize, s32 speed) {
    switch (type) {
    case 0:
        if (speed == 2) {
            if (maxPacketSize != 0x40) {
                Kprintf("usbbd ERROR : EP%d High Speed Control : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        } else {
            switch (maxPacketSize) {
            case 8:
            case 16:
            case 32:
            case 64:
                break;
            default:
                Kprintf("usbbd ERROR : EP%d Full Speed Control : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        }
        return 0;
    case 1:
        if (speed == 2) {
            if (maxPacketSize > 0x400) {
                Kprintf("usbbd ERROR : EP%d High Speed Isochronous : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        } else {
            if (maxPacketSize >= 0x400) {
                Kprintf("usbbd ERROR : EP%d Full Speed Isochronous : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        }
        return 0;
    case 2:
        if (speed == 2) {
            if (maxPacketSize != 0x200) {
                Kprintf("usbbd ERROR : EP%d High Speed Bulk : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        } else {
            switch (maxPacketSize) {
            case 8:
            case 16:
            case 32:
            case 64:
                break;
            default:
                Kprintf("usbbd ERROR : EP%d Full Speed Bulk : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        }
        return 0;
    case 3:
        if (speed == 2) {
            if (maxPacketSize > 0x400) {
                Kprintf("usbbd ERROR : EP%d High Speed Interrupt : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        } else {
            if (maxPacketSize > 0x40) {
                Kprintf("usbbd ERROR : EP%d Full Speed Interrupt : max packet size %d is invalid\n", ep, maxPacketSize);
                return -1;
            }
        }
        return 0;
    default:
        Kprintf("usbbd ERROR : EP%d : transfer type 0x%0x is invalid\n", ep, type);
        return -1;
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00008A24(void) {
    g_usbbdRegistered = 0;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00008A30(void) {
    D_0000B440 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 func_00008348(void) {
    return (D_0000B440 == 0) ? 0 : -1;
}

INCLUDE_RODATA("nonmatchings/usb", D_0000975C);

INCLUDE_RODATA("nonmatchings/usb", D_000092AC);

INCLUDE_RODATA("nonmatchings/usb", D_00009774);

INCLUDE_ASM("nonmatchings/usb", func_0000835C);

INCLUDE_ASM("nonmatchings/usb", func_0000840C);

INCLUDE_ASM("nonmatchings/usb", func_000084B8);

INCLUDE_RODATA("nonmatchings/usb", D_000098AC);

INCLUDE_ASM("nonmatchings/usb", func_00008528);

INCLUDE_ASM("nonmatchings/usb", func_000085A4);

INCLUDE_ASM("nonmatchings/usb", func_00008B70);
#endif

#if FW_VERSION == 303
s32 func_00008318_v303(void) {
    return (D_0000B440 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 302
s32 func_00008318_v302(void) {
    return (D_0000B440 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 301
s32 func_00008318_v301(void) {
    return (D_0000B440 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 300
s32 func_00008318_v300(void) {
    return (D_0000B440 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00008A40(void) {
    s32 ret = 0;
    if (g_usbbdRegistered != NULL) {
        Kprintf("usbbd ERROR : registered protocol driver exist\n");
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usb", func_00008A40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void sceUsbBus_driver_FBA2072B(void) {
    if (D_0000B1C4 != 0) {
        D_0000B1CC = 1;
    }
}

s32 sceUsbBus_driver_8A3EB5D2(void) {
    return D_0000B1CC;
}

void func_00008ACC(void) {
    D_0000B1CC = 0;
}

void sceUsbBus_driver_90B82F55(void) {
    D_0000B1C4 = 1;
}

void sceUsbBus_driver_7B87815D(void) {
    D_0000B1C4 = 0;
}

s32 sceUsbBus_driver_48CCE3C1(void) {
    return D_0000B1C8;
}

INCLUDE_ASM("nonmatchings/usb", func_00008B00);

INCLUDE_ASM("nonmatchings/usb", func_00008B4C);

INCLUDE_ASM("nonmatchings/usb", func_00008B94);

s32 func_00008BFC(void) {
    s32 temp_v0;

    temp_v0 = sceGpioSetPortMode(0x17, 2);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot finalize GPIO for USB host power supply : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
void sceUsbBus_driver_FBA2072B(void) {
    if (D_0000B444 != 0) {
        D_0000B44C = 1;
    }
}

s32 sceUsbBus_driver_8A3EB5D2(void) {
    return D_0000B44C;
}

void func_00008AA8(void) {
    D_0000B44C = 0;
}

void sceUsbBus_driver_90B82F55(void) {
    D_0000B444 = 1;
}

void sceUsbBus_driver_7B87815D(void) {
    D_0000B444 = 0;
}

s32 sceUsbBus_driver_48CCE3C1(void) {
    return D_0000B448;
}
#endif

#if FW_VERSION >= 310
s32 func_000086CC(void) {
    return D_0000B444;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_00008ADC);

INCLUDE_ASM("nonmatchings/usb", func_00008B28);
#endif

#if FW_VERSION >= 310
s32 func_0000877C(void) {
    return ((UsbReqNode *)D_00009FC8)->op10(D_00009FC8);
}

INCLUDE_ASM("nonmatchings/usb", func_00008BD8);

INCLUDE_ASM("nonmatchings/usb", func_00008800);

s32 func_0000883C(void) {
    sceGpioSetPortMode(0x17, 2);
    return 0;
}

void func_00008860(void) {
    sceGpioPortSet(0x800000);
}

void func_0000887C(void) {
    sceGpioPortClear(0x800000);
}

s32 func_00008898(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/usb", func_000088A0);

INCLUDE_ASM("nonmatchings/usb", func_000088BC);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/usb", D_000092A4);

INCLUDE_RODATA("nonmatchings/usb", D_000092AC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/usb", func_00008B70);

s32 func_00008BD8(void) {
    s32 temp_v0;

    temp_v0 = sceGpioSetPortMode(0x17, 2);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot finalize GPIO for USB host power supply : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usb", func_00008C28);

INCLUDE_RODATA("nonmatchings/usb", D_0000ADD4);

INCLUDE_ASM("nonmatchings/usb", func_00008CB4);

s32 func_00008D38(s32 arg0) {
    s32 var_v0;

    var_v0 = 0x251;
    if ((D_0000B450 == 0) || !(D_0000B450 & 1)) {
        var_v0 = arg0;
    }
    return var_v0;
}
#endif
