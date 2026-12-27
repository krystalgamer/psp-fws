/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "hpremote_decls.h"

/* the 1.00 UART ring indices are read through a volatile view */
#define HP ((volatile struct D_00002080_s *)&D_00002080)

/* gp switch whose callee loads must stay after it (memory clobber) */
static inline u32 hprmSetGpMem(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp" : "=r"(old));
    asm volatile("move $gp, %0" : : "r"(gp) : "memory");
    return old;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/hpremote", D_00002104);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002108);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000211C);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002134);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002148);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002164);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002184);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000219C);

INCLUDE_RODATA("nonmatchings/hpremote", D_000021B4);

INCLUDE_RODATA("nonmatchings/hpremote", D_000021CC);

INCLUDE_RODATA("nonmatchings/hpremote", D_000021E4);

INCLUDE_RODATA("nonmatchings/hpremote", D_000021F4);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002214);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000221C);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000226C);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000227C);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000234C);

INCLUDE_RODATA("nonmatchings/hpremote", D_0000236C);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002370);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002374);

INCLUDE_RODATA("nonmatchings/hpremote", D_00002378);

INCLUDE_RODATA("nonmatchings/hpremote", D_000023A8);

INCLUDE_RODATA("nonmatchings/hpremote", D_000023AC);

INCLUDE_RODATA("nonmatchings/hpremote", D_000023B0);

INCLUDE_RODATA("nonmatchings/hpremote", D_000023B8);

INCLUDE_RODATA("nonmatchings/hpremote", D_000023D8);
#endif

INCLUDE_RODATA("nonmatchings/hpremote", D_00001FD8);

#if FW_VERSION < 300
s32 func_000013F0(void);
s32 func_00000290(void);
void func_000001FC(s32 connected, s32 arg1);
void func_000013AC(s32 v);
s32 func_00000484(SceSize args, void *argp);
extern char D_00001FD8[];

s32 sceHprmInit(void)
{
    s32 i;
    u8 c;
    s32 r;

    memset(&D_00002080, 0, 0x1F0);
    for (i = 0; i < 32; i++)
        D_00002080.cbIds[i] = -1;
    sceSysregUartClkEnable(4);
    func_000001B8();
    sceKernelRegisterIntrHandler(0x24, 1, func_000013F0, NULL, NULL);
    sceKernelEnableIntr(0x24);
    sceKernelRegisterSubIntrHandler(0x1E, 0x18, func_00000290, NULL);
    sceKernelEnableSubIntr(0x1E, 0x18);
    D_00002080.evf = sceKernelCreateEventFlag("SceHprm", 0x201, 0, NULL);
    r = sceSysconGetHPConnect();
    D_00002080.unk1A6 = r;
    c = r;
    if (c == 1) {
        sceKernelSetEventFlag(D_00002080.evf, 1);
        D_00002080.connect[0] = c;
        D_00002080.connect[1] = -1;
        D_00002080.connect[2] = -1;
    } else if (c == 0) {
        sceKernelSetEventFlag(D_00002080.evf, 2);
        D_00002080.connect[0] = 0;
        D_00002080.connect[1] = 0;
        D_00002080.connect[2] = 0;
    }
    D_00002080.connectPending = 1;
    D_00002080.unk1A7 = sceSysconGetHRPowerStatus();
    sceSysconSetHPConnectCallback(func_000001FC, NULL);
    sceSysconSetHRPowerCallback(func_000013AC, NULL);
    sceKernelRegisterSysEventHandler(D_00002030);
    D_00002080.thread = sceKernelCreateThread(D_00001FD8, func_00000484, 0x6F, 0x800, 1, NULL);
    sceHprmSetIdleCancelKey(0x3D);
    sceKernelStartThread(D_00002080.thread, 0, NULL);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmInit);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/hpremote", sceHprmResume);
#endif

