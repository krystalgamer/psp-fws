#ifndef USB_DECLS_H
#define USB_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceUsbdDeviceRequest {
    u8 bmRequestType;
    u8 bRequest;
    u16 wValue;
    u16 wIndex;
    u16 wLength;
} SceUsbdDeviceRequest;

typedef struct SceUsbdEndpoint {
    s32 endpointNumber;
    s32 busEndpointNumber; /* filled in by the bus driver */
    s32 transmittedBytes;
} SceUsbdEndpoint;

typedef struct SceUsbdInterface {
    s32 expectNumber; /* < 0: any */
    s32 unk4;
    s32 numInterfaces;
} SceUsbdInterface;

typedef struct UsbbdDevDesc0C90 {
    u8 bLength;
    u8 bDescriptorType;
    u16 bcdUSB;
    u8 bDeviceClass;
    u8 bDeviceSubClass;
    u8 bDeviceProtocol;
    u8 bMaxPacketSize0;
    u16 idVendor;
    u16 idProduct;
    u16 bcdDevice;
    u8 iManufacturer;
    u8 iProduct;
    u8 iSerialNumber;
    u8 bNumConfigurations;
} UsbbdDevDesc0C90;

struct UsbbdDescRef;
struct UsbbdInterface;
typedef struct SceUsbdDriver {
    const char *name;
    s32 numEndpoints;
    SceUsbdEndpoint *endpoints;
    SceUsbdInterface *interface;
    UsbbdDevDesc0C90 *descriptorHi;
    struct UsbbdDescRef *configHi;
    UsbbdDevDesc0C90 *descriptor;
    struct UsbbdDescRef *config;
    void *stringDescriptor;
    s32 (*processRequest)(s32, s32, SceUsbdDeviceRequest *);
    s32 (*chFunc)(s32, s32, s32);
    s32 (*attach)(s32 speed);
    s32 (*detach)(void);
    /* tells the driver where its interfaces are in the merged configuration */
    void (*configure)(s32 speed, s32 firstString, struct UsbbdInterface *interfaces);
    s32 (*start)(s32, void *);
    s32 (*stop)(s32, void *);
    struct SceUsbdDriver *link;
} SceUsbdDriver;
typedef char chk_SceUsbdDriver[(sizeof(SceUsbdDriver) == 0x44) ? 1 : -1];

typedef struct SceUsbdDeviceReq {
    SceUsbdEndpoint *endpoint;
    void *data;
    s32 size;
    s32 isControlRequest;
    void (*onComplete)(struct SceUsbdDeviceReq *);
    s32 transmittedBytes;
    s32 returnCode;
    struct SceUsbdDeviceReq *next;
    void *unpackedArg;
    u32 physicalAddr; /* bus driver: (data & 0x1FFFFFFF) | user << 30 */
} SceUsbdDeviceReq;
typedef char chk_SceUsbdDeviceReq[(sizeof(SceUsbdDeviceReq) == 0x28) ? 1 : -1];

/* per bus endpoint (g_usbbd.eps) */
typedef struct UsbbdEpRec {
    SceUsbdEndpoint *endpoint;
    s32 type; /* 0: control */
    u32 address;
    u32 maxPacketSize;
    SceUsbdDeviceReq *head;
    SceUsbdDeviceReq *tail;
} UsbbdEpRec;

struct UsbbdConfig;
struct UsbbdInterface;
struct UsbbdAltSetting;
struct UsbbdEndpointDesc;
/* a parsed configuration: the driver's own tables (SceUsbdDriver.config / configHi) or the merged copy of the bus driver */
typedef struct UsbbdDescRef {
    struct UsbbdConfig *desc;
    struct UsbbdInterface *interfaces; /* of every interface, one table */
    struct UsbbdAltSetting *settings;
    struct UsbbdEndpointDesc *endpoints;
} UsbbdDescRef;

