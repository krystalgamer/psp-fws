/* 1.5x object: SPK/bridge object, the one built with psp-gcc 1.6.1 in 1.50; own "umdman: " literal, last literal shared with the command object is in 53F0 */
/* compiler[150]: 1.6.1 */
/* -g (1.50-1.52): the same object has it at 1.00-1.03 (umdman_0055F4.c, where func_000055F4 is explained) and that
   function shows the same unfilled jal delay slot here */
/* cflags[150,151,152]: -O2 -frename-registers -g */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION == 152
/* 1.52 drops the error prefix */
#define UMD_ERR_INTR 0x1017
#define UMD_ERR_KEY 0xA006
#else
#define UMD_ERR_INTR 0x80211017
#define UMD_ERR_KEY 0xC021A006
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
/* creates the semaphore and the event flag of the SPK interface */
static inline s32 spkCreateSync(void) {
    s32 ret;

    ret = sceKernelCreateSema("SceUmdManBridge", 0, 1, 1, NULL);
    if (ret < 0)
        return ret;
    D_00012C10 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManBridge", 0, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_00012C10);
        return ret;
    }
    D_00012C00 = ret;
    return 0;
}

/* brings up the SPK interface unless it is already running */
s32 func_000055F4(s32 mode) {
    SceUmdManSpkInit st;
    u32 running;
    u32 *cfg0;
    u32 *cfg1;
    u32 *p;
    u32 *q;
    s32 ret;

    running = *(volatile u32 *)0xBDF0001C;
    ret = spkCreateSync();
    if (ret != 0)
        return ret;
    if (running == 0) {
        func_000058D8();
        ret = func_00006CE0();
        if (ret != 0)
            return ret;
        func_000058D8();
        func_000076D4();
        cfg0 = (u32 *)func_00006D6C();
        cfg1 = (u32 *)func_0000995C();
        st.addr0[0] = cfg0;
        st.len0[0] = 0x1C;
        p = cfg0 + 1;
        st.addr0[1] = p;
        st.len0[1] = 0;
        p++;
        st.addr0[2] = p;
        st.len0[2] = 0;
        p++;
        st.addr0[3] = p;
        st.len0[3] = 0;
        p++;
        st.addr0[4] = p;
        st.len0[4] = 0;
        p++;
        st.addr0[5] = p;
        st.len0[5] = 0;
        st.addr1[0] = cfg1;
        st.len1[0] = 0x1C;
        q = cfg1 + 1;
        st.addr1[1] = q;
        st.len1[1] = 0;
        q++;
        st.addr1[2] = q;
        st.len1[2] = 0;
        q++;
        st.addr1[3] = q;
        st.len1[3] = 0;
        ret = func_00005BE8(mode);
        if (ret != 0)
            return ret;
    }
    D_0000EC40 = 0;
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    if (running == 0)
        ret = func_000081EC(&st);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman_spk", func_000055F4);
#endif

s32 func_000057C0(void) {
    s32 count = 0;
    s32 ret;
    u32 size;
    s32 leaves;

    ret = sceIdStorageLookup(0x102, 0x8C, &count, 4);
    if (ret < 0) {
        return ret;
    }
    size = count * 20 + 0xC0;
    if (size & 0x1FF) {
        leaves = size >> 9;
        leaves++;
        return leaves << 9;
    }
    leaves = size >> 9;
    return leaves << 9;
}

s32 func_00005828(u32 size) {
    s32 leaves;
    s32 i;
    s32 ret;

    if (size & 0x1FF) {
        leaves = size >> 9;
        leaves++;
    } else {
        leaves = size >> 9;
    }
    for (i = 0; i < leaves; i++) {
        ret = sceIdStorageLookup(i + 0x102, 0, D_0000EC80 + i * 0x200, 0x200);
        if (ret < 0) {
            return ret;
        }
    }
    sceKernelDcacheWritebackRange(D_0000EC80, leaves << 9);
    sceKernelDelayThread(5000);
    return 0;
}

s32 func_000058D8(void) {
    __asm__ volatile("sync");
    if (*(volatile u32 *)0xBDF00008 == 0) {
        *(volatile u32 *)0xBDF00008 |= 1;
        __asm__ volatile("sync");
    }
    return 0;
}

#if FW_VERSION < 152
s32 func_000087C4(u32 *out)
{
    u32 v;

    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00030;
    *out = v;
    __asm__ volatile("sync");
    if (v == 0)
        goto ok;
    if (v == 1)
        return 0x80211023;
    if (v - 2 < 7 || v == 10)
        return 0x80211021;
    if (v == 9 || v == 11)
        return 0xC021A006;
    if (v - 12 < 2)
        return 0x80211022;
    Kprintf("ErrStat %x\n", v);
ok:
    return 0;
}
#else
s32 func_000087C4(u32 *out)
{
    u32 v;

    if (out == NULL)
        return 0x80010016;
    __builtin_allegrex_sync();
    v = *(volatile u32 *)0xBDF00030;
    *out = v;
    if (v == 0)
        goto ok;
    if (v == 1)
        return 0x1023;
    if (v - 2 < 7 || v == 10)
        return 0x1021;
    if (v == 9 || v == 11)
        return 0xA006;
    if (v - 12 < 2)
        return 0x1022;
ok:
    return 0;
}
#endif

#if FW_VERSION == 150
#define UMDMAN_LPN_BADCMD 0x80211006
#define UMDMAN_LPN_TIMEOUT 0x80211007

s32 func_00005CE4(s32 cmd) {
    s32 mode = cmd & 0xF;
    s32 alarm;
    s32 ret;

    if (mode == 0 || mode > 12)
        return UMDMAN_LPN_BADCMD;
    if ((sceAtaGetIntrFlag() & 2) != 0 && mode == 10)
        return UMDMAN_LPN_BADCMD;
    func_0000763C(0xE0073);
    alarm = func_0000C174(120000000);
    while ((ret = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceKernelClearEventFlag(D_00012C00, ~0x7F0);
            func_0000C118(alarm);
            return UMDMAN_LPN_TIMEOUT;
        }
        sceKernelDelayThread(80);
    }
    func_0000C118(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __asm__ volatile ("sync");
    *(s32 *)&D_00012C20 = mode;
    *(volatile u32 *)0xBDF00010 = mode | 0x100;
    __asm__ volatile ("sync");
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_00005CE4(s32 cmd) {
    s32 mode = cmd & 0xF;
    s32 alarm;
    s32 ret;

    if (mode == 0 || mode > 12)
        return 0x80211006;
    if ((sceAtaGetIntrFlag() & 2) != 0 && mode == 10)
        return 0x80211006;
    func_0000763C(0xE0073);
    alarm = func_0000C174(120000000);
    while ((ret = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceKernelClearEventFlag(D_00012C00, ~0x7F0);
            func_0000C118(alarm);
            return 0x80211007;
        }
        sceKernelDelayThread(80);
    }
    func_0000C118(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __asm__ volatile ("sync");
    *(s32 *)&D_00012C20 = mode;
    *(volatile u32 *)0xBDF00010 = mode | 0x100;
    __asm__ volatile ("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00005CE4(s32 cmd) {
    s32 mode = cmd & 0xF;
    s32 alarm;
    s32 ret;

    if (mode == 0 || mode > 12)
        return 0x1006;
    if ((sceAtaGetIntrFlag() & 2) != 0 && mode == 10)
        return 0x1006;
    func_0000763C(0xE0073);
    alarm = func_0000C174(120000000);
    while ((ret = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceKernelClearEventFlag(D_00012C00, ~0x7F0);
            func_0000C118(alarm);
            return 0x1007;
        }
        sceKernelDelayThread(80);
    }
    func_0000C118(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __builtin_allegrex_sync();
    D_00012C20 = mode;
    *(volatile u32 *)0xBDF00010 = mode | 0x100;
    __builtin_allegrex_sync();
    return 0;
}
#else
s32 func_00005E08(void) {
    u32 busy;
    u32 stat;
    u32 en;

    sceSysregAtaBusClockEnable();
    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    while (1) {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
        if (busy == 0)
            break;
        sceKernelDelayThread(100);
    }
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00005E08(void) {
    u32 busy;
    u32 stat;
    u32 en;

    sceSysregAtaBusClockEnable();
    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if ((en & 1) && (stat & 0xA)) {
        if (busy != 0) {
            __asm__ volatile("sync");
            return 0x1016;
        }
        while (1) {
            *(volatile u32 *)0xBDF00014 |= 1;
            busy = *(volatile u32 *)0xBDF00014;
            if (busy == 0)
                break;
            sceKernelDelayThread(100);
        }
        sceAta_driver_E3E1EED7(0);
    }
    __asm__ volatile("sync");
    return 0;
}
#endif

s32 func_00005EAC(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    ret = func_00007E18(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}

u32 func_00005BD0(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    if (v & 1)
        return 1;
    return 0;
}

#if FW_VERSION < 152
s32 func_00005BE8(s32 arg0) {
    u32 val;

    if (arg0 < 0) {
        return 0x80211005;
    }
    __asm__ volatile("sync");
    val = *(volatile u32 *)0xBDF00018;
    if (!(val & 0x10)) {
        if (arg0 == 0xB0) {
            return 0;
        }
        return 0x80211005;
    }
    sceKernelWaitSema(D_00012C10, 1, NULL);
    if (val & 0x100) {
        if (arg0 == 0xB0) {
            *(volatile u32 *)0xBDF00018 = *(volatile u32 *)0xBDF00018;
        }
    } else {
        if (arg0 != 0xB0) {
            *(volatile u32 *)0xBDF00018 |= 1;
        }
    }
    sceKernelSignalSema(D_00012C10, 1);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
/* 1.52 drops the error prefix */
s32 func_00005BE8(s32 arg0) {
    u32 val;

    if (arg0 < 0) {
        return 0x1005;
    }
    __asm__ volatile("sync");
    val = *(volatile u32 *)0xBDF00018;
    if (!(val & 0x10)) {
        if (arg0 == 0xB0) {
            return 0;
        }
        return 0x1005;
    }
    sceKernelWaitSema(D_00012C10, 1, NULL);
    if (val & 0x100) {
        if (arg0 == 0xB0) {
            *(volatile u32 *)0xBDF00018 = *(volatile u32 *)0xBDF00018;
        }
    } else {
        if (arg0 != 0xB0) {
            *(volatile u32 *)0xBDF00018 |= 1;
        }
    }
    sceKernelSignalSema(D_00012C10, 1);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_00005BE8);
#endif

#if FW_VERSION < 152
s32 func_00005CBC(s32 a0, s32 s0, s32 a1, s32 s1, s32 a2, s32 s2, s32 a3, s32 s3, s32 a4, s32 s4, s32 a5, s32 s5) {
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00060 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00064 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00068 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0006C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00070 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00074 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00078 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0007C = s3;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00080 = __builtin_allegrex_ext(a4, 0, 29);
    *(volatile unsigned long *)0xBDF00084 = s4;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00088 = __builtin_allegrex_ext(a5, 0, 29);
    *(volatile unsigned long *)0xBDF0008C = s5;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00005CBC(s32 a0, s32 s0, s32 a1, s32 s1, s32 a2, s32 s2, s32 a3, s32 s3, s32 a4, s32 s4, s32 a5, s32 s5) {
    __builtin_allegrex_sync();
    *(volatile unsigned long *)0xBDF00060 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00064 = s0;
    *(volatile unsigned long *)0xBDF00068 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0006C = s1;
    *(volatile unsigned long *)0xBDF00070 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00074 = s2;
    *(volatile unsigned long *)0xBDF00078 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0007C = s3;
    *(volatile unsigned long *)0xBDF00080 = __builtin_allegrex_ext(a4, 0, 29);
    *(volatile unsigned long *)0xBDF00084 = s4;
    *(volatile unsigned long *)0xBDF00088 = __builtin_allegrex_ext(a5, 0, 29);
    *(volatile unsigned long *)0xBDF0008C = s5;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_00005CBC);
#endif

#if FW_VERSION < 152
void func_00005DCC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    __asm__ volatile("sync");
    if (a0 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x1;
    }
    if (a1 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x2;
    }
    if (a2 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10;
    }
    if (a3 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20;
    }
    if (a4 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40;
    }
    if (a5 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80;
    }
    if (a6 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10000;
    }
    if (a7 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20000;
    }
    if (a8 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40000;
    }
    if (a9 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80000;
    }
    __asm__ volatile("sync");
}
#else
void func_00005DCC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    __asm__ volatile("sync");
    if (a0 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x1;
    }
    if (a1 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x2;
    }
    if (a2 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x10;
    }
    if (a3 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x20;
    }
    if (a4 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x40;
    }
    if (a5 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x80;
    }
    if (a6 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x10000;
    }
    if (a7 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x20000;
    }
    if (a8 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x40000;
    }
    if (a9 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x80000;
    }
    __asm__ volatile("sync");
}
#endif

void func_00005F0C(u32 *out) {
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF00020;
    __asm__ volatile("sync");
}

#if FW_VERSION < 152
s32 func_0000625C(s32 n, s32 a1, void *param) {
    s32 ret = 0;

    if ((sceAtaGetIntrFlag() & 2) != 0 && n == 10)
        return 0x80211006;
    switch (n) {
    case 1:
        ret = func_00008F0C(param);
        break;
    case 0:
    default:
        func_00009968();
        func_00009970(param);
        func_00009978(a1, param);
        break;
    case 4:
    case 5:
        ret = func_000091F8(param);
        break;
    case 8:
        ret = func_00009138(a1, param);
        break;
    case 9:
        if (D_00012D00 == NULL)
            return 0xC021A006;
        if (&D_0001AD8C == NULL)
            return 0x80211020;
        ret = func_000092A4(D_00012D00, &D_0001AD8C, param);
        if (ret != 0)
            return ret;
        ret = func_00006250(param);
        break;
    case 10:
        ret = func_00009018(a1, param);
        break;
    case 2:
    case 3:
    case 6:
    case 7:
    case 11:
    case 12:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
/* 1.52 drops the error prefix */
s32 func_0000625C(s32 n, s32 a1, void *param) {
    s32 ret = 0;

    if ((sceAtaGetIntrFlag() & 2) != 0 && n == 10)
        return 0x1006;
    switch (n) {
    case 1:
        ret = func_00006598(param);
        break;
    case 0:
    default:
        func_00009968();
        func_00009970(param);
        func_00009978(a1, param);
        break;
    case 4:
    case 5:
        ret = func_000068B0(param);
        break;
    case 8:
        ret = func_000067DC(a1, param);
        break;
    case 9:
        if (D_00012D00 == NULL)
            return 0xA006;
        if (&D_0001AD8C == NULL)
            return 0x1020;
        ret = func_00006968(D_00012D00, &D_0001AD8C, param);
        if (ret != 0)
            return ret;
        ret = func_00006250(param);
        break;
    case 10:
        ret = func_000066A8(a1, param);
        break;
    case 2:
    case 3:
    case 6:
    case 7:
    case 11:
    case 12:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_0000625C);
#endif

#if FW_VERSION < 152
s32 func_00008F0C(s32 *p) {
    u32 a0, s0, a1, s1, a2, s2, a3, s3;

    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    a0 = p[12];
    s0 = p[16];
    a1 = p[13];
    s1 = p[17];
    a2 = p[14];
    s2 = p[18];
    a3 = p[15];
    s3 = p[19];
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00040 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00044 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00048 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0004C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00050 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00054 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00058 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0005C = s3;
    __asm__ volatile("sync");
    return 0;
}

s32 func_00009018(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00006598(s32 *p) {
    u32 a0, s0, a1, s1, a2, s2, a3, s3;

    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    a0 = p[12];
    s0 = p[16];
    a1 = p[13];
    s1 = p[17];
    a2 = p[14];
    s2 = p[18];
    a3 = p[15];
    s3 = p[19];
    __builtin_allegrex_sync();
    *(volatile unsigned long *)0xBDF00040 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00044 = s0;
    *(volatile unsigned long *)0xBDF00048 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0004C = s1;
    *(volatile unsigned long *)0xBDF00050 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00054 = s2;
    *(volatile unsigned long *)0xBDF00058 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0005C = s3;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_00006598);
#endif

#if FW_VERSION == 152
s32 func_000066A8(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __builtin_allegrex_sync();
    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00090 = a0;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_000066A8);
#endif

s32 func_00006250(s32 *p) {
    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    return 0;
}

#if FW_VERSION < 152
s32 func_00009138(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}

s32 func_000091F8(SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_000092A4(SceUmdKeyRecHdr *hdr, SceUmdDevKeyTbl *dev, SceUmdKeyPair *out) {
    s32 ret;
    u32 n;
    u32 v;      /* reused for unrelated values: reproduces the original source */
    u32 num;    /* extra variable, only used once: reproduces the original source */

    if (hdr == NULL || dev == NULL || out == NULL) {
        /* set, then returned (not `return 0x80010016;`): the only matching form, reproduces the original source */
        ret = 0x80010016;
        return ret;
    }
    func_000080B8((s32)hdr++);
    v = dev->size;
    n = v * 5;
    v = (n * 32 + 0x1A0) / 8;
    out->len0 = v;
    out->len4 = 0x10;
    ret = (s32)dev->keys;       /* pointer held in int: reproduces the original source */
    v = (u32)(hdr + 1);         /* pointer held in int: reproduces the original source */
    out->p4 = (u8 *)v;
    num = hdr->numKeys;
    out->p0 = (u8 *)dev;
    ret = func_000067F8((SceUmdDiscKeyTbl *)out->p4, num, (SceUmdDevKeyIds *)ret, n / 6 - 1, out);
    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman_spk", func_000092A4);
#endif

#if FW_VERSION == 152
s32 func_000067DC(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __builtin_allegrex_sync();
    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00090 = a0;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_000067DC);
#endif

#if FW_VERSION == 152
s32 func_000068B0(SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_000068B0);
#endif

#if FW_VERSION == 152
s32 func_00006968(SceUmdKeyRecHdr *hdr, SceUmdDevKeyTbl *dev, SceUmdKeyPair *out) {
    u32 n;
    u32 num;
    u32 numDev;
    u32 ver;
    u32 count;
    SceUmdKeyRecTail *tail;
    UmdManDiscInfo *info;

    if (hdr == NULL || dev == NULL || out == NULL)
        return 0x80010016;
    func_000080B8((s32)hdr++);
    ver = func_00007BC8_v152();
    n = dev->size * 5;
    out->len0 = (n * 32 + 0x1A0) / 8;
    out->len4 = 0x10;
    numDev = n / 6 - 1;
    num = hdr->numKeys;
    out->p0 = (u8 *)dev;
    dev = (SceUmdDevKeyTbl *)dev->keys;
    if ((ver >> 16) == 0) {
        hdr++;
        out->p4 = (u8 *)hdr;
        func_00007BD4(0);
    } else {
        info = sceUmdManGetUmdDiscInfo();
        tail = (SceUmdKeyRecTail *)((u8 *)hdr + num * 24 + 4);
        count = tail->numSectors;
        if (sceKernelApplicationType() != 0x100 || (s32)(ver >> 16) >= 2) {
            hdr++;
            out->p4 = (u8 *)hdr;
            func_00007BD4(0);
            info->unk74 = count - 1;
            if (info->unk70 >= count)
                info->unk70 = count - 1;
        } else {
            hdr++;
            out->p4 = tail->key;
            func_00007BD4(count);
            info->unk74 -= count;
            if (info->unk70 < count)
                info->unk70 = info->unk74;
            else
                info->unk70 -= count;
        }
    }
    return func_000067F8((SceUmdDiscKeyTbl *)hdr, num, (SceUmdDevKeyIds *)dev, numDev, out);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_00006968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000067F8(SceUmdDiscKeyTbl *disc, u32 numDisc, SceUmdDevKeyIds *dev, u32 numDev, SceUmdKeyPair *out) {
    SceUmdDiscKeyEnt *discEnt = disc->ent;
    s64 *devIds = dev->ids;
    u8 *devKeys = (u8 *)(devIds + numDev);
    u32 i, j;

    devKeys += 0x10;

    out->p5 = NULL;
    out->p3 = NULL;
    out->p2 = NULL;
    out->p1 = NULL;

    for (i = 0; i < numDisc; i++) {
        s64 id = discEnt[i].id;
        u8 *discKey;
        s64 did;

        func_00006F58(id);
        discKey = discEnt[i].key;
        if (id < 0 && out->p1 == NULL && out->p3 == NULL) {
            for (j = 0; j < numDev; j++) {
                did = devIds[j];
                if (did < 0) {
                    if (out->p1 == NULL) {
                        if (out->p3 == NULL && did == id) {
                            out->p1 = devKeys + j * 0x10;
                            out->len1 = 0x10;
                            out->len3 = 0x10;
                            out->p3 = discKey;
                            break;
                        }
                    }
                }
            }
        } else if ((u64)id <= 0x7FFFFFFFFFFFFFFFULL && out->p2 == NULL && out->p5 == NULL) {
            for (j = 0; j < numDev; j++) {
                did = devIds[j];
                if ((u64)did <= 0x7FFFFFFFFFFFFFFFULL) {
                    if (out->p2 == NULL) {
                        if (out->p5 == NULL && did == id) {
                            out->p2 = devKeys + j * 0x10;
                            out->len2 = 0x10;
                            out->len5 = 0x10;
                            out->p5 = discKey;
                            break;
                        }
                    }
                }
            }
        }
        if (out->p0 != NULL && out->p1 != NULL && out->p2 != NULL &&
            out->p3 != NULL && out->p4 != NULL && out->p5 != NULL) {
            break;
        }
    }

    if (out->p0 == NULL || out->p1 == NULL || out->p2 == NULL ||
        out->p3 == NULL || out->p4 == NULL || out->p5 == NULL) {
        return UMD_ERR_KEY;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman_spk", func_000067F8);
#endif

#if FW_VERSION == 150
s32 func_00006A84(void) {
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return 0x80211017;
    func_0000763C(0xF0003);
    func_00005E08();
    ret = func_00005CE4(3);
    if (ret != 0)
        return ret;
    return func_00005EAC(3, &reply, 0);
}
#else
s32 func_00006A84(void) {
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    func_00005E08();
    ret = func_00005CE4(3);
    if (ret != 0)
        return ret;
    return func_00005EAC(3, &reply, 0);
}
#endif

#if FW_VERSION == 150
s32 func_00006B08(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return 0x80211017;
    func_0000763C(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(4);
    if (ret != 0)
        return ret;
    return func_00005EAC(4, &reply, 0);
}
#else
s32 func_00006B08(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(4);
    if (ret != 0)
        return ret;
    return func_00005EAC(4, &reply, 0);
}
#endif

#if FW_VERSION == 150
s32 func_00006BB8(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return 0x80211017;
    func_0000763C(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(5);
    if (ret != 0)
        return ret;
    return func_00005EAC(5, &reply, 0);
}
#endif

#if FW_VERSION == 152
s32 func_00006BB8(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(5, 0x10, buf);
    if (ret != 0)
        return ret;
    sceKernelDcacheInvalidateRange(&D_0000EC30, 0x10);
    ret = func_00005CE4(5);
    if (ret != 0)
        return ret;
    return func_00005EAC(5, &reply, 0);
}
#endif

#if FW_VERSION == 151
s32 func_00006BB8(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(5);
    if (ret != 0)
        return ret;
    return func_00005EAC(5, &reply, 0);
}
#endif

#if FW_VERSION < 152
s32 func_00006C68(SceUmdDrive *drive, s32 a1, s32 size, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x12];
    void *buf = D_00012D00;
    s32 alarm;
    s32 ret;

    if (drive == NULL || buf == NULL)
        return 0x80010016;
    param.unk0 = a1;
    param.unk2 = size;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
    sceSysregAtaBusClockEnable();
    func_0000763C(0xF0013);
    if (sceUmdManGetIntrStateFlag() & 4)
        return 0x80211017;
    D_0000EC40 = 0;
    alarm = func_0000C174(10000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            func_00005E08();
            sceAtaDoSoftResetBit();
            alarm = func_0000C174(10000000);
        }
        if (sceUmdManMediaPresent(0) == 0)
            return 0x80210003;
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[0xC] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[0xC] == 0x3A) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        sceKernelDelayThread(1000);
    }
    func_0000C118(alarm);
    return ret;
}
#endif

#if FW_VERSION == 150
s32 func_00006E30(void) {
    u8 buf[0x30];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    func_0000763C(0xF0003);
    if (sceUmdManGetIntrStateFlag() & 4)
        return 0x80211017;
    ret = func_0000625C(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(9);
    if (ret != 0)
        return ret;
    return func_00005EAC(9, &reply, 0);
}
#endif

#if FW_VERSION == 152
s32 func_00006F84(SceUmdDrive *drive, s32 a1, s32 size, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x12];
    void *buf = D_00012D00;
    s32 alarm;
    s32 ret;

    if (drive == NULL || buf == NULL)
        return 0x80010016;
    param.unk0 = a1;
    param.unk2 = size;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
    sceSysregAtaBusClockEnable();
    func_0000763C(0xF0013);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    D_0000EC40 = 0;
    alarm = func_0000C174(10000000);
    memset(buf, 0, 0x8000);
    sceKernelDcacheInvalidateRange(buf, size << 11);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            func_00005E08();
            sceAtaDoSoftResetBit();
            alarm = func_0000C174(10000000);
        }
        if (sceUmdManMediaPresent(0) == 0)
            return 0x80210003;
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[0xC] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[0xC] == 0x3A) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        sceKernelDelayThread(1000);
    }
    func_0000C118(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 151
s32 func_00006E30(void) {
    u8 buf[0x30];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    func_0000763C(0xF0003);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    ret = func_0000625C(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(9);
    if (ret != 0)
        return ret;
    return func_00005EAC(9, &reply, 0);
}
#endif

s32 func_00006CE0(void) {
    u32 reply;
    s32 ret;

    func_0000763C(0xF0003);
    ret = func_00005CE4(0xB);
    if (ret != 0)
        return ret;
    return func_00005EAC(0xB, &reply, 0);
}

M2C_UNK *func_00006D6C(void) {
    return &D_00012CC0;
}

M2C_UNK *func_0000995C(void) {
    return &D_0000EBF0;
}

s32 func_00009968(void) {
    return 0;
}

s32 func_00009970(void *param) {
    return 0;
}

s32 func_00009978(s32 a1, void *param) {
    return 0;
}

M2C_UNK *func_00009980(void) {
    return &D_0000EC20;
}

M2C_UNK *func_0000998C(void) {
    return &D_0000EC30;
}

void func_00006F58(s64 arg) {
    s32 id;

    if (arg < 0) {
        switch ((s32)arg) {
        case 0x0:
            id = 0x10;
            break;
        case 0x1:
            id = 0x11;
            break;
        case 0x2:
            id = 0x12;
            break;
        case 0x3:
            id = 0x13;
            break;
        case 0x4:
            id = 0x14;
            break;
        case 0x5:
            id = 0x15;
            break;
        case 0x6:
            id = 0x16;
            break;
        case 0x7:
            id = 0x17;
            break;
        case 0x8:
            id = 0x18;
            break;
        case 0x9:
            id = 0x19;
            break;
        case 0xA:
            id = 0x1A;
            break;
        case 0xF:
            id = 0x1F;
            break;
        case 0x10:
            id = 0x40;
            break;
        case 0x11:
            id = 0x41;
            break;
        case 0x12:
            id = 0x42;
            break;
        case 0x13:
            id = 0x43;
            break;
        case 0x14:
            id = 0x44;
            break;
        case 0x15:
            id = 0x45;
            break;
        case 0x16:
            id = 0x46;
            break;
        case 0x17:
            id = 0x47;
            break;
        case 0x18:
            id = 0x48;
            break;
        case 0x19:
            id = 0x49;
            break;
        case 0x1A:
            id = 0x4A;
            break;
        case 0x1F:
            id = 0x4F;
            break;
        case 0x20:
            id = 0x20;
            break;
        case 0x21:
            id = 0x21;
            break;
        case 0x22:
            id = 0x22;
            break;
        case 0x23:
            id = 0x23;
            break;
        case 0x24:
            id = 0x24;
            break;
        case 0x25:
            id = 0x25;
            break;
        case 0x26:
            id = 0x26;
            break;
        case 0x27:
            id = 0x27;
            break;
        case 0x28:
            id = 0x28;
            break;
        case 0x29:
            id = 0x29;
            break;
        case 0x2A:
            id = 0x2A;
            break;
        case 0x2F:
            id = 0x2F;
            break;
        case 0x30:
            id = 0x100;
            break;
        case 0x31:
            id = 0x101;
            break;
        case 0x32:
            id = 0x102;
            break;
        case 0x33:
            id = 0x103;
            break;
        case 0x34:
            id = 0x104;
            break;
        case 0x35:
            id = 0x105;
            break;
        case 0x36:
            id = 0x106;
            break;
        case 0x37:
            id = 0x107;
            break;
        case 0x38:
            id = 0x108;
            break;
        case 0x39:
            id = 0x109;
            break;
        case 0x3A:
            id = 0x10A;
            break;
        case 0x3F:
            id = 0x10F;
            break;
        case 0x40:
            id = 0x200;
            break;
        case 0x41:
            id = 0x201;
            break;
        case 0x42:
            id = 0x202;
            break;
        case 0x43:
            id = 0x203;
            break;
        case 0x44:
            id = 0x204;
            break;
        case 0x45:
            id = 0x205;
            break;
        case 0x46:
            id = 0x206;
            break;
        case 0x47:
            id = 0x207;
            break;
        case 0x48:
            id = 0x208;
            break;
        case 0x49:
            id = 0x209;
            break;
        case 0x4A:
            id = 0x20A;
            break;
        case 0x4F:
            id = 0x20F;
            break;
        case 0x1000000F:
            id = 0x100F;
            break;
        case 0x1000001F:
            id = 0x200F;
            break;
        case 0x1000002F:
            id = 0x400F;
            break;
        case 0x1000003F:
            id = 0x1000F;
            break;
        case 0x1000004F:
            id = 0x2000F;
            break;
        case 0x20000000:
            id = 0x8F;
            break;
        default:
            id = 0;
            break;
        }
        func_00007328(id);
    }
}

void func_00007328(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000EC40 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_00007184(void) {
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(6, 1, func_00008284, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 2, func_000082AC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 3, func_000082D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 4, func_000082FC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 5, func_00008324, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 6, func_0000834C, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 7, func_000073D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    return 0;
}

s32 func_00009D24(void) {
    s32 var_v0;

    sceKernelDisableSubIntr(6, 1);
    sceKernelDisableSubIntr(6, 2);
    sceKernelDisableSubIntr(6, 3);
    sceKernelDisableSubIntr(6, 4);
    sceKernelDisableSubIntr(6, 5);
    sceKernelDisableSubIntr(6, 6);
    sceKernelDisableSubIntr(6, 7);
    var_v0 = sceKernelReleaseSubIntrHandler(6, 1);
    if (var_v0 >= 0) {
        var_v0 = sceKernelReleaseSubIntrHandler(6, 2);
        if (var_v0 >= 0) {
            var_v0 = sceKernelReleaseSubIntrHandler(6, 3);
            if (var_v0 >= 0) {
                var_v0 = sceKernelReleaseSubIntrHandler(6, 4);
                if (var_v0 >= 0) {
                    var_v0 = sceKernelReleaseSubIntrHandler(6, 5);
                    if (var_v0 >= 0) {
                        var_v0 = sceKernelReleaseSubIntrHandler(6, 6);
                        if (var_v0 >= 0) {
                            var_v0 = __builtin_allegrex_min(sceKernelReleaseSubIntrHandler(6, 7), 0);
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_000087C4(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (func_00005CE4(0xC) != 0) {
        func_000087C4(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}

void func_0000763C(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 |= mask;
    __asm__ volatile("sync");
}

s32 func_00007660(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        func_0000763C(0xF0003);
        ret = func_00005CE4(2);
        if (ret != 0)
            ret = func_000087C4(buf);
        else
            ret = func_00005EAC(2, buf, 0);
    }
    return ret;
}

void func_000076D4(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_000076F8(s32 cmd) {
    SceUmdManSpkInit param;
    u32 *key;
    u32 *iv;

    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    func_000076D4();
    sceKernelEnableIntr(6);
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    key = (u32 *)func_00006D6C();
    iv = (u32 *)func_0000995C();
    param.addr0[0] = key;
    param.len0[0] = 0x1C;
    key++;
    param.addr0[1] = key;
    param.len0[1] = 0;
    key++;
    param.addr0[2] = key;
    param.len0[2] = 0;
    key++;
    param.addr0[3] = key;
    param.len0[3] = 0;
    key++;
    param.addr0[4] = key;
    param.len0[4] = 0;
    key++;
    param.addr0[5] = key;
    param.len0[5] = 0;
    param.addr1[0] = iv;
    param.len1[0] = 0x1C;
    iv++;
    param.addr1[1] = iv;
    param.len1[1] = 0;
    iv++;
    param.addr1[2] = iv;
    param.len1[2] = 0;
    iv++;
    param.addr1[3] = iv;
    param.len1[3] = 0;
    if (func_00005BE8(cmd) >= 0)
        func_000081EC(&param);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    if (cmd == 0xB0)
        func_00007660();
    D_0000EC40 = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman_spk", func_000076F8);
#endif

#if FW_VERSION < 152
s32 func_00007894(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_000188D0, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION == 152
s32 sceUmdManSPKRestart(s32 cmd) {
    SceUmdManSpkInit param;
    u32 *key;
    u32 *iv;

    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    func_000076D4();
    sceKernelEnableIntr(6);
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    key = (u32 *)func_00006D6C();
    iv = (u32 *)func_0000995C();
    param.addr0[0] = key;
    param.len0[0] = 0x1C;
    key++;
    param.addr0[1] = key;
    param.len0[1] = 0;
    key++;
    param.addr0[2] = key;
    param.len0[2] = 0;
    key++;
    param.addr0[3] = key;
    param.len0[3] = 0;
    key++;
    param.addr0[4] = key;
    param.len0[4] = 0;
    key++;
    param.addr0[5] = key;
    param.len0[5] = 0;
    param.addr1[0] = iv;
    param.len1[0] = 0x1C;
    iv++;
    param.addr1[1] = iv;
    param.len1[1] = 0;
    iv++;
    param.addr1[2] = iv;
    param.len1[2] = 0;
    iv++;
    param.addr1[3] = iv;
    param.len1[3] = 0;
    if (func_00005BE8(cmd) >= 0)
        func_000081EC(&param);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    if (cmd == 0xB0)
        func_00007660();
    D_0000EC40 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", sceUmdManSPKRestart);
#endif

#if FW_VERSION >= 152
s32 func_00007BC8_v152(void) {
    return D_00012D00[0].numKeys; /* the format version */
}

void func_00007BD4(s32 arg0) {
    D_00011114 = arg0 + 0x30000;
}

s32 func_00007BE8(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_000110A0, &D_0000EC80, NULL), 0);
}
#endif

s32 func_000076B4(void) {
    return 0;
}

SceUmdKeyRecHdr *sceUmdManSPKGetMKI(void) {
    return D_00012D00;
}

SceUmdDevKeyTbl *func_000079B8(void) {
    return &D_0001AD8C;
}

void func_000079C4(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = v;
    __asm__ volatile("sync");
}

s32 func_000079E0(u32 *out) {
    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    return 0;
}

u32 func_00007A0C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00000;
}

u32 func_00007A1C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00004;
}

#if FW_VERSION < 152
s32 func_00007954(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00018 & 0x1FF;
    __asm__ volatile("sync");
    return (v == 0x111) ? 0xC0 : 0xB0;
}
#else
s32 func_00007954(void) {
    u32 v;
    s32 again = 0; /* loop form needed for the 1.52 scheduling */

    do {
        __asm__ volatile("sync");
        v = *(volatile u32 *)0xBDF00018 & 0x1FF;
        __asm__ volatile("sync");
    } while (again);
    if (v == 0x111)
        return 0xC0;
    return 0xB0;
}
#endif

#if FW_VERSION < 152
s32 func_0000A0B4(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00007CD0(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3) {
    __builtin_allegrex_sync();
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_spk", func_00007CD0);
#endif

void func_00007AF0(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 = v & 0xFFFF;
    __asm__ volatile("sync");
}

void func_00007B10(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00024 |= mask;
    __asm__ volatile("sync");
}

s32 func_00007B34(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF00044;
}

s32 func_00007B48(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF000B8;
}

s32 func_00007A74(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}

s32 func_00007B94(void) {
    s32 temp_s0;

    temp_s0 = func_00006CE0();
    sceKernelDeleteSema(D_00012C10);
    return temp_s0;
}

void func_00007BC8(u32 *src, u32 size) {
    u32 i;

    for (i = 0; i < size / 4; i++)
        D_00012CC0[i] = src[i];
}

void func_0000A2B8(s32 arg0, s32 arg1) {
    func_00007F24(arg0, arg1);
}

M2C_UNK *func_00007C24(void) {
    return &D_00012C20;
}

M2C_UNK *func_00007C30(void) {
    return &D_00012C00;
}

void func_00007C3C(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00094 = v & 1;
    __asm__ volatile("sync");
}

#if FW_VERSION == 152
s32 func_00007ED4(void) {
    return func_0000998C();
}
#endif

s32 func_0000A30C(void) {
    return D_0000EC40;
}

void func_00007B80(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF0002C |= mask;
    __asm__ volatile("sync");
}

void func_0000A33C(void) {
    sceKernelWaitSema(D_00012C10, 1, NULL);
}

void func_0000A364(void) {
    sceKernelSignalSema(D_00012C10, 1);
}

s32 func_00007CF4(s32 arg0) {
    u32 *p1 = (u32 *)func_00006D6C();
    u32 *p2 = (u32 *)func_0000995C();
    SceUmdManSpkInit st;
    s32 ret;

    st.addr0[0] = p1++;
    st.addr0[1] = p1++;
    st.addr0[2] = p1++;
    st.addr0[3] = p1++;
    st.addr0[4] = p1++;
    st.addr0[5] = p1;
    st.len0[0] = 0x1C;
    st.len0[1] = 0;
    st.len0[2] = 0;
    st.len0[3] = 0;
    st.len0[4] = 0;
    st.len0[5] = 0;
    st.addr1[0] = p2++;
    st.addr1[1] = p2++;
    st.addr1[2] = p2++;
    st.addr1[3] = p2;
    st.len1[0] = 0x1C;
    st.len1[1] = 0;
    st.len1[2] = 0;
    st.len1[3] = 0;

    ret = func_00005BE8(arg0);
    if (ret < 0) {
        return ret;
    }
    return func_000081EC(&st);
}

s32 func_00007DC0(void) {
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    func_000076D4();
    func_00007CF4(0xB0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    func_00007660();
    return 0;
}

s32 func_00007E38(s32 a, s32 b)
{
    SceUmdKeyRecHdr *mki = D_00012D00;
    s32 n = mki[1].numKeys;
    s32 r = func_00008374((SceUmdDiscKeyTbl *)&mki[2], n, a, b);
    if (r != 1)
        r = 0;
    return r;
}

#if FW_VERSION == 152
s32 sceUmdManSPKCheckAuth(void) {
    s32 cmp_tmp = func_00007BC8_v152() > 0x10001;
    return cmp_tmp == 0;
}

s32 sceUmdMan_driver_65D0DEC6(void) {
    return D_00011114 + 0xFFFD0000;
}

s32 sceUmdManGetFmtVersion(void) {
    return ((u32)func_00007BC8_v152() >> 16) & 1;
}
#else
s32 func_00007F24(u32 *stat, u32 *out) {
    func_00005F0C(stat);
    func_000087C4(out);
    if (*stat & 0x80000) {
        return 0x8021100A;
    } else if (*stat & 0x40000) {
        return 0x8021100B;
    } else if (*stat & 0x10000) {
        return 0x80211006;
    } else if (*stat & 0x20000) {
        return 0x8021100C;
    } else if (*stat & 1) {
        return 0;
    }
    return 0x80211006;
}
#endif

#if FW_VERSION == 152
s32 func_00007F24(u32 *stat, u32 *out) {
    func_00005F0C(stat);
    func_000087C4(out);
    if (*stat & 0x80000) {
        return 0x100A;
    } else if (*stat & 0x40000) {
        return 0x100B;
    } else if (*stat & 0x10000) {
        return 0x1006;
    } else if (*stat & 0x20000) {
        return 0x100C;
    } else if (*stat & 1) {
        return 0;
    }
    return 0x1006;
}
#endif

#if FW_VERSION < 152
s32 func_00007E18(s32 cmd, s32 a2) {
    u32 unk;
    u32 outBits;
    u32 timeout;
    u32 stat;
    s32 timer;
    s32 ret = 0;
    u32 cnt;

    func_00005F0C(&unk);
    switch (cmd) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 12:
        timeout = 3000000;
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (ret != 0) {
            return 0x802110B1;
        }
        goto check_stat;
    case 8:
    case 10:
        if (cmd != 8) {
            cnt = *(volatile u32 *)0xBDF00090;
            if (cnt >= 0x2000) {
                if (cnt <= 0xFFFF) {
                    timer = func_0000C174(60000000);
                } else if (cnt <= 0x1FFFF) {
                    timer = func_0000C174(90000000);
                } else if (cnt <= 0x3FFFF) {
                    timer = func_0000C174(120000000);
                } else if (cnt <= 0x7FFFF) {
                    timer = func_0000C174(150000000);
                } else {
                    timer = func_0000C174(180000000);
                }
            } else {
                timer = func_0000C174(30000000);
            }
        } else {
            timer = func_0000C174(30000000);
        }
    retry:
        timeout = 1000000;
        if (func_0000A920() == 1) {
            return 0x8001006E;
        }
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (!(outBits & 0x420)) {
            if (ret != 0) {
                if (ret == (s32)0x800201A8 && (*(volatile u8 *)0xBD70000E & 1)) {
                    func_0000C118(timer);
                    return 0x8021100F;
                }
                goto retry;
            }
            func_0000C118(timer);
        } else {
            func_0000C118(timer);
            return 0x80211020;
        }
    check_stat:
        ret = func_000087C4(&stat);
        if (stat != 0) {
            return ret;
        }
        break;
    case 1:
        sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, NULL);
        ret = func_000087C4(&stat);
        break;
    }
    return ret;
}
#else
s32 func_00007E18(s32 cmd, s32 a2) {
    u32 unk;
    u32 outBits;
    u32 timeout;
    u32 stat;
    s32 timer;
    s32 ret = 0;
    u32 cnt;

    func_00005F0C(&unk);
    switch (cmd) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 12:
        timeout = 3000000;
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (ret != 0) {
            return 0x10B1;
        }
        goto check_stat;
    case 8:
    case 10:
        if (cmd != 8) {
            cnt = *(volatile u32 *)0xBDF00090;
            if (cnt >= 0x2000) {
                if (cnt <= 0xFFFF) {
                    timer = func_0000C174(60000000);
                } else if (cnt <= 0x1FFFF) {
                    timer = func_0000C174(90000000);
                } else if (cnt <= 0x3FFFF) {
                    timer = func_0000C174(120000000);
                } else if (cnt <= 0x7FFFF) {
                    timer = func_0000C174(150000000);
                } else {
                    timer = func_0000C174(180000000);
                }
            } else {
                timer = func_0000C174(30000000);
            }
        } else {
            timer = func_0000C174(30000000);
        }
    retry:
        timeout = 1000000;
        if (func_0000A920() == 1) {
            goto timed_out;
        }
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (!(outBits & 0x420)) {
            if (ret != 0) {
                if (ret == (s32)0x800201A8 && (*(volatile u8 *)0xBD70000E & 1)) {
                    func_0000C118(timer);
                    return 0x100F;
                }
                goto retry;
            }
            func_0000C118(timer);
        } else {
            func_0000C118(timer);
            return 0x1020;
        }
    check_stat:
        ret = func_000087C4(&stat);
        if (stat != 0) {
            return ret;
        }
        break;
    case 1:
        sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, NULL);
        ret = func_000087C4(&stat);
        break;
    }
    return ret;
timed_out:
    func_00005E08();
    return 0x8001006E;
}
#endif

s32 func_000081EC(void *buf) {
    u32 reply;
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    func_0000763C(0xF0003);
    ret = func_0000625C(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(1);
    if (ret != 0)
        return ret;
    return func_00005EAC(1, &reply, 0);
}

s32 func_000080B8(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x80010016;
}

s32 func_00008284(void) {
    sceKernelSetEventFlag(D_00012C00, 0x10U);
    return 0;
}

s32 func_000082AC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x20U);
    return 0;
}

s32 func_000082D4(void) {
    sceKernelSetEventFlag(D_00012C00, 0x40U);
    return 0;
}

s32 func_000082FC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x80U);
    return 0;
}

s32 func_00008324(void) {
    sceKernelSetEventFlag(D_00012C00, 0x100U);
    return 0;
}

s32 func_0000834C(void) {
    sceKernelSetEventFlag(D_00012C00, 0x200U);
    return 0;
}

s32 func_00008374(SceUmdDiscKeyTbl *tbl, s32 n, s32 a, s32 b) {
    u32 i;
    SceUmdDiscKeyEnt *ent = tbl->ent;

    for (i = 0; i < n; i++) {
        if (func_000084A0(ent[i].idWords, a, b) == 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_00008410(s32 cmd, SceUmdSpkParam *spk) {
    u8 *p;

    if (cmd == 4) {
        p = (u8 *)func_00009980();
        spk->len[0] = 8;
    } else if (cmd == 5) {
        p = (u8 *)func_0000998C();
        spk->len[0] = 0x10;
    } else {
#if FW_VERSION < 152
        return 0x8021101D;
#else
        return 0x101D;
#endif
    }
    spk->addr[0] = p;
    spk->addr[1] = p + 4;
    spk->len[1] = 0;
    spk->addr[2] = p + 8;
    spk->len[2] = 0;
    spk->addr[3] = p + 12;
    spk->len[3] = 0;
    return 0;
}

s32 func_000084A0(UmdLbaKey entry, s32 arg2, s32 arg3) {
    if (entry.w.hi >= 0) {
        return 0;
    }
    return (arg2 | arg3) == entry.w.lo;
}

INCLUDE_RODATA("nonmatchings/umdman_spk", D_0000FC98);

INCLUDE_RODATA("nonmatchings/umdman_spk", D_0000FCB0);

s32 func_00008304(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0xF0:
        ret = func_00008A3C(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF1:
        ret = func_0000B308(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF2:
        ret = func_0000879C(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF3:
        ret = func_0000AFF0(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF4:
        ret = func_0000AF24(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF5:
    case 0xFA:
    case 0xFB:
        ret = func_000085D8(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF6:
    case 0xF7:
    case 0xF8:
        ret = func_0000896C(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xF9:
        ret = func_0000B3F4(drive, param);
        if (ret != 0)
            return ret;
        break;
    case 0xFC:
    case 0xFD:
        ret = func_000086D0(cmd, drive, param);
        if (ret != 0)
            return ret;
        break;
    default:
        Kprintf(D_0000FC98, D_0000FCB0, "_sceUmdManLPNCreateCmd", cmd);
        return 0x8021101D;
    }
    return 0;
}

s32 func_000085D8(s32 op, SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[0];
    drive->cmd->buf[2] = ((u16 *)param)[1] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[2];
    drive->cmd->buf[4] = ((u8 *)param)[7];
    drive->cmd->buf[5] = param[1] >> 16;
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[4];
    drive->cmd->buf[8] = ((u8 *)param)[11];
    drive->cmd->buf[9] = param[2] >> 16;
    drive->cmd->buf[10] = param[2] >> 8;
    drive->cmd->buf[11] = ((u8 *)param)[8];
    return ret;
}

s32 func_000086D0(s32 op, SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = 0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[1] >> 8;
    drive->cmd->buf[8] = param[1];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000879C(SceUmdDrive *drive, u16 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF2;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6] & 3;
    drive->cmd->buf[2] = param[2] >> 8;
    drive->cmd->buf[3] = param[2];
    drive->cmd->buf[4] = param[0] >> 8;
    drive->cmd->buf[5] = param[0];
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = param[1];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000AF24(SceUmdDrive *drive, u8 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF4;
                ret = 0;
                drive->cmd->buf[1] = *param;
                drive->cmd->buf[2] = 0;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_0000AFF0(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF3;
                ret = 0;
                drive->cmd->buf[1] = param->unk6;
                drive->cmd->buf[2] = param->unk0 >> 8;
                drive->cmd->buf[3] = param->unk0;
                drive->cmd->buf[4] = param->unk2 >> 8;
                drive->cmd->buf[5] = param->unk2;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_00008A3C(SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF0;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6];
    drive->cmd->buf[2] = ((u16 *)param)[2] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[4];
    drive->cmd->buf[4] = ((u8 *)param)[3];
    drive->cmd->buf[5] = param[0] >> 16;
    drive->cmd->buf[6] = param[0] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[0];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000896C(s32 cmd, SceUmdDrive *drive, void *param) {
    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = cmd;
    if (cmd == 0xF6) {
        drive->cmd->buf[1] = ((u8 *)param)[6];
        drive->cmd->buf[2] = *(u32 *)param >> 24;
        drive->cmd->buf[3] = *(u32 *)param >> 16;
        drive->cmd->buf[4] = *(u32 *)param >> 8;
        drive->cmd->buf[5] = *(u32 *)param;
    } else if (cmd == 0xF7 || cmd == 0xF8) {
        drive->cmd->buf[1] = *(u16 *)param >> 8;
        drive->cmd->buf[2] = *(u16 *)param;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
    } else {
        Kprintf(D_0000FC98, D_0000FCB0, "lepton_create_setupcmd", cmd);
        return 0x8021101D;
    }
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return 0;
}

s32 func_0000B308(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF1;
                ret = 0;
                drive->cmd->buf[1] = param->unk4;
                drive->cmd->buf[2] = param->unk5;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = param->unk0 >> 8;
                drive->cmd->buf[5] = param->unk0;
                drive->cmd->buf[6] = param->unk2 >> 8;
                drive->cmd->buf[7] = param->unk2;
                drive->cmd->buf[8] = param->unk6;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_0000B3F4(SceUmdDrive *drive, SceUmdCmdParam4 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF9;
                ret = 0;
                drive->cmd->buf[1] = param->unk0;
                drive->cmd->buf[2] = param->unk2 >> 8;
                drive->cmd->buf[3] = param->unk2;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}