void func_000001B8(void) {
    volatile u32 *hw = (volatile u32 *)0xBE500000;

    hw[12] = 0x300;
    hw[9] = 0x138;
    hw[10] = 0x20;
    hw[11] = 0x70;
    hw[13] = 0;
    hw[14] = 0x10;
    hw[1] = hw[1];
    hw[12] = 0x301;
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/hpremote", func_00000368);

INCLUDE_ASM("nonmatchings/hpremote", func_000003D4);
#endif

#if FW_VERSION < 310
void func_000001FC(s32 connected, s32 arg1) {
    D_00002080.unk1A6 = connected;
    if (connected != 0) {
        sceKernelSetEventFlag(D_00002080.evf, 1);
        sceKernelClearEventFlag(D_00002080.evf, ~2);
        D_00002080.connect[1] = -1;
        D_00002080.connect[0] = 1;
        D_00002080.connect[2] = -1;
    } else {
        sceKernelSetEventFlag(D_00002080.evf, 2);
        sceKernelClearEventFlag(D_00002080.evf, ~1);
        D_00002080.connect[0] = 0;
        D_00002080.connect[1] = 0;
        D_00002080.connect[2] = 0;
    }
    D_00002080.connectPending = 1;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", func_000001FC);
#endif

#if FW_VERSION < 310
s32 func_00000290(void) {
    struct D_00002080_s *p;
    u32 oldGp;

    func_0000030C();
    p = &D_00002080;
    if (p->connectPending != 0) {
        p->connectPending = 0;
        if (p->connectFunc != NULL) {
            oldGp = hprmSetGpMem(p->connectGp);
            ((void (*)(s32, s32, s32, void *))p->connectFunc)(p->connect[0], p->connect[1], p->connect[2], p->connectArg);
            pspSetGp(oldGp);
        }
        func_00000B40();
    }
    return -1;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", func_00000290);
#endif

#if FW_VERSION <= 152
s32 func_0000030C(void) {
    s32 got;
    u16 c;
#if FW_VERSION == 150 || FW_VERSION == 152
    s32 intr = sceKernelCpuSuspendIntr();
#endif

    while (!(*(volatile u32 *)0xBE500018 & 0x20) && HP->txCount != 0) {
        *(volatile u32 *)0xBE500000 = D_00002080.txBuf[HP->txHead];
        HP->txHead = (HP->txHead + 1) % 128;
        HP->txCount--;
    }
    got = 0;
    while (!(*(volatile u32 *)0xBE500018 & 0x10) && HP->rxCount < 128) {
        c = *(volatile u32 *)0xBE500000;
        if (!(c & 0xF00)) {
            got = 1;
            D_00002080.rxBuf[HP->rxTail] = c;
            HP->rxTail = (HP->rxTail + 1) % 128;
            HP->rxCount++;
        }
    }
    if (got)
        sceKernelSetEventFlag(D_00002080.evf, 0x10);
#if FW_VERSION == 150 || FW_VERSION == 152
    sceKernelCpuResumeIntr(intr);
#endif
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_0000030C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/hpremote", func_0000070C);
#endif

#if FW_VERSION == 100
#define HPREMOTE_RETRY 1
#else
#define HPREMOTE_RETRY 2
#endif

#if FW_VERSION <= 152
s32 func_00000484(SceSize args, void *argp) {
    u8 pkt[0x40];
    u8 buf[0x40];
    u32 bits;
    s32 timeout;
    u32 mask;
    s32 ret;
    s32 cmd;
    s32 pktType;
    s32 count;
    u32 key;
    u32 changed;
    volatile u32 *hw;

    sceSysregUartIoDisable(4);
    sceSysconCtrlHRPower(0);
    if (sceSysconGetHPConnect() != 0) {
        D_00002080.state = 4;
        D_00002080.retry = HPREMOTE_RETRY;
        mask = 0;
        timeout = 1000000;
    } else {
        D_00002080.state = 2;
        mask = 1;
        timeout = -1;
    }
    for (;;) {
        bits = 0;
        if (timeout == 0) {
            sceKernelPollEventFlag(D_00002080.evf, 0x80000008, 1, &bits);
        } else if (timeout < 0) {
            sceKernelWaitEventFlag(D_00002080.evf, mask | 0x80000008, 1, &bits, NULL);
        } else {
            sceKernelWaitEventFlag(D_00002080.evf, mask | 0x80000008, 1, &bits, &timeout);
        }
        if (bits & 8) {
            if (sceSysconGetHPConnect() != 0) {
                D_00002080.state = 3;
            } else {
                D_00002080.state = 2;
                sceKernelClearEventFlag(D_00002080.evf, ~8);
            }
        } else if (D_00002080.state >= 3 && (bits & 2)) {
            D_00002080.state = 0;
        } else if (D_00002080.state >= 7 && sceSysconGetHRPowerStatus() == 0) {
            D_00002080.state = 0;
        }
        if ((s32)bits < 0) {
            break;
        }
        timeout = 0;
        switch (D_00002080.state) {
        case 0:
            func_00000AE4();
            sceSysregUartIoDisable(4);
            sceSysconCtrlHRPower(0);
            D_00002080.state = 1;
            mask = 2;
            break;
        case 1:
            if (bits & 2) {
                D_00002080.state = 2;
                mask = 1;
                timeout = -1;
            } else {
                mask = 2;
                timeout = -1;
            }
            break;
        case 2:
            if (bits & 1) {
                D_00002080.state = 4;
                D_00002080.retry = HPREMOTE_RETRY;
            } else {
                mask = 1;
                timeout = -1;
            }
            break;
        case 3:
            sceKernelClearEventFlag(D_00002080.evf, ~8);
            func_00000AE4();
            sceSysregUartIoDisable(4);
            sceSysconCtrlHRPower(0);
            D_00002080.state = 4;
            mask = 0;
            timeout = 1000000;
            break;
        case 4:
            ret = sceSysconCtrlHRPower(1);
            if (ret == 0x80250083) {
                mask = 0;
                timeout = 1000000;
            } else {
                D_00002080.state = 5;
                mask = 4;
                timeout = 2000000;
            }
            break;
        case 5:
            if (bits & 4) {
                s32 intr;

                D_00002080.state = 6;
                mask = 0x112;
                D_00002080.txSeq = 1;
                D_00002080.unk1A5 = 0;
                intr = sceKernelCpuSuspendIntr();
                HP->rxHead = 0;
                HP->rxTail = 0;
                HP->rxCount = 0;
                HP->txHead = 0;
                HP->txTail = 0;
                HP->txCount = 0;
                hw = (volatile u32 *)0xBE500000;
                while (!(hw[6] & 0x10)) {
                    hw[0];
                }
                hw[1] = 0;
                sceKernelClearEventFlag(D_00002080.evf, ~0x10);
                sceKernelCpuResumeIntr(intr);
                sceSysregUartIoEnable(4);
            } else {
                D_00002080.state = 3;
            }
            break;
        case 6:
            ret = func_00001658(pkt, sizeof(pkt), 1);
            if (ret < 0) {
                D_00002080.connectPending = 1;
                D_00002080.connect[1] = 0;
                D_00002080.connect[2] = 0;
                if (D_00002080.retry != 0) {
                    D_00002080.retry--;
                    D_00002080.state = 3;
                } else {
                    D_00002080.state = 0;
                }
                break;
            }
            pktType = pkt[1] & 0xFE;
            if (pktType == 0x80) {
                D_00002080.model[0] = pkt[2];
                D_00002080.model[1] = pkt[3];
                D_00002080.model[2] = pkt[4];
            } else if (pktType == 0x82) {
                if (D_00002080.model[1] >= 1 && D_00002080.model[1] <= 3) {
                    D_00002080.unk1B8[0] = pkt[2];
                    D_00002080.unk1B8[1] = pkt[3];
                    D_00002080.unk1B8[2] = pkt[4];
                }
                D_00002080.state = 8;
            } else {
                Kprintf("Unknown packet: 0x%02X\n", pktType);
            }
            break;
        case 7:
            break;
        case 8:
            ret = func_00001418(D_00001F50, 2);
            if (ret < 0) {
                D_00002080.state = 3;
            } else {
                D_00002080.retry = HPREMOTE_RETRY;
                D_00002080.state = 9;
                D_00002080.connect[1] = D_00002080.connectPending = 1;
            }
            break;
        case 9: {
            s32 intr;

            intr = sceKernelCpuSuspendIntr();
            func_0000030C();
            count = HP->rxCount;
            sceKernelCpuResumeIntr(intr);
            if (count != 0) {
                D_00002080.state = 10;
            } else {
                ret = func_00001418(D_00001F54, 2);
                if (ret == -1) {
                    D_00002080.state = 10;
                } else if (ret < 0) {
                    D_00002080.state = 3;
                } else {
                    mask = 0x112;
                    timeout = 1000000;
                }
            }
            break;
        }
        case 10:
            ret = func_00001658(buf, sizeof(buf), 0);
            if (ret == -1) {
                D_00002080.state = 9;
                break;
            }
            if (ret == -2) {
                D_00002080.state = 3;
                break;
            }
            cmd = buf[1] & 0xFE;
            if (cmd == 0x80 || cmd == 0x82) {
                D_00002080.state = 6;
                D_00002080.txSeq = 1;
                D_00002080.unk1A5 = 0;
                break;
            }
            if (cmd == 0x84) {
                s32 intr;

                intr = sceKernelCpuSuspendIntr();
                key = (buf[3] << 8) | buf[2];
                changed = D_00002080.key ^ key;
                D_00002080.latch[2] |= key;
                D_00002080.latch[3] |= ~key;
                D_00002080.latch[0] |= changed & key;
                D_00002080.latch[1] |= changed & ~key;
                D_00002080.key = key;
                D_00002080.latchCount++;
                sceKernelCpuResumeIntr(intr);
                if (changed & 0x300) {
                    D_00002080.connectPending = 1;
#if FW_VERSION < 150
                    D_00002080.connect[0] = __builtin_allegrex_ext(key, 8, 1);
                    D_00002080.connect[2] = __builtin_allegrex_ext(key, 9, 1);
#endif
                }
#if FW_VERSION >= 150
                D_00002080.connect[0] = __builtin_allegrex_ext(key, 8, 1);
                D_00002080.connect[2] = __builtin_allegrex_ext(key, 9, 1);
#endif
                if (changed & D_00002080.idleCancelKey) {
                    if (sceSysconGetHoldSwitch() == 0) {
                        sceKernelPowerTick(1);
                    }
                }
                func_00000B40();
            }
            D_00002080.state = 9;
            break;
        }
    }
    sceSysregUartIoDisable(4);
    if (sceSysconGetHRPowerStatus() == 1) {
        sceSysconCtrlHRPower(0);
    }
    return 0;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", func_00000484);
#endif

#if FW_VERSION < 282
s32 func_00000AE4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    D_00002080.unk1D8 = 1;
    D_00002080.unk1C4 = 0;
    D_00002080.unk1D0 = 0;
    D_00002080.unk1D4 = 0;
    D_00002080.unk1C8 = 0;
    D_00002080.unk1CC = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 func_00000AF4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002080, s32, 0x1F4) = 1;
    M2C_VFIELD(&D_00002080, s32, 0x1E0) = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1EC) = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1F0) = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1E4) = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1E8) = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 func_00000AF4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002080, s32, 0x1E4) = 1;
    D_00002080.unk1D0 = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1DC) = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1E0) = 0;
    D_00002080.unk1D4 = 0;
    D_00002080.unk1D8 = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00000AF4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002080, s32, 0x1E0) = 1;
    D_00002080.unk1CC = 0;
    D_00002080.unk1D8 = 0;
    M2C_VFIELD(&D_00002080, s32, 0x1DC) = 0;
    D_00002080.unk1D0 = 0;
    D_00002080.unk1D4 = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00000AF4(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    D_00002080.unk1D8 = 1;
    D_00002080.unk1C4 = 0;
    D_00002080.unk1D0 = 0;
    D_00002080.unk1D4 = 0;
    D_00002080.unk1C8 = 0;
    D_00002080.unk1CC = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION < 310
void func_00000B40(void) {
    void *base = &D_00002080;
    s32 state;
    s32 i;
    SceUID *cb;

    state = 0;
    if (((SceHpRemoteState *)base)->unk1E1 == 1)
        state = 1;
    if (((SceHpRemoteState *)base)->unk1E2 == 1)
        state |= 2;
    if (((SceHpRemoteState *)base)->unk1E3 == 1)
        state |= 4;
    cb = (SceUID *)((u8 *)base + 0x124);
    for (i = 0x1F; i >= 0; i--) {
        if (*cb >= 0)
            sceKernelNotifyCallback(*cb, state);
        cb++;
    }
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_00000B40);
#endif

#if FW_VERSION <= 152
/* a user-mode caller may only register callbacks created with attr bit 1 */
static inline u8 isCbAccessible(SceSysmemUidCB *cbCb) {
    s32 ok;

    if (k1IsUserMode()) {
#if FW_VERSION == 152
        ok = (cbCb->attr >> 1) & 1;
#else
        ok = 0;
        if (cbCb->attr & 2) {
            ok = 1;
        }
#endif
    } else {
        ok = 1;
    }
    return ok;
}

/* 1.00 returns SCE_ERROR_PRIV_REQUIRED even after registering */

s32 sceHprmRegisterCallback(s32 slot, SceUID cb) {
    SceSysmemUidCB *cbCb;
    s32 intr;
    u32 oldK1 = shiftK1Noreorder();

    if (slot < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    if (k1IsUserMode() && slot >= 16) {
        goto fail;
    }
    if (sceKernelGetThreadmanIdType(cb) != 8) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (sceKernelGetUIDcontrolBlock(cb, &cbCb) != 0) {
        goto fail;
    }
    if (isCbAccessible(cbCb)) {
        intr = sceKernelCpuSuspendIntr();
        if (D_00002080.cbIds[slot] < 0) {
            D_00002080.cbIds[slot] = cb;
        }
        sceKernelCpuResumeIntr(intr);
    }
fail:
    setK1(oldK1);
    return 0x80000023;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmRegisterCallback);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/hpremote", sceHprm_driver_FD7DE6CD);

INCLUDE_ASM("nonmatchings/hpremote", sceHprmUpdateCableType);
#endif

#if FW_VERSION < 201
s32 sceHprmUnregitserCallback(s32 id) {
    u32 oldK1;

    oldK1 = shiftK1();
    if (id < 0)
        return 0x80000102;
    if (k1IsUserMode() && id >= 16)
        return 0x80000023;
    if (D_00002080.cbIds[id] >= 0)
        D_00002080.cbIds[id] = -1;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", sceHprmUnregitserCallback);
#endif

#if FW_VERSION < 310
s32 sceHprmGetModel(s32 *a, s32 *b, s32 *c) {
    SceHpRemoteState *base = (SceHpRemoteState *)(&D_00002080);
    if (base->unk1E2 != 1)
        return 0x80000025;
    if (a != NULL)
        *a = base->unk1AC;
    if (b != NULL)
        *b = base->unk1B0;
    if (c != NULL)
        *c = base->unk1B4;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmGetModel);
#endif

#if FW_VERSION >= 350
s32 sceHprmReset(void) {
    sceKernelSetEventFlag(D_00002198, 8U);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 sceHprmSetIdleCancelKey(s32 arg0) {
    D_0000213C = arg0;
    return 0;
}
#else
s32 sceHprmSetIdleCancelKey(s32 arg0) {
    D_0000225C = arg0;
    return 0;
}
#endif

#if FW_VERSION < 271
s32 sceHprmPeekCurrentKey(u32 *key) {
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (k1IsUserMode() && (s32)key < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode())
        *key = D_00002124 & 0xBD;
    else
        *key = D_00002124;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmPeekCurrentKey);
#endif

#if FW_VERSION < 271
s32 sceHprmPeekLatch(u32 *latch) {
    u32 oldK1;
    s32 intr;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode() && (s32)latch < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode()) {
        u32 c = D_00002080.latch[2], e = D_00002080.latch[3], a = D_00002080.latch[0], b = D_00002080.latch[1];
        latch[2] = c & 0xBD;
        latch[3] = e & 0xBD;
        latch[0] = a & 0xBD;
        latch[1] = b & 0xBD;
    } else {
        latch[0] = *(volatile u32 *)&D_00002080.latch[0];
        latch[1] = *(volatile u32 *)&D_00002080.latch[1];
        latch[2] = *(volatile u32 *)&D_00002080.latch[2];
        latch[3] = *(volatile u32 *)&D_00002080.latch[3];
    }
    ret = D_00002080.latchCount;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmPeekLatch);
#endif

#if FW_VERSION < 271
s32 sceHprmReadLatch(u32 *latch) {
    u32 oldK1;
    s32 intr;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode() && (s32)latch < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode()) {
        u32 c = D_00002080.latch[2], e = D_00002080.latch[3], a = D_00002080.latch[0], b = D_00002080.latch[1];
        latch[2] = c & 0xBD;
        latch[3] = e & 0xBD;
        latch[0] = a & 0xBD;
        latch[1] = b & 0xBD;
    } else {
        latch[0] = *(volatile u32 *)&D_00002080.latch[0];
        latch[1] = *(volatile u32 *)&D_00002080.latch[1];
        latch[2] = *(volatile u32 *)&D_00002080.latch[2];
        latch[3] = *(volatile u32 *)&D_00002080.latch[3];
    }
    *(volatile u32 *)&D_00002080.latch[0] = 0;
    *(volatile u32 *)&D_00002080.latch[1] = 0;
    *(volatile u32 *)&D_00002080.latch[2] = 0;
    *(volatile u32 *)&D_00002080.latch[3] = 0;
    ret = D_00002080.latchCount;
    D_00002080.latchCount = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmReadLatch);
#endif

s32 module_start(void) {
    sceHprmInit();
    return 0;
}

s32 module_reboot_before(void) {
    SceHpRemoteState *base;
    sceKernelUnregisterSysEventHandler(&D_00002030);
    base = (SceHpRemoteState *)(&D_00002080);
    sceKernelSetEventFlag(base->evFlagId, 0x80000000);
    sceKernelWaitThreadEnd(base->thid, 0);
    sceKernelDeleteThread(base->thid);
    sceKernelDeleteEventFlag(base->evFlagId);
    sceKernelReleaseSubIntrHandler(0x1E, 0x18);
    sceKernelReleaseIntrHandler(0x24);
    sceSysconSetHPConnectCallback(0, 0);
    sceSysregUartIoDisable(4);
    return 0;
}

s32 sceHprmEnd(void) {
    SceHpRemoteState *base;
    sceKernelUnregisterSysEventHandler(&D_00002030);
    base = (SceHpRemoteState *)(&D_00002080);
    sceKernelSetEventFlag(base->evFlagId, 0x80000000);
    sceKernelWaitThreadEnd(base->thid, 0);
    sceKernelDeleteThread(base->thid);
    sceKernelDeleteEventFlag(base->evFlagId);
    sceKernelReleaseSubIntrHandler(0x1E, 0x18);
    sceKernelReleaseIntrHandler(0x24);
    sceSysconSetHPConnectCallback(0, 0);
    sceSysregUartIoDisable(4);
    return 0;
}

#if FW_VERSION >= 350
s32 sceHprmSuspend(void) {
    D_000025B4 = 1;
    sceSysregUartIoDisable(4);
    sceSysregUartClkEnable(4);
    return 0;
}
#endif

#if FW_VERSION == 340
s32 sceHprmSuspend(void) {
    D_00002244_v340 = 1;
    sceSysregUartIoDisable(4);
    sceSysregUartClkEnable(4);
    return 0;
}
#endif

#if FW_VERSION == 330
s32 sceHprmSuspend(void) {
    D_00002244_v330 = 1;
    sceSysregUartIoDisable(4);
    sceSysregUartClkEnable(4);
    return 0;
}
#endif

#if FW_VERSION < 330
s32 sceHprmSuspend(void) {
    sceSysregUartIoDisable(4);
    sceSysregUartClkEnable(4);
    return 0;
}
#endif

#if FW_VERSION < 103
s32 sceHprmResume(void) {
    sceSysregUartClkEnable(4);
    func_000001B8();
    sceKernelSetEventFlag(D_00002078, 8);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 330
s32 sceHprmResume(void) {
    s32 power;

    sceSysregUartClkEnable(4);
    func_000001B8();
    sceKernelSetEventFlag(D_00002080.evf, 8);
    power = sceSysconGetHRPowerStatus();
    D_00002080.unk1A7 = power;
    if (power != 0)
        sceKernelSetEventFlag(D_00002080.evf, 4);
    else
        sceKernelClearEventFlag(D_00002080.evf, ~4);
    func_000001FC(sceSysconGetHPConnect(), 0);
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", sceHprmResume);
#endif

#if FW_VERSION < 310
s32 sceHprmSetConnectCallback(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002080;
    M2C_VFIELD(base, void *, 0x1E4) = func;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0x1EC) = arg;
    M2C_VFIELD(base, u32, 0x1E8) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", sceHprmSetConnectCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
u8 sceHprmGetHpDetect(void) {
    return D_00002176;
}
#endif

#if FW_VERSION < 282
s32 sceHprmIsHeadphoneExist(void) {
    return (s32) D_00002141;
}

s32 sceHprmIsRemoteExist(void) {
    return __builtin_allegrex_max(D_00002142, 0);
}

s32 sceHprmIsMicrophoneExist(void) {
    return __builtin_allegrex_max(D_00002143, 0);
}

s32 sceHprmReset(void) {
    sceKernelSetEventFlag(D_00002078, 8U);
    return 0;
}

s32 sceHprmGetInternalState(s32 **arg0) {
    if (arg0 != NULL) {
        *arg0 = (s32 *) &D_00002080;
    }
    return D_00002080.unk120;
}

s32 sceHprmGetIdleCancelKey(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0000213C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
s32 func_00001250(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x1000C:
        sceHprmResume();
        break;
    case 0x400C:
        sceSysregUartIoDisable(4);
        sceSysregUartClkEnable(4);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00001250(s32 ev) {
    if (ev == 0x400C) {
        sceSysregUartIoDisable(4);
        sceSysregUartClkEnable(4);
    } else if (ev == 0x1000C) {
        sceSysregUartClkEnable(4);
        func_000001B8();
        sceKernelSetEventFlag(D_00002078, 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
u8 sceHprmGetHpDetect(void) {
    return D_00002226;
}

s32 sceHprmIsHeadphoneExist(void) {
    return (s32) D_00002261;
}

s32 sceHprmIsRemoteExist(void) {
    return __builtin_allegrex_max(D_00002262, 0);
}

s32 sceHprmIsMicrophoneExist(void) {
    return __builtin_allegrex_max(D_00002263, 0);
}
#endif

#if FW_VERSION >= 310
s32 sceHprmGetCableType(void) {
    return D_000022B0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceHprmReset(void) {
    sceKernelSetEventFlag(D_00002198, 8U);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceHprmGetInternalState(M2C_UNK **arg0) {
    if (arg0 != NULL) {
        *arg0 = &D_00002080;
    }
    return D_00002080.unk120;
}

s32 sceHprmGetIdleCancelKey(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0000225C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/hpremote", func_0000134C);
#endif

#if FW_VERSION >= 350
void func_000016EC(s8 arg0) {
    D_0000263C = arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 func_0000134C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x1000C:
        sceHprmResume();
        break;
    case 0x400C:
        sceSysregUartIoDisable(4);
        sceSysregUartClkEnable(4);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 330
void func_000013AC(s32 v) {
    SceHpRemoteState *base = (SceHpRemoteState *)(&D_00002080);
    base->unk1A7 = v;
    if (v != 0)
        sceKernelSetEventFlag(base->evFlagId, 4);
    else
        sceKernelClearEventFlag(base->evFlagId, ~4);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/hpremote", func_000013AC);
#endif

s32 func_000013F0(void) {
    volatile u32 *hw = (volatile u32 *)0xBE500000;

    hw[17] = hw[16];
    func_0000030C();
    return -1;
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/hpremote", func_00001720);
#endif

#if FW_VERSION < 201
s32 func_00001418(u8 *data, s32 len) {
    u8 buf[0x40];
    s32 pos;
    s32 i;
    u8 sum;
    s32 retry;

    buf[0] = 0xFD;
    buf[1] = (data[0] & 0xFE) | D_00002080.txSeq;
    sum = buf[1];
    pos = 2;
    for (i = 1; i < len; i++) {
        if (data[i] >= 0xF0) {
            buf[pos++] = 0xFF;
            sum = ~sum;
        }
        buf[pos++] = data[i];
        sum ^= data[i];
    }
    i = pos++;
    buf[i++] = sum;
    buf[i++] = 0xFE;
    pos++;

    retry = 0;
    while (retry < 10) {
        s32 intr = sceKernelCpuSuspendIntr();
        s32 rxCount;
        s32 c;

        func_0000030C();
        rxCount = HP->rxCount;
        sceKernelCpuResumeIntr(intr);
        if (rxCount != 0) {
            return -1;
        }
        if (func_0000181C(0xF0) < 0) {
            continue;
        }
        c = func_000019D0(40000);
        if (c < 0) {
            retry++;
            continue;
        }
        if (c == 0xF0) {
            return -1;
        }
        if (c == 0xF8) {
            u8 *p = buf;
            s32 txIntr = sceKernelCpuSuspendIntr();
            s32 n;

            for (n = 0; n < pos; n++) {
                D_00002080.txBuf[HP->txTail] = *p++;
                HP->txTail = (HP->txTail + 1) % 128;
                HP->txCount++;
            }
            func_0000030C();
            sceKernelCpuResumeIntr(txIntr);
            c = func_000019D0(40000);
            if (c >= 0 && ((c ^ (s8)D_00002080.txSeq) ^ 0xFA) == 0) {
                break;
            }
        }
        retry++;
    }
    if (retry >= 10) {
        return -2;
    }
    D_00002080.txSeq ^= 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_00001418);
#endif

#if FW_VERSION <= 152
s32 func_00001658(u8 *buf, s32 len, s32 wait) {
    s32 r;
    s32 count;
    s32 csum;
    s32 esc;
    s32 i;

    if (wait != 0) {
        func_00001924();
        r = func_000019D0(5000000);
        if (r < 0) {
            return -2;
        }
        if (r != 0xF0) {
            return -2;
        }
    }
    r = func_0000181C(0xF8);
    if (r < 0) {
        return r;
    }
    count = 0;
    csum = 0;
    esc = 0;
    while (count < len) {
        r = func_000019D0(40000);
        if (r < 0) {
            return -1;
        }
        if (count == 0 && r == 0xF0) {
            continue;
        }
        if (esc != 0) {
            esc = 0;
            buf[count++] = r;
        } else if (r == 0xFF) {
            esc = 1;
        } else {
            buf[count++] = r;
            if (r == 0xFE) {
                break;
            }
            if (r >= 0xF0) {
                if (count == 1 && r == 0xFD) {
                    continue;
                }
                csum = 0xFF;
                break;
            }
        }
        csum = (csum ^ r) & 0xFF;
    }
    if (count < 3 || buf[0] != 0xFD || csum != 0 || buf[count - 1] != 0xFE) {
        for (i = 0; i < count; i++) {
        }
        return -1;
    }
    func_0000181C((buf[1] & 1) | 0xFA);
    if (buf[1] < 0x80 || buf[1] >= 0xF0) {
        return -1;
    }
    return count;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_00001658);
#endif

#if FW_VERSION < 271
s32 func_0000181C(u8 c) {
    s32 intr;
    s32 ret;
    s32 tail;
    s32 next;

    intr = sceKernelCpuSuspendIntr();
    ret = 0x80000021;
    if (*(volatile s32 *)&D_00002080.txCount != 0 && (*(volatile u32 *)0xBE500018 & 0x20) == 0)
        func_0000030C();
    if (*(volatile s32 *)&D_00002080.txCount == 0 && (*(volatile u32 *)0xBE500018 & 0x20) == 0) {
        *(volatile u32 *)0xBE500000 = c;
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    if (*(volatile s32 *)&D_00002080.txCount < 0x80) {
        ret = 0;
        tail = *(volatile s32 *)&D_00002080.txTail;
        next = *(volatile s32 *)&D_00002080.txTail + 1;
        D_00002080.txBuf[tail] = c;
        *(volatile s32 *)&D_00002080.txTail = next % 0x80;
        (*(volatile s32 *)&D_00002080.txCount)++;
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_0000181C);
#endif

s32 func_00001924(void) {
    s32 temp_a4;
    s32 temp_s1;
    s32 var_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    if (M2C_VFIELD(&D_00002080, s32, 0xC) == 0) {
        func_0000030C();
    }
    if (M2C_VFIELD(&D_00002080, s32, 0xC) == 0) {
        sceKernelCpuResumeIntr(temp_s1);
        var_v0 = 0;
    } else {
        temp_a4 = (M2C_VFIELD(&D_00002080, s32, 0x10) + M2C_VFIELD(&D_00002080, s32, 0xC)) - 1;
        M2C_VFIELD(&D_00002080, s32, 0x10) = (s32) (temp_a4 - (((s32) (temp_a4 + ((u32) (temp_a4 >> 0x1F) >> 0x19)) >> 7) << 7));
        M2C_VFIELD(&D_00002080, s32, 0xC) = 1;
        sceKernelCpuResumeIntr(temp_s1);
        var_v0 = 1;
    }
    return var_v0;
}

#if FW_VERSION < 350
s32 func_000019D0(u32 timeout) {
    s32 intr;
    s32 ret;
    u32 bits;
    s32 c;

    intr = sceKernelCpuSuspendIntr();
    if (HP->rxCount == 0)
        func_0000030C();
    if (HP->rxCount == 0) {
        sceKernelClearEventFlag(D_00002080.evf, ~0x10);
        sceKernelCpuResumeIntr(intr);
        ret = sceKernelWaitEventFlag(D_00002080.evf, 0x80000012, 1, &bits, &timeout);
        if (!(bits & 0x10))
            return -1;
        if (ret < 0)
            return ret;
        intr = sceKernelCpuSuspendIntr();
    }
    c = D_00002080.rxBuf[HP->rxHead];
    HP->rxHead = (HP->rxHead + 1) % 128;
    HP->rxCount--;
    if (HP->rxCount == 0)
        sceKernelClearEventFlag(D_00002080.evf, ~0x10);
    sceKernelCpuResumeIntr(intr);
    return c;
}
#else
INCLUDE_ASM("nonmatchings/hpremote", func_000019D0);
#endif