/* bus driver state (.data) */
typedef struct UsbbdState {
    SceUsbdDriver *drivers; /* started drivers */
    UsbbdEpRec eps[9];
    s32 started; /* 0xDC: bus driver started */
    s32 speed;
    u32 unkE4;
    u32 actState; /* 0x100 deactivated, 0x200 activated */
    u32 cableState; /* 0x10 / 0x20 */
    u32 connState; /* 1 / 2 */
    s32 numInterfaces;
    s32 numEndpoints;
    UsbbdDevDesc0C90 *unkFC; /* hi-speed device descriptor */
    struct UsbbdDescRef *unk100; /* hi-speed configuration */
    UsbbdDevDesc0C90 *unk104; /* full-speed device descriptor */
    struct UsbbdDescRef *unk108; /* full-speed configuration */
    u8 *unk10C; /* extra string descriptors (0x40 each) */
    void *unk110; /* GET_DESCRIPTOR buffers (FPL unk180) */
    void *unk114;
    void *unk118;
    void *unk11C;
    u8 *unk120; /* string descriptor 0 (languages) */
    u8 *unk124;
    u8 *unk128;
    s32 unk12C; /* number of built-in strings */
    SceUsbdDeviceRequest setup; /* 0x130 */
    SceUsbdEndpoint ep0; /* 0x138 */
    SceUsbdDeviceReq ep0Req; /* 0x144 */
    SceUID sema; /* 0x16C */
    SceUID eventFlag;
    u32 unk174;
    u32 unk178;
    u32 unk17C;
    SceUID unk180;
    s32 (*start)(s32, void *);
    s32 (*stop)(s32, void *);
} UsbbdState;
typedef char chk_UsbbdState[(sizeof(UsbbdState) == 0x18C) ? 1 : -1];

/* per hardware endpoint (g_usbbdHw.eps) */
typedef struct UsbbdHwEp {
    UsbbdEpRec *rec;
    u32 maxPacketSize;
    u32 flags;
    u32 unkC;
    u32 *unk10; /* DMA descriptors [2] */
    u32 *unk14;
    s32 unk18; /* current descriptor */
    u32 unk1C;
    u32 unk20;
} UsbbdHwEp;

/* UDC DMA descriptor */
typedef struct UsbbdDmaDesc {
    u32 length : 16;
    u32 unk16 : 11;
    u32 last : 1;
    u32 rxsts : 2;
    u32 bs : 2;
    u32 unk4;
    u32 buf;
    u32 next;
} UsbbdDmaDesc;

typedef struct UsbbdHwUnk14 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 *unk10;
} UsbbdHwUnk14;

/* bus driver hardware state (.bss) */
typedef struct UsbbdHw {
    UsbbdHwEp eps[10]; /* [9]: EP0 OUT */
    UsbbdHwUnk14 unk168[9];
    u16 unk21C; /* endpoint bitmasks */
    u16 unk21E;
    u16 unk220;
    u16 unk222;
    SceUID fpl;
    SceUID alarm;
    UsbbdDmaDesc *unk22C; /* setup packet DMA descriptor address */
} UsbbdHw;
typedef char chk_UsbbdHw[(sizeof(UsbbdHw) == 0x230) ? 1 : -1];

/* parsed descriptors (bus driver internal) */
typedef struct UsbbdEndpointDesc {
    u8 bLength;
    u8 bDescriptorType;
    u8 bEndpointAddress;
    u8 bmAttributes;
    u16 wMaxPacketSize;
    u8 bInterval;
    u8 pad7;
    void *extra;
    s32 extraLength;
} UsbbdEndpointDesc;

typedef struct UsbbdAltSetting {
    u8 bLength;
    u8 bDescriptorType;
    u8 bInterfaceNumber;
    u8 bAlternateSetting;
    u8 bNumEndpoints;
    u8 bInterfaceClass;
    u8 bInterfaceSubClass;
    u8 bInterfaceProtocol;
    u8 iInterface;
    u8 pad9[3];
    UsbbdEndpointDesc *endpoints;
    void *extra;
    s32 extraLength;
} UsbbdAltSetting;
typedef char chk_UsbbdAltSetting[(sizeof(UsbbdAltSetting) == 0x18) ? 1 : -1];

typedef struct UsbbdInterface {
    UsbbdAltSetting *settings;
    s32 curAlt;
    s32 numSettings;
} UsbbdInterface;

typedef struct UsbbdConfig {
    u8 bLength;
    u8 bDescriptorType;
    u16 wTotalLength;
    u8 bNumInterfaces;
    u8 bConfigurationValue;
    u8 iConfiguration;
    u8 bmAttributes;
    u8 bMaxPower;
    u8 pad9[3];
    UsbbdInterface *interfaces;
    void *extra;
    s32 extraLength;
} UsbbdConfig;
typedef char chk_UsbbdConfig[(sizeof(UsbbdConfig) == 0x18) ? 1 : -1];

#define USBBD_ALIGN64(x) ((((x) - 1) | 0x3F) + 1)
static inline u32 usbbdAlign64(u32 x) {
    return ((x - 1) | 0x3F) + 1;
}

struct SceUsbDrvList;

struct Unk_func_00008318_0 {
    u8 pad0[0x40];
    struct Unk_func_00008318_temp_a0 *unk40;
};

