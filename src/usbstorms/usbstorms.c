/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "usbstorms_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
#define MS_MEDIUM_PRESENT 1
#else
#define MS_MEDIUM_PRESENT 2
#endif

extern char D_00003424[];
s32 sceUsbstorSendData(void *buf, u32 size, u32 timeout);
s32 sceUsbstorGetString(s32 idx, void *buf, s32 size);

static inline void msSetSense(u8 key, u8 asc, u8 ascq) {
    u8 *s = D_00002D20.sense;

    s[1] = key;
    s[2] = asc;
    s[3] = ascq;
}

/* sense-key specific bytes, copied as one 3-byte struct */
typedef struct {
    s8 b[3];
} MsSks;

/* the medium information page (0x60 bytes) behind unk14 */
typedef struct {
    u8 b[0x60];
} MsPage;

/* a flag test that goes through an int parameter (keeps the sltu) */
static inline s32 msIsSet(s32 v) {
    return v != 0;
}

extern char D_000038C4[];
s64 sceIoLseek(s32 fd, s64 ofs, s32 whence);
s32 sceUsbstorRecvData(void *buf, u32 size, u32 timeout);
s32 func_00002084(void);

/* waits for the command thread to finish the pending transfer (bits: 0x10 read, 0x20 write) */
static inline s32 msWaitDone(u32 bits) {
    s32 ret;

    if (D_00002D20.ioPending != 0) {
        ret = sceKernelWaitEventFlag(D_00002D20.unk44, bits, 0x21, NULL, NULL);
        if (ret < 0) {
            Kprintf(D_000038C4, &D_00003460);
            return ret;
        }
        D_00002D20.ioPending = 0;
    }
    return D_00002D20.ioResult;
}
#endif


#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v350);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v300);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v282);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000_v280);
#endif

#if FW_VERSION < 150
s32 func_00000924(u8 *);
s32 func_00000A9C(u8 *);
s32 func_00000CA8(u8 *);
s32 func_00001058(void);
s32 func_00001104(u8 *);
#if FW_VERSION == 100
s32 func_000011F0(u8 *);
#else
s32 func_00001228(u8 *);
#endif
s32 func_00001264(u8 *);
s32 func_000014E0(u8 *);
s32 func_00001914(u8 *);
s32 func_00001A84(u8 *);
s32 func_00001B54(u8 *);

static inline s32 cmd_test_unit_ready(void) {
    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    return 0;
}

static inline s32 cmd_prevent_allow(u8 *cmd) {
    switch (cmd[4] & 1) {
    case 1:
        msSetSense(5, 0x24, 0);
        return -1;
    }
    return 0;
}

