/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* compiler[150]: 1.5.1 */
/* cflags[100,102,103]: -O2 -frename-registers -g */
/* cflags: -O2 -frename-registers */
/* 1.00-1.03: own object, its (1.00) .rodata starts at 0xD780 after a gap up to the next 64-byte boundary
   (all .rodata in this module is 64-byte aligned per object; the prx has 8 GCC idents).
   -g: cc1 marks the start of the inlined spkCreateSync in func_000055F4 with a block label, which keeps the
   assembler from moving the 0xBDF0001C read into the delay slot of the following jal; no other code changes */
#include "common.h"
#include "umdman_decls.h"

#if FW_VERSION < 150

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
        sceUmdManSPKInitConfiguration();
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

/* size of the UMD drive table in idstorage (header 0xC0 + count * 20), rounded up to whole 512-byte leaves */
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

/* load the UMD drive table (size bytes, idstorage leaves 0x102...) into D_0000EC80 */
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
ok:
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = sceUmdManSetAlarm(320000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r)
            return 0x80211007;
    }
    sceUmdManCancelAlarm(alarm);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = func_0000C174(120000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r) {
            sceKernelClearEventFlag(D_00012C00, ~0x7F0);
            return 0x80211007;
        }
        sceKernelDelayThread(80);
    }
    func_0000C118(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = sceUmdManSetAlarm(240000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r)
            return 0x80211007;
        sceKernelDelayThread(80);
    }
    sceUmdManCancelAlarm(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION < 103
s32 sceUmdManSPKStopCmd(void) {
    u32 busy;
    u32 stat;
    u32 en;

    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    do {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
    } while (busy != 0);
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStopCmd(void) {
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

#if FW_VERSION < 103
s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    ret = func_0000A630(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA) {
        sceUmdManSPKStopCmd();
        sceAtaDoSoftResetBit();
        return 0x80211006;
    }
    ret = func_0000A630(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}
#endif

#if FW_VERSION < 150
u32 func_00005BD0(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    if (v & 1)
        return 1;
    return 0;
}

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

void func_00005F0C(u32 *out) {
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF00020;
    __asm__ volatile("sync");
}

s32 sceUmdManSPKSetupCmd(s32 cmd, s32 a1, void *param) {
    s32 ret = 0;

    if (sceAtaGetIntrFlag() == 1 && cmd == 10) {
        return (s32)0x80211006;
    }
    switch (cmd) {
    case 1:
        ret = func_00008F0C(param);
        break;
    case 2:
    case 3:
    case 6:
    case 7:
    case 11:
    case 12:
        break;
    case 4:
    case 5:
        ret = func_000091F8(param);
        break;
    case 8:
        ret = func_00009138(a1, param);
        break;
    case 9:
        if (D_00012D00 == NULL) {
            return (s32)0xC021A006;
        }
        if (&D_0001AD8C == NULL) {
            return (s32)0x80211020;
        }
        ret = func_000092A4(D_00012D00, &D_0001AD8C, param);
        if (ret != 0) {
            return ret;
        }
        ret = func_00006250(param);
        break;
    case 10:
        ret = func_00009018(a1, param);
        break;
    default:
        func_00009968();
        func_00009970(param);
        func_00009978(a1, param);
        break;
    }
    return ret;
}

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

s32 func_00006250(s32 *p) {
    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    return 0;
}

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

/* collects the key pointers and lengths for command 9 from the disc's and the drive's key tables */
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
    func_0000A918((s32)hdr++);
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
    ret = func_00009370((SceUmdDiscKeyTbl *)out->p4, num, (SceUmdDevKeyIds *)ret, n / 6 - 1, out);
    if (ret != 0)
        return ret;
    return 0;
}

s32 func_00009370(SceUmdDiscKeyTbl *disc, u32 numDisc, SceUmdDevKeyIds *dev, u32 numDev, SceUmdKeyPair *out) {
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

        func_00009998(id);
        discKey = discEnt[i].key;
        if (id < 0 && out->p1 == NULL && out->p3 == NULL) {
            for (j = 0; j < numDev; j++) {
                s64 did = devIds[j];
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
        } else if (id >= 0 && out->p2 == NULL && out->p5 == NULL) {
            for (j = 0; j < numDev; j++) {
                s64 did = devIds[j];
                if (did >= 0) {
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
        return 0xC021A006;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartStep1(void) {
    u32 reply;
    SceUmdDrive *drive;
    s32 ret;

    sceSysregAtaBusClockEnable();
    drive = sceUmdManGetUmdDrive(0);
    if (sceAtaGetIntrFlag() == 3)
        return 0;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKEndCmd(3, &reply, 0);
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(4, &reply, 0);
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u32 reply;
    SceUmdDrive *drive;
    s32 ret;

    sceSysregAtaBusClockEnable();
    drive = sceUmdManGetUmdDrive(0);
    if (sceAtaGetIntrFlag() == 3)
        return 0;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKEndCmd(4, &reply, 0);
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(4, &reply, 0);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(5, &reply, 0);
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u32 reply;
    SceUmdDrive *drive;
    s32 ret;

    sceSysregAtaBusClockEnable();
    drive = sceUmdManGetUmdDrive(0);
    if (sceAtaGetIntrFlag() == 3)
        return 0;
    sceKernelWaitSema(drive->semaId, 1, NULL);
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0) {
        sceKernelSignalSema(drive->semaId, 1);
        return ret;
    }
    ret = sceUmdManSPKEndCmd(5, &reply, 0);
    sceKernelSignalSema(drive->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(5, &reply, 0);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep4(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x20];
    s32 alarm;
    s32 ret;
    void *buf = D_00012D00;

    if (drive == NULL || buf == NULL) {
        return 0x80010016;
    }
    param.unk0 = a1;
    param.unk2 = a2;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
    sceUmdManSPKEnableIntr(0xF0013);
    sceUmdManSPKStopCmd();
    D_0000EC40 = 0;
    alarm = sceUmdManSetAlarm(0xE4E1C00);
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            return 0x8001006E;
        }
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[12] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
s32 sceUmdManSPKStartStep4(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x20];
    s32 alarm;
    s32 ret;
    void *buf = D_00012D00;

    if (drive == NULL || buf == NULL) {
        return 0x80010016;
    }
    param.unk0 = a1;
    param.unk2 = a2;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
#if FW_VERSION >= 103
    sceSysregAtaBusClockEnable();
#endif
    sceUmdManSPKEnableIntr(0xF0013);
#if FW_VERSION >= 103
    if (sceAtaGetIntrFlag() == 3) {
        return 0;
    }
    D_0000EC40 = 0;
    alarm = func_0000C174(5000000);
#else
    D_0000EC40 = 0;
    alarm = sceUmdManSetAlarm(1000000);
#endif
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x802110B1;
            break;
        }
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[12] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
#if FW_VERSION >= 103
        sceKernelDelayThread(1000);
#else
        sceKernelDelayThread(500);
#endif
    }
#if FW_VERSION >= 103
    func_0000C118(alarm);
#else
    sceUmdManCancelAlarm(alarm);
#endif
    return ret;
}
#endif

#if FW_VERSION < 103
s32 sceUmdManSPKStartStep5(void) {
    u8 buf[0x30];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(9);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(9, &reply, 0);
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartStep5(void) {
    u8 buf[0x30];
    u32 reply;
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    if (sceAtaGetIntrFlag() == 3)
        return 0;
    ret = sceUmdManSPKSetupCmd(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(9);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(9, &reply, 0);
}
#endif

#if FW_VERSION < 150
s32 func_00006CE0(void) {
    u32 reply;
    s32 ret;

    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(0xB);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(0xB, &reply, 0);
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
#endif

#if FW_VERSION == 100
void func_00009998(s64 arg) {
    s32 mediaType;
    u32 val;

    if (arg >= 0) {
        return;
    }
    mediaType = (s32)arg;
    Kprintf("MediaType %x\n", mediaType);
    switch (mediaType) {
    case 0x00: val = 0x10; break;
    case 0x01: val = 0x11; break;
    case 0x02: val = 0x12; break;
    case 0x0F: val = 0x1F; break;
    case 0x10: val = 0x40; break;
    case 0x11: val = 0x41; break;
    case 0x12: val = 0x42; break;
    case 0x1F: val = 0x4F; break;
    case 0x20: val = 0x20; break;
    case 0x21: val = 0x21; break;
    case 0x22: val = 0x22; break;
    case 0x2F: val = 0x2F; break;
    case 0x30: val = 0x100; break;
    case 0x31: val = 0x101; break;
    case 0x32: val = 0x102; break;
    case 0x3F: val = 0x10F; break;
    case 0x40: val = 0x200; break;
    case 0x41: val = 0x201; break;
    case 0x42: val = 0x202; break;
    case 0x4F: val = 0x20F; break;
    case 0x1000000F: val = 0x100F; break;
    case 0x1000001F: val = 0x200F; break;
    case 0x1000002F: val = 0x400F; break;
    case 0x1000003F: val = 0x1000F; break;
    case 0x1000004F: val = 0x2000F; break;
    case 0x20000000: val = 0x8F; break;
    default: val = 0; break;
    }
    func_00009B70(val);
}
#endif

#if FW_VERSION == 103
void func_00009998(s64 arg) {
    s32 mediaType;
    u32 val;

    if (arg >= 0) {
        return;
    }
    mediaType = (s32)arg;
    switch (mediaType) {
    case 0x00: val = 0x10; break;
    case 0x01: val = 0x11; break;
    case 0x02: val = 0x12; break;
    case 0x0F: val = 0x1F; break;
    case 0x10: val = 0x40; break;
    case 0x11: val = 0x41; break;
    case 0x12: val = 0x42; break;
    case 0x1F: val = 0x4F; break;
    case 0x20: val = 0x20; break;
    case 0x21: val = 0x21; break;
    case 0x22: val = 0x22; break;
    case 0x2F: val = 0x2F; break;
    case 0x30: val = 0x100; break;
    case 0x31: val = 0x101; break;
    case 0x32: val = 0x102; break;
    case 0x3F: val = 0x10F; break;
    case 0x40: val = 0x200; break;
    case 0x41: val = 0x201; break;
    case 0x42: val = 0x202; break;
    case 0x4F: val = 0x20F; break;
    case 0x1000000F: val = 0x100F; break;
    case 0x1000001F: val = 0x200F; break;
    case 0x1000002F: val = 0x400F; break;
    case 0x1000003F: val = 0x1000F; break;
    case 0x1000004F: val = 0x2000F; break;
    case 0x20000000: val = 0x8F; break;
    default: val = 0; break;
    }
    func_0000AD58(val);
}
#endif

#if FW_VERSION == 102
void func_00009998(s64 arg) {
    s32 mediaType;
    u32 val;

    if (arg >= 0) {
        return;
    }
    mediaType = (s32)arg;
    switch (mediaType) {
    case 0x00: val = 0x10; break;
    case 0x01: val = 0x11; break;
    case 0x02: val = 0x12; break;
    case 0x0F: val = 0x1F; break;
    case 0x10: val = 0x40; break;
    case 0x11: val = 0x41; break;
    case 0x12: val = 0x42; break;
    case 0x1F: val = 0x4F; break;
    case 0x20: val = 0x20; break;
    case 0x21: val = 0x21; break;
    case 0x22: val = 0x22; break;
    case 0x2F: val = 0x2F; break;
    case 0x30: val = 0x100; break;
    case 0x31: val = 0x101; break;
    case 0x32: val = 0x102; break;
    case 0x3F: val = 0x10F; break;
    case 0x40: val = 0x200; break;
    case 0x41: val = 0x201; break;
    case 0x42: val = 0x202; break;
    case 0x4F: val = 0x20F; break;
    case 0x1000000F: val = 0x100F; break;
    case 0x1000001F: val = 0x200F; break;
    case 0x1000002F: val = 0x400F; break;
    case 0x1000003F: val = 0x1000F; break;
    case 0x1000004F: val = 0x2000F; break;
    case 0x20000000: val = 0x8F; break;
    default: val = 0; break;
    }
    func_0000AD58(val);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AD58(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000EC40 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION == 100
void func_00009B70(u32 mask) {
    s32 intr = sceKernelCpuSuspendIntr();

    Kprintf("MEDIATYPE %x\n", mask);
    D_0000EC40 |= mask;
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
s32 func_00008284(s32 unused, s32 *arg) {
    sceKernelSetEventFlag(D_00012C00, 0x10);
    if (*arg == 0xA && sceAtaIsNormalDriveStat(0) == 0)
        sceUmdManSPKStopCmd();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000073D4(s32 unused, s32 *arg) {
    u32 st[2];
    s32 ret;

    func_000087C4(&st[0]);
    if (*arg == 8 || *arg == 0xA) {
    } else if (*arg == 6 || *arg == 7) {
        if (sceUmdManSPKStartCmd(0xC) != 0)
            func_000087C4(&st[1]);
    }
    ret = sceKernelSetEventFlag(D_00012C00, 0x400);
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_000087C4(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (sceUmdManSPKStartCmd(0xC) != 0) {
        func_000087C4(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_000087C4(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (sceUmdManSPKStartCmd(0xC) != 0) {
        func_000087C4(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}
#endif

#if FW_VERSION < 150
void sceUmdManSPKEnableIntr(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 |= mask;
    __asm__ volatile("sync");
}

s32 sceUmdManSPKAuthentication(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        sceUmdManSPKEnableIntr(0xF0003);
        ret = sceUmdManSPKStartCmd(2);
        if (ret != 0)
            ret = func_000087C4(buf);
        else
            ret = sceUmdManSPKEndCmd(2, buf, 0);
    }
    return ret;
}

void sceUmdManSPKInitConfiguration(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B128(s32 cmd) {
    SceUmdManSpkInit param;
    u32 *key;
    u32 *iv;

    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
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
        sceUmdManSPKAuthentication();
    D_0000EC40 = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00009FC4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_0000EC10, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION == 103
s32 func_00009FC4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_00013390, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION == 102
s32 func_00009FC4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_00013390, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION < 150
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

s32 func_0000A084(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00018 & 0x1FF;
    __asm__ volatile("sync");
    return (v == 0x111) ? 0xC0 : 0xB0;
}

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

s32 sceUmdManSPKStartStep0(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep1(void) {
    u8 buf[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(3, buf, 0);
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep1(void) {
    u8 buf[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(3, buf, 0);
}
#endif

#if FW_VERSION < 150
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

s32 func_0000A30C(void) {
    return D_0000EC40;
}

void sceUmdManSPKDisableIntr(u32 mask) {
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
#endif

#if FW_VERSION == 100
s32 func_00007DC0(s32 arg0) {
    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
    sceKernelEnableIntr(6);
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    func_00007CF4(arg0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    sceUmdManSPKAuthentication();
    D_0000EC40 = 0;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00007DC0(void) {
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
    func_00007CF4(0xB0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    sceUmdManSPKAuthentication();
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00007DC0(void) {
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
    func_00007CF4(0xB0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    sceUmdManSPKAuthentication();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00007E38(s32 a, s32 b)
{
    SceUmdKeyRecHdr *mki = D_00012D00;
    s32 n = mki[1].numKeys;
    s32 r = func_00008374((SceUmdDiscKeyTbl *)&mki[2], n, a, b);
    if (r != 1)
        r = 0;
    return r;
}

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

#if FW_VERSION == 100
/* Wait until command cmd is done and return its error code (a2 is not used). Commands 8 and 10 (spin-up) get a deadline that
   depends on the sector position; the others a fixed one. The status check stands after the retry loop, and
   the fixed-timeout commands jump to it. The 30-second alarm call is written twice, once per failing condition: reproduces
   the original source. */
s32 func_0000A630(s32 cmd, s32 a2) {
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
        timeout = 20000000;
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        sceKernelClearEventFlag(D_00012C00, ~0x430);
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
        if (func_0000C1B8() == 1) {
            sceKernelClearEventFlag(D_00012C00, ~0x430);
            if (cmd == 8) {
                goto timed_out;
            }
            return 0x8001006E;
        }
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (ret != 0) {
            sceKernelClearEventFlag(D_00012C00, ~outBits);
            if (ret == (s32)0x800201A8 && (*(volatile u8 *)0xBD70000E & 1)) {
                return 0x8021100F;
            }
            goto retry;
        }
        sceKernelClearEventFlag(D_00012C00, ~outBits);
        func_0000C118(timer);
    check_stat:
        ret = func_000087C4(&stat);
        if (stat != 0) {
            return ret;
        }
        break;
    case 1:
        sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, NULL);
        sceKernelClearEventFlag(D_00012C00, ~0x430);
        ret = func_000087C4(&stat);
        break;
    }
    return ret;
timed_out:
    return 0x802110B1;
}
#endif

#if FW_VERSION == 103
s32 func_0000A630(s32 cmd, s32 a2) {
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
        if (func_0000C1B8() == 1) {
            if (cmd == 8) {
                goto timed_out;
            }
            return 0x8001006E;
        }
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (ret != 0) {
            if (ret == (s32)0x800201A8) {
                u8 status = *(volatile u8 *)0xBD70000E;
                if (status & 1) {
                    Kprintf("BUG: WorkAround %x\n", status);
                    func_0000C118(timer);
                    return 0x8021100F;
                }
            }
            goto retry;
        }
        func_0000C118(timer);
    check_stat:
        ret = func_000087C4(&stat);
        if (stat != 0) {
            return ret;
        }
        break;
    timed_out:
        return 0x802110B1;
    case 1:
        sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, NULL);
        ret = func_000087C4(&stat);
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 102
/* Wait until command cmd is done and return its error code (a2 is not used). Commands 8 and 10 (spin-up) get a deadline that
   depends on the sector position; the others a fixed one. The status check stands after the retry loop, and
   the fixed-timeout commands jump to it. The 30-second alarm call is written twice, once per failing condition: reproduces
   the original source. */
s32 func_0000A630(s32 cmd, s32 a2) {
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
        timeout = 100000;
        if (func_0000C1B8() == 1) {
            if (cmd == 8) {
                goto timed_out;
            }
            return 0x8001006E;
        }
        ret = sceKernelWaitEventFlag(D_00012C00, 0x430, 1, &outBits, &timeout);
        if (ret != 0) {
            if (ret == (s32)0x800201A8 && (*(volatile u8 *)0xBD70000E & 1)) {
                func_0000C118(timer);
                return 0x8021100F;
            }
            goto retry;
        }
        func_0000C118(timer);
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
    return 0x802110B1;
}
#endif

#if FW_VERSION < 150
s32 func_000081EC(void *buf) {
    u32 reply;
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(1);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(1, &reply, 0);
}

s32 func_0000A918(s32 arg0) {
    return (-(arg0 != 0) & 0x7FFEFFEA) - 0x7FFEFFEA;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00008284(void) {
    sceKernelSetEventFlag(D_00012C00, 0x10U);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000082AC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x20U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000082D4(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x40U), 0);
}
#endif

#if FW_VERSION == 103
s32 func_000082D4(void) {
    sceKernelSetEventFlag(D_00012C00, 0x40U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_000082D4(void) {
    sceKernelSetEventFlag(D_00012C00, 0x40U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000082FC(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x80U), 0);
}
#endif

#if FW_VERSION == 103
s32 func_000082FC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x80U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_000082FC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x80U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00008324(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x100U), 0);
}
#endif

#if FW_VERSION == 103
s32 func_00008324(void) {
    sceKernelSetEventFlag(D_00012C00, 0x100U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00008324(void) {
    sceKernelSetEventFlag(D_00012C00, 0x100U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000834C(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x200U), 0);
}
#endif

#if FW_VERSION == 103
s32 func_0000834C(void) {
    sceKernelSetEventFlag(D_00012C00, 0x200U);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_0000834C(void) {
    sceKernelSetEventFlag(D_00012C00, 0x200U);
    return 0;
}
#endif

#if FW_VERSION < 150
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

s32 func_00008410(s32 n, struct UmdManBuf8410 *out)
{
    u8 *base;

    if (n == 4) {
        base = (u8 *)func_00009980();
        out->count = 8;
    } else if (n == 5) {
        base = (u8 *)func_0000998C();
        out->count = 16;
    } else {
        return 0x8021101D;
    }
    out->p0 = base;
    out->p1 = base + 4;
    out->p2 = base + 8;
    out->unk14 = 0;
    out->unk18 = 0;
    out->p3 = base + 12;
    out->unk1C = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
/* Does the table entry match ref? The sign bit of the high word marks a valid entry; the low word holds a
   block address in bits 4-27 and, overlapping it, a 16-bit value compared with the high word of ref. */
s32 func_000084A0(UmdLbaKey entry, UmdLbaKey ref) {
    UmdLbaKey key;
    UmdLbaKey mask = entry; /* only the low word is replaced and used: reproduces the original source */

    mask.w.lo = 0xFFFFFF0;
    key.w.hi = entry.w.hi;
    key.w.lo = entry.w.lo & mask.w.lo;
    if (key.w.hi >= 0) {
        return 0;
    }
    if (key.w.lo == ref.w.lo) {
        if ((entry.w.lo & 0xFFFF) == ref.w.hi) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000084A0(UmdLbaKey entry, s32 arg2, s32 arg3) {
    if (entry.w.hi >= 0) {
        return 0;
    }
    return (arg2 | arg3) == entry.w.lo;
}
#endif

#if FW_VERSION == 102
s32 func_000084A0(UmdLbaKey entry, s32 arg2, s32 arg3) {
    if (entry.w.hi >= 0) {
        return 0;
    }
    return (arg2 | arg3) == entry.w.lo;
}
#endif

#if FW_VERSION < 150
s32 sceUmdManLPNCreateCmd(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0xF0:
        ret = func_00008A3C(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF1:
        ret = func_0000B308(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF2:
        ret = func_0000879C(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF3:
        ret = func_0000AFF0(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF4:
        ret = func_0000AF24(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF5:
    case 0xFA:
    case 0xFB:
        ret = func_000085D8(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF6:
    case 0xF7:
    case 0xF8:
        ret = func_0000B1C0(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xF9:
        ret = func_0000B3F4(drive, param);
        if (ret != 0)
            return ret;
        return 0;
    case 0xFC:
    case 0xFD:
        ret = func_000086D0(cmd, drive, param);
        if (ret != 0)
            return ret;
        return 0;
    default:
        return (s32)0x8021101D;
    }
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

s32 func_0000B1C0(s32 cmd, SceUmdDrive *drive, u8 *p) {
    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || p == NULL) {
        return 0x80010016;
    }
    drive->cmd->buf[0] = cmd;
    if (cmd == 0xF6) {
        drive->cmd->buf[1] = p[6];
        drive->cmd->buf[2] = p[3];
        drive->cmd->buf[3] = (*(u32 *)&p[0]) >> 16;
        drive->cmd->buf[4] = (*(u32 *)&p[0]) >> 8;
        drive->cmd->buf[5] = p[0];
    } else if (cmd == 0xF7 || cmd == 0xF8) {
        drive->cmd->buf[1] = (*(u16 *)&p[0]) >> 8;
        drive->cmd->buf[2] = p[0];
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
    } else {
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

s32 sceUmdManLPNAssertWakeup(void) {
    return sceUmdAssertLeptonWakeup();
}

s32 sceUmdManLPNReadAlive(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}

s32 sceUmdManLPNNegateWakeup(void) {
    return sceUmdNegateLeptonWakeup();
}

s32 sceUmdManLPNSetVersion(SceUmdDrive *drive)
{
    u8 buf[0x38];
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceUmdManGetInquiry(drive, 0x38, buf);
    if (ret != 0)
        return ret;
    D_0000FC80[0] = *(u32 *)&buf[0x24];
    D_0000FC80[1] = *(u32 *)&buf[0x28];
    D_0000FC80[2] = *(u32 *)&buf[0x2C];
    D_0000FC80[3] = *(u32 *)&buf[0x30];
    D_0000FC80[4] = *(u32 *)&buf[0x34];
    return 0;
}

u32 *sceUmdManLPNGetVersion(void) {
    return D_0000FC80;
}

s32 func_0000B5A4(const SceUmdBlock256 *src) {
    if (src == NULL)
        return 0x80010016;
    D_0000FCC0 = *src;
}

M2C_UNK *func_0000B634(void) {
    return &D_0000FCC0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManPowerOnOff(s32 on, s32 b) {
    s32 prio;
    SceUID thid;
    s32 ret;

    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    prio = sceKernelGetThreadCurrentPriority();
    thid = sceKernelGetThreadId();
    sceKernelChangeThreadPriority(thid, 8);
    if (on == 1) {
        sceSysregAtaIoEnable();
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret != 1) {
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
        }
        sceUmdManSetPowerOnOffStat(1);
    } else {
        if (sceSysconGetLeptonPowerCtrl() == 0) {
            sceUmdManSetPowerOnOffStat(0);
        } else {
            sceUmdManChangePowerMode(sceUmdManGetUmdDrive(0), 0x100);
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceAtaDisableClkIo(0x80);
            sceAta_driver_4D225674();
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_000019DC(0);
        }
    }
    sceKernelChangeThreadPriority(thid, prio);
    return 0;
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
s32 sceUmdManPowerOnOff(s32 on, s32 b) {
    s32 prio;
    SceUID thid;
    SceAtaAhbBlock *ahb;
    SceUmdDrive *drive;
    s32 ret;

    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    prio = sceKernelGetThreadCurrentPriority();
    thid = sceKernelGetThreadId();
    sceKernelChangeThreadPriority(thid, 8);
    if (on == 1) {
        ahb = sceAtaAhbGetAtaBlock();
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret != 1) {
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            sceAtaEnableClkIo(0x80);
            func_0000B128(0xB0);
            sceAta_driver_4222D6F3();
            sceKernelDelayThread(4300000);
            sceAtaAhbSetPioTiming(ahb->mode, ahb->pio);
            if (ahb->dma & 0x20) {
                sceAtaAhbSetMDMATiming(ahb->mode, ahb->dma & 7);
            } else if (ahb->dma & 0x40) {
                sceAtaAhbSetUDMATiming(ahb->mode, 0);
            }
            if (ahb->pioCtl != 0) {
                sceAtaAhbSetPioCtl(ahb->pioCtl, 1, 2);
            } else {
                sceAtaAhbSetPioCtl(0, 0, 0);
            }
            sceAtaAhbSetAHBCtl(ahb->ahb0, ahb->ahb1, ahb->ahb2);
            sceUmdManSetPowerOnOffStat(1);
            sceUmdManGpioSetup();
            sceUmdUseUMDDetectIntr();
            sceUmdEnableUMDDetectIntr();
        } else {
            sceUmdManSetPowerOnOffStat(1);
        }
    } else if (on == -1) {
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret != 1) {
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                sceKernelChangeThreadPriority(thid, prio);
                return ret;
            }
        }
        sceUmdManSetPowerOnOffStat(1);
#if FW_VERSION == 103
    } else if (on == 0x1000) {
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret == 0) {
            sceUmdManSetPowerOnOffStat(0);
        } else {
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_00002F04(0);
        }
    } else if (on == 0x2000) {
        ret = sceSysconGetLeptonPowerCtrl();
        if (ret == 0) {
            sceUmdManSetPowerOnOffStat(0);
        } else {
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceAtaDisableClkIo(0x80);
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_00002F04(0);
        }
#endif
    } else {
        ret = sceSysconGetLeptonPowerCtrl();
#if FW_VERSION == 103
        if (ret != 0) {
            drive = sceUmdManGetUmdDrive(0);
            func_0000CCC0(drive, 0x20);
            func_0000CCC0(drive, 0x100);
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceAta_driver_4D225674();
            sceAtaDisableClkIo(0x80);
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_00002F04(0);
        } else {
            sceUmdManSetPowerOnOffStat(0);
        }
#else
        if (ret == 0) {
            sceUmdManSetPowerOnOffStat(0);
        } else {
            drive = sceUmdManGetUmdDrive(0);
            func_0000CCC0(drive, 0x100);
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
            func_0000C390();
            sceAta_driver_4D225674();
            sceAtaDisableClkIo(0x80);
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
            sceUmdManSetPowerOnOffStat(0);
            func_00002F04(0);
        }
#endif
    }
    sceKernelChangeThreadPriority(thid, prio);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_0000CB04(s32 driveNo) {
    SceUmdDrive *drive;
    SceUmdEventCmd param;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;
    s32 stat;

    if ((u32)driveNo >= 2)
        return 0x80010013;
    drive = sceUmdManGetUmdDrive(driveNo);
    param.unk3 = 1;
    param.unk2 = 4;
    param.len = 8;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(5000);
    }
    sceUmdManCancelAlarm(alarm);
    stat = buf[5];
    if ((sceKernelDipswAll() & 0x10000) != 0) {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
            drive->unk4 = 8;
            break;
        case 3:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 5:
            drive->unk4 = 2;
            break;
        case 2:
        case 6:
            drive->unk4 = 8;
            break;
        case 7:
            drive->unk4 = 0x10;
            break;
        case 8:
            drive->unk4 = 0x20;
            break;
        case 3:
        case 9:
        case 10:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}

s32 func_0000CCC0(SceUmdDrive *drive, s32 mode) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = func_0000CB04(drive->ataDrive->driveId);
    if (ret != 0)
        return ret;
    if (drive->unk4 == mode)
        return 0;
    param[0] = 1;
    param[2] = 0;
    if ((sceKernelDipswAll() & 0x10000) != 0) {
        switch (mode) {
        case 8:
            param[1] = 0x20;
            break;
        case 0x40:
            param[1] = 0x30;
            break;
        case 0x100:
            param[1] = 0x50;
            return 0;
        default:
            return 0x80010016;
        }
        alarm = sceUmdManSetAlarm(5000000);
        for (;;) {
            if (sceUmdManGetCommandTimerFlag() == 1) {
                sceAtaDoSoftResetBit();
                alarm = sceUmdManSetAlarm(1000000);
            }
            ret = sceUmdExecStartStopUnitCmd(drive, param);
            if (ret == 0)
                break;
            if (ret == 0x8021100F)
                sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        drive->unk4 = mode;
        sceUmdManCancelAlarm(alarm);
    } else {
        if (mode != 0x100 && sceAtaGetIntrFlag() != 0x10) {
            func_0000C370();
            func_0000C31C();
            sceUmdEnableUMDDetectIntr();
        }
        switch (mode) {
        case 8:
            param[1] = 0x20;
            ret = func_0000D118(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_0000D118(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_0000D118(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            sceUmdDisableUMDDetectIntr();
            ret = func_0000CF18(drive, param);
            break;
        default:
            return 0x80010016;
        }
    }
    if (ret == 0)
        drive->unk4 = mode;
    return ret;
}

s32 func_0000CF18(SceUmdDrive *drive, u8 *param) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        } else if (ret == 0) {
            if ((buf[4] & 0xF) == 1 && buf[5] == 4)
                break;
            sceKernelDelayThread(1000);
            continue;
        }
        sceKernelDelayThread(50000);
    }
    {
        u8 stat = *(volatile u8 *)0xBD700007; /* ATA alternate status, only read */
    }
    sceUmdManCancelAlarm(alarm);
    while (sceUmdManLPNReadAlive() != 0)
        ;
    func_0000C350();
    sceKernelDelayThread(10000);
    return 0;
}

s32 func_0000D118(SceUmdDrive *drive, u8 *param, s32 stat) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(15000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0) {
            if ((buf[4] & 0xF) == 1 && buf[5] == stat)
                break;
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(1000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}

s32 func_0000D2E8(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 save) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    cmd.flags = 8;
    cmd.page = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0)
        cmd.len = 0x1C;
    else
        cmd.len = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
    }
    sceUmdManCancelAlarm(alarm);
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0)
        return ret;
    cmd.flags = (save & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0)
        cmd.len = 0x1C;
    else
        cmd.len = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_0000CB04(s32 driveNo) {
    SceUmdDrive *drive;
    SceUmdEventCmd param;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;
    s32 stat;

    if ((u32)driveNo >= 2)
        return 0x80010013;
    drive = sceUmdManGetUmdDrive(driveNo);
    param.unk3 = 1;
    param.unk2 = 4;
    param.len = 8;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(5000);
    }
    sceUmdManCancelAlarm(alarm);
    stat = buf[5];
    if ((sceKernelDipswAll() & 0x10000) != 0) {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
            drive->unk4 = 8;
            break;
        case 3:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 5:
            drive->unk4 = 2;
            break;
        case 2:
        case 6:
            drive->unk4 = 8;
            break;
        case 7:
            drive->unk4 = 0x10;
            break;
        case 8:
            drive->unk4 = 0x20;
            break;
        case 3:
        case 9:
        case 10:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}

s32 func_0000CCC0(SceUmdDrive *drive, s32 mode) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = func_0000CB04(drive->ataDrive->driveId);
    if (ret != 0)
        return ret;
    if (drive->unk4 == mode)
        return 0;
    param[0] = 1;
    param[2] = 0;
    if ((sceKernelDipswAll() & 0x10000) != 0) {
        switch (mode) {
        case 8:
            param[1] = 0x20;
            break;
        case 0x40:
            param[1] = 0x30;
            break;
        case 0x100:
            param[1] = 0x50;
            return 0;
        default:
            return 0x80010016;
        }
        alarm = sceUmdManSetAlarm(5000000);
        for (;;) {
            if (sceUmdManGetCommandTimerFlag() == 1) {
                sceAtaDoSoftResetBit();
                alarm = sceUmdManSetAlarm(1000000);
            }
            ret = sceUmdExecStartStopUnitCmd(drive, param);
            if (ret == 0)
                break;
            if (ret == 0x8021100F)
                sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        drive->unk4 = mode;
        sceUmdManCancelAlarm(alarm);
    } else {
        if (mode != 0x100 && sceAtaGetIntrFlag() != 0x10) {
            func_0000C370();
            func_0000C31C();
            sceUmdEnableUMDDetectIntr();
        }
        switch (mode) {
        case 8:
            param[1] = 0x20;
            ret = func_0000D118(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_0000D118(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_0000D118(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            sceUmdDisableUMDDetectIntr();
            ret = func_0000CF18(drive, param);
            break;
        default:
            return 0x80010016;
        }
    }
    if (ret == 0)
        drive->unk4 = mode;
    return ret;
}

s32 func_0000CF18(SceUmdDrive *drive, u8 *param) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        } else if (ret == 0) {
            if ((buf[4] & 0xF) == 1 && buf[5] == 4)
                break;
            sceKernelDelayThread(1000);
            continue;
        }
        sceKernelDelayThread(50000);
    }
    {
        u8 stat = *(volatile u8 *)0xBD700007; /* ATA alternate status, only read */
    }
    sceUmdManCancelAlarm(alarm);
    while (sceUmdManLPNReadAlive() != 0)
        ;
    func_0000C350();
    sceKernelDelayThread(10000);
    return 0;
}

s32 func_0000D118(SceUmdDrive *drive, u8 *param, s32 stat) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(2000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(3000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0) {
            if ((buf[4] & 0xF) == 1 && buf[5] == stat)
                break;
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(1000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}

s32 func_0000D2E8(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 save) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    cmd.flags = 8;
    cmd.page = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0)
        cmd.len = 0x1C;
    else
        cmd.len = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
    }
    sceUmdManCancelAlarm(alarm);
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0)
        return ret;
    cmd.flags = (save & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0)
        cmd.len = 0x1C;
    else
        cmd.len = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManGetPowerStat(s32 id) {
    SceUmdEventCmd cmd;
    u8 buf[0x10];
    SceUmdDrive *drive;
    u8 stat;

    if ((u32)id >= 2) {
        return 0x80010013;
    }
    drive = sceUmdManGetUmdDrive(id);
    cmd.unk3 = 1;
    cmd.unk2 = 4;
    cmd.len = 8;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) == 0) {
            break;
        }
        sceKernelDelayThread(30);
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
    stat = buf[5];
    if (sceKernelDipswAll() & 0x10000) {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
            drive->unk4 = 8;
            break;
        case 3:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
        case 6:
            drive->unk4 = 8;
            break;
        case 3:
        case 9:
        case 10:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        case 5:
            drive->unk4 = 2;
            break;
        case 7:
            drive->unk4 = 0x10;
            break;
        case 8:
            drive->unk4 = 0x20;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}

s32 sceUmdManChangePowerMode(SceUmdDrive *drive, s32 mode) {
    u8 param[4];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    ret = sceUmdManGetPowerStat(drive->ataDrive->driveId);
    if (ret != 0) {
        return ret;
    }
    if (drive->unk4 == mode) {
        return 0;
    }
    param[0] = 1;
    param[2] = 0;
    if (sceKernelDipswAll() & 0x10000) {
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            break;
        case 0x40:
            param[1] = 0x30;
            break;
        case 0x100:
            param[1] = 0x50;
            return 0;
        default:
            return 0x80010016;
        }
        while (sceUmdExecStartStopUnitCmd(drive, param) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        drive->unk4 = mode;
        return 0;
    } else {
        if (mode != 0x100 && sceAtaGetIntrFlag() != 0x10) {
            ((s32 (*)(void))func_0000C370)();
            ((s32 (*)(void))func_0000C31C)();
            sceUmdEnableUMDDetectIntr();
        }
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            ret = func_0000BC1C(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_0000BC1C(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_0000BC1C(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            sceUmdDisableUMDDetectIntr();
            ret = func_0000BAE8(drive, param);
            break;
        default:
            return 0x80010016;
        }
        if (ret == 0) {
            drive->unk4 = mode;
        }
        return ret;
    }
}

s32 func_0000BAE8(SceUmdDrive *drive, void *arg1) {
    struct {
        u16 len;
        u8 unk2;
        u8 unk3;
    } cmd;
    u8 buf[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(5000);
    }
    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 4;
    while (1) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(5000);
            continue;
        }
        if ((buf[4] & 0xF) == 1 && buf[5] == 4) {
            break;
        }
        sceKernelDelayThread(5000);
    }
    (void)*(volatile u8 *)0xBD700007;
    while (sceUmdManLPNReadAlive() != 0) {
    }
    func_0000C350();
    sceKernelDelayThread(10000);
    return 0;
}

s32 func_0000BC1C(SceUmdDrive *drive, void *arg1, u32 expected) {
    u8 cmd[0x10];
    u8 resp[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    cmd[3] = 1;
    *(u16 *)&cmd[0] = 8;
    cmd[2] = 4;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, cmd, resp) == 0 && (resp[4] & 0xF) == 1 && resp[5] == expected) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
}

s32 sceUmdMan_driver_F4AFF62D(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    cmd.flags = 8;
    cmd.page = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    while (sceUmdExecModSenseCmd(drive, &cmd, buf) != 0)
        ;
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0) {
        return ret;
    }
    cmd.flags = (a5 & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    for (;;) {
        if (sceUmdExecModSelectCmd(drive, &cmd, buf) == 0) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
}
#endif

#if FW_VERSION < 150
void sceUmdManSetPowerOnOffStat(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FDC0 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetPowerOnOffStat(void) {
    return D_0000FDC0;
}

s32 sceUmdManGetPower(void) {
    return D_0000FDC0 == 1;
}

s32 func_00009FF4(s32 type, u32 a, u32 b, u32 c, u32 d, u8 *out) {
    out[0xB] = 2;
    out[0xC] = a >> 24;
    out[0xD] = a >> 16;
    out[0xE] = a >> 8;
    out[0xF] = a;
    if (type == 0xB0) {
        out[0x14] = b >> 24;
        out[0x15] = b >> 16;
        out[0x16] = b >> 8;
        out[0x17] = b;
        out[0x18] = c >> 24;
        out[0x19] = c >> 16;
        out[0x1A] = c >> 8;
        out[0x1B] = c;
    } else if (type == 0xC0) {
        out[0x10] = d >> 24;
        out[0x11] = d >> 16;
        out[0x12] = d >> 8;
        out[0x13] = d;
    } else
        return 0x80010016;
    return 0;
}

s32 func_0000BF5C(void) {
    void *arg = func_00007C24();
    s32 ret;

    ret = func_0000C01C();
    if (ret != 0)
        return ret;
    ret = sceKernelRegisterIntrHandler(6, 1, func_0000A190, arg, D_0000E900);
    if (ret < 0)
        return ret;
    ret = func_00007184();
    if (ret != 0)
        return ret;
    ret = func_0000BFF0();
    if (ret != 0)
        return ret;
    return sceKernelEnableIntr(6);
}

s32 func_0000BFF0(void) {
    return sceKernelRegisterSubIntrHandler(4, 0x18, sceUmdManLeptonAliveOnOff, 0);
}

s32 func_0000C01C(void) {
    s32 id = sceSTimerAlloc();

    if (id < 0)
        return id;
    if (id > 0)
        D_0000FE00 = id;
    sceSTimerSetPrscl(D_0000FE00, 1, 0x200);
    func_0000C06C(0);
    return 0;
}

void func_0000C06C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGpioIntrStart(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x18);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 sceUmdManCancelAlarm(s32 arg0) {
    func_0000C06C(0);
    return sceKernelCancelAlarm(arg0);
}

void func_0000C118(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}

s32 sceUmdManSetAlarm(u32 arg0) {
    func_0000C06C(0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}

s32 func_0000C174(u32 arg0) {
    D_0001BE68 = 0;
    return sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}

s32 sceUmdMan_driver_0BDD5754(void) {
    return D_0000FE00;
}

s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0000FE10;
}

s32 func_0000C1B8(void) {
    return D_0001BE68;
}

void sceUmdManSetCommandTimer(s32 arg0) {
    sceSTimerSetHandler(D_0000FE00, arg0, &func_0000FB38, 0);
}

void sceUmdManStartCommandTimer(void) {
    func_0000C06C(0);
    sceSTimerStartCount(D_0000FE00);
}

void sceUmdManStopCommandTimer(void) {
    sceSTimerStopCount(D_0000FE00);
    sceSTimerResetCount(D_0000FE00);
}

void sceUmdManGpioIntrStop(void) {
    sceKernelDisableSubIntr(4, 0x18);
}

void func_0000C270(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
}

void func_0000C2A8(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}

s32 func_0000C2C8(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009D24();
    sceSTimerFree(D_0000FE00);
    return sceKernelDisableIntr(6);
}

void func_0000C31C(void) {
    if (sceGpioSetPortMode(0x18, 1) >= 0) {
        sceGpioSetIntrMode(0x18, 4);
    }
}

void func_0000C350(void) {
    sceGpioSetPortMode(0x18, 2);
}

void func_0000C370(void) {
    sceGpioSetPortMode(0x19, 0);
}

void func_0000C390(void) {
    sceGpioSetPortMode(0x19, 2);
}

s32 func_0000A190(s32 arg0, s32 arg1, s32 arg2) {
    func_0000C424(arg0, arg1, arg2);
    return -1;
}

u32 func_0000B2FC(void *common) {
    func_0000C06C(1);
    return 0;
}

u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}

s32 func_0000FB38(void) {
    func_0000C06C(1);
    return 0;
}

s32 func_0000C424(s32 intr, s32 *arg1, s32 arg2) {
    u32 stat;
    s32 ret;

    func_00005F0C(&stat);
    if (stat & 2) {
        sceUmdManSPKDisableIntr(2);
        ret = sceKernelCallSubIntrHandler(intr, 2, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(2);
            return ret;
        }
        func_00007B10(2);
    }
    if (stat & 0x10) {
        sceUmdManSPKDisableIntr(0x10);
        ret = sceKernelCallSubIntrHandler(intr, 3, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10);
            return ret;
        }
        func_00007B10(0x10);
    }
    if (stat & 0x20) {
        sceUmdManSPKDisableIntr(0x20);
        ret = sceKernelCallSubIntrHandler(intr, 4, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20);
            return ret;
        }
        func_00007B10(0x20);
    }
    if (stat & 0x40) {
        sceUmdManSPKDisableIntr(0x40);
        ret = sceKernelCallSubIntrHandler(intr, 5, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40);
            return ret;
        }
        func_00007B10(0x40);
    }
    if (stat & 0x80) {
        sceUmdManSPKDisableIntr(0x80);
        ret = sceKernelCallSubIntrHandler(intr, 6, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80);
            return ret;
        }
        func_00007B10(0x80);
    }
    if (stat & 0x20000) {
        sceUmdManSPKDisableIntr(0x20000);
        func_00007B10(0x20000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20000);
            return ret;
        }
        func_00007B10(0x20000);
    }
    if (stat & 0x40000) {
        sceUmdManSPKDisableIntr(0x40000);
        func_00007B10(0x40000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40000);
            return ret;
        }
        func_00007B10(0x40000);
    }
    if (stat & 0x80000) {
        sceUmdManSPKDisableIntr(0x80000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80000);
            return ret;
        }
        func_00007B10(0x80000);
    }
    if (stat & 1) {
        sceUmdManSPKDisableIntr(1);
        ret = sceKernelCallSubIntrHandler(intr, 1, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(1);
            return ret;
        }
        func_00007B10(1);
        return 0;
    }
    if (stat & 0x10000) {
        sceUmdManSPKDisableIntr(0x10000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10000);
            return ret;
        }
        func_00007B10(0x10000);
    }
    return 0;
}
#endif