struct Unk_func_00008318_1 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00008318_temp_a0 {
    u8 pad0[0x40];
    void *unk40;
};

typedef struct UsbReqNode {
    u8 pad0[0x10];
    s32 (*op10)(void *);
    u8 pad14[0x2C];
    struct UsbReqNode *next;
} UsbReqNode;

extern s32 D_000094F0;
extern char D_00009520[];
extern char D_00009550[];
extern s32 D_00009554;
extern char D_00009584[];
extern char D_000095B4[];
extern char D_00009608[];
extern char D_00009664[];
extern char D_00009A20[];
extern char D_00009A3C[];
extern char D_00009A6C[];
extern char D_00009B28[];
extern char D_00009D20[];
extern void *D_00009FC8;
extern char D_0000A024[];
extern s32 D_0000A034;
extern s32 D_0000A038;
extern char D_0000A050[];
extern char D_0000A174[];
extern char D_0000A2B8[];
extern char D_0000A46C[];
extern char D_0000A48C[];
extern char D_0000A4C0[];
extern char D_0000A500[];
extern char D_0000A578[];
extern char D_0000A5A4[];
extern char D_0000A5D4[];
extern char D_0000A690[];
extern char D_0000A7C8[];
extern char D_0000A7FC[];
extern char D_0000A82C[];
extern char D_0000A86C[];
extern s32 D_0000AA2C;
extern s32 D_0000AA3C;
extern s32 D_0000AA4C;
extern s32 D_0000AA6C;
extern s32 D_0000AD2C;
extern s32 D_0000AD4C;
extern s32 D_0000AD8C;
extern s32 D_0000AFB0;
extern s32 D_0000AFF0;
extern M2C_UNK D_0000B014;
extern s32 D_0000B1C4;
extern s32 D_0000B1C8;
extern s32 D_0000B1CC;
extern s32 D_0000B440;
extern s32 D_0000B444;
extern s32 D_0000B448;
extern s32 D_0000B44C;
extern s32 D_0000B450;
extern UsbbdState g_usbbd;
extern UsbbdHw g_usbbdHw;
extern SceUsbdDriver *g_usbbdRegistered;