s32 func_00000000(s32 arg0, u8 *cmd) {
    sceKernelWaitSema(D_00002D20.unk48, 1, NULL);
    if (D_00002D20.flags & 0x30) {
        s32 buf[2];
        s32 shift = 0;
        u32 progress = 0;

        sceIoDevctl(D_00003424, 0x0212D815, NULL, 0, buf, 8);
        if (buf[0] > 0) {
            if (buf[0] == buf[1]) {
                progress = 0xFFFF;
            } else {
                while (buf[0] > 0x10000) {
                    buf[0] >>= 1;
                    shift++;
                }
                progress = ((buf[1] << (16 - shift)) / buf[0]) & 0xFFFF;
            }
        }
        msSetSense(2, 4, 4);
        D_00002D20.unk5C[0] = -0x80;
        D_00002D20.unk5C[1] = progress >> 8;
        D_00002D20.unk5C[2] = progress;
        if (cmd[0] != 0x12 && cmd[0] != 3) {
            sceKernelSignalSema(D_00002D20.unk48, 1);
            return -1;
        }
    }
    sceKernelSignalSema(D_00002D20.unk48, 1);

    if (cmd[0] == 3) {
        return func_00001B54(cmd);
    }
    __builtin_memset(D_00002D20.sense, 0, 8);
#if FW_VERSION == 100
    if (cmd[0] != 0x12 && (D_00002D20.flags & 2)) {
        D_00002D20.flags &= ~2;
#else
    if (cmd[0] != 0x12 && (D_00002D20.flags & 4)) {
        D_00002D20.flags &= ~4;
#endif
        msSetSense(6, 0x28, 0);
        return -1;
    }

    switch (cmd[0]) {
    case 0x12:
#if FW_VERSION == 100
        D_00002D20.flags &= ~2;
#else
        D_00002D20.flags &= ~4;
#endif
        return func_00000924(cmd);
    case 0x1B:
#if FW_VERSION == 100
        return func_000011F0(cmd);
#else
        return func_00001228(cmd);
#endif
    case 0x1E:
        return cmd_prevent_allow(cmd);
    case 0x23:
        return func_00001104(cmd);
    case 0x25:
        return func_00001058();
    case 0x28:
        return func_00000CA8(cmd);
    case 0x2A:
        return func_000014E0(cmd);
    case 0x2F:
        return func_00001264(cmd);
    case 0x5A:
        return func_00000A9C(cmd);
    case 0xFA:
        return func_00001914(cmd);
    case 0xFB:
        return func_00001A84(cmd);
    case 0x00:
        return cmd_test_unit_ready();
    default:
        return -3;
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00000000);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002138(void);

s32 func_00000374_v102(s32 cmd, s32 arg1) {
    if (cmd == 2) {
        D_00002D20.unk4 = 0;
    } else if ((u32)cmd < 3) {
        if (cmd == 1) {
            if (D_00002D20.flags & 1) {
                D_00002D20.flags |= 2;
            }
            D_00002D20.unk4 = arg1;
            func_00002138();
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstorms", func_00000374_v152);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/usbstorms", func_00000374_v151);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/usbstorms", func_00000374_v150);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00000544);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/usbstorms", func_0000082C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/usbstorms", D_00005100);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005104);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005124);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000513C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005154);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000516C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005184);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000051A0);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000051B4);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000051C8);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000051E0);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000051F8);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005210);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005228);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000523C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000524C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000526C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005284);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000052DC);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000052E4);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005300);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005304);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005308);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000531C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005364);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005368);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000536C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005370);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005374);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005390);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005398);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000053A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/usbstorms", func_000006BC);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/usbstorms", D_00003A50);
#endif

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003424);

#if FW_VERSION < 150
extern char D_000028FC[];
extern char D_000034A8[];
extern char D_00003500[];
extern char D_00003530[];
extern char D_0000355C[];
extern char D_00003588[];
extern char D_000035B8[];
extern char D_00002A48[];
extern char D_000035E8[];
extern char D_0000360C[];
s32 func_000026A8(void);
void func_00002138(void);
s32 func_00002220(void);
s32 func_00001E38(void);

s32 func_00000374(void) {
    void *ptr;
    s32 ret;

    D_00002D20.flags = 0;
#if FW_VERSION == 103
    D_00002D20.unk8 = -1;
    D_00002D00.busy = 0;
    D_00002D20.unk4 = 2;
    D_00002D20.unkC = -1;
    D_00002D20.unk10 = 0;
    D_00002D20.unk18 = 0;
    D_00002D20.unk19 = 0;
    D_00002D20.unk2C = 0x80;
    D_00002D20.unk30 = 0x80;
    D_00002D20.unk34 = 0;
#else
    D_00002D20.unk2C = 0x80;
    D_00002D20.unk8 = -1;
    D_00002D00.busy = 0;
    D_00002D20.unk4 = 2;
    D_00002D20.unk30 = 0x80;
    D_00002D20.unkC = -1;
#endif

    ret = sceKernelCreateFpl("SceUsbstorMs", 1, 0, 0x100A0, 1, NULL);
    D_00002D20.unk4C = ret;
    if (ret < 0) {
        Kprintf(D_0000360C, &D_00003460);
        return 0x8024310A;
    }
    ret = sceKernelTryAllocateFpl(ret, &ptr);
    if (ret < 0) {
        Kprintf(D_000035E8, &D_00003460);
        sceKernelDeleteFpl(D_00002D20.unk4C);
        return 0x8024310A;
    }
    D_00002D20.buf[0] = (u8 *)((((u32)ptr - 1) | 0x3F) + 1);
    D_00002D20.buf[1] = D_00002D20.buf[0] + 0x8000;
    D_00002D20.unk14 = (s32)(D_00002D20.buf[1] + 0x8000);
    ptr = (void *)(D_00002D20.unk14 + 0x60);

    ret = sceKernelCreateSema("SceUsbstorMs", 1, 1, 1, NULL);
    D_00002D20.unk48 = ret;
    if (ret <= 0) {
        Kprintf(D_00002A48, &D_00003460);
        goto err_fpl;
    }
    ret = sceKernelCreateEventFlag("SceUsbstorMsMed", 1, 0, NULL);
    D_00002D20.unk40 = ret;
    if (ret <= 0) {
        Kprintf(D_000035B8, &D_00003460);
        goto err_sema;
    }
    ret = sceKernelCreateEventFlag("SceUsbstorMsCmd", 0x201, 0, NULL);
    D_00002D20.unk44 = ret;
    if (ret <= 0) {
        Kprintf(D_00003588, &D_00003460);
        goto err_evf1;
    }
    ret = sceKernelCreateThread("SceUsbstorMsMed", func_000026A8, 0x27, 0x400, 0x200001, NULL);
    D_00002D20.unk38 = ret;
    if (ret <= 0) {
        Kprintf(D_0000355C, &D_00003460);
        goto err_evf2;
    }
    ret = sceKernelCreateThread("SceUsbstorMsCmd", func_00001E38, 0x29, 0xC00, 0x200001, NULL);
    D_00002D20.unk3C = ret;
    if (ret <= 0) {
        Kprintf(D_00003530, &D_00003460);
        goto err_th1;
    }
    ret = sceIoDevctl(&D_00003430, 0x203D802, &D_00002D20.unk40, 4, &D_00002D20.unk8, 4);
    if (ret < 0) {
        Kprintf(D_00003500, &D_00003460);
        goto err_th2;
    }
#if FW_VERSION == 103
    ret = sceKernelStartThread(D_00002D20.unk38, 0, NULL);
    if (ret < 0) {
        Kprintf(D_000028FC, &D_00003460);
        goto err_devctl;
    }
    ret = sceKernelStartThread(D_00002D20.unk3C, 0, NULL);
    if (ret < 0) {
        Kprintf(D_000034A8, &D_00003460);
        sceKernelTerminateThread(D_00002D20.unk38);
        goto err_devctl;
    }
    return 0;
err_devctl:
#else
    if (sceKernelStartThread(D_00002D20.unk3C, 0, NULL) >= 0) {
        if (sceKernelStartThread(D_00002D20.unk38, 0, NULL) >= 0) {
            return 0;
        }
        Kprintf(D_000028FC, &D_00003460);
    } else {
        Kprintf(D_000034A8, &D_00003460);
        sceKernelTerminateThread(D_00002D20.unk38);
    }
#endif

    sceIoDevctl(&D_00003430, 0x201D803, &D_00002D20.unk8, 4, NULL, 0);
err_th2:
    sceKernelDeleteThread(D_00002D20.unk3C);
err_th1:
    sceKernelDeleteThread(D_00002D20.unk38);
err_evf2:
    sceKernelDeleteEventFlag(D_00002D20.unk44);
err_evf1:
    sceKernelDeleteEventFlag(D_00002D20.unk40);
err_sema:
    sceKernelDeleteSema(D_00002D20.unk48);
err_fpl:
    sceKernelDeleteFpl(D_00002D20.unk4C);
    return 0x80243101;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00000374);
#endif

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003430);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/usbstorms", D_000034A8);
#elif FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_000029E8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/usbstorms", D_00003460);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_00002A14);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_000028FC);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_00003460);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usbstorms", func_00000894);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/usbstorms", func_00000728);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_0000349C);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_000034A8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_000034D4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/usbstorms", D_00003B2C);
#endif

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003500);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003530);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000355C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003588);

INCLUDE_RODATA("nonmatchings/usbstorms", D_000035B8);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/usbstorms", D_00002A48);
#endif

INCLUDE_RODATA("nonmatchings/usbstorms", D_000035E8);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000360C);

