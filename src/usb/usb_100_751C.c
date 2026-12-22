/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "usb_decls.h"

#if FW_VERSION == 100
s32 func_0000751C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelRegisterSysEventHandler(&D_0000AA3C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot register system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}

s32 func_0000756C(void) {
    s32 temp_v0;

    temp_v0 = sceKernelUnregisterSysEventHandler(&D_0000AA3C);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("usbbd ERROR : cannot unregister system event handler : 0x%08x\n", temp_v0);
    }
    return temp_v0;
}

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

s32 func_0000760C(void)
{
    SceUsbdDriver *drv;
    s32 i;

    if (g_usbbd.unkE4 == 0x20)
        return 0;
    if (g_usbbd.actState == 0x200 && g_usbbd.cableState == 0x20)
        func_00005914();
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
    sceSysregUsbClkDisable(1);
    g_usbbd.unkE4 = 0x20;
    g_usbbd.cableState = 0x10;
    func_00000688();
    return 0;
}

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

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A46C);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A48C);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A4C0);

#if FW_VERSION == 100
static inline s32 k1RangeOk(const void *p, u32 sz) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return ((((u32)p | sz) | ((u32)p + sz)) >> 31) ^ 1;
}

extern char D_0000A48C[];
extern char D_0000A4C0[];
extern char D_0000A024[];
extern char D_0000A050[];
extern char D_0000A500[];
extern char D_0000A578[];
s32 func_00008634(SceUsbdDriver *drv);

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
INCLUDE_ASM("nonmatchings/usb_100_751C", sceUsbStart);
#endif

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A024);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A050);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A500);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A578);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A5A4);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A5D4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/usb_100_751C", sceUsbStop);
#endif

typedef struct SceUsbDrvList {
    u32 size;
    char name[32];
    u32 state;
    u32 unk28;
    u32 unk2C;
} SceUsbDrvList;

extern char D_0000A6B0[];

s32 sceUsbGetDrvList(u32 flag, void *list_void, s32 cnt) {
    SceUsbDrvList *list = (SceUsbDrvList *)list_void;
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

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A690);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A6B0);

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

void *func_00008334(void *arg0, void *arg1) {
    void *temp_a0;
    void *temp_a2;
    void *var_v0;
    void *var_v1;

    var_v0 = arg0;
    if (arg0 != NULL) {
        var_v1 = ((UsbReqNode *)arg0)->next;
        if (var_v1 == NULL) {
            ((UsbReqNode *)arg0)->next = (UsbReqNode *)arg1;
        } else {
            do {
                temp_a2 = ((UsbReqNode *)var_v1)->next;
                temp_a0 = var_v1;
                var_v1 = temp_a2;
            } while (temp_a2 != NULL);
            ((UsbReqNode *)temp_a0)->next = (UsbReqNode *)arg1;
            var_v0 = temp_a0;
        }
    }
    ((UsbReqNode *)arg1)->next = 0;
    return var_v0;
}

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

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A7C8);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A7FC);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A82C);

INCLUDE_RODATA("nonmatchings/usb_100_751C", D_0000A86C);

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

typedef struct UsbInterface8634 {
    void *unk0;
    void *unk4;
    s32 num;
} UsbInterface8634;

typedef struct UsbEndpointDesc8634 {
    u8 bLength;
    u8 bDescriptorType;
    u8 bEndpointAddress;
    u8 bmAttributes;
    u16 wMaxPacketSize;
    u8 bInterval;
    u8 pad7[9];
} UsbEndpointDesc8634;

typedef struct UsbConfig8634 {
    u8 *confdesc;
    UsbInterface8634 *interfaces;
    void *interdesc;
    UsbEndpointDesc8634 *endpdesc;
} UsbConfig8634;

s32 func_00008634(SceUsbdDriver *drv) {
    UsbConfig8634 *cfg;
    UsbEndpointDesc8634 *ep;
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
    if (cfg->confdesc == NULL) {
        Kprintf("usbbd ERROR : no configuration descriptor\n");
        return -1;
    }
    if (cfg->interfaces == NULL) {
        Kprintf("usbbd ERROR : no interface\n");
        return -1;
    }
    for (i = 0; i < cfg->confdesc[4]; i++) {
        if (cfg->interfaces[i].num >= 3) {
            Kprintf("usbbd ERROR : number of alternate settings %d is too many\n", cfg->interfaces[i].num);
            return -1;
        }
    }
    if (cfg->interdesc == NULL) {
        Kprintf("usbbd ERROR : no interface descriptor\n");
        return -1;
    }
    if (cfg->endpdesc != NULL) {
        for (ep = cfg->endpdesc; ep->bLength != 0; ep++) {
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
        if (cfg->confdesc == NULL) {
            Kprintf("usbbd ERROR : no configuration descriptor for high speed\n");
            return -1;
        }
        if (cfg->interfaces == NULL) {
            Kprintf("usbbd ERROR : no interface for high speed\n");
            return -1;
        }
        for (i = 0; i < cfg->confdesc[4]; i++) {
            if (cfg->interfaces[i].num >= 3) {
                Kprintf("usbbd ERROR : number of alternate settings for high speed %d is too many\n", cfg->interfaces[i].num);
                return -1;
            }
        }
        if (cfg->interdesc == NULL) {
            Kprintf("usbbd ERROR : no interface descriptor\n");
            return -1;
        }
        if (cfg->endpdesc != NULL) {
            for (ep = cfg->endpdesc; ep->bLength != 0; ep++) {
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

s32 func_00008A24(void) {
    g_usbbdRegistered = 0;
    return 0;
}

s32 func_00008A40(void) {
    s32 ret = 0;
    if (g_usbbdRegistered != NULL) {
        Kprintf("usbbd ERROR : registered protocol driver exist\n");
        ret = -1;
    }
    return ret;
}
#endif