s32 Kprintf(const char *fmt, ...);
s32 func_00000090(s32, s32);
void func_000005E4(void *dst, const void *src, s32 size);
void func_00000688(void);
s32 func_000006D4(void);
void func_000009AC(void);
s32 func_00000A38(s32 arg0);
UsbbdDescRef *func_00000EE0(s32 speed, s32 *numStrings);
s32 func_00001790(void);
void func_0000192C(u8 *src, u8 *dst);
void func_00001984(UsbbdConfig *cfg, u8 *out);
s32 func_00001AD0(void);
void func_00001D94(void);
s32 func_00001E20(s32 ifnum, s32 alt, UsbbdConfig *cfg);
s32 func_000026E8(s32 n);
void func_00002808(UsbbdEpRec *rec, s32 status);
s32 func_0000293C(s32 size, void *args);
s32 func_00002A48(s32 size, void *args);
s32 func_00002DC8(UsbbdConfig *desc);
s32 func_00002E4C(s32, s32, s32, s32);
s32 func_00002E80(s32 n);
s32 func_00002F64(s32, s32, s32, s32);
s32 func_00003164(SceUsbdDeviceReq *req);
void func_00003198(void);
s32 func_000033F8(void);
s32 func_00003734(SceUsbdDeviceRequest *req);
void func_00003E5C(void);
void func_00003F5C(s32 n);
s32 func_00004E94(UsbbdHwEp *ep);
u32 func_00005084(void *common);
void func_0000581C(void);
void func_00005870(void);
void func_00005914(void);
s32 func_00005A70(void);
#if FW_VERSION == 352
void func_00005AB0(void);
#endif
s32 func_00005AF0(void);
s32 func_00005B10(void);
void func_00005B1C(void);
void func_00005B68(s32 n);
s32 func_00005B6C(void);
s32 func_00005BA0(void);
s32 func_00005C38(void);
s32 func_00005CC0(void);
s32 func_00005CC8(void);
void func_000061EC(void);
s32 func_000070E8(void);
void func_000071AC(void);
#if FW_VERSION == 352
s32 func_000071F0(s32 arg0);
#endif
s32 func_000072A0(void);
s32 func_0000732C(void);
s32 func_00007344(void);
s32 func_00007414(void);
void func_00007440(void);
s32 func_000074B4(void);
s32 func_00007504(void);
s32 func_0000751C(void);
s32 func_00007554(s32 arg0);
s32 func_0000756C(void);
s32 func_000075A4(void);
s32 func_000075BC(s32 arg0);
s32 func_0000760C(void);
s32 func_000076B4(void);
SceUsbdDriver *func_00008244(SceUsbdDriver *list, const char *name);
SceUsbdDriver *func_000082A4(SceUsbdDriver *list, SceUsbdDriver **prev, const char *name);
void *func_00008318(struct Unk_func_00008318_0 *arg0, struct Unk_func_00008318_1 *arg1);
s32 func_00008318_v300(void);
s32 func_00008318_v301(void);
s32 func_00008318_v302(void);
s32 func_00008318_v303(void);
SceUsbdDriver *func_00008334(SceUsbdDriver *arg0, SceUsbdDriver *arg1);
#if FW_VERSION == 352
s32 func_00008348(void);
#endif
s32 func_00008634(SceUsbdDriver *drv);
#if FW_VERSION == 352
s32 func_000086CC(void);
#endif
#if FW_VERSION == 352
s32 func_0000877C(void);
#endif
#if FW_VERSION == 352
s32 func_0000883C(void);
#endif
#if FW_VERSION == 352
void func_00008860(void);
#endif
#if FW_VERSION == 352
void func_0000887C(void);
#endif
#if FW_VERSION == 352
s32 func_00008898(void);
#endif
s32 func_00008A24(void);
s32 func_00008A30(void);
void func_00008AA8(void);
void func_00008ACC(void);
s32 func_00008ADC(void);
s32 func_00008B28(void);
void func_00008B4C(void);
s32 func_00008BD8(void);
s32 func_00008BFC(void);
s32 func_00008D38(s32 arg0);
s32 module_reboot_before(void);
s32 module_reboot_phase(s32 arg0);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceGpioPortClear(M2C_UNK);
M2C_UNK sceGpioPortSet(M2C_UNK);
s32 sceGpioSetPortMode(M2C_UNK, M2C_UNK);
#if FW_VERSION == 352
s32 sceKernelClearEventFlag(s32, u32);
#endif
SceUID sceKernelCreateFpl(const char *name, s32 part, u32 attr, u32 size, u32 blocks, void *opt);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
void sceKernelDcacheWritebackRange(const void *p, u32 size);
#if FW_VERSION == 352
s32 sceKernelDeleteFpl(s32);
#endif
M2C_UNK sceKernelDisableIntr(M2C_UNK);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelRegisterSysEventHandler(M2C_UNK *);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
#if FW_VERSION == 352
s32 sceKernelSetEventFlag(s32, u32);
#endif
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelTryAllocateFpl(SceUID fpl, void **data);
s32 sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitSema(s32, s32, void *);
M2C_UNK sceSysregUsbAcquireIntr(M2C_UNK);
M2C_UNK sceSysregUsbBusClockDisable();
M2C_UNK sceSysregUsbBusClockEnable();
M2C_UNK sceSysregUsbClkDisable(M2C_UNK);
M2C_UNK sceSysregUsbClkEnable(M2C_UNK);
M2C_UNK sceSysregUsbIoDisable();
s32 sceSysregUsbResetEnable(void);
s32 sceUsbActivate(u32 arg0);
s32 sceUsbBus_driver_48CCE3C1(void);
void sceUsbBus_driver_7B87815D(void);
s32 sceUsbBus_driver_8A3EB5D2(void);
void sceUsbBus_driver_90B82F55(void);
void sceUsbBus_driver_FBA2072B(void);
s32 sceUsbDeactivate();
s32 sceUsbGetDrvList(u32 flags, struct SceUsbDrvList *list, s32 size);
s32 sceUsbGetState(void);
s32 sceUsbStop(const char *driverName, s32 size, void *args);
s32 sceUsbWaitCancel(void);
s32 sceUsbWaitState(u32 state, s32 waitMode, void *timeout);
s32 sceUsbWaitStateCB(u32 arg0, s32 arg1, void *arg2);
s32 sceUsbbdClearFIFO(SceUsbdEndpoint *ep);
s32 sceUsbbdRegister(SceUsbdDriver *drv);
s32 sceUsbbdReqCancelAll(SceUsbdEndpoint *ep);
s32 sceUsbbdReqRecv(SceUsbdDeviceReq *req);
s32 sceUsbbdReqSend(SceUsbdDeviceReq *req);
s32 sceUsbbdStall(SceUsbdEndpoint *ep);
s32 sceUsbbdUnregister(SceUsbdDriver *drv);

typedef struct SceUsbDrvList {
    u32 size;
    char name[32];
    u32 state;
    u32 unk28;
    u32 unk2C;
} SceUsbDrvList;

extern char D_0000A6B0[];
#endif