#if FW_VERSION == 102
s32 func_00000700(void) {
    static const char str1[] = "%serror - cannot delete thread for medium\n";
    static const char str2[] = "%serror - cannot delete thread for command\n";
    static const char str3[] = "%serror - cannot unregister MSCM notification\n";
    static const char str4[] = "%serror - cannot delete event flag for command\n";
    static const char str5[] = "%serror - cannot delete event flag for MSCM notification\n";
    static const char str6[] = "%serror - cannot delete semaphore\n";
    static const char str7[] = "%serror - cannot delete fpl\n";
    if (sceKernelTerminateDeleteThread(D_00002D20.unk38) < 0) {
        Kprintf((s32 *) str1, &D_00003460);
    }
    if (sceKernelTerminateDeleteThread(D_00002D20.unk3C) >= 0) {

    } else {
        Kprintf((s32 *) str2, &D_00003460);
    }
    if (D_00002D20.unkC > 0) {
        sceIoClose(D_00002D20.unkC);
    }
    D_00002D20.unkC = -1;
    if (sceIoDevctl(&D_00003430, 0x0201D803, &D_00002D20.unk8, 4U, NULL, 0U) < 0) {
        Kprintf((s32 *) str3, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk44) < 0) {
        Kprintf((s32 *) str4, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk40) < 0) {
        Kprintf((s32 *) str5, &D_00003460);
    }
    if (sceKernelDeleteSema(D_00002D20.unk48) < 0) {
        Kprintf((s32 *) str6, &D_00003460);
    }
    if (sceKernelDeleteFpl(D_00002D20.unk4C) >= 0) {

    } else {
        Kprintf((s32 *) str7, &D_00003460);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00000700(void) {
    static const char str2[] = "%serror - cannot delete thread for command\n";
    static const char str1[] = "%serror - cannot delete thread for medium\n";
    static const char str3[] = "%serror - cannot unregister MSCM notification\n";
    static const char str4[] = "%serror - cannot delete event flag for command\n";
    static const char str5[] = "%serror - cannot delete event flag for MSCM notification\n";
    static const char str6[] = "%serror - cannot delete semaphore\n";
    static const char str7[] = "%serror - cannot delete fpl\n";
    if (sceKernelTerminateDeleteThread(D_00002D20.unk3C) < 0) {
        Kprintf((s32 *) str2, &D_00002A14);
    }
    if (sceKernelTerminateDeleteThread(D_00002D20.unk38) >= 0) {

    } else {
        Kprintf((s32 *) str1, &D_00002A14);
    }
    if (D_00002D20.unkC > 0) {
        sceIoClose(D_00002D20.unkC);
    }
    D_00002D20.unkC = -1;
    if (sceIoDevctl(&D_00003430, 0x0201D803, &D_00002D20.unk8, 4U, NULL, 0U) < 0) {
        Kprintf((s32 *) str3, &D_00002A14);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk44) < 0) {
        Kprintf((s32 *) str4, &D_00002A14);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk40) < 0) {
        Kprintf((s32 *) str5, &D_00002A14);
    }
    if (sceKernelDeleteSema(D_00002D20.unk48) < 0) {
        Kprintf((s32 *) str6, &D_00002A14);
    }
    if (sceKernelDeleteFpl(D_00002D20.unk4C) >= 0) {

    } else {
        Kprintf((s32 *) str7, &D_00002A14);
    }
    return 0;
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
#if FW_VERSION == 103
s32 func_00000700(void) {
    static const char str2[] = "%serror - cannot delete thread for command\n";
    static const char str1[] = "%serror - cannot delete thread for medium\n";
    static const char str3[] = "%serror - cannot unregister MSCM notification\n";
    static const char str4[] = "%serror - cannot delete event flag for command\n";
    static const char str5[] = "%serror - cannot delete event flag for MSCM notification\n";
    static const char str6[] = "%serror - cannot delete semaphore\n";
    static const char str7[] = "%serror - cannot delete fpl\n";
    if (sceKernelTerminateDeleteThread(D_00002D20.unk3C) < 0) {
        Kprintf((s32 *) str2, &D_00003460);
    }
    if (sceKernelTerminateDeleteThread(D_00002D20.unk38) >= 0) {

    } else {
        Kprintf((s32 *) str1, &D_00003460);
    }
    if (D_00002D20.unkC > 0) {
        sceIoClose(D_00002D20.unkC);
    }
    D_00002D20.unkC = -1;
    if (sceIoDevctl(&D_00003430, 0x0201D803, &D_00002D20.unk8, 4U, NULL, 0U) < 0) {
        Kprintf((s32 *) str3, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk44) < 0) {
        Kprintf((s32 *) str4, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk40) < 0) {
        Kprintf((s32 *) str5, &D_00003460);
    }
    if (sceKernelDeleteSema(D_00002D20.unk48) < 0) {
        Kprintf((s32 *) str6, &D_00003460);
    }
    if (sceKernelDeleteFpl(D_00002D20.unk4C) >= 0) {

    } else {
        Kprintf((s32 *) str7, &D_00003460);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00000700);
#endif
#endif

#if FW_VERSION == 100
s32 func_00000700(void) {
    static const char str1[] = "%serror - cannot delete thread for medium\n";
    static const char str2[] = "%serror - cannot delete thread for command\n";
    static const char str3[] = "%serror - cannot unregister MSCM notification\n";
    static const char str4[] = "%serror - cannot delete event flag for command\n";
    static const char str5[] = "%serror - cannot delete event flag for MSCM notification\n";
    static const char str6[] = "%serror - cannot delete semaphore\n";
    static const char str7[] = "%serror - cannot delete fpl\n";
    if (sceKernelTerminateDeleteThread(D_00002D20.unk38) < 0) {
        Kprintf((s32 *) str1, &D_00003460);
    }
    if (sceKernelTerminateDeleteThread(D_00002D20.unk3C) >= 0) {

    } else {
        Kprintf((s32 *) str2, &D_00003460);
    }
    if (D_00002D20.unkC > 0) {
        sceIoClose(D_00002D20.unkC);
    }
    D_00002D20.unkC = -1;
    if (sceIoDevctl(&D_00003430, 0x0201D803, &D_00002D20.unk8, 4U, NULL, 0U) < 0) {
        Kprintf((s32 *) str3, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk44) < 0) {
        Kprintf((s32 *) str4, &D_00003460);
    }
    if (sceKernelDeleteEventFlag(D_00002D20.unk40) < 0) {
        Kprintf((s32 *) str5, &D_00003460);
    }
    if (sceKernelDeleteSema(D_00002D20.unk48) < 0) {
        Kprintf((s32 *) str6, &D_00003460);
    }
    if (sceKernelDeleteFpl(D_00002D20.unk4C) >= 0) {

    } else {
        Kprintf((s32 *) str7, &D_00003460);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00002D20, 0, 0x60);
    var_v1 = 0;
#if FW_VERSION < 150
    if (sceUsbstor_internal_489E6BF1(&D_00002D00) < 0) {
#else
    if (sceUsbstor_internal_489E6BF1(&D_00002E00) < 0) {
#endif
        Kprintf("%serror - cannot register handler\n", &D_00003460);
        var_v1 = 1;
    }
    return var_v1;
}

s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
#if FW_VERSION < 150
    if (sceUsbstor_internal_2CAFEFF1(&D_00002D00) < 0) {
#else
    if (sceUsbstor_internal_2CAFEFF1(&D_00002E00) < 0) {
#endif
        Kprintf("%serror - cannot unregister handler\n", &D_00003460);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00000A9C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003764);

INCLUDE_ASM("nonmatchings/usbstorms", module_start);
#endif

#if FW_VERSION == 152
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00002D20, 0, 0x60);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00002DD0) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 151
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00002D20, 0, 0x60);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00002DB0) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 150
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00002D20, 0, 0x60);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00002E10) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00002D20, 0, 0x60);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00002D00) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00003460);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsSetNickname);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsGetNickname);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsSetVSHInfo);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsGetVSHInfo);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", module_stop);
#endif

#if FW_VERSION == 100
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00002D00) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00003460);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00002DD0) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 151
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00002DB0) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 150
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00002E10) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00002A14);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
/* INQUIRY */
s32 func_00000924(u8 *cdb) {
    u8 *buf = D_00002D20.buf[0];
    u8 len = cdb[4];
    u32 size;

    buf[0] = 0;
    buf[1] = 0x80;
    buf[2] = 0;
    buf[3] = 1;
    buf[4] = 0x33;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 0;
    memset(buf + 8, ' ', 0x29);
    sceUsbstorGetString(0, buf + 8, 8);
    sceUsbstorGetString(1, buf + 0x10, 0x10);
    sceUsbstorGetString(2, buf + 0x20, 4);
    __builtin_memcpy(buf + 0x24, "MEMORYSTICK-MG", 14);
    buf[0x32] = 3;
    buf[0x33] = 1;
    buf[0x34] = 0;
    memset(buf + 0x35, ' ', 3);
    size = (len < 0x38) ? len : 0x38;
    return -(sceUsbstorSendData(buf, size, 1000000) < 0);
}



#if FW_VERSION < 150
/* MODE SENSE (10) */
s32 func_00000A9C(u8 *cdb) {
    u32 pc = cdb[2] >> 6;
    u32 page = cdb[2] & 0x3F;
    u32 len = (cdb[7] << 8) | cdb[8];
    u8 *buf = D_00002D20.buf[0];
    u32 size;

    if ((pc != 0 && pc != 2) || (page != 0x20 && page != 0x3F)) {
        msSetSense(5, 0x24, 0);
        return -1;
    }
    buf[1] = 0x6A;
    buf[0] = 0;
    if (D_00002D20.flags & MS_MEDIUM_PRESENT) {
        buf[2] = D_00002D20.unk18;
        buf[3] = (D_00002D20.unk19 != 0) ? 0x80 : 0;
    } else {
        buf[2] = 0;
        buf[3] = 0;
    }
    buf[8] = 0x20;
    buf[9] = 0x62;
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 0;
#if FW_VERSION == 100
    if ((D_00002D20.flags & MS_MEDIUM_PRESENT) && (D_00002D20.unk18 & 0x20))
        buf[10] = ((u8 *)D_00002D20.unk14)[0x30] >> 6;
    else
        buf[10] = 0;
#else
    buf[10] = 0;
#endif
    buf[11] = 0x80;
    if (D_00002D20.flags & MS_MEDIUM_PRESENT)
#if FW_VERSION == 100
        *(MsPage *)(buf + 12) = *(MsPage *)D_00002D20.unk14;
#else
        memcpy(buf + 12, D_00002D20.unk14, 0x60);
#endif
    else
        memset(buf + 12, 0, 0x60);
    if (len < 0x6C)
        size = len;
    else
        size = 0x6C;
    return -(sceUsbstorSendData(buf, size, 1000000) < 0);
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00000A9C);
#endif

#if FW_VERSION < 150
/* READ (10) */
s32 func_00000CA8(u8 *cdb) {
    u32 lba;
    u32 len;
    s32 idx = 0;
    s32 first = 1;
    void *buf;
    u32 size;
    u32 n;

    __builtin_memcpy(&lba, cdb + 2, 4);
    len = (cdb[7] << 8) | cdb[8];
    lba = __builtin_allegrex_wsbw(lba);
    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (lba + len > D_00002D20.unk10) {
        msSetSense(5, 0x21, 0);
        return -1;
    }
    if (len == 0) {
        return 0;
    }
    D_00002D00.busy = 1;
    if (sceIoLseek(D_00002D20.unkC, lba << 9, 0) < 0)
        goto ioerr;
    goto test;
    do {
        n = ((u32)D_00002D20.unk2C < len) ? D_00002D20.unk2C : len;
        buf = D_00002D20.buf[idx];
        size = n << 9;
        if (sceIoRead(D_00002D20.unkC, buf, size) < 0) {
            if (D_00002D20.ioPending != 0) {
                if (sceKernelWaitEventFlag(D_00002D20.unk44, 0x10, 0x21, NULL, NULL) < 0) {
                    Kprintf(D_000038C4, &D_00003460);
                    goto ioerr;
                }
                D_00002D20.ioPending = 0;
            }
            goto ioerr;
        }
        if (first) {
            first = 0;
        } else {
            if (D_00002D20.unk34 & 1) {
                if (msWaitDone(0x10) < 0)
                    goto fail;
            }
        }
        D_00002D20.ioBuf = buf;
        D_00002D20.ioSize = size;
        D_00002D20.ioResult = 0x80243101;
        D_00002D20.ioPending = 1;
        sceKernelSetEventFlag(D_00002D20.unk44, 1);
        if (D_00002D20.unk34 & 1) {
            idx ^= 1;
        } else {
            if (msWaitDone(0x10) < 0) {
                goto fail;
            }
        }
        lba += n;
        len -= n;
test:;
    } while (len > 0);
    if (D_00002D20.unk34 & 1) {
        if (msWaitDone(0x10) < 0) {
            goto fail;
        }
    }
    D_00002D00.busy = 0;
    return 0;
ioerr:
    if (func_00002084() == 0) {
        msSetSense(2, 0x3A, 0);
    } else {
        msSetSense(3, 0x11, 0);
    }
fail:
    D_00002D00.busy = 0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00000CA8);
#endif

/* READ CAPACITY */
s32 func_00001058(void) {
    u32 *buf = (u32 *)D_00002D20.buf[0];

    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (D_00002D20.unk10 == 0) {
        msSetSense(3, 0x30, 0);
        return -1;
    }
    buf[0] = __builtin_allegrex_wsbw(D_00002D20.unk10 - 1);
    buf[1] = __builtin_allegrex_wsbw(0x200);
    return -(sceUsbstorSendData(buf, 8, 1000000) < 0);
}

/* READ FORMAT CAPACITIES */
s32 func_00001104(u8 *cmd) {
    u32 allocLen = (cmd[7] << 8) | cmd[8];
    u32 *buf = (u32 *)D_00002D20.buf[0];
    u32 sendLen;

    if (D_00002D20.unk10 == 0) {
        msSetSense(3, 0x30, 0);
        return -1;
    }
    buf[0] = 0x10000000;
    if (D_00002D20.flags & MS_MEDIUM_PRESENT) {
        buf[1] = __builtin_allegrex_wsbw(D_00002D20.unk10);
        buf[2] = __builtin_allegrex_wsbw(0x02000200);
    } else {
        buf[1] = __builtin_allegrex_wsbw(0x04000000);
        buf[2] = __builtin_allegrex_wsbw(0x03000200);
    }
    buf[3] = buf[1];
    buf[4] = __builtin_allegrex_wsbw(0x200);
    if (allocLen < 0x14) {
        sendLen = allocLen;
    } else {
        sendLen = 0x14;
    }
    if (sceUsbstorSendData(buf, sendLen, 1000000) < 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001228(u8 *cdb) {
    s32 loej = msIsSet(cdb[4] & 2);
    s32 start = msIsSet(cdb[4] & 1);

    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (loej && !start) {
        s32 intr = func_00002678();
        D_00002D20.flags &= ~2;
        func_00002680(intr);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00001238);
#endif

#if FW_VERSION == 100
/* START STOP UNIT */
s32 func_000011F0(u8 *cdb) {
    s32 loej = msIsSet(cdb[4] & 2);

    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (loej == 1) {
        msSetSense(5, 0x24, 0);
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
/* VERIFY (10) */
s32 func_00001264(u8 *cdb) {
    u32 lba;
    u16 len;
    s32 bytChk;
    s32 ret = 0;
    u32 n;
    u32 size;
    u32 i;
    __builtin_memcpy(&lba, cdb + 2, 4);
    len = (cdb[7] << 8) | cdb[8];
    bytChk = cdb[1] & 2;
    lba = __builtin_allegrex_wsbw(lba);
    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (lba + len > D_00002D20.unk10) {
        msSetSense(5, 0x21, 0);
        return -1;
    }
    if (len == 0) {
        return 0;
    }
    D_00002D00.busy = 1;
    if (sceIoLseek(D_00002D20.unkC, lba << 9, 0) < 0) {
        goto ioerr;
    }
    goto test;
    do {
        n = ((u32)D_00002D20.unk2C < len) ? D_00002D20.unk2C : len;
        size = n << 9;
        if (bytChk) {
            if (sceUsbstorRecvData(D_00002D20.buf[0], size, 1000000) < 0)
                goto fail;
        }
        if (sceIoRead(D_00002D20.unkC, D_00002D20.buf[1], size) < 0)
            goto ioerr;
        if (bytChk) {
            for (i = 0; i < size; i++) {
                if (D_00002D20.buf[0][i] != D_00002D20.buf[1][i]) {
                    ret = -1;
                    break;
                }
            }
        }
        lba += n;
        len -= n;
test:;
    } while (len > 0 && ret >= 0);
    if (ret < 0) {
        msSetSense(0xE, 0, 0);
        goto fail;
    }
    D_00002D00.busy = 0;
    return 0;
ioerr:
    if (func_00002084() == 0) {
        msSetSense(2, 0x3A, 0);
    } else {
        msSetSense(3, 0x11, 0);
    }
fail:
    D_00002D00.busy = 0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00001264);
#endif

#if FW_VERSION < 150
/* WRITE (10) */
s32 func_000014E0(u8 *cdb) {
    u32 lba;
    u32 len;
    u32 end = 0;
    s32 first = 1;
    u32 n = 0;
    s32 idx = 0;
    u32 size;
    void *buf;

    __builtin_memcpy(&lba, cdb + 2, 4);
    len = (cdb[7] << 8) | cdb[8];
    lba = __builtin_allegrex_wsbw(lba);
    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (D_00002D20.unk19 == 1) {
        msSetSense(7, 0x27, 0);
        return -1;
    }
    if (lba + len > D_00002D20.unk10) {
        msSetSense(5, 0x21, 0);
        return -1;
    }
    if (len == 0) {
        return 0;
    }
    D_00002D00.busy = 1;
    if (sceIoLseek(D_00002D20.unkC, lba << 9, 0) < 0)
        goto ioerr;
    if ((u32)D_00002D20.unk30 < len && (lba & (D_00002D20.unk30 - 1)) != 0) {
        end = (lba & ~(D_00002D20.unk30 - 1)) + D_00002D20.unk30;
        n = end - lba;
    } else {
        goto test;
    }
    do {
        if (first == 0 || end == 0)
            n = ((u32)D_00002D20.unk30 < len) ? D_00002D20.unk30 : len;
        buf = D_00002D20.buf[idx];
        size = n << 9;
        if (sceUsbstorRecvData(buf, size, 1000000) < 0) {
            if (D_00002D20.ioPending != 0) {
                if (sceKernelWaitEventFlag(D_00002D20.unk44, 0x20, 0x21, NULL, NULL) < 0) {
                    Kprintf(D_000038C4, &D_00003460);
                    goto fail;
                }
                D_00002D20.ioPending = 0;
            }
            goto fail;
        }
        if (first) {
            first = 0;
        } else {
            if (D_00002D20.unk34 & 2) {
                if (msWaitDone(0x20) < 0)
                    goto ioerr;
            }
        }
        D_00002D20.ioBuf = buf;
        D_00002D20.ioSize = size;
        D_00002D20.ioResult = 0x80243101;
        D_00002D20.ioPending = 1;
        sceKernelSetEventFlag(D_00002D20.unk44, 2);
        if (D_00002D20.unk34 & 2) {
            idx ^= 1;
        } else {
            if (msWaitDone(0x20) < 0)
                goto ioerr;
        }
        lba += n;
        len -= n;
test:;
    } while (len > 0);
    if (D_00002D20.unk34 & 2) {
        if (msWaitDone(0x20) < 0)
            goto ioerr;
    }
    D_00002D00.busy = 0;
    return 0;
ioerr:
    if (func_00002084() == 0) {
        msSetSense(2, 0x3A, 0);
    } else {
        msSetSense(3, 3, 0);
    }
fail:
    D_00002D00.busy = 0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_000014E0);
#endif

#if FW_VERSION < 150
/* vendor command 'MGfmt': format the medium */
s32 func_00001914(u8 *cdb) {
#if FW_VERSION == 100
    if (cdb[2] != 0xA0 || cdb[3] != 'M' || cdb[4] != 'G' || cdb[5] != 'f' || cdb[6] != 'm' || cdb[7] != 't') {
        msSetSense(5, 0x24, 0);
        return -1;
    }
#else
    if (cdb[2] != 0xA0) {
        return -3;
    }
    if (cdb[3] != 'M' || cdb[4] != 'G' || cdb[5] != 'f' || cdb[6] != 'm' || cdb[7] != 't') {
        msSetSense(5, 0x24, 0);
        return -1;
    }
#endif
    if (!(D_00002D20.flags & MS_MEDIUM_PRESENT)) {
        msSetSense(2, 0x3A, 0);
        return -1;
    }
    if (D_00002D20.unk19 == 1) {
        msSetSense(7, 0x27, 0);
        return -1;
    }
    if (D_00002D20.flags & 0x30) {
        msSetSense(2, 4, 4);
        return -1;
    }
    sceKernelWaitSema(D_00002D20.unk48, 1, NULL);
    if (cdb[8] == 0)
        D_00002D20.flags |= 0x10;
    else
        D_00002D20.flags |= 0x20;
    sceKernelSignalSema(D_00002D20.unk48, 1);
    sceKernelSetEventFlag(D_00002D20.unk44, 4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00001914);
#endif

#if FW_VERSION < 151
s32 func_00001A84(u8 *cdb) {
    u8 *buf = D_00002D20.buf[0];
    u8 cmd = cdb[2];
    u32 len = (cdb[7] << 8) | cdb[8];

    switch (cmd) {
    case 0xB4:
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
        buf[3] = 1;
        buf[4] = 1;
        memset(buf + 5, 0xFF, 0x3B);
        if (sceUsbstorSendData(buf, (len <= 0x40) ? len : 0x40, 1000000) < 0) {
            return -1;
        }
        break;
    case 0xB5:
        sceUsbstorGetString(3, buf, 0x80);
        if (sceUsbstorSendData(buf, 0x80, 1000000) < 0) {
            return -1;
        }
        break;
    default:
        return -3;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_00001A84);
#endif

/* REQUEST SENSE */
s32 func_00001B54(u8 *cdb) {
    UsbStorMsState *ms = &D_00002D20;
    u8 *buf = ms->buf[0];
    u8 len = cdb[4];
    u32 size;

    memset(buf, 0, 0x12);
    if (ms->sense[0] != 0)
        buf[0] = 0x71;
    else
        buf[0] = 0x70;
    buf[7] = 0xA;
    buf[2] = D_00002D20.sense[1];
    buf[12] = D_00002D20.sense[2];
    buf[13] = D_00002D20.sense[3];
    *(MsSks *)(buf + 15) = *(MsSks *)D_00002D20.unk5C;
    size = len;
    if (len >= 0x12)
        size = 0x12;
    return -(sceUsbstorSendData(buf, size, 1000000) < 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002138(void) {
    if (D_00002D20.unk4 == 2) {
        if (D_00002D20.unk18 & 0x20) {
            D_00002D20.unk2C = 0x40;
            D_00002D20.unk30 = 0x80;
        } else {
            D_00002D20.unk2C = 0x20;
            D_00002D20.unk30 = 0x80;
        }
    } else {
        if (D_00002D20.unk18 & 0x20) {
            D_00002D20.unk2C = 0x10;
            D_00002D20.unk30 = 0x80;
        } else {
            D_00002D20.unk2C = 0x10;
            D_00002D20.unk30 = 0x20;
        }
    }
    if ((u32)D_00002D20.unk2C > 0x80) {
        D_00002D20.unk2C = 0x80;
    }
    if ((u32)D_00002D20.unk30 > 0x80) {
        D_00002D20.unk30 = 0x80;
    }
    if ((u32)D_00002D20.unk2C > 0x40) {
        D_00002D20.unk34 &= ~1;
    } else {
        D_00002D20.unk34 |= 1;
    }
    if ((u32)D_00002D20.unk30 > 0x40) {
        D_00002D20.unk34 &= ~2;
    } else {
        D_00002D20.unk34 |= 2;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00001C9C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00000E9C);

INCLUDE_ASM("nonmatchings/usbstorms", func_00000F40);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/usbstorms", func_00001610);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/usbstorms", func_000010E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_000012D4);

INCLUDE_ASM("nonmatchings/usbstorms", func_0000169C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/usbstorms", func_00001C1C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/usbstorms", func_00001740);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00001824);

INCLUDE_ASM("nonmatchings/usbstorms", func_000018AC);

INCLUDE_ASM("nonmatchings/usbstorms", func_00001944);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00003890);
#endif

INCLUDE_RODATA("nonmatchings/usbstorms", D_000038C4);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00001B60);

INCLUDE_ASM("nonmatchings/usbstorms", func_00002158);

INCLUDE_ASM("nonmatchings/usbstorms", func_000023E0);

INCLUDE_ASM("nonmatchings/usbstorms", func_00002514);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/usbstorms", func_000029BC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_000025E4);
#endif

#if FW_VERSION < 150
static inline void msMediumClose(void) {
#if FW_VERSION == 100
    D_00002D20.flags &= ~1;
#else
    s32 intr = func_00002678();
    D_00002D20.flags &= ~3;
    func_00002680(intr);
#endif
    if (D_00002D20.unkC > 0) {
        sceIoClose(D_00002D20.unkC);
#if FW_VERSION == 100
        D_00002D20.unkC = -1;
    } else {
        D_00002D20.unkC = -1;
    }
#else
    }
    D_00002D20.unkC = -1;
#endif
}

/* medium thread: open/close the block device on card insertion and removal */
s32 func_000026A8(void) {
    u32 outBits;
    s32 prot;

    while (1) {
        if (sceKernelWaitEventFlag(D_00002D20.unk40, 3, 0x21, &outBits, NULL) < 0) {
            Kprintf("%serror - failed to wait event for medium\n", &D_00003460);
            return 1;
        }
        if (outBits & 1) {
            s32 ret;
            s32 fd;

            while (1) {
                D_00002D20.unkC = sceIoOpen(D_00003424, 1, 0);
                if (D_00002D20.unkC > 0) {
                    ret = sceIoIoctl(D_00002D20.unkC, 0x02125008, NULL, 0, &prot, 4);
                    if (ret < 0) {
                        Kprintf("%serror - cannot get medium protect state\n", &D_00003460);
                    } else {
                        if (prot > 0) {
                            sceIoClose(D_00002D20.unkC);
                            D_00002D20.unk19 = 0;
                            fd = sceIoOpen(D_00003424, 3, 0);
                            D_00002D20.unkC = fd;
                            if (fd < 0) {
                                ret = fd;
                                break;
                            }
                        } else {
                            D_00002D20.unk19 = 1;
                        }
                        ret = func_00002220();
                        if (ret >= 0) {
                            func_00002138();
#if FW_VERSION == 100
                            D_00002D20.flags |= 3;
#else
                            {
                                s32 intr = func_00002678();
                                D_00002D20.flags |= 7;
                                func_00002680(intr);
                            }
#endif
                        }
                    }
                    break;
                }
                sceKernelDelayThread(200000);
                if (sceKernelPollEventFlag(D_00002D20.unk40, 2, 1, &outBits) == 0) {
                    ret = 0x80243101;
                    break;
                }
            }
            if (ret < 0) {
                msMediumClose();
            }
        } else if (outBits & 2) {
            msMediumClose();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_000026A8);
#endif

#if FW_VERSION < 150
/* command thread: data transfer and format requests */
s32 func_00001E38(void) {
    s32 ret;
    s32 arg;
    u32 bits;
    u8 *sense;

    for (;;) {
        if (sceKernelWaitEventFlag(D_00002D20.unk44, 7, 0x21, &bits, NULL) < 0)
            break;
        if (bits & 1) {
            D_00002D20.ioResult = sceUsbstorSendData(D_00002D20.ioBuf, D_00002D20.ioSize, 1000000);
            sceKernelSetEventFlag(D_00002D20.unk44, 0x10);
        } else if (bits & 2) {
            D_00002D20.ioResult = sceIoWrite(D_00002D20.unkC, D_00002D20.ioBuf, D_00002D20.ioSize);
            sceKernelSetEventFlag(D_00002D20.unk44, 0x20);
        } else if (bits & 4) {
            D_00002D00.busy = 1;
            if (D_00002D20.flags & 0x10) {
                arg = 0;
                ret = sceIoDevctl(D_00003424, 0x0211D814, &arg, 4, NULL, 0);
            } else if (D_00002D20.flags & 0x20) {
                arg = 1;
                ret = sceIoDevctl(D_00003424, 0x0211D814, &arg, 4, NULL, 0);
            } else {
                ret = -1;
            }
#if FW_VERSION >= 102
            if (ret >= 0) {
                if (sceIoDevctl(D_00003424, 0x0210D816, NULL, 0, NULL, 0) < 0) {
                    Kprintf("%serror - cannot remount Memory Stick\n", &D_00003460);
                }
            }
#endif
            sceKernelWaitSema(D_00002D20.unk48, 1, NULL);
            if (ret >= 0) {
                msSetSense(0, 0, 0);
            } else {
                sense = D_00002D20.sense;
                sense[1] = 3;
                sense[2] = 0x31;
                D_00002D20.sense[0] = 1;
                sense[3] = 1;
            }
            D_00002D20.unk5C[0] = 0;
#if FW_VERSION == 100
            D_00002D20.flags = (D_00002D20.flags & ~0x30) | 2;
#else
            D_00002D20.flags = (D_00002D20.flags & ~0x30) | 4;
#endif
            sceKernelSignalSema(D_00002D20.unk48, 1);
            D_00002D00.busy = 0;
        }
    }
    Kprintf("%serror - failed to wait event for command\n", &D_00003460);
    return 1;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00001E38);
#endif

#if FW_VERSION == 100
s32 func_00002030(u32 ev, s32 arg)
{
    switch (ev) {
    case 1:
        D_00002D20.unk4 = arg;
        func_00002138();
        break;
    case 2:
        D_00002D20.unk4 = 0;
        break;
    case 3:
        break;
    }
    return 0;
}

#define UMS_MEDIUM_BIT 1
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#define UMS_MEDIUM_BIT 2
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* the sceKernelDelayThread stub is unnamed in 1.02/1.03 */
s32 sceKernelDelayThread(u32 usec);
#define UMS_DELAY sceKernelDelayThread
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#define UMS_DELAY sceKernelDelayThread
#endif

#if FW_VERSION < 201
static __inline__ s32 umsMediumState(void) {
    s32 stat;
    s32 ret;

    ret = sceIoDevctl(&D_00003430, 0x02025806, NULL, 0, &stat, 4);
    if (ret < 0)
        return ret;
    return stat == 1;
}

s32 func_00002084(void) {
    s32 i;

    if (!(D_00002D20.flags & UMS_MEDIUM_BIT))
        return 0;
    for (i = 0; i < 5; i++) {
        UMS_DELAY(10000);
        if (umsMediumState() == 0) {
            D_00002D20.flags &= ~UMS_MEDIUM_BIT;
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 100
void func_00002138(void) {
    if (D_00002D20.unk4 == 2) {
        if (D_00002D20.unk18 & 0x20) {
            D_00002D20.unk2C = 0x40;
            D_00002D20.unk30 = 0x80;
        } else {
            D_00002D20.unk2C = 0x20;
            D_00002D20.unk30 = 0x80;
        }
    } else {
        if (D_00002D20.unk18 & 0x20) {
            D_00002D20.unk2C = 0x10;
            D_00002D20.unk30 = 0x80;
        } else {
            D_00002D20.unk2C = 0x10;
            D_00002D20.unk30 = 0x20;
        }
    }
    if ((u32)D_00002D20.unk2C > 0x80) {
        D_00002D20.unk2C = 0x80;
    }
    if ((u32)D_00002D20.unk30 > 0x80) {
        D_00002D20.unk30 = 0x80;
    }
    if ((u32)D_00002D20.unk2C > 0x40) {
        D_00002D20.unk34 &= ~1;
    } else {
        D_00002D20.unk34 |= 1;
    }
    if ((u32)D_00002D20.unk30 > 0x40) {
        D_00002D20.unk34 &= ~2;
    } else {
        D_00002D20.unk34 |= 2;
    }
}
#endif

#if FW_VERSION < 201
extern s32 sceIoIoctl(s32 fd, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);

s32 func_00002220(void) {
    u8 info[5];
    s32 ret;

    ret = sceIoDevctl(D_00003424, 0x2125801, NULL, 0, info, 5);
    if (ret < 0) {
        return ret;
    }
    ret = sceIoIoctl(D_00002D20.unkC, 0x2125803, NULL, 0, (void *)D_00002D20.unk14, 0x60);
    if (ret < 0) {
        return ret;
    }
    D_00002D20.unk18 = 0;
    D_00002D20.unk10 = 0;
    if ((s8)info[1] > 0) {
        D_00002D20.unk18 = 4;
    } else {
        switch (info[0]) {
        case 0:
            if (info[1] == 0) {
                if (info[2] == 0 && info[4] == 0) {
                    D_00002D20.unk18 = 0x10;
                } else if (info[2] < 3 && info[4] == 1) {
                    D_00002D20.unk19 = 1;
                    D_00002D20.unk18 |= 0x10;
                } else if (info[2] == 2 && info[4] == 2) {
                    D_00002D20.unk18 |= 2;
                }
            }
            break;
        case 1:
            if (info[1] == 0 && info[3] == 1 && info[2] < 3) {
                if (info[2] == 0 && info[4] == 0) {
                    D_00002D20.unk18 = 0x20;
                } else if (info[4] == 1) {
                    D_00002D20.unk19 = 1;
                    D_00002D20.unk18 |= 0x20;
                } else if (info[2] != 1 && info[4] == 2) {
                    D_00002D20.unk18 |= 2;
                }
            }
            break;
        case 0xFF:
            if (info[1] == 0xFF && info[3] == 0) {
                if (info[2] == 0xFF && info[4] == 0) {
                    D_00002D20.unk18 = 0x10;
                } else if (info[4] == 1 && (info[2] == 1 || info[2] == 2 || info[2] == 0xFF)) {
                    D_00002D20.unk19 = 1;
                    D_00002D20.unk18 |= 0x10;
                } else if (info[2] == 2 && info[4] == 2) {
                    D_00002D20.unk18 |= 2;
                }
            }
            break;
        }
    }
    if (D_00002D20.unk18 == 0 || D_00002D20.unk18 == 4) {
        return 0x80243101;
    }
    if (D_00002D20.unk18 & 0x10) {
        u8 *p = (u8 *)D_00002D20.unk14;
        if (p[0x28] == 0x10 && p[0x29] == 1) {
            D_00002D20.unk18 |= 1;
        }
    }
    if (D_00002D20.unk18 & 0x20) {
        u8 *p = (u8 *)D_00002D20.unk14;
        D_00002D20.unk10 = (((p[6] << 8) | p[7]) * ((p[2] << 8) | p[3]) * ((p[0x2E] << 8) | p[0x2F])) / 512;
    } else {
        u32 cap;
        u8 *p = (u8 *)D_00002D20.unk14;
        cap = ((p[2] << 8) | p[3]) * ((p[4] << 8) | p[5]);
        switch (cap) {
        case 0x1000:
            D_00002D20.unk10 = 0x1EE0;
            break;
        case 0x2000:
            D_00002D20.unk10 = 0x3DE0;
            break;
        case 0x4000:
            D_00002D20.unk10 = 0x7BC0;
            break;
        case 0x8000:
            D_00002D20.unk10 = 0xF7C0;
            break;
        case 0x10000:
            D_00002D20.unk10 = 0x1EF80;
            break;
        case 0x20000:
            D_00002D20.unk10 = 0x3DF00;
            break;
        default:
            return 0x80243101;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstorms", func_000028E8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usbstorms", func_00003170);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00002B7C);

INCLUDE_ASM("nonmatchings/usbstorms", func_00002C4C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/usbstorms", func_0000332C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/usbstorms", func_00003248);

INCLUDE_ASM("nonmatchings/usbstorms", func_000033BC);

INCLUDE_ASM("nonmatchings/usbstorms", func_00003438);

INCLUDE_ASM("nonmatchings/usbstorms", func_000034B4);

INCLUDE_ASM("nonmatchings/usbstorms", func_000035BC);

INCLUDE_ASM("nonmatchings/usbstorms", func_0000377C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/usbstorms", func_00003908);

INCLUDE_ASM("nonmatchings/usbstorms", func_00003A5C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/usbstorms", func_00003B48);

INCLUDE_ASM("nonmatchings/usbstorms", func_00003C04);

INCLUDE_ASM("nonmatchings/usbstorms", func_00003CC0);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/usbstorms", D_0000505C);

INCLUDE_RODATA("nonmatchings/usbstorms", D_0000506C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/usbstorms", D_00005A30);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/usbstorms", func_00003860);

s32 func_00003944(s32 arg0, s32 arg1) {
    sceRegCloseCategory(arg1);
    sceRegCloseRegistry(arg0);
    sceKernelPowerUnlock(0);
    return 0;
}

INCLUDE_ASM("nonmatchings/usbstorms", func_00003980);

INCLUDE_ASM("nonmatchings/usbstorms", func_00003A24);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/usbstorms", func_00003FE0);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005A74);

INCLUDE_RODATA("nonmatchings/usbstorms", D_00005A80);

INCLUDE_ASM("nonmatchings/usbstorms", func_00004064);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsSetNickname);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsGetNickname);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsSetVSHInfo);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsGetVSHInfo);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsRegisterEventFlag);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsUnregisterEventFlag);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsGetApInfo);

INCLUDE_ASM("nonmatchings/usbstorms", sceUsbstorMsNotifyEventDone);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/usbstorms", sceUSB_Stor_Ms_driver_9C029B16);

INCLUDE_ASM("nonmatchings/usbstorms", sceUSB_Stor_Ms_driver_56AA41EA);

INCLUDE_ASM("nonmatchings/usbstorms", sceUSB_Stor_Ms_driver_18EB011A);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/usbstorms", func_0000432C);

s32 func_00004380(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/usbstorms", func_00004388);

INCLUDE_ASM("nonmatchings/usbstorms", func_000043C4);

INCLUDE_ASM("nonmatchings/usbstorms", func_00004400);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/usbstorms", func_00002CA4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstorms", func_00002CC4);
#endif
