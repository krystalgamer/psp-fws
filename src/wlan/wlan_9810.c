/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

void func_0000B194(u8 *p, s32 len);

#if FW_VERSION >= 150
void sceKernelCpuResumeIntrWithSync(s32);
#endif

#if FW_VERSION < 201
s32 func_00009810(void) {
    return 0;
}

s32 func_00009818(SceWlanMac *mac)
{
    SceWlanChipOps *ops = &D_0001379C;
    s32 i;
    s32 ret = 0;

    for (i = 0; i < 1; i++) {
        if (ops[i].id[0] != mac->chip.id[0])
            continue;
        if (ops[i].id[1] != mac->chip.id[1])
            continue;
        if (ops[i].id[2] != mac->chip.id[2])
            continue;
        mac->sync = (SceWlanMlmeSync *)ops[i].init(mac);
        *(void **)&mac->modeStop = (void *)ops[i].stop;
        *(void **)&mac->reset = (void *)ops[i].reset;
        *(void **)&mac->op88 = (void *)ops[i].fn[0];
        *(void **)&mac->txSend = (void *)ops[i].fn[1];
        *(void **)&mac->rxRecv = (void *)ops[i].fn[2];
        *(void **)&mac->regWrite = (void *)ops[i].regWrite;
        *(void **)&mac->gpSend = (void *)ops[i].gpSend;
        *(void **)&mac->gpRecv = (void *)ops[i].gpRecv;
        *(void **)&mac->gameStop = (void *)ops[i].gameStop;
        *(void **)&mac->prevEstablish = (void *)ops[i].prevEstablish;
        break;
    }
    if (i != 0)
        ret = -1;
    return ret;
}

/* starts a DMA transfer in 0x200-byte steps; attr 0x800: memory to device, 0x1000: device to memory */

s32 func_00009900(SceWlanMac *mac, u32 src, u32 dst, u32 ctrl, u32 attr, s32 len) {
    s32 n = len >> 9;
    s32 size;
    s32 dmaOp = mac->dmaOp;
    s32 i;

    if (len & 0x1F) {
        n++;
    }
    size = n * sizeof(SceWlanDmaLli);
    mac->dmaBuf = func_0000840C(mac->sc, size);
    i = 0;

    if (attr & 0x800) {
        /* left with goto instead of break: reproduces the original source */
        if (n <= 0) {
            goto last;
        }
        for (;;) {
            mac->dmaBuf[i].src = src + i * 0x200;
            mac->dmaBuf[i].dst = dst;
            mac->dmaBuf[i].next = (u32)&mac->dmaBuf[i + 1];
            mac->dmaBuf[i].ctrl = ctrl | 0x80;
            i++;
            if (i >= n) {
                goto last;
            }
        }
    } else if (attr & 0x1000) {
        for (i = 0; i < n; i++) {
            mac->dmaBuf[i].dst = dst + i * 0x200;
            mac->dmaBuf[i].src = src;
            mac->dmaBuf[i].next = (u32)&mac->dmaBuf[i + 1];
            mac->dmaBuf[i].ctrl = ctrl | 0x80;
        }
    } else {
        return -1;
    }
last:
    mac->dmaBuf[i].ctrl = ctrl | ((len - ((n - 1) << 9)) >> 2);
    mac->dmaBuf[i].next = 0;
    if (sceKernelDmaOpAssign(dmaOp, 0xFF, 0xFF, attr, 0) != 0) {
        return -1;
    }
    if (sceKernelDmaOpSetCallback(dmaOp, func_00009810, mac) != 0) {
        return -1;
    }
    sceKernelDcacheWritebackInvalidateRange(mac->dmaBuf, size);
    return sceKernelDmaOpSetupLink(mac->dmaOp, attr, mac->dmaBuf) != 0 ? -1 : 0;
}

s32 func_0000BD90(SceWlanBus *bus, u32 cmd, s32 len, void *out) {
    u32 data[4];
    u8 hdr[2];
    s32 i;

    if (cmd >= 0x100)
        return -1;
    hdr[0] = cmd;
    hdr[1] = len;
    for (i = 0; i < 5; i++) {
        if (func_00009468(bus, &hdr[0], &hdr[1], 0, 0) == 0)
            break;
    }
    if (i == 5)
        return -3;
    for (i = 0; i < 5; i++) {
        if (func_000097DC(bus, data, len) == 0)
            break;
    }
    if (i == 5)
        return -3;
    memcpy(out, data, len);
    return 0;
}

s32 func_0000BE8C(SceWlanBus *bus, s32 reg, s32 val, s32 len)
{
    u32 buf[4];
    u8 cmd[2];
    s32 i = 0;

    if ((u32)reg >= 0x100)
        return -1;
    cmd[0] = reg;
    buf[0] = val;
    cmd[1] = len;
    for (; i < 5; i++) {
        if (func_00009468(bus, 0, 0, &cmd[0], &cmd[1]) == 0)
            break;
    }
    if (i == 5)
        return -3;
    for (i = 0; i < 5; i++) {
        if (func_00007C78(bus, buf, len) == 0)
            break;
        sceKernelDelayThread(1000);
    }
    return (i == 5) ? -3 : 0;
}

s32 func_00009CB0(SceWlanMac *mac, u8 a, u32 b, u32 c) {
    u8 buf[8];
    u16 lo = c;
    u16 hi = b >> 16;

    buf[0] = a;
    buf[1] = lo >> 8;
    buf[2] = lo;
    buf[3] = hi >> 8;
    buf[4] = hi;
    buf[5] = b >> 8;
    buf[6] = b;
    func_00008AF8(&mac->bus, buf, 1000);
    return 0;
}

static inline __attribute__((always_inline)) s32 check_st_9fa8(SceWlanBus *bus, u8 *st)
{
    if (func_000091D4(bus, st) < 0)
        return 6;
    if (*st & 1)
        return 6;
    if (*st & 0x10)
        return 2;
    return ((*st & 0x60) == 0x60) ? 1 : 6;
}

static inline __attribute__((always_inline)) s32 wait_int_9fa8(SceWlanMac *mac, SceWlanBus *bus, u32 timeout)
{
    u32 intr;
    u32 status;
    u32 outBits;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    status = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if (!(status & 0x2000)) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x11, 1, &outBits, timeout != 0 ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~1);
#if FW_VERSION >= 150
        if (outBits & 0x10)
#else
        if (__builtin_expect(outBits & 0x10, 0))
#endif
            return 6;
        if (ret == (s32)0x800201A8)
            goto fail;
    }
    if (status & 0x100) {
    fail:
        return 6;
    }
    if (mac->flags & 1) {
        u32 status2;

        intr = sceKernelCpuSuspendIntr();
        status2 = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (status2 & 1)
            return 6;
    }
    return 5;
}

s32 func_0000BF78(SceWlanMac *mac, s32 addr, u16 len, void *buf)
{
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus = &mac->bus;
    s32 done = 0;
    s32 running = 1;
    s32 state = 0;
    s32 ret;

    cmd[0] = 0xB2;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
#if FW_VERSION >= 150
    if (func_00008AF8(bus, cmd, 1000) < 0) {
        goto end;
    }
#else
    func_00008AF8(bus, cmd, 1000);
#endif
    while (running) {
        switch (state) {
        case 0:
            state = func_0000CBA4(mac);
            break;
        case 1:
            state = check_st_9fa8(bus, &st1);
            break;
        case 2:
            ret = func_0000A6E0(mac, buf, len);
            if (ret < 0) {
                state = 3;
            } else {
                done += ret;
                state = 0;
            }
            break;
        case 3:
            req.w[0] = 0;
            req.w[1] = 0;
            req.b[0] = 0x25;
            func_00008AF8(bus, req.b, 1000);
            state = 4;
            break;
        case 4:
            state = wait_int_9fa8(mac, bus, 1000);
            break;
        case 5:
            state = check_st_9fa8(bus, &st5);
            break;
        case 6:
            running = 0;
            break;
        default:
            state = 3;
            break;
        }
    }
#if FW_VERSION >= 150
end:
#endif
    sceKernelSignalSema(mac->bus.sema, 1);
    return done;
}
#endif

#if FW_VERSION < 150
s32 func_00009FA8(SceWlanMac *mac, s32 addr, u16 len, void *buf)
{
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u8 st6;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus = &mac->bus;
    s32 state = 0;
    s32 running = 1;
    s32 done = 0;
    s32 chunk;

    cmd[0] = 0xB3;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    func_00008AF8(bus, cmd, 1000);
    chunk = (len < 0x200) ? len : 0x200;
    while (running) {
        switch (state) {
        case 0:
            state = func_0000CBA4(mac);
            break;
        case 1:
            state = check_st_9fa8(bus, &st1);
            break;
        case 2:
            if (func_0000A6E0(mac, (u8 *)buf + done, chunk) < 0) {
                state = 3;
            } else {
                done += chunk;
                if ((s32)(len - done) < chunk) {
                    chunk = len - done;
                    state = 0;
                } else {
                    state = 0;
                }
            }
            break;
        case 3:
            req.w[0] = 0;
            req.w[1] = 0;
            req.b[0] = 0x25;
            func_00008AF8(bus, req.b, 1000);
            state = 4;
            break;
        case 4:
            state = wait_int_9fa8(mac, bus, 1000);
            break;
        case 5:
            state = check_st_9fa8(bus, &st5);
            break;
        case 6:
            running = 0;
            break;
        default:
            state = 3;
            break;
        }
    }
    func_000091D4(bus, &st6);
    if (st6 & 8)
        sceKernelSetEventFlag(mac->bus.evf, 1);
    sceKernelSignalSema(mac->bus.sema, 1);
    return done;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00009FA8(SceWlanMac *mac, s32 addr, u16 len, void *buf) {
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u8 st6;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus;
    s32 running = 1;
    s32 done = 0;
    s32 state;
    s32 chunk;

    state = 0;
    cmd[0] = 0xB3;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    if (!(mac->flags & 0x10)) {
        bus = &mac->bus;
        if (func_00008AF8(bus, cmd, 1000) >= 0) {
#if FW_VERSION >= 152
            chunk = (len < 0x200) ? len : 0x200;
#else
            chunk = len;
            if (len >= 0x200)
                chunk = 0x200;
#endif
            while (running) {
                switch (state) {
                case 0:
                    state = func_0000CBA4(mac);
                    break;
                case 1:
                    state = check_st_9fa8(bus, &st1);
                    break;
                case 2:
                    if (func_0000A6E0(mac, (u8 *)buf + done, chunk) < 0) {
                        state = 3;
                    } else {
                        done += chunk;
                        state = 0;
                        if ((s32)(len - done) < chunk)
                            chunk = len - done;
                    }
                    break;
                case 3:
                    req.w[0] = 0;
                    req.w[1] = 0;
                    req.b[0] = 0x25;
                    func_00008AF8(bus, req.b, 1000);
                    state = 4;
                    break;
                case 4:
                    state = wait_int_9fa8(mac, bus, 1000);
                    break;
                case 5:
                    state = check_st_9fa8(bus, &st5);
                    break;
                case 6:
                    running = 0;
                    break;
                default:
                    state = 3;
                    break;
                }
            }
            if (func_000091D4(bus, &st6) >= 0 && (st6 & 8))
                sceKernelSetEventFlag(mac->bus.evf, 1);
        }
    }
    sceKernelSignalSema(mac->bus.sema, 1);
    return done;
}



/* like func_00009FA8, but every chunk overwrites buf: drops what does not fit the caller's buffer */
s32 func_0000A620(SceWlanMac *mac, s32 addr, u16 len, void *buf) {
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u8 st6;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus;
    s32 running = 1;
    s32 done = 0;
    s32 state;
    s32 chunk;

    state = 0;
    cmd[0] = 0xB3;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    if (!(mac->flags & 0x10)) {
        bus = &mac->bus;
        if (func_00008AF8(bus, cmd, 1000) >= 0) {
#if FW_VERSION >= 152
            chunk = (len < 0x200) ? len : 0x200;
#else
            chunk = len;
            if (len >= 0x200)
                chunk = 0x200;
#endif
            while (running) {
                switch (state) {
                case 0:
                    state = func_0000CBA4(mac);
                    break;
                case 1:
                    state = check_st_9fa8(bus, &st1);
                    break;
                case 2:
                    if (func_0000A6E0(mac, buf, chunk) < 0) {
                        state = 3;
                    } else {
                        done += chunk;
                        state = 0;
                        if ((s32)(len - done) < chunk)
                            chunk = len - done;
                    }
                    break;
                case 3:
                    req.w[0] = 0;
                    req.w[1] = 0;
                    req.b[0] = 0x25;
                    func_00008AF8(bus, req.b, 1000);
                    state = 4;
                    break;
                case 4:
                    state = wait_int_9fa8(mac, bus, 1000);
                    break;
                case 5:
                    state = check_st_9fa8(bus, &st5);
                    break;
                case 6:
                    running = 0;
                    break;
                default:
                    state = 3;
                    break;
                }
            }
            if (func_000091D4(bus, &st6) >= 0 && (st6 & 8))
                sceKernelSetEventFlag(mac->bus.evf, 1);
        }
    }
    sceKernelSignalSema(mac->bus.sema, 1);
    return done;
}


#endif

#if FW_VERSION < 150
s32 func_0000A294(SceWlanMac *mac, s32 addr, u16 len, void *buf)
{
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u8 st6;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus = &mac->bus;
    s32 state = 0;
    s32 running = 1;
    s32 done = 0;
    s32 chunk;

    cmd[0] = 0xB4;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    func_00008AF8(bus, cmd, 1000);
    chunk = (len < 0x200) ? len : 0x200;
    while (running) {
        switch (state) {
        case 0:
            state = func_0000CBA4(mac);
            break;
        case 1:
            state = check_st_9fa8(bus, &st1);
            break;
        case 2:
            if (func_0000A898(mac, (u8 *)buf + done, chunk) < 0) {
                state = 3;
            } else {
                done += chunk;
                if ((s32)(len - done) < chunk) {
                    chunk = len - done;
                    state = 0;
                } else {
                    state = 0;
                }
            }
            break;
        case 3:
            req.w[0] = 0;
            req.w[1] = 0;
            req.b[0] = 0x25;
            func_00008AF8(bus, req.b, 1000);
            state = 4;
            break;
        case 4:
            state = wait_int_9fa8(mac, bus, 1000);
            break;
        case 5:
            state = check_st_9fa8(bus, &st5);
            break;
        case 6:
            running = 0;
            break;
        default:
            state = 3;
            break;
        }
    }
    func_000091D4(bus, &st6);
    if (st6 & 8)
        sceKernelSetEventFlag(mac->bus.evf, 1);
    sceKernelSignalSema(mac->bus.sema, 1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000A294(SceWlanMac *mac, s32 addr, u16 len, void *buf) {
    u8 cmd[8];
    u8 st1;
    SceWlanBusCmd req;
    u8 st5;
    u8 st6;
    u16 hi = (u32)addr >> 16;
    SceWlanBus *bus;
    s32 ret;
    s32 state;
    s32 running = 1;
    s32 done;
    s32 r;
    s32 chunk;

    state = 0;
    cmd[0] = 0xB4;
    cmd[1] = len >> 8;
    cmd[2] = len;
    cmd[3] = hi >> 8;
    cmd[4] = hi;
    cmd[5] = (u32)addr >> 8;
    cmd[6] = addr;
    cmd[7] = 0;
    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    if (!(mac->flags & 0x10)) {
        bus = &mac->bus;
        ret = func_00008AF8(bus, cmd, 1000);
        if (ret >= 0) {
            done = 0;
            chunk = (len < 0x200) ? len : 0x200;
            while (running) {
                switch (state) {
                case 0:
                    state = func_0000CBA4(mac);
                    break;
                case 1:
                    state = check_st_9fa8(bus, &st1);
                    break;
                case 2:
                    ret = func_0000A898(mac, (u8 *)buf + done, chunk);
                    if (ret < 0) {
                        state = 3;
                    } else {
                        done += chunk;
                        state = 0;
                        if ((s32)(len - done) < chunk)
                            chunk = len - done;
                    }
                    break;
                case 3:
                    req.w[0] = 0;
                    req.w[1] = 0;
                    req.b[0] = 0x25;
                    func_00008AF8(bus, req.b, 1000);
                    state = 4;
                    break;
                case 4:
                    state = wait_int_9fa8(mac, bus, 1000);
                    break;
                case 5:
                    state = check_st_9fa8(bus, &st5);
                    break;
                case 6:
                    running = 0;
                    break;
                default:
                    state = 3;
                    break;
                }
            }
            r = func_000091D4(bus, &st6);
            if (r < 0) {
                ret = r;
                goto end;
            }
            if (st6 & 8)
                sceKernelSetEventFlag(mac->bus.evf, 1);
        }
    }
end:
    sceKernelSignalSema(mac->bus.sema, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0000A580(SceWlanMac *mac)
{
    SceWlanBusCmd req;

    req.w[0] = 0;
    req.w[1] = 0;
    req.b[0] = 0x25;
    func_00008AF8(&mac->bus, req.b, 1000);
    return 4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000A580(SceWlanMac *mac)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8(&mac->bus, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION == 152
s32 func_0000AB0C(SceWlanMac *mac)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8(&mac->bus, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION == 150
s32 func_0000AC44(SceWlanMac *mac)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8(&mac->bus, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION < 201
/* the bus status register, read with interrupts off */
static inline u32 wlan_read_status(SceWlanBus *bus)
{
    u32 intr = sceKernelCpuSuspendIntr();
    u32 st = *bus->statusReg;

    sceKernelCpuResumeIntrWithSync(intr);
    return st;
}

/* waits up to `ms` for the card's interrupt */
static inline s32 wlan_wait_intr(SceWlanBus *bus, s32 ms)
{
    u32 intr;
    u32 st;
    u32 bits;
    s32 ret;
    u32 timeout = ms * 1000;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if (!(st & 0x2000)) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x11, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~1);
        if (bits & 0x10)
            return -3;
        if (ret == 0x800201A8)
            return -1;
    }
    return ((st & 0x100) == 0) ? 0 : -1;
}

/* next state of the MAC state machine; `ret` first holds the flag bit */
static inline s32 wlan_next_state(SceWlanMac *mac, SceWlanBus *bus)
{
    u32 st;
    s32 ret;

    if (wlan_wait_intr(bus, 1) < 0)
        return 6;
    ret = mac->flags & 1;
    if (!ret)
        return 1;
    st = wlan_read_status(bus);
    if (st & 1)
        return 6;
    if (st & 2)
        return (st & 8) ? 1 : 2;
    if (st & 8) {
        ret = 5;
        return ret;
    }
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_0000CBA4(SceWlanMac *mac)
{
    return wlan_next_state(mac, &mac->bus);
}
#endif

#if FW_VERSION < 201
s32 func_0000A6E0(SceWlanMac *mac, u8 *dst, u32 len)
{
    u32 aligned;
    u8 *buf;
    s32 ret = 0;

    if (len == 0)
        return -1;
    if ((mac->flags & 0x10) == 0) {
        if (len & 7) {
            aligned = len >> 3;
            aligned++;
            aligned <<= 3;
        } else {
            aligned = len;
        }
        buf = mac->rxBuf;
        if (buf == NULL)
            return 0;
        if (mac->flags & 4) {
            func_00007060(mac, 1, buf, aligned);
            ret = func_00008EEC(&mac->bus, mac->dmaOp, len);
            func_00008690(mac);
        } else {
            ret = func_00008CC8(&mac->bus, buf, len);
        }
        if (buf != NULL) {
            s32 n = len >> 2;
            s32 rem = len - n * 4;
            u32 w;
            s32 i;
            for (i = 0; i < n; i++) {
                *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&buf[i * 4];
                w = __builtin_allegrex_wsbw(w);
                *(SceWlanBytes4 *)&dst[i * 4] = *(SceWlanBytes4 *)&w;
            }
            if (rem != 0) {
                *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&buf[i * 4];
                w = __builtin_allegrex_wsbw(w) << (4 - rem);
                memcpy((void *)(i * 4 + (u32)dst), &w, rem);
            }
            ret = len;
        }
    }
    return ret;
}

s32 func_0000A898(SceWlanMac *mac, void *src, u32 len)
{
    u32 aligned;
    void *buf;

    if (len == 0)
        return -1;
    if ((mac->flags & 0x10) == 0) {
        if (len & 7) {
            aligned = len >> 3;
            aligned++;
            aligned <<= 3;
        } else {
            aligned = len;
        }
        buf = mac->txBuf;
        memset(buf, 0, aligned);
        memcpy(buf, src, len);
        if (mac->flags & 8) {
            func_00007060(mac, 0, buf, aligned);
            func_000091C4(&mac->bus, mac->dmaOp, len);
            func_00008690(mac);
        } else {
            func_00008FBC(&mac->bus, buf, len);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000A98C(SceWlanMac *mac, s32 cmd, void *arg) {
    s32 ret;
    SceWlanMsg *msg;
    u32 *mode = arg;
    u16 *id = arg;

    ret = 0x80410D0C;
    if ((mac->status & 1) == 0)
        return ret;
    switch (cmd) {
    case 0x202:
        if (*mode == 1)
            return func_00006B04(mac);
    case 0x201:
        id[0] = mac->chip.id[0];
        id[1] = mac->chip.id[1];
        id[2] = mac->chip.id[2];
        break;
    }
    ret = 0x80410D0E;
    if (mac->regWrite == NULL)
        return ret;
    ret = mac->regWrite(mac, cmd, arg);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case -5:
        msg = func_0000840C(mac->sc, sizeof(SceWlanMsg));
        msg->cmd = 0xC0000000;
        sceKernelSendMbx(mac->sc->mbx, msg);
        ret = 0x80410D0C;
        break;
    case -2:
        ret = 0x80410D04;
        break;
    case -3:
        ret = 0x80410D11;
        break;
    default:
        ret = 0x80410D0D;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000A98C(SceWlanMac *mac, s32 cmd, void *arg) {
    s32 ret;
    SceWlanMsg *msg;
    u32 *mode = arg;
    u16 *id = arg;

    ret = 0x80410D0C;
    if ((mac->status & 1) == 0)
        return ret;
    if (cmd == 0x202 && *mode == 1) {
        ret = func_00006B04(mac);
        switch (ret) {
        case 0:
            break;
        case -1:
            ret = 0x80410D0D;
            break;
        default:
            ret = 0x80410D0D;
            break;
        }
        return ret;
    }
#if FW_VERSION >= 150
    if (cmd == 0x80000002)
        sceKernelSignalSema(mac->bus.sema, 1);
#endif
    if (cmd == 0x201) {
        id[0] = mac->chip.id[0];
        id[1] = mac->chip.id[1];
        id[2] = mac->chip.id[2];
    }
    ret = 0x80410D0E;
    if (mac->regWrite == NULL)
        return ret;
    ret = mac->regWrite(mac, cmd, arg);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case -5:
        msg = func_0000840C(mac->sc, sizeof(SceWlanMsg));
        msg->cmd = 0xC0000000;
        msg->state = 0;
        sceKernelSendMbx(mac->sc->mbx, msg);
        ret = 0x80410D0C;
        break;
    case -2:
        ret = 0x80410D04;
        break;
    case -3:
        ret = 0x80410D11;
        break;
    default:
        ret = 0x80410D0D;
        break;
    case -1:
        ret = 0x80410D0D;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 (*D_00013D80[])(SceWlanMac *, u8 *, s32, s32);

s32 func_0000B1CC(SceWlanMac *mac) {
    SceWlanMlmeBuf *b = mac->sync->buf;
    SceWlanMlmeMsg *msg;
    u16 len;
    u32 type;
    s32 (*fn)(SceWlanMac *, u8 *, s32, s32);

    if (func_00008914(mac, 0x4A, &len) < 0) {
        msg = func_0000840C(mac->sc, sizeof(SceWlanMlmeMsg));
        memset(msg, 0, sizeof(SceWlanMlmeMsg));
        msg->cmd = 0x80000001;
        msg->status = -1;
        sceKernelSendMbx(mac->mbx, msg);
    } else {
        if (len < 4)
            return -1;
        if (len > 0xC00)
            len = 0xC00;
        memset(b->frame, 0, 0xC00);
        if (func_0000F2A4(mac, b->frame, len) == 0) {
            type = (u16)(*(u16 *)b->frame - 0x8000);
            if (type < 0x50) {
                fn = D_00013D80[type];
                if (fn != NULL)
                    fn(mac, b->frame, 0, 0);
                else
                    func_0000ABB4(mac, b->frame, 0, 0);
            }
        }
    }
    sceKernelSignalSema(mac->sync->buf->sema, 1);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000AAB0(SceWlanMac *mac) {
    SceWlanMlmeBuf *b = mac->sync->buf;
    u16 len;
    u32 type;
    s32 (*fn)(SceWlanMac *, u8 *, s32, s32);

    func_00008914(mac, 0x4A, &len);
    if (len < 4)
        return -1;
    if (len > 0xC00)
        len = 0xC00;
    memset(b->frame, 0, 0xC00);
    if (func_0000F2A4(mac, b->frame, len) == 0) {
        type = (u16)(*(u16 *)b->frame - 0x8000);
        if (type < 0x50) {
            fn = D_000137D0[type];
            if (fn != NULL)
                fn(mac, b->frame, 0, 0);
            else
                func_0000ABB4(mac, b->frame, 0, 0);
        }
    }
    sceKernelSignalSema(mac->sync->buf->sema, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000ABB4(SceWlanMac *mac, u8 *frame, s32 a, s32 b) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000C488(SceWlanMac *dev, s32 arg1, s32 val);

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
} WlanCmdHdr05;

#define CMD05_LEN 0xC

void func_0000B328(SceWlanMac *dev, u32 mode) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr05 *hdr = (WlanCmdHdr05 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    hdr->cmd = WLAN_CMD_RESET;
    hdr->len = CMD05_LEN;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (mode) {
    case 0:
        hdr->action = 1;
        break;
    case 1:
        hdr->action = 2;
        break;
    case 2:
        hdr->action = 2;
        break;
    default:
        hdr->action = 2;
        break;
    }
    func_0000B194(hdr, CMD05_LEN);
    func_0000C488(dev, hdr, CMD05_LEN);
}
#endif

#if FW_VERSION < 201
/* 16-bit field at an odd offset of a frame */
typedef struct {
    u16 v;
} __attribute__((packed)) WlanUnaligned16;

static inline u32 readUnaligned16(const void *p) {
    return ((const WlanUnaligned16 *)p)->v;
}

/* Tell the MLME thread the answer to the RF output power command: action (f[8]), status (f[6]) and power (f[0xA]). The
   power is passed on as the index of the first table entry (3-10 dBm, inferred) that is not below it. */

s32 func_0000D194(SceWlanMac *mac, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(mac->sc, sizeof(SceWlanMlmeMsg));
    u32 i;
    u32 power;
    s32 cmd;
    s32 status;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    cmd = (readUnaligned16(&f[8]) == 0) ? 0x106 : 0x105;
    power = readUnaligned16(&f[0xA]);
    status = readUnaligned16(&f[6]);
    msg->cmd = cmd;
    msg->status = status;
    for (i = 0; i < 8; i++) {
        /* the power is cut to 16 bits in two different ways: reproduces the original source */
        if (i == 0) {
            if ((u16)power <= D_00018FEC[0])
                break;
        } else if (i == 7) {
            if ((u16)power >= D_00018FEC[7])
                break;
        } else if (D_00018FEC[i - 1] < (power & 0xFFFF) && (power & 0xFFFF) <= D_00018FEC[i]) {
            break;
        }
    }
    if (i < 8)
        msg->powerIdx = i;
    else
        msg->powerIdx = 7;
    msg->power = D_00018FEC[msg->powerIdx];
    sceKernelSendMbx(mac->mbx, msg);
    return 0;
}

s32 func_0000AD1C(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 v;
    u8 c;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    c = f[8];
    if (c & 3)
        msg->cmd = 0x107;
    else
        msg->cmd = 0x108;
    if (c & 5)
        msg->arg = 0;
    else
        msg->arg = 1;
    v = (f[0xB] << 8) | f[0xA];
    if (v == 1)
        msg->arg2 = 0;
    else if (v == 2)
        msg->arg2 = 1;
    else
        msg->arg2 = 0xFFFF;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_0000D2F4(SceWlanMac *dev, s32 flag, WlanScanParam06 *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr06 *hdr = (WlanCmdHdr06 *)ctx->frame;
    u16 reg;
    s32 domain;
    s32 i;
    s32 cnt;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, sizeof(WlanCmdHdr06));
    hdr->cmd = WLAN_CMD_SCAN;
    hdr->len = sizeof(WlanCmdHdr06);
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    reg = dev->sc->unkA0 >> 8;
    domain = func_00003A88(&reg);
    if (param == NULL) {
        hdr->bssType = 3;
        memset(hdr->bssid, 0xFF, 6);
        memset(hdr->ssid, 0, 32);
        hdr->scanType = 0;
        hdr->probeDelay = 20;
        for (i = 0; i < 14; i++) {
            hdr->channels[i] = func_00003AC0(domain, i);
        }
        hdr->minChanTime = 12;
        hdr->maxChanTime = 24;
    } else {
        u8 bssTypeMap[3];
        u8 scanTypeMap[2];

        __builtin_memcpy(bssTypeMap, D_00018FFC, 3);
        __builtin_memcpy(scanTypeMap, D_00019000, 2);
        hdr->bssType = bssTypeMap[param->bssType];
        __builtin_memcpy(hdr->bssid, param->bssid, 6);
        __builtin_memcpy(hdr->ssid, param->ssid, 32);
        hdr->scanType = scanTypeMap[param->scanType];
        hdr->probeDelay = (param->probeDelay > 0xFFFF) ? 0xFFFF : (u16)param->probeDelay;
        for (i = 0, cnt = 0; i < 14; i++) {
            if (param->chanMask & (1 << i)) {
                u8 ch = func_00003AC0(domain, i);
                if (ch != 0) {
                    hdr->channels[cnt] = ch;
                    cnt++;
                }
            }
        }
        hdr->minChanTime = (param->minChanTime > 0xFFFF) ? 0xFFFF : (u16)param->minChanTime;
        hdr->maxChanTime = (param->maxChanTime > 0xFFFF) ? 0xFFFF : (u16)param->maxChanTime;
    }
    hdr->flag = (flag != 0);
    hdr->unk09 = 0;
    func_0000B194((u8 *)hdr, sizeof(WlanCmdHdr06));
    return func_0000C488(dev, (s32)hdr, sizeof(WlanCmdHdr06));
}
#endif

#if FW_VERSION < 201
s32 func_0000B174(SceWlanMac *dev, WlanAdhocParam2B *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr2B *hdr = (WlanCmdHdr2B *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x4F);
    hdr->cmd = WLAN_CMD_AD_HOC_START;
    hdr->len = 0x4F;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->ssid, param->ssid, 32);
    hdr->bssType = (param->bssType == 0) ? 2 : 1;
    hdr->beaconPeriod = param->beaconPeriod;
    hdr->dtimPeriod = param->dtimPeriod;
    hdr->unk2C = 6;
    hdr->unk2D = 2;
    hdr->capInfo = param->capInfo;
    if (param->phyType == 0) {
        hdr->unk34 = 2;
        hdr->unk35 = 5;
        hdr->phy.fh.unk36 = param->unk40;
        hdr->phy.fh.unk38 = param->unk42;
        hdr->phy.fh.unk39 = param->unk43;
        hdr->phy.fh.unk3A = param->unk44;
    } else {
        hdr->unk34 = 3;
        hdr->unk35 = 1;
        hdr->phy.ds.chan = (u8)param->unk40;
    }
    hdr->unk3B = param->unk4C;
    hdr->b0 = param->b0;
    hdr->b1 = param->b1;
    hdr->b2 = param->b2;
    hdr->b3 = param->b3;
    hdr->b4 = param->b4;
    hdr->b5 = param->b5;
    hdr->b6 = param->b6;
    hdr->b7 = param->b7;
    hdr->unk3F[0] = 0;
    hdr->unk3F[1] = 0;
    hdr->unk3F[2] = 0;
    hdr->unk3F[3] = 0;
    hdr->unk3F[4] = 0;
    hdr->unk3F[5] = 0;
    hdr->unk3F[6] = 0;
    hdr->unk3F[7] = 0;
    hdr->unk3F[8] = 0;
    hdr->unk3F[9] = 0;
    hdr->unk3F[10] = 0;
    hdr->unk3F[11] = 0;
    hdr->unk3F[12] = 0;
    hdr->unk3F[13] = 0;
    hdr->unk3F[14] = 0;
    hdr->unk3F[15] = 0;
    func_0000B194((u8 *)hdr, 0x50);
#if FW_VERSION >= 150
    return func_0000C488(dev, (s32)hdr, 0x50);
#else
    func_0000C488(dev, (s32)hdr, 0x50);
    return 0;
#endif
}
#endif

#if FW_VERSION < 201
typedef struct {
    u32 v[4];
} WlanWepLenTbl;

extern const u16 D_0001359C[5];
extern const WlanWepLenTbl D_0001901C;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 mode;
    u16 keyIdx;
    u8 keyType[4];
    u8 keys[4][16];
} WlanCmdHdr13;

typedef struct {
    s32 mode;
    u16 keyIdx;
    u16 pad6;
    struct {
        s32 type;
        u8 key[16];
    } entries[4];
} WlanWepParam;

s32 func_0000D924(SceWlanMac *dev, WlanWepParam *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr13 *hdr = (WlanCmdHdr13 *)ctx->frame;
    u16 map[5];
    WlanWepLenTbl lens;

    lens = D_0001901C;
    __builtin_memcpy(map, D_0001359C, sizeof(map));
    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x50);
    hdr->cmd = WLAN_CMD_SET_WEP;
    hdr->len = 0x50;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->mode = (param->mode == 1) ? 2 : 4;
    hdr->keyIdx = param->keyIdx;

    hdr->keyType[0] = (param->entries[0].type < 4) ? map[param->entries[0].type] : 0;
    if (hdr->keyType[0] != 0) {
        memcpy(hdr->keys[0], param->entries[0].key, lens.v[hdr->keyType[0]]);
    }
    hdr->keyType[1] = (param->entries[1].type < 4) ? map[param->entries[1].type] : 0;
    if (hdr->keyType[1] != 0) {
        memcpy(hdr->keys[1], param->entries[1].key, lens.v[hdr->keyType[1]]);
    }
    hdr->keyType[2] = (param->entries[2].type < 4) ? map[param->entries[2].type] : 0;
    if (hdr->keyType[2] != 0) {
        memcpy(hdr->keys[2], param->entries[2].key, lens.v[hdr->keyType[2]]);
    }
    hdr->keyType[3] = (param->entries[3].type < 4) ? map[param->entries[3].type] : 0;
    if (hdr->keyType[3] != 0) {
        memcpy(hdr->keys[3], param->entries[3].key, lens.v[hdr->keyType[3]]);
    }
    func_0000B194((u8 *)hdr, 0x50);
#if FW_VERSION >= 150
    return func_0000C488(dev, (s32)hdr, 0x50);
#else
    func_0000C488(dev, (s32)hdr, 0x50);
    return 0;
#endif
}

s32 func_0000E088(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 x;
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    x = (f[9] << 8) | f[8];
    if (x < 0)
        msg->cmd = 0x104;
    else if (x < 2)
        msg->cmd = 0x103;
    else
        msg->cmd = 0x104;
    if (f[0xD] == 0) {
        switch (f[0xC]) {
        case 0:
            msg->arg = 1;
            break;
        case 1:
            msg->arg = 2;
            break;
        case 2:
            msg->arg = 3;
            break;
        default:
            msg->arg = 4;
            break;
        }
    } else {
        msg->arg = 0;
    }
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

/* control: bit 0 = radio on, 2 = short preamble, 4 = automatic preamble (inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u8 control;
    u8 pad;
} WlanCmdHdr1C;

s32 func_0000E180(SceWlanMac *dev, u32 get, u32 preamble, u32 on) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr1C *hdr = (WlanCmdHdr1C *)ctx->frame;

    memset(hdr, 0, 0xC);
    hdr->cmd = WLAN_CMD_RADIO_CONTROL;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    if (get == 0) {
        hdr->action = 1;
        if (preamble == 1)
            hdr->control |= 2;
        else if (preamble == 2)
            ;
        else if (preamble == 0)
            hdr->control |= 4;
        if (on == 1)
            hdr->control |= 1;
        else
            hdr->control &= ~1;
    } else {
        hdr->action = 0;
    }
    func_0000B194(hdr, 0xC);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0xC);
#else
    func_0000C488(dev, hdr, 0xC);
    return 0;
#endif
}

s32 func_0000E2CC(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    u8 c;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x10C;
    else
        msg->cmd = 0x10B;
    c = f[0xA];
    if (c & 4)
        msg->arg = 0;
    else if (c & 2)
        msg->arg = 1;
    else
        msg->arg = 2;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

/* action: 0x30 = enter power save, 0x31 = leave it, 0x34 = sleep confirmed (inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 flag;
} WlanCmdHdr21;

s32 func_0000E378(SceWlanMac *dev, s32 mode, u32 arg2)
{
    SceWlanMlmeSync *sync = dev->sync;
    WlanCmdHdr21 *hdr = (WlanCmdHdr21 *)sync->buf->frame;
    s32 ret = 0;
    s32 r;

    memset(hdr, 0, 0xC);
    hdr->cmd = WLAN_CMD_PS_MODE;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (mode) {
    case 1:
        hdr->action = 0x30;
        sync->unk30 = 2;
        dev->unk168 = 0;
        break;
    case 2:
        hdr->action = 0x31;
        sync->unk30 = 0;
        dev->unk168 = 0;
        break;
    case 3:
        hdr->action = 0x34;
        sync->unk30 = 1;
        ret = 1;
        break;
    }
    sceKernelClearEventFlag(sync->evf38, ~0x600);
    hdr->flag = (arg2 == 1);
    func_0000B194(hdr, 0xC);
    r = func_0000C488(dev, hdr, 0xC);
    if (r < 0)
        ret = r;
    return ret;
}

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 val;
} WlanRespE4EC;

s32 func_0000E4EC(SceWlanMac *dev, WlanRespE4EC *resp)
{
    SceWlanMlmeSync *priv = dev->sync;
    SceWlanMlmeMsg *msg = (SceWlanMlmeMsg *)func_0000840C(dev->sc, 0xC4);

    memset(msg, 0, 0xC4);
    msg->cmd = 0xC;
    if (resp->res == 0) {
        msg->status = 0;
        switch (resp->val) {
        case 0x30:
            msg->arg16 = 1;
            priv->flags |= 2;
            break;
        case 0x31:
            msg->arg16 = 2;
            priv->flags &= ~2;
            break;
        case 0x34:
            msg->arg16 = 3;
            priv->unk30 = 1;
            break;
        }
    }
    sceKernelSendMbx(dev->mbx, msg);
    return 0;
}

INCLUDE_RODATA("nonmatchings/wlan_9810", D_00018FEC);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_00018FFC);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_00019000);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_00019004);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_0001900C);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_0001359C);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_0001901C);

/* 0x2A command: `cfg` for subcommand 1, `val` for the single-value subcommands */

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 unk06;
    u32 subcmd;
    u32 unk0C;
    union {
        struct __attribute__((packed)) {
            u8 p0;
            u8 p1;
            u8 p2;
            u8 p3;
            u8 p4;
            u8 p5;
            u8 p6;
            u8 p7;
            u32 unk18;
            u32 unk1C;
            u16 unk20;
            u8 unk22[32];
            u8 unk42[6];
            u16 unk48;
            u8 unk4A[16];
            u16 unk5A;
            u16 unk5C;
            u8 unk5E[6];
        } cfg;
        struct __attribute__((packed)) {
            u16 unk10;
            u16 unk12;
        } val;
    } u;
} WlanCmdHdr2A;

/* MAC address with halfword alignment (copied as three halfwords) */
typedef union {
    u8 addr[6];
    u16 w[3];
} WlanAddr6;

union WlanCmd2AParam {
    struct {
        u8 unk0;
        u8 unk1;
        u8 unk2;
        u8 unk3;
        u8 unk4;
        u8 unk5;
        u8 unk6;
        u8 unk7;
        u32 unk8;
        u32 unkC;
        u16 unk10;
        u8 unk12[32];
        WlanAddr6 unk32;
        u16 unk38;
        u8 unk3A[16];
        u16 unk4A;
        u16 unk4C;
        WlanAddr6 unk4E;
    } cfg;                      /* op 0 */
    u16 value;                  /* op 3-6 */
};

/* op 2 comes last in the switch (seen in the register renaming); `len` is reused for the padded length */
s32 func_0000BC54(SceWlanMac *mac, s32 op, WlanCmd2AParam *param) {
    WlanCmdHdr2A *hdr = (WlanCmdHdr2A *)mac->sync->buf->frame;
    s32 ret = 0;
    s32 len = 0;

    memset(hdr, 0, sizeof(WlanCmdHdr2A));
    hdr->cmd = 0x2A;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (op) {
    case 0:
        hdr->subcmd = 1;
        len = sizeof(WlanCmdHdr2A);
        if (param->cfg.unk0 == 0) {
            hdr->u.cfg.p0 = 1;
        } else {
            hdr->u.cfg.p0 = 0;
        }
        hdr->u.cfg.p1 = param->cfg.unk1;
        hdr->u.cfg.p2 = param->cfg.unk2;
        hdr->u.cfg.p3 = param->cfg.unk3;
        if (param->cfg.unk4 == 0) {
            hdr->u.cfg.p4 = 1;
        } else {
            hdr->u.cfg.p4 = 0;
        }
        hdr->u.cfg.p5 = param->cfg.unk5;
        hdr->u.cfg.p6 = param->cfg.unk6;
        hdr->u.cfg.p7 = param->cfg.unk7;
        hdr->u.cfg.unk18 = param->cfg.unk8;
        hdr->u.cfg.unk1C = param->cfg.unkC;
        hdr->u.cfg.unk20 = param->cfg.unk10;
        __builtin_memcpy(hdr->u.cfg.unk22, param->cfg.unk12, 32);
        __builtin_memcpy(hdr->u.cfg.unk42, param->cfg.unk32.addr, 6);
        if (param->cfg.unk38 == 16) {
            hdr->u.cfg.unk48 = 16;
            __builtin_memcpy(hdr->u.cfg.unk4A, param->cfg.unk3A, 16);
        }
        if (param->cfg.unk4A != 0) {
            hdr->u.cfg.unk5A = 1;
        } else {
            hdr->u.cfg.unk5A = 0;
        }
        hdr->u.cfg.unk5C = param->cfg.unk4C;
        __builtin_memcpy(hdr->u.cfg.unk5E, param->cfg.unk4E.addr, 6);
        break;
    case 1:
        hdr->subcmd = 0;
        len = sizeof(WlanCmdHdr2A);
        break;
    case 3:
        hdr->subcmd = 7;
        len = sizeof(WlanCmdHdr2A);
        hdr->u.val.unk10 = 1;
        hdr->u.val.unk12 = param->value;
        break;
    case 4:
        hdr->subcmd = 9;
        len = sizeof(WlanCmdHdr2A);
        hdr->u.val.unk10 = 1;
        hdr->u.val.unk12 = param->value;
        break;
    case 5:
        hdr->subcmd = 10;
        len = sizeof(WlanCmdHdr2A);
        hdr->u.val.unk10 = 1;
        hdr->u.val.unk12 = param->value;
        break;
    case 6:
        hdr->subcmd = 11;
        len = sizeof(WlanCmdHdr2A);
        hdr->u.val.unk10 = 1;
        hdr->u.val.unk12 = param->value;
        break;
    case 2:
        hdr->subcmd = 4;
        len = sizeof(WlanCmdHdr2A);
        ret = 1;
        break;
    default:
        ret = -1;
        break;
    }
    hdr->len = len;
    len += -(len & 3) & 3;
    func_0000B194((u8 *)hdr, len);
    func_0000C488(mac, (s32)hdr, len);
    return ret;
}
#endif

#if FW_VERSION == 152
typedef struct {
    u8 unk0[8];
    u32 code;
} __attribute__((packed)) WlanStatusFrame;

s32 func_0000C6E4(SceWlanMac *m) {
    SceWlanMlmeSync *s = m->sync;
    u8 *f = s->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    switch (((WlanStatusFrame *)f)->code) {
    case 0:
        msg->cmd = 0x302;
        s->flags &= ~4;
        sceKernelSetEventFlag(s->evf34, 1);
        break;
    case 1:
        msg->cmd = 0x301;
        if (((f[7] << 8) | f[6]) == 0) {
            sceKernelClearEventFlag(s->evf38, ~0x600);
            s->flags |= 4;
            s->unk4C = 0;
            s->unk48 = 0;
        } else {
            s->flags &= ~4;
        }
        break;
    case 7:
        msg->cmd = 0x305;
        break;
    case 9:
        msg->cmd = 0x306;
        break;
    case 10:
        msg->cmd = 0x307;
        break;
    case 11:
        msg->cmd = 0x308;
        break;
    }
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_0000C054(SceWlanMac *m) {
    SceWlanMlmeSync *s = m->sync;
    u8 *f = s->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[9] << 8) | f[8];
    switch ((f[0xB] << 24) | ((f[0xA] << 16) | st)) {
    case 0:
        msg->cmd = 0x302;
        s->flags &= ~4;
        sceKernelSetEventFlag(s->evf34, 1);
        break;
    case 1:
        msg->cmd = 0x301;
        if (((f[7] << 8) | f[6]) == 0) {
            sceKernelClearEventFlag(s->evf38, ~0x600);
            s->flags |= 4;
            s->unk4C = 0;
            s->unk48 = 0;
        } else {
            s->flags &= ~4;
        }
        break;
    case 7:
        msg->cmd = 0x305;
        break;
    case 9:
        msg->cmd = 0x306;
        break;
    case 10:
        msg->cmd = 0x307;
        break;
    case 11:
        msg->cmd = 0x308;
        break;
    }
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 150
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 flag;
    u8 mode;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 data[0x20];
    u8 pad2E;
    u16 unk2F;
    u16 unk31;
    u16 unk33;
    u16 unk35;
} WlanCmdHdr43;

typedef struct {
    u8 mode;
    u8 unk1;
    u8 unk2;
    u8 data[0x20];
    u8 pad23;
    u16 unk24;
    u16 unk26;
    u16 unk28;
    u16 unk2A;
} WlanCmd43Param;

s32 func_0000C1B4(SceWlanMac *dev, s32 flag, WlanCmd43Param *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr43 *hdr = (WlanCmdHdr43 *)ctx->frame;

    memset(hdr, 0, 0x37);
    hdr->cmd = 0x43;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->len = 0x37;
    if (param != NULL) {
        if (flag == 1) {
            hdr->flag = 1;
        } else {
            hdr->flag = 0;
        }
        if (param->mode == 1) {
            hdr->mode = 2;
        } else {
            hdr->mode = 1;
        }
        hdr->unkB = 4;
        hdr->unkC = param->unk1;
        hdr->unkD = param->unk2;
        __builtin_memcpy(hdr->data, param->data, 0x20);
        hdr->unk2F = param->unk24;
        hdr->unk31 = param->unk26;
        hdr->unk33 = param->unk28;
        hdr->unk35 = param->unk2A;
    }
    func_0000B194((u8 *)hdr, 0x38);
#if FW_VERSION >= 150
    return func_0000C488(dev, (s32)hdr, 0x38);
#else
    func_0000C488(dev, (s32)hdr, 0x38);
    return 0;
#endif
}
#endif

#if FW_VERSION < 201
s32 func_0000ECD0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 i;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x207;
    else
        msg->cmd = 0x206;
    if (((f[7] << 8) | f[6]) == 0)
        msg->status = 0;
    else
        msg->status = -1;
    for (i = 0; i < 8; i++) {
        if ((f[0xA] >> i) & 1)
            break;
    }
    if (i < 8) {
        msg->arg = i;
        msg->arg2 = (f[0xB] >> i) & 1;
    } else {
        msg->status = -1;
    }
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_0000C488(SceWlanMac *dev, s32 arg1, s32 val)
{
    u16 tmp;

    if (dev->flags & 0x20)
        return -1;
    tmp = val;
    if (func_0000AF9C(dev, 0x44, &tmp) < 0)
        return -1;
    func_000068B4(dev, 1);
    if (func_00015E14(dev, 200) != 0)
        func_0000AF9C(dev, 0x44, &tmp);
    func_0000A294(dev, 0x100, tmp, arg1);
    func_000068B4(dev, 3);
    return 0;
}

s32 func_0000F2A4(SceWlanMac *mac, void *buf, s32 len) {
    s32 small = len < 0x80;

    if (small)
        func_000068B4(mac, 2);
    while (func_00009FA8(mac, 0x100, (u16)len, buf) < len)
        ;
    if (small)
        func_000068B4(mac, 3);
    return 0;
}

s32 func_0000C5E4(SceWlanMac *mac) {
    sceKernelSignalSema(mac->sync->buf->sema, 1);
    return 0;
}

extern const char D_00013604[6];
extern const u16 D_0001907C[4];

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u8 pad[8];
    char mac[6];
} WlanCmdHdr03;

s32 func_0000F39C(SceWlanMac *dev) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr03 *hdr = (WlanCmdHdr03 *)ctx->frame;
    char mac[6];

    __builtin_memcpy(mac, D_00013604, 6);
    sceKernelWaitSema(dev->sync->buf->sema, 1, NULL);
    memset(hdr, 0, 0x2C);
    hdr->cmd = WLAN_CMD_GET_HW_SPEC;
    hdr->len = 0x2C;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    func_0000B194(hdr, 0x2C);
    func_0000C488(dev, hdr, 0x2C);
    return 0;
}
#endif

#if FW_VERSION < 150
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
} WlanCmdHdr05;

/* length of command 5, too long in 1.00 */
#if FW_VERSION < 102
#define CMD05_LEN 0x2C
#else
#define CMD05_LEN 0xC
#endif

s32 func_0000F4B8(SceWlanMac *dev, u32 mode) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr05 *hdr = (WlanCmdHdr05 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    hdr->cmd = WLAN_CMD_RESET;
    hdr->len = CMD05_LEN;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (mode) {
    case 0:
        hdr->action = 1;
        break;
    case 1:
        hdr->action = 2;
        break;
    case 2:
        hdr->action = 2;
        break;
    default:
        hdr->action = 2;
        break;
    }
    func_0000B194(hdr, CMD05_LEN);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, CMD05_LEN);
#else
    func_0000C488(dev, hdr, CMD05_LEN);
    return 0;
#endif
}
#endif

#if FW_VERSION < 201
/* RF output power and antenna commands; antenna action: 1/2 = set rx/tx, 4/8 = get rx/tx (inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 value;
} WlanCmdHdr1E;

/* association request; field meanings inferred from the callers */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    char mac[6];
    u16 failTimeout;
    u16 capInfo;
    u16 listenInterval;
    u32 unk14;
} WlanCmdHdr12;

/* deauthentication and disassociation (reason code inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    char mac[6];
    u16 reason;
} WlanCmdHdrMac16;

/* chip register access; action: 0 = read, 1 = write */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 offset;
    u32 value;
} WlanCmdHdrReg;

/* SNMP MIB access (field names inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 oid;
    u16 bufSize;
    u8 value[0x80];
} WlanCmdHdrMem;

s32 func_0000F5A8(SceWlanMac *dev, u16 * req) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr1E *hdr = (WlanCmdHdr1E *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = WLAN_CMD_RF_TX_POWER;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = (req[0] != 0);
    if (hdr->action == 0)
        hdr->value = 0;
    else
        hdr->value = D_00018FEC[req[2]];
    func_0000B194(hdr, 0xC);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0xC);
#else
    func_0000C488(dev, hdr, 0xC);
    return 0;
#endif
}

s32 func_0000F6C8(SceWlanMac *dev, s32 op, u32 mode) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr1E *hdr = (WlanCmdHdr1E *)ctx->frame;
    u16 tbl[4];
    s32 val;

    __builtin_memcpy(tbl, D_0001907C, 8);
    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = WLAN_CMD_RF_ANTENNA;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    if (op < 4)
        val = tbl[op];
    else
        val = 4;
    hdr->action = val;
    if ((hdr->action & 3) != 0)
        hdr->value = mode;
    func_0000B194(hdr, 0xC);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0xC);
#else
    func_0000C488(dev, hdr, 0xC);
    return 0;
#endif
}

s32 func_0000F81C(SceWlanMac *dev, u32 arg1, char * mac, u16 failTimeout, u16 listenInterval, u16 capInfo) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr12 *hdr = (WlanCmdHdr12 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x18);
    hdr->cmd = WLAN_CMD_ASSOCIATE;
    hdr->len = 0x18;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->failTimeout = failTimeout;
    hdr->listenInterval = listenInterval;
    hdr->capInfo = capInfo;
    hdr->unk14 = arg1;
    func_0000B194(hdr, 0x18);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x18);
#else
    func_0000C488(dev, hdr, 0x18);
    return 0;
#endif
}

s32 func_0000F984(SceWlanMac *dev, char * mac, u16 reason) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrMac16 *hdr = (WlanCmdHdrMac16 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x10);
    hdr->cmd = WLAN_CMD_DISASSOCIATE;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->reason = reason;
    func_0000B194(hdr, 0x10);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x10);
#else
    func_0000C488(dev, hdr, 0x10);
    return 0;
#endif
}

s32 func_0000CD60(void) {
    return 0;
}

typedef struct {
    s8 b[6];
} WlanMac6;

/* authentication request (field names inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    WlanMac6 mac;
    u8 authType;
    u16 failTimeout;
} WlanCmdHdr11;

s32 func_0000FA98(SceWlanMac *dev, WlanMac6 *mac, s32 authType, u16 failTimeout)
{
    SceWlanMlmeBuf *buf = dev->sync->buf;
    WlanCmdHdr11 *hdr = (WlanCmdHdr11 *)buf->frame;
    u16 n = 0x11;

    sceKernelWaitSema(buf->sema, 1, NULL);
    memset(hdr, 0, n);
    hdr->cmd = n;
    hdr->len = n;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->mac = *mac;
    hdr->authType = (authType == 1);
    hdr->failTimeout = failTimeout;
    func_0000B194(hdr, 0x14);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x14);
#else
    func_0000C488(dev, hdr, 0x14);
    return 0;
#endif
}

s32 func_0000FBC4(SceWlanMac *dev, char * mac, u16 reason) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrMac16 *hdr = (WlanCmdHdrMac16 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x10);
    hdr->cmd = WLAN_CMD_DEAUTHENTICATE;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->reason = reason;
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}

/* ad-hoc join (field names inferred) */
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u8 bssDesc[0x53];
    u16 failTimeout;
    u8 pad5D[10];
} WlanCmdHdr2C;

s32 func_0000CFD0(SceWlanMac *dev, void *bss, u32 failTimeout, u32 arg3, void *arg4) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr2C *hdr = (WlanCmdHdr2C *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x67);
    hdr->cmd = WLAN_CMD_AD_HOC_JOIN;
    hdr->len = 0x67;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->failTimeout = failTimeout;
    __builtin_memset(hdr->pad5D, 0, 10);
    func_0000F2DC(hdr->bssDesc, bss);
    func_0000B194(hdr, 0x68);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x68);
#else
    func_0000C488(dev, hdr, 0x68);
    return 0;
#endif
}

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
} WlanCmdHdr;

s32 func_0000FF9C(SceWlanMac *dev) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr *hdr = (WlanCmdHdr *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 8);
    hdr->cmd = WLAN_CMD_AD_HOC_STOP;
    hdr->len = 8;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    func_0000B194(hdr, 8);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 8);
#else
    func_0000C488(dev, hdr, 8);
    return 0;
#endif
}

s32 func_00010068(SceWlanMac *dev, u32 action, u32 offset, u32 value) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)ctx->frame;

    if (offset > 0xFFFF)
        return -1;
    sceKernelWaitSema(ctx->sema, 1, NULL);
    hdr->cmd = WLAN_CMD_MAC_REG_ACCESS;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->offset = offset;
    if (action == 1) {
        hdr->action = action;
        hdr->value = value;
    } else {
        hdr->action = 0;
        hdr->value = 0;
    }
    func_0000B194(hdr, 0x10);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x10);
#else
    func_0000C488(dev, hdr, 0x10);
    return 0;
#endif
}

s32 func_000101BC(SceWlanMac *dev, u32 action, u32 offset, u32 value) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)ctx->frame;

    if (offset > 0xFFFF)
        return -1;
    sceKernelWaitSema(ctx->sema, 1, NULL);
    hdr->cmd = WLAN_CMD_BBP_REG_ACCESS;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->offset = offset;
    if (action == 1) {
        hdr->action = action;
        hdr->value = value;
    } else {
        hdr->action = 0;
        hdr->value = 0;
    }
    func_0000B194(hdr, 0x10);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x10);
#else
    func_0000C488(dev, hdr, 0x10);
    return 0;
#endif
}

s32 func_00010310(SceWlanMac *dev, u32 action, u32 offset, u32 value) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)ctx->frame;

    if (offset > 0xFFFF)
        return -1;
    sceKernelWaitSema(ctx->sema, 1, NULL);
    hdr->cmd = WLAN_CMD_RF_REG_ACCESS;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->offset = offset;
    if (action == 1) {
        hdr->action = action;
        hdr->value = value;
    } else {
        hdr->action = 0;
        hdr->value = 0;
    }
    func_0000B194(hdr, 0x10);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x10);
#else
    func_0000C488(dev, hdr, 0x10);
    return 0;
#endif
}

s32 func_00010464(SceWlanMac *dev, u32 action, u32 oid, u32 bufSize, void * value) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdrMem *hdr = (WlanCmdHdrMem *)ctx->frame;

    if (bufSize > 0x80)
        return -2;
    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x8E);
    hdr->cmd = WLAN_CMD_SNMP_MIB;
    hdr->len = 0x8E;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = action;
    hdr->oid = oid;
    hdr->bufSize = bufSize;
    memcpy(hdr->value, value, bufSize);
    func_0000B194(hdr, 0x90);
    func_0000C488(dev, hdr, 0x90);
    return 0;
}
#endif

#if FW_VERSION < 201
extern const u8 D_00019090[50];
#endif

#if FW_VERSION < 201
typedef struct __attribute__((packed)) {
    u16 action;
    char rates[8];
} WlanTblEntry;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 pad;
    char rates[8];
} WlanCmdHdr22;

#if FW_VERSION == 152
s32 func_0000DA38(SceWlanMac *dev, s32 idx) {
#else
s32 func_000105B0(SceWlanMac *dev, s32 idx) {
#endif
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr22 *hdr = (WlanCmdHdr22 *)ctx->frame;
    WlanTblEntry tbl[5];

    __builtin_memcpy(tbl, D_00019090, sizeof(tbl));
    sceKernelWaitSema(dev->sync->buf->sema, 1, NULL);
    memset(hdr, 0, 0x14);
    hdr->cmd = WLAN_CMD_DATA_RATE;
    hdr->len = 0x14;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = tbl[idx].action;
    __builtin_memcpy(hdr->rates, tbl[idx].rates, 8);
    func_0000B194(hdr, 0x14);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x14);
#else
    func_0000C488(dev, hdr, 0x14);
    return 0;
#endif
}
#endif

#if FW_VERSION < 201
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u16 value;
} WlanCmdHdr2;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 action;
    u8 mask;
    u8 value;
} WlanCmdHdr3;

s32 func_00010778(SceWlanMac *dev) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr *hdr = (WlanCmdHdr *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x14);
    hdr->cmd = WLAN_CMD_DATA_RATE;
    hdr->len = 0x14;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = 2;
    func_0000B194(hdr, 0x14);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x14);
#else
    func_0000C488(dev, hdr, 0x14);
    return 0;
#endif
}

s32 func_00010850(SceWlanMac *dev, u32 get, u32 channel) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr2 *hdr = (WlanCmdHdr2 *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x30);
    hdr->cmd = WLAN_CMD_RF_CHANNEL;
    hdr->len = 0x30;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = (get != 1) ? 1 : 0;
    hdr->value = channel;
    func_0000B194(hdr, 0x30);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0x30);
#else
    func_0000C488(dev, hdr, 0x30);
    return 0;
#endif
}

s32 func_00010A20(SceWlanMac *dev, u32 action) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr *hdr = (WlanCmdHdr *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = WLAN_CMD_MAC_CONTROL;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    action &= 0x1FF;
    hdr->action = action;
    func_0000B194(hdr, 0xC);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0xC);
#else
    func_0000C488(dev, hdr, 0xC);
    return 0;
#endif
}

s32 func_00010B08(SceWlanMac *dev) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr *hdr = (WlanCmdHdr *)ctx->frame;

    memset(hdr, 0, 8);
    hdr->cmd = WLAN_CMD_BEACON_STOP;
    hdr->len = 8;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    func_0000B194(hdr, 8);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 8);
#else
    func_0000C488(dev, hdr, 8);
    return 0;
#endif
}

s32 func_00010BC4(SceWlanMac *dev, u32 get, u32 bit, u32 on) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr3 *hdr = (WlanCmdHdr3 *)ctx->frame;

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x41;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = (get == 0) ? 1 : 0;
    hdr->mask = 1 << bit;
    hdr->value = (on == 1) ? (1 << bit) : 0;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}

s32 func_00010CD0(SceWlanMac *dev, u32 get, u32 mask, u32 on) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr3 *hdr = (WlanCmdHdr3 *)ctx->frame;

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x42;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = (get == 0) ? 1 : 0;
    hdr->mask = mask;
    hdr->value = (on != 0) ? 1 : 0;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}

s32 func_00010DCC(SceWlanMac *dev, u32 set, u32 value) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr2 *hdr = (WlanCmdHdr2 *)ctx->frame;

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x47;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->action = (set != 0) ? 1 : 0;
    hdr->value = value;
    func_0000B194(hdr, 0xC);
#if FW_VERSION >= 150
    return func_0000C488(dev, hdr, 0xC);
#else
    func_0000C488(dev, hdr, 0xC);
    return 0;
#endif
}
#endif

#if FW_VERSION == 152
typedef struct {
    u8 unk00[8];
    u16 unk08;
    u16 unk0A;
    u16 unk0C;
    u16 unk0E;
    SceWlanEtherAddr bssid;     /* 0x10 */
    u16 unk16;
    u16 unk18;
    u32 unk1A;
} __attribute__((packed)) WlanMlmeStatusMsg;

s32 func_0000E278(SceWlanMac *mac, WlanMlmeStatusMsg *msg) {
    SceWlanMlmeSync *sync = mac->sync;

    sync->unk04 = msg->unk08;
    sync->unk06 = msg->unk0A;
    sync->unk08 = msg->unk0C;
    sync->unk0A = msg->unk0E;
    sync->bssid = msg->bssid;
    sync->unk14 = msg->unk16;
    sync->unk18 = msg->unk1A;
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_0000DF68(SceWlanMac *mac, WlanDF68Src *src) {
    WlanDF68Dst *dst = (WlanDF68Dst *)mac->sync;

    dst->unk4 = src->unk8;
    dst->unk6 = src->unkA;
    dst->unk8 = src->unkC;
    dst->unkA = src->unkE;
    dst->unkC = src->unk10;
    dst->unk10 = src->unk14;
    dst->unk14 = src->unk16;
    dst->unk18 = src->unk1A;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00011948(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x202;
    msg->status = st;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011A4C(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0xE;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011AE4(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 2;
    msg->status = 0;
    if (f[0x20] != 0) {
        msg->arg = f[0x20];
        msg->buf = func_0000840C(m->sc, f[0x20] * 0x88);
        func_0000ED5C(&f[0x21], (f[0x1F] << 8) | f[0x1E], f[0x20], &f[0xE], msg->buf);
    } else {
        msg->arg = 0;
        msg->buf = NULL;
    }
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011BB0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 3;
    msg->status = (f[0xB] << 8) | f[0xA];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011C30(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 4;
    msg->status = st;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011CB0(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 6;
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011D44(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 7;
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    *(SceWlanEtherAddr *)&msg->arg = *(SceWlanEtherAddr *)&f[8];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011DF8(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 0xA;
    msg->status = (f[7] << 8) | f[6];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011E78(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 0xB;
    msg->status = (f[7] << 8) | f[6];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011EF8(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = (((f[9] << 8) | f[8]) == 0) ? 0x102 : 0x101;
    msg->status = (f[7] << 8) | f[6];
    msg->arg = func_00016010((f[0xB] << 8) | f[0xA]);
    msg->arg2 = (f[0xD] << 8) | f[0xC];
    msg->buf18 = func_0000840C(m->sc, 4);
    memcpy(msg->buf18, &f[0xE], msg->arg2);
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00011FE0(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 9;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_00012070(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;
    s32 hi;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20B;
    else
        msg->cmd = 0x20A;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    st = (f[0xD] << 8) | f[0xC];
    msg->arg2 = (f[0xF] << 24) | ((f[0xE] << 16) | st);
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00012070(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 hi;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20B;
    else
        msg->cmd = 0x20A;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    msg->arg2 = ((struct { u32 v; } __attribute__((packed)) *)(f + 0xC))->v;
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_00012138(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;
    s32 hi;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20D;
    else
        msg->cmd = 0x20C;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    st = (f[0xD] << 8) | f[0xC];
    msg->arg2 = (f[0xF] << 24) | ((f[0xE] << 16) | st);
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00012138(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 hi;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20D;
    else
        msg->cmd = 0x20C;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    msg->arg2 = ((struct { u32 v; } __attribute__((packed)) *)(f + 0xC))->v;
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_00012200(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;
    s32 hi;

    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20F;
    else
        msg->cmd = 0x20E;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    st = (f[0xD] << 8) | f[0xC];
    msg->arg2 = (f[0xF] << 24) | ((f[0xE] << 16) | st);
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00012200(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 hi;

    if (((f[9] << 8) | f[8]) == 1)
        msg->cmd = 0x20F;
    else
        msg->cmd = 0x20E;
    hi = (f[0xB] << 8) | f[0xA];
    msg->arg16 = hi;
    msg->arg2 = ((struct { u32 v; } __attribute__((packed)) *)(f + 0xC))->v;
    if (((f[7] << 8) | f[6]) != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000122AC(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 8;
    if (st != 0)
        msg->status = -1;
    else
        msg->status = 0;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00012430(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    if (st != 0)
        msg->status = -1;
    msg->cmd = (((f[9] << 8) | f[8]) == 0) ? 0x10A : 0x109;
    if (msg->cmd == 0x10A)
        msg->arg = (f[0xB] << 8) | f[0xA];
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_000124EC(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x10;
    if (st == 0)
        msg->status = 0;
    else
        msg->status = -1;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

s32 func_00012584(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));
    s32 st;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    st = (f[7] << 8) | f[6];
    msg->cmd = 0x304;
    if (st == 0)
        msg->status = 0;
    else
        msg->status = -1;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00012614(SceWlanMac *m) {
    u8 *f = m->sync->buf->frame;
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    msg->cmd = 0x204;
    if (((f[7] << 8) | f[6]) == 0)
        msg->status = 0;
    else
        msg->status = -1;
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000126AC(SceWlanMac *m, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(m->sc, sizeof(SceWlanMlmeMsg));

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    if (((f[9] << 8) | f[8]) == 0)
        msg->cmd = 0x209;
    else
        msg->cmd = 0x208;
    if (((f[7] << 8) | f[6]) == 0)
        msg->status = 0;
    else
        msg->status = -1;
    msg->arg = f[0xA];
    msg->arg2 = (f[0xB] == 1);
    sceKernelSendMbx(m->mbx, msg);
    return 0;
}

/* 802.11 information element header; bit-fields: only these keep the stores of the
   element cases from forcing a reload of len */
typedef struct {
    u8 id:8;
    u8 len:8;
} SceWlanIeHdr;

/* element ids */
enum {
    WLAN_IE_SSID = 0,
    WLAN_IE_RATES = 1,
    WLAN_IE_FH = 2,
    WLAN_IE_DS = 3,
    WLAN_IE_CF = 4,
    WLAN_IE_TIM = 5,
    WLAN_IE_IBSS = 6,
    WLAN_IE_CHALLENGE = 16,
    WLAN_IE_EXT_RATES = 50,
    WLAN_IE_VENDOR = 221
};

static inline u16 wlanGetLe16(u8 *p) {
    return (p[1] << 8) | p[0];
}

/* Parse the scan result of the firmware (n entries: length, BSSID, timestamp, beacon
   period, capability information, information elements) into descriptors; returns the
   number of entries parsed. */

s32 func_0000ED5C(u8 *p, s32 len, u8 n, u8 *rssi, SceWlanBssDesc *out) {
    u16 half;
    u16 entLen;
    SceWlanIeHdr ie;
    u8 rates[16];
    u8 oui[4];
    u8 oui2[4];
    s32 i = 0;
    s32 j;
    u16 rem;
    u8 *q;
    SceWlanBssDesc *desc;
    SceWlanBssDesc *cur;
    u32 cnt;
    s32 size;

    if (n > 16)
        return 0;
    memset(out, 0, n * sizeof(SceWlanBssDesc));

    while (len > 0 && i < n) {
        cur = &out[i];
        *(SceWlanBytes2 *)&entLen = *(SceWlanBytes2 *)p;
        size = entLen;
        if (len < size)
            break;
        p += 2;
        rem = size - 6;

        cur->size = sizeof(SceWlanBssDesc);
        cur->unk38 = 0x24;
        cur->bssid.addr = *(SceWlanEtherAddr *)p;
        p += 6;
        if (rem < 12)
            break;
        cur->rssi = rssi[i];
        cur->timestamp = *(SceWlanBytes8 *)p;
        p += 8;
        rem -= 8;
        *(SceWlanBytes2 *)&half = *(SceWlanBytes2 *)p;
        p += 2;
        rem -= 2;
        cur->beaconPeriod = half;
        *(SceWlanBytes2 *)&half = *(SceWlanBytes2 *)p;
        cur->cap.bits.ess = ((SceWlanCapInfo *)&half)->ess;
        cur->cap.bits.ibss = ((SceWlanCapInfo *)&half)->ibss;
        cur->cap.bits.cfPollable = ((SceWlanCapInfo *)&half)->cfPollable;
        cur->cap.bits.cfPollRequest = ((SceWlanCapInfo *)&half)->cfPollRequest;
        cur->cap.bits.privacy = ((SceWlanCapInfo *)&half)->privacy;
        cur->cap.bits.shortPreamble = ((SceWlanCapInfo *)&half)->shortPreamble;
        cur->cap.bits.pbcc = ((SceWlanCapInfo *)&half)->pbcc;
        cur->cap.bits.channelAgility = ((SceWlanCapInfo *)&half)->channelAgility;
        cur->cap.bits.shortSlotTime = ((SceWlanCapInfo *)&half)->shortSlotTime;
        cur->cap.bits.unkB = ((SceWlanCapInfo *)&half)->unkB;
        cur->cap.bits.dsssOfdm = ((SceWlanCapInfo *)&half)->dsssOfdm;
        if (cur->cap.word & 2)
            cur->bssType = 0;
        else
            cur->bssType = 1;
        p += 2;
        rem -= 2;

        if (rem >= 0x79) {
            p += rem;
            i++;
            len -= entLen;
        } else {
            /* loop entered at its test, desc set again for it, and the "next entry" step
               written out on both paths: all needed to match */
            desc = cur;
            goto test;
            do {
                ie = *(SceWlanIeHdr *)p;
                if (rem < ie.len) {
                    p += rem;
                    rem = 0;
                    continue;
                }
                if (ie.len == 0) {
                    p += rem;
                    rem = 0;
                    break;
                }
                switch (ie.id) {
                    case WLAN_IE_SSID:
                        memcpy(desc->ssid, p + 2, ie.len);
                        break;
                    case WLAN_IE_RATES:
                        cnt = ie.len;
                        if (cnt > 8)
                            cnt = 8;
                        memcpy(rates, p + 2, cnt);
                        for (j = 0; j < ie.len; j++) {
                            desc->rates[j].basic = (u8)~rates[j] >> 7;
                            desc->rates[j].rate = rates[j] & 0x7F;
                        }
                        break;
                    case WLAN_IE_FH:
                        desc->freq.w = 16;
                        desc->phyType = 0;
                        desc->hopIndex = p[5];
                        desc->hopPattern = p[4];
                        desc->dwellTime = wlanGetLe16(p + 2);
                        break;
                    case WLAN_IE_DS:
                        desc->phyType = 1;
                        desc->freq.w = func_00003B60(p[2]);
                        break;
                    case WLAN_IE_CF:
                        desc->cf.count = p[2];
                        desc->cf.period = p[3];
                        desc->cf.maxDuration = wlanGetLe16(p + 4);
                        desc->cf.remaining = wlanGetLe16(p + 6);
                        break;
                    case WLAN_IE_TIM:
                        break;
                    case WLAN_IE_IBSS:
                        desc->atimWindow = wlanGetLe16(p + 2);
                        break;
                    case WLAN_IE_CHALLENGE:
                    case WLAN_IE_EXT_RATES:
                        break;
                    case WLAN_IE_VENDOR:
                        __builtin_memcpy(oui, D_00019004, 4);
                        __builtin_memcpy(oui2, D_0001900C, 4);
                        if (memcmp(p + 2, oui, 4) == 0)
                            break;
                        if (memcmp(p + 2, oui2, 4) != 0)
                            break;
                        if (p[5] != 0)
                            break;
                        q = p + 7;
                        desc->unk80[0] = q[0];
                        desc->unk80[1] = q[1];
                        desc->unk80[2] = q[2];
                        desc->unk80[3] = q[3];
                        desc->unk80[4] = q[4];
                        break;
                }
                p += ie.len + 2;
                rem -= ie.len + 2;
            test:;
            } while (rem > 2);
            p += rem;
            i++;
            len -= entLen;
            continue;
        }
    }
    return i;
}

typedef struct __attribute__((packed)) {
    char mac[6];        /* 0x00 */
    u8 ssid[0x20];      /* 0x06 */
    u8 mode;            /* 0x26 */
    u16 beacon;         /* 0x27 */
    u8 unk29;           /* 0x29 */
    u8 pad2A[0x10];     /* 0x2A */
    u8 unk3A;           /* 0x3A */
    u8 unk3B;           /* 0x3B */
    u8 ch;              /* 0x3C */
    u8 pad3D[4];        /* 0x3D */
    u8 unk41;           /* 0x41 */
    u8 unk42;           /* 0x42 */
    u16 atim;           /* 0x43 */
    u8 pad45[4];        /* 0x45 */
    struct {
        u8 b0 : 1;
        u8 b1 : 1;
        u8 b2 : 1;
        u8 b3 : 1;
        u8 b4 : 1;
        u8 b5 : 1;
        u8 b6 : 2;
    } cap;              /* 0x49 */
    u8 pad4A;           /* 0x4A */
    u8 rates[8];        /* 0x4B */
} WlanF2DCDst;

typedef struct {
    u8 pad0[4];         /* 0x00 */
    char mac[6];        /* 0x04 */
    u8 padA[2];         /* 0x0A */
    u8 ssid[0x20];      /* 0x0C */
    u8 pad2C[4];        /* 0x2C */
    struct {
        u16 b0 : 1;
        u16 b1 : 1;
        u16 b2 : 1;
        u16 b3 : 1;
        u16 b4 : 1;
        u16 b5 : 1;
    } cap;              /* 0x30 */
    u8 unk32;           /* 0x32 */
    u8 pad33;           /* 0x33 */
    u8 pad34[8];        /* 0x34 */
    u16 beacon;         /* 0x3C */
    u8 pad3E[2];        /* 0x3E */
    u16 atim;           /* 0x40 */
    u8 pad42[0xA];      /* 0x42 */
    u32 freq;           /* 0x4C */
    u8 pad50[0xC];      /* 0x50 */
    u32 mode;           /* 0x5C */
    struct {
        u8 flag;
        u8 rate;
    } rates[8];         /* 0x60 */
} WlanF2DCSrc;

void func_0000F2DC(WlanF2DCDst *dst, WlanF2DCSrc *src)
{
    s32 i;

    __builtin_memcpy(dst->mac, src->mac, 6);
    __builtin_memcpy(dst->ssid, src->ssid, 0x20);
    dst->mode = (src->mode == 0) ? 2 : 1;
    dst->beacon = src->beacon;
    dst->unk29 = src->unk32;
    dst->unk3A = 3;
    dst->unk3B = 1;
    dst->ch = func_00003B78(src->freq);
    dst->unk41 = 6;
    dst->unk42 = 2;
    dst->atim = src->atim;
    dst->cap.b0 = src->cap.b0;
    dst->cap.b1 = src->cap.b1;
    dst->cap.b5 = src->cap.b5;
    dst->cap.b2 = src->cap.b2;
    dst->cap.b3 = src->cap.b3;
    dst->cap.b4 = src->cap.b4;
    for (i = 0; i < 8; i++) {
        if (src->rates[i].rate == 0)
            break;
        dst->rates[i] = ((src->rates[i].flag == 0) ? 0x80 : 0) | src->rates[i].rate;
    }
}

s32 func_00013620(SceWlanMac *mac, void *buf, u32 size) {
    u16 n;

    if (size > 0xFFFF)
        return 0;
    if (mac->flags & 0x20)
        return 0;
    n = (size + 3) & ~3;
    func_0000AF9C(mac, 0x42, &n);
    return func_0000A294(mac, 0x102, n, buf);
}
#endif

#if FW_VERSION < 150
u32 func_0000F550(SceWlanMac *mac, void *buf, u32 max) {
    u16 len;
    u32 n;

    if (mac->flags & 0x20)
        return 0;
    func_00008914(mac, 0x40, &len);
    n = (len + 3) & 0xFFFC;
    if (max < n)
        return 0;
    func_00009FA8(mac, 0x102, n, buf);
    return len;
}
#endif

#if FW_VERSION < 201
/* requests handled by func_0000F7A0 (the names follow the command numbers) */
typedef struct {
    u32 unk0;
    u32 cap;                    /* 0x04 capability bits in the upper half */
    u16 unk8;
    u16 unkA;
    u16 unkC;
} WlanReq3;

typedef struct {
    u8 unk0[6];
    u16 unk6;
} WlanReq4;

typedef struct {
    u8 unk0[0x88];
    u32 unk88;
    u32 unk8C;
    u32 unk90;
    u8 unk94[1];
} WlanReq6;

/* 0x101 / 0x102: add or remove a key entry; `id` is looked up in D_000190C4 */
typedef struct {
    u32 id;
    u32 unk4;
    void *unk8;
} WlanReqKey;

typedef struct {
    u8 unk0;
    u8 unk1;
} WlanReq105;

typedef struct {
    u32 unk0;
    u32 unk4;
} WlanReqPair;

typedef struct {
    u16 unk0;
    u16 unk2;
    u32 unk4;
} WlanReqPair16;

typedef struct {
    u8 unk0[6];
    SceWlanEtherAddr16 bssid;   /* 0x06 */
    u16 unkC;
    u16 unkE;
    u32 unk10;
} WlanReq201;

typedef struct {
    s32 flag;
    s32 mode;
    u32 unk8;
    u32 unkC;
    u8 data[0x20];              /* 0x10 */
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
} WlanReq204;

/* 0x301: start game sharing; the first 0x54 bytes have the layout of WlanCmd2AParam.cfg */
typedef struct {
    u8 unk0;
    u8 unk1;                    /* own index in addrs */
    u8 nAddrs;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u32 unk8;
    u32 unkC;
    u16 unk10;
    u8 ssid[32];                /* 0x12 */
    WlanAddr6 unk32;
    u16 unk38;                  /* length of unk3A */
    u8 unk3A[16];
    u16 unk4A;
    u16 txLen;                  /* 0x4C */
    WlanAddr6 group;            /* 0x4E */
    u8 addrs[1][6];             /* 0x54 nAddrs entries */
} WlanReq301;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_0000F550(SceWlanMac *mac, void *buf, u32 max) {
    u16 len;
    u32 n;

    if (mac->flags & 0x20)
        return 0;
    func_00008914(mac, 0x40, &len);
    n = (len + 3) & 0xFFFC;
    if (max < n) {
        func_0000A620(mac, 0x102, n, buf);
        return 0;
    }
    func_00009FA8(mac, 0x102, n, buf);
    return len;
}

/* tells the driver thread that the card has an event; -1: not queued */
static inline s32 wlanNotify(SceWlanSoftc *sc) {
    SceWlanMsg *msg = func_0000840C(sc, sizeof(SceWlanMsg));

    if (msg == NULL)
        return -1;
    msg->cmd = 0x80000001;
    msg->state = 0;
    if (sceKernelSendMbx(sc->mbx, msg) != 0) {
        func_000067B8(sc, msg);
        return -1;
    }
    return 0;
}

s32 func_0000FAA4(SceWlanMac *mac) {
    SceWlanMlmeSync *sync;
    SceWlanSoftc *sc;
    u8 v;
    u32 st;

    sync = mac->sync;
    sc = mac->sc;
    while (mac->unkB0 != 0) {
        if (func_000122C8(mac, &st) < 0)
            st = 0x10;
        if (st & 0x10)
            func_0000B1CC(mac);
        if (st & 2) {
            if (sync->flags & 4) {
                func_00010A58(mac);
                sceKernelSetEventFlag(sync->evf34, 2);
                func_00010C1C(mac);
            } else if (sync->unk78 & 1) {
                func_000152B4(mac, -2);
                sceKernelSetEventFlag(sync->evf34, 2);
                if (wlanNotify(sc) < 0)
                    func_000152B4(mac, 1);
            }
        }
        if (st & 8) {
            func_00011F5C(mac);
            v = ~8;
            func_00009160(mac, 0x54, &v);
        }
        if (st & 1)
            sceKernelSetEventFlag(sync->evf34, 1);
        if (st & 4)
            sceKernelSetEventFlag(sync->evf34, 4);
    }
    return 0;
}

/* Runs the driver command `type` (1.00-1.03: func_0000F7A0, which ignores most results).  A failed
   firmware command is reported as -2000.  Returns 1 if there is nothing to wait for. */
s32 func_0000FC6C(SceWlanMac *mac, s32 type, void *data) {
    SceWlanMlmeSync *sync = mac->sync;
    s32 ret = 0;
    u16 buf[16];

    switch (type) {
    case 5:
    case 0xA:
        break;
    case 2:
        if (func_0000D2F4(mac, 0, data) < 0)
            ret = -2000;
        break;
    case 4: {
        WlanReq4 *req = data;

        ret = func_0000F984(mac, data, req->unk6);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 6: {
        WlanReq6 *req = data;

        ret = func_0000CFD0(mac, data, req->unk88, req->unk8C, req->unk94);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 7:
        ret = func_0000B174(mac, data);
        if (ret < 0)
            ret = -2000;
        break;
    case 8:
        ret = func_0000FF9C(mac);
        if (ret < 0)
            ret = -2000;
        break;
    case 9:
        ret = func_00010A20(mac, *(u32 *)data);
        if (ret < 0)
            ret = -2000;
        break;
    case 0xB: {
        WlanReq4 *req = data;

        ret = func_0000FBC4(mac, data, req->unk6);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0xE:
        ret = func_0000D924(mac, data);
        if (ret < 0)
            ret = -2000;
        break;
    case 0x10:
        ret = func_00010B08(mac);
        break;
    case 0x103:
#if FW_VERSION == 152
        ret = func_0000DA38(mac, *(s32 *)data);
#else
        ret = func_000105B0(mac, *(s32 *)data);
#endif
        if (ret < 0)
            ret = -2000;
        break;
    case 0x104:
        ret = func_00010778(mac);
        if (ret < 0)
            ret = -2000;
        break;
    case 0x304:
        ret = func_00010DCC(mac, 1, *(u32 *)data);
        break;
    case 0x305:
        ret = func_0000BC54(mac, 3, data);
        break;
    case 0x306:
        ret = func_0000BC54(mac, 4, data);
        break;
    case 0x307:
        ret = func_0000BC54(mac, 5, data);
        break;
    case 0x308:
        ret = func_0000BC54(mac, 6, data);
        break;
    case 0x303:
        if (sceKernelPollEventFlag(sync->evf38, 0x400, 1, NULL) != 0)
            ret = -1;
        else
            ret = func_0000BC54(mac, 2, NULL);
        break;
    case 0x201: {
        WlanReq201 *req = data;

        req->bssid = *(SceWlanEtherAddr16 *)&sync->bssid;
        req->unkC = sync->unk14;
        req->unk10 = sync->unk18;
        ret = 1;
        break;
    }
    case 0x202: {
        u32 v = *(u32 *)data;
        u32 mode = 1;

        if (v == 1) {
            ret = -1;
            break;
        }
        if (v != 2) {
            if (v == 3)
                mode = 0;
            else if (v == 4)
                mode = 2;
        }
        func_0000B328(mac, mode);
        break;
    }
    case 3: {
        WlanReq3 *req = data;
        u32 cap = req->cap;
        u16 bits;

        bits = ((cap & 0x10000) ? 1 : 0) | ((cap & 0x20000) ? 2 : 0) | ((cap & 0x40000) ? 4 : 0) |
               ((cap & 0x80000) ? 8 : 0) | ((cap & 0x100000) ? 0x10 : 0) | ((cap & 0x200000) ? 0x20 : 0) |
               ((cap & 0x400000) ? 0x40 : 0) | ((cap & 0x800000) ? 0x80 : 0) | ((cap & 0x1000000) ? 0x400 : 0) |
               ((cap & 0x2000000) ? 0x800 : 0) | ((cap & 0x4000000) ? 0x2000 : 0);
        ret = func_0000F81C(mac, 0, data, req->unk8, req->unkC, bits);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x105:
    case 0x106: {
        WlanReq105 *req = data;

        if (type == 0x106) {
            buf[0] = 0;
            ret = func_0000F5A8(mac, buf);
        } else {
            buf[0] = 1;
            buf[2] = req->unk1;
            ret = func_0000F5A8(mac, buf);
        }
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x109:
    case 0x10A:
        ret = func_00010850(mac, type != 0x109, *(u32 *)data);
        if (ret < 0)
            ret = -2000;
        break;
    case 0x102: {
        WlanReqKey *req = data;
        u32 id = req->id;
        u32 i;
        u32 key;

        for (i = 0; i < 5; i++) {
            if (D_000190C4[i].val == id)
                break;
        }
        key = (i < 5) ? (u16)D_000190C4[i].key : 0xFFFF;
        ret = func_00010464(mac, 0, key & 0xFFFF, req->unk4, req->unk8);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x101: {
        WlanReqKey *req = data;
        u32 id = req->id;
        u32 i;
        u32 key;

        for (i = 0; i < 5; i++) {
            if (D_000190C4[i].val == (s32)id)
                break;
        }
        key = (i < 5) ? (u16)D_000190C4[i].key : 0xFFFF;
        ret = func_00010464(mac, 1, key & 0xFFFF, req->unk4, req->unk8);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x20A:
    case 0x20B: {
        WlanReqPair16 *req = data;

        ret = func_00010068(mac, type != 0x20A, req->unk0, req->unk4);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x20C:
    case 0x20D: {
        WlanReqPair16 *req = data;

        ret = func_000101BC(mac, type != 0x20C, req->unk0, req->unk4);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x20E:
    case 0x20F: {
        WlanReqPair16 *req = data;

        ret = func_00010310(mac, type != 0x20E, req->unk0, req->unk4);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x107:
    case 0x108: {
        WlanReqPair *req = data;
        s32 flag;

        if (type == 0x107) {
            flag = (req->unk0 != 0);
            ret = func_0000F6C8(mac, flag, (req->unk4 == 0) ? 1 : (req->unk4 == 1) ? 2 : 0xFFFF);
        } else {
            flag = (req->unk0 == 0) ? 2 : 3;
            ret = func_0000F6C8(mac, flag, 0);
        }
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0x10B:
    case 0x10C: {
        SceWlanU32x3 rates = D_000190EC;

        if (type == 0x10B)
            ret = func_0000E180(mac, 0, rates.r[*(u32 *)data], 1);
        else
            ret = func_0000E180(mac, 1, 0, 0);
        if (ret < 0)
            ret = -2000;
        break;
    }
    case 0xC: {
        s32 mode = 0;

        switch (*(u16 *)data) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        }
        /* `&` on two comparisons: reproduces the original source */
        if ((sync->unk30 != 3) & (mode == 3)) {
            sceKernelClearEventFlag(sync->evf38, ~0x400);
            ret = 1;
        } else {
            ret = func_0000E378(mac, mode, 0);
            if (ret < 0)
                ret = -2000;
        }
        break;
    }
    case 0x301: {
        WlanReq301 *req = data;
        WlanCmd2AParam *param = func_0000840C(mac->sc, sizeof(WlanCmd2AParam));

        memset(param, 0, sizeof(WlanCmd2AParam));
        if (req->unk0 == 0)
            param->cfg.unk0 = 0;
        else
            param->cfg.unk0 = 1;
        param->cfg.unk1 = req->unk1;
        param->cfg.unk2 = req->nAddrs;
        param->cfg.unk3 = req->unk3;
        if (req->unk4 == 0)
            param->cfg.unk4 = 1;
        else
            param->cfg.unk4 = 0;
        param->cfg.unk5 = req->unk5;
        param->cfg.unk6 = req->unk6;
        param->cfg.unk7 = req->unk7;
        param->cfg.unk8 = req->unk8;
        param->cfg.unkC = req->unkC;
        param->cfg.unk10 = req->unk10;
        __builtin_memcpy(param->cfg.unk12, req->ssid, 32);
        param->cfg.unk32 = req->unk32;
        param->cfg.unk38 = req->unk38;
        if (param->cfg.unk38 != 0)
            memcpy(param->cfg.unk3A, req->unk3A, req->unk38);
        param->cfg.unk4A = req->unk4A;
        param->cfg.unk4C = req->txLen;
        param->cfg.unk4E = req->group;

        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = mac->sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
        ret = func_0000BC54(mac, 0, param);
        if (ret == 0) {
            s32 i;

            mac->unk0DC = 0;
            mac->nAddrs = req->nAddrs;
            mac->txLen = req->txLen;
            mac->unk0CC = req->unk4A;
            mac->unkD2 = req->unk1;
            *(WlanAddr6 *)&mac->txDst = req->group;
            mac->bss = func_0000840C(mac->sc, mac->nAddrs * sizeof(SceWlanBssEnt *));
            for (i = 0; i < mac->nAddrs; i++) {
                SceWlanQEnt *q = func_00000000(mac->sc, 3);

                mac->bss[i] = q->buf;
                __builtin_memcpy(mac->bss[i]->bssid, req->addrs[i], 6);
                mac->bss[i]->len = req->txLen - 0x18;
                mac->bss[i]->flags = 0;
                mac->bss[i]->info = (u8 *)mac->bss[i] + sizeof(SceWlanBssEnt);
                memset(mac->bss[i]->info, 0, mac->bss[i]->len + 0x18);
                if (i == mac->unkD2)
                    __builtin_memcpy(mac->bss[i]->info, mac->txDst.addr, 6);
            }
        }
        func_000067B8(mac->sc, param);
        break;
    }
    case 0x302:
        ret = func_0000BC54(mac, 1, NULL);
        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = mac->sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
        break;
    case 0x206:
    case 0x207: {
        WlanReqPair *req = data;
        u32 id = req->unk0;

        ret = func_00010BC4(mac, type != 0x206, id, req->unk4 != 0);
        break;
    }
    case 0x208:
    case 0x209: {
        WlanReqPair *req = data;

        ret = func_00010CD0(mac, type != 0x208, req->unk0, req->unk4 == 1);
        break;
    }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_0000F5E4(SceWlanMac *mac) {
    SceWlanMlmeSync *sync;
    SceWlanSoftc *sc;
    SceWlanMsg *msg;
    u8 v;
    s32 st;

    mac->unkB0 = 1;
    sync = mac->sync;
    sc = mac->sc;
    do {
        st = func_00011E2C(mac);
        if (st & 0x10)
            func_0000AAB0(mac);
        if (st & 2) {
            if (sync->flags & 4) {
                func_00010A58(mac);
                sceKernelSetEventFlag(sync->evf34, 2);
                func_00010C1C(mac);
            } else if (sync->unk78 & 1) {
                func_000152B4(mac, -2);
                sceKernelSetEventFlag(sync->evf34, 2);
                msg = func_0000840C(sc, sizeof(SceWlanMsg));
                if (msg != NULL) {
                    msg->cmd = 0x80000001;
#if FW_VERSION >= 102
                    msg->state = 0;
#endif
                    if (sceKernelSendMbx(sc->mbx, msg) == 0)
                        goto sent;
                    func_000067B8(sc, msg);
                }
                func_000152B4(mac, 1);
            }
        }
    sent:
        if (st & 8) {
            func_00011F5C(mac);
            v = ~8;
            func_00009160(mac, 0x54, &v);
        }
        if (st & 1) {
            sceKernelSetEventFlag(sync->evf34, 1);
#if FW_VERSION < 102
            if (sync->flags & 4)
                func_00010A58(mac);
#endif
        }
        if (st & 4)
            sceKernelSetEventFlag(sync->evf34, 4);
    } while (mac->unkB0 != 0);
    return 0;
}
#endif

#if FW_VERSION < 150
/* Runs the driver command `type`.  The case order is the original one (seen in the register renaming).
   `flag` is set in two steps in the 0x108 arm and `id` is a local in case 0x206: only these forms match.
   Returns 1 if there is nothing to wait for. */
s32 func_0000F7A0(SceWlanMac *mac, s32 type, void *data) {
    SceWlanMlmeSync *sync = mac->sync;
    s32 ret = 0;
    u16 buf[16];

    switch (type) {
    case 5:
    case 0xA:
        break;
    case 2:
        if (func_0000D2F4(mac, 0, data) < 0)
            ret = -2000;
        break;
    case 4: {
        WlanReq4 *req = data;

        func_0000F984(mac, data, req->unk6);
        break;
    }
    case 6: {
        WlanReq6 *req = data;

        func_0000CFD0(mac, data, req->unk88, req->unk8C, req->unk94);
        break;
    }
    case 7:
        func_0000B174(mac, data);
        break;
    case 8:
        func_0000FF9C(mac);
        break;
    case 9:
        func_00010A20(mac, *(u32 *)data);
        break;
    case 0xB: {
        WlanReq4 *req = data;

        func_0000FBC4(mac, data, req->unk6);
        break;
    }
    case 0xE:
        func_0000D924(mac, data);
        break;
    case 0x10:
        ret = func_00010B08(mac);
        break;
    case 0x103:
        func_000105B0(mac, *(s32 *)data);
        break;
    case 0x104:
        func_00010778(mac);
        break;
    case 0x304:
        ret = func_00010DCC(mac, 1, *(u32 *)data);
        break;
    case 0x305:
        ret = func_0000BC54(mac, 3, data);
        break;
    case 0x306:
        ret = func_0000BC54(mac, 4, data);
        break;
    case 0x307:
        ret = func_0000BC54(mac, 5, data);
        break;
    case 0x308:
        ret = func_0000BC54(mac, 6, data);
        break;
    case 0x303:
        if (sceKernelPollEventFlag(sync->evf38, 0x400, 1, NULL) != 0)
            ret = -1;
        else
            ret = func_0000BC54(mac, 2, NULL);
        break;
    case 0x201: {
        WlanReq201 *req = data;

        req->bssid = *(SceWlanEtherAddr16 *)&sync->bssid;
        req->unkC = sync->unk14;
        req->unk10 = sync->unk18;
        ret = 1;
        break;
    }
    case 0x202: {
        u32 v = *(u32 *)data;
        u32 mode = 1;

        if (v == 1) {
            ret = -1;
            break;
        }
        if (v != 2) {
            if (v == 3)
                mode = 0;
            else if (v == 4)
                mode = 2;
        }
        func_0000F4B8(mac, mode);
        break;
    }
    case 3: {
        WlanReq3 *req = data;
        u32 cap = req->cap;
        u16 bits;

        bits = ((cap & 0x10000) ? 1 : 0) | ((cap & 0x20000) ? 2 : 0) | ((cap & 0x40000) ? 4 : 0) |
               ((cap & 0x80000) ? 8 : 0) | ((cap & 0x100000) ? 0x10 : 0) | ((cap & 0x200000) ? 0x20 : 0) |
               ((cap & 0x400000) ? 0x40 : 0) | ((cap & 0x800000) ? 0x80 : 0) | ((cap & 0x1000000) ? 0x400 : 0) |
               ((cap & 0x2000000) ? 0x800 : 0) | ((cap & 0x4000000) ? 0x2000 : 0);
        func_0000F81C(mac, 0, data, req->unk8, req->unkC, bits);
        break;
    }
    case 0x105:
    case 0x106: {
        WlanReq105 *req = data;

        if (type == 0x106) {
            buf[0] = 0;
            func_0000F5A8(mac, buf);
        } else {
            buf[0] = 1;
            buf[2] = req->unk1;
            func_0000F5A8(mac, buf);
        }
        break;
    }
    case 0x109:
    case 0x10A:
        func_00010850(mac, type != 0x109, *(u32 *)data);
        break;
    case 0x102: {
        WlanReqKey *req = data;
        u32 id = req->id;
        u32 i;
        u32 key;

        for (i = 0; i < 5; i++) {
            if (D_000190C4[i].val == id)
                break;
        }
        key = (i < 5) ? (u16)D_000190C4[i].key : 0xFFFF;
        func_00010464(mac, 0, key & 0xFFFF, req->unk4, req->unk8);
        break;
    }
    case 0x101: {
        WlanReqKey *req = data;
        u32 id = req->id;
        u32 i;
        u32 key;

        for (i = 0; i < 5; i++) {
            if (D_000190C4[i].val == (s32)id)
                break;
        }
        key = (i < 5) ? (u16)D_000190C4[i].key : 0xFFFF;
        func_00010464(mac, 1, key & 0xFFFF, req->unk4, req->unk8);
        break;
    }
    case 0x20A:
    case 0x20B: {
        WlanReqPair16 *req = data;

        func_00010068(mac, type != 0x20A, req->unk0, req->unk4);
        break;
    }
    case 0x20C:
    case 0x20D: {
        WlanReqPair16 *req = data;

        func_000101BC(mac, type != 0x20C, req->unk0, req->unk4);
        break;
    }
    case 0x20E:
    case 0x20F: {
        WlanReqPair16 *req = data;

        func_00010310(mac, type != 0x20E, req->unk0, req->unk4);
        break;
    }
    case 0x107:
    case 0x108: {
        WlanReqPair *req = data;
        s32 flag;

        if (type == 0x107) {
            flag = (req->unk0 != 0);
            func_0000F6C8(mac, flag, (req->unk4 == 0) ? 1 : (req->unk4 == 1) ? 2 : 0xFFFF);
        } else {
            flag = (req->unk0 != 0);
            flag += 2;
            func_0000F6C8(mac, flag, 0);
        }
        break;
    }
    case 0x10B:
    case 0x10C: {
        SceWlanU32x3 rates = D_000190EC;

        if (type == 0x10B)
            ret = func_0000E180(mac, 0, rates.r[*(u32 *)data], 1);
        else
            ret = func_0000E180(mac, 1, 0, 0);
        break;
    }
    case 0xC: {
        s32 mode = 0;

        switch (*(u16 *)data) {
        case 1:
            mode = 1;
            break;
        case 2:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        }
        /* `&` on two comparisons: reproduces the original source */
        if ((sync->unk30 != 3) & (mode == 3)) {
            sceKernelClearEventFlag(sync->evf38, ~0x400);
            ret = 1;
        } else {
            ret = func_0000E378(mac, mode, 0);
        }
        break;
    }
    case 0x301: {
        WlanReq301 *req = data;
        WlanCmd2AParam *param = func_0000840C(mac->sc, sizeof(WlanCmd2AParam));

        memset(param, 0, sizeof(WlanCmd2AParam));
        if (req->unk0 == 0)
            param->cfg.unk0 = 0;
        else
            param->cfg.unk0 = 1;
        param->cfg.unk1 = req->unk1;
        param->cfg.unk2 = req->nAddrs;
        param->cfg.unk3 = req->unk3;
        if (req->unk4 == 0)
            param->cfg.unk4 = 1;
        else
            param->cfg.unk4 = 0;
        param->cfg.unk5 = req->unk5;
        param->cfg.unk6 = req->unk6;
        param->cfg.unk7 = req->unk7;
        param->cfg.unk8 = req->unk8;
        param->cfg.unkC = req->unkC;
        param->cfg.unk10 = req->unk10;
        __builtin_memcpy(param->cfg.unk12, req->ssid, 32);
        param->cfg.unk32 = req->unk32;
        param->cfg.unk38 = req->unk38;
        if (param->cfg.unk38 != 0)
            memcpy(param->cfg.unk3A, req->unk3A, req->unk38);
        param->cfg.unk4A = req->unk4A;
        param->cfg.unk4C = req->txLen;
        param->cfg.unk4E = req->group;

        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = mac->sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
        ret = func_0000BC54(mac, 0, param);
        if (ret == 0) {
            s32 i;

            mac->unk0DC = 0;
            mac->nAddrs = req->nAddrs;
            mac->txLen = req->txLen;
            mac->unk0CC = req->unk4A;
            mac->unkD2 = req->unk1;
            *(WlanAddr6 *)&mac->txDst = req->group;
            mac->bss = func_0000840C(mac->sc, mac->nAddrs * sizeof(SceWlanBssEnt *));
            for (i = 0; i < mac->nAddrs; i++) {
                SceWlanQEnt *q = func_00000000(mac->sc, 3);

                mac->bss[i] = q->buf;
                __builtin_memcpy(mac->bss[i]->bssid, req->addrs[i], 6);
                mac->bss[i]->len = req->txLen - 0x18;
                mac->bss[i]->info = (u8 *)mac->bss[i] + sizeof(SceWlanBssEnt);
                memset(mac->bss[i]->info, 0, mac->bss[i]->len + 0x18);
                if (i == mac->unkD2)
                    __builtin_memcpy(mac->bss[i]->info, mac->txDst.addr, 6);
            }
        }
        func_000067B8(mac->sc, param);
        break;
    }
    case 0x302:
        ret = func_0000BC54(mac, 1, NULL);
        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = mac->sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
        break;
    case 0x204: {
        WlanReq204 *req = data;
        WlanCmd43Param *param = func_0000840C(mac->sc, sizeof(WlanCmd43Param));

        memset(param, 0, sizeof(WlanCmd43Param));
        param->mode = (req->mode != 0);
        param->unk1 = req->unk8;
        param->unk2 = req->unkC;
        __builtin_memcpy(param->data, req->data, 0x20);
        param->unk24 = req->unk30;
        param->unk26 = req->unk34;
        param->unk28 = req->unk38;
        param->unk2A = req->unk3C;
        ret = func_0000C1B4(mac, req->flag, param);
        func_000067B8(mac->sc, param);
        break;
    }
    case 0x206:
    case 0x207: {
        WlanReqPair *req = data;
        u32 id = req->unk0;

        ret = func_00010BC4(mac, type != 0x206, id, req->unk4 != 0);
        break;
    }
    case 0x208:
    case 0x209: {
        WlanReqPair *req = data;

        ret = func_00010CD0(mac, type != 0x208, req->unk0, req->unk4 == 1);
        break;
    }
    }
    return ret;
}

#endif

#if FW_VERSION < 201
s32 func_00010364(SceWlanMac *mac, s32 type, void *data) {
    SceWlanMlmeSync *sync;
    s32 flag = 0;
    u32 timeout;
    s32 ret;

    sync = mac->sync;
#if FW_VERSION >= 150
    if (type == 0x80000002) {
        sceKernelSignalSema(sync->buf->sema, 1);
        ret = 0;
        goto done;
    }
#endif
    if (sync->flags & 2)
        func_00016F70(mac, type, &flag);
    if (sync->flags & 4) {
        timeout = 5000000;
        sync->reqType = type;
        sync->reqData = data;
        sceKernelSetEventFlag(sync->evf34, 0x100);
        ret = sceKernelWaitEventFlag(sync->evf34, 0x200, 1, NULL, &timeout);
        sceKernelClearEventFlag(sync->evf34, ~0x300);
        if (ret != 0) {
            ret = -3;
            goto out;
        }
        ret = sync->reqResult;
    } else {
        ret = wlanMlmeRequest(mac, type, data);
    }
    if (ret == 0)
        ret = func_000122B8(mac, type, data);
    if (ret != -2000 && flag != 0) {
        SceWlanMlmePsReq req;

        req.mode = 1;
        if (wlanMlmeRequest(mac, 0xC, &req) == 0)
            func_000122B8(mac, 0xC, &req);
    }
#if FW_VERSION >= 150
done:
#endif
    if (ret >= 0)
        ret = 0;
    else if (ret == -2)
        ret = -3;
    else if (ret == -2000)
        ret = -5;
    else
        ret = -1;
#if FW_VERSION < 150
    sceKernelRotateThreadReadyQueue(0);
#endif
out:
    return ret;
}
#endif

#if FW_VERSION < 201
static inline s32 waitTxDone(SceWlanMac *mac, s32 ms) {
    u32 timeout = ms * 1000;
    u32 outBits;
    SceWlanMlmeSync *sync = mac->sync;

#if FW_VERSION == 152
    if (sceKernelWaitEventFlag(sync->evf34, 1, 1, &outBits, (ms != 0) ? &timeout : NULL) < 0)
#else
    if (sceKernelWaitEventFlag(sync->evf34, 1, 1, &outBits, (timeout != 0) ? &timeout : NULL) < 0)
#endif
        return -1;
    sceKernelClearEventFlag(sync->evf34, ~1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_000105A8(SceWlanMac *mac, void *data, u32 len) {
    SceWlanRateTbl rates;
    u32 rawLen;
    u32 total;
    u32 n;
    u8 *f;
    u8 *dst;
    SceWlanSoftc *sc;
    u32 w;
    u16 l;
    s32 i;
    s32 waitErr;

    n = (len < 0x2E) ? 0x2E : len; /* shortest frame without the header */
    rates = D_000190F8;
    total = (n + 0x1B) & ~3;
    rawLen = n + 0x18;
    f = mac->sync->unk54;
    sc = mac->sc;
    dst = f + 0x18;
    memset(f, 0, total);
    f[0] = 1;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    l = n;
    w = ((sc->unk98 == 1) << 16) | ((sc->unk184 & 0xF) << 12) | (u8)rates.r[sc->unk9C];
    f[4] = w;
    f[5] = w >> 8;
    f[6] = w >> 16;
    f[7] = w >> 24;
    f[8] = 0x18;
    f[9] = 0;
    f[10] = 0;
    f[11] = 0;
    f[0xC] = l;
    f[0xD] = l >> 8;
    *(SceWlanEtherAddr *)&f[0xE] = *(SceWlanEtherAddr *)data;
    memcpy(dst, data, len);

    for (i = 0; i < 10; i++) {
        waitErr = waitTxDone(mac, 10);
        if (waitErr == 0)
            break;
        if (mac->unk168 == 1)
            return -1;
    }
    if (waitErr != 0)
        return -1;
    if (mac->unk168 == 1)
        return -1;
    func_0000B194(f, total);
    func_00013620(mac, f, rawLen);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_000108EC(SceWlanMac *mac, void *data, u32 len) {
    SceWlanRateTbl rates;
    SceWlanSoftc *sc;
    u8 *f;
    SceWlanMlmeSync *sync;
    u32 n;
    u32 total;
    u32 rawLen;
    u8 *dst;
    u32 w;
    u16 l;
    s32 i;
    s32 waitErr;

    sc = mac->sc;
    sync = mac->sync;
    n = len;
    if (len < 0x2E)
        n = 0x2E; /* shortest frame without the header */
    f = sync->unk54;
    rawLen = n + 0x18;
    total = (n + 0x1B) & ~3;
    rates = D_000190F8;
    dst = f + 0x18;
    memset(f, 0, total);
    f[0] = 1;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    w = ((sc->unk98 == 1) << 16) | ((sc->unk184 & 0xF) << 12) | (u8)rates.r[sc->unk9C];
    f[4] = w;
    f[5] = w >> 8;
    f[6] = w >> 16;
    f[7] = w >> 24;
    f[8] = 0x18;
    f[9] = 0;
    f[10] = 0;
    f[11] = 0;
    l = (len < 0x2E) ? 0x2E : len;
    f[0xC] = l;
    f[0xD] = l >> 8;
    *(SceWlanEtherAddr *)&f[0xE] = *(SceWlanEtherAddr *)data;
    memcpy(dst, data, len);

    for (i = 0; i < 10; i++) {
        waitErr = waitTxDone(mac, 10);
        if (waitErr == 0)
            break;
        if (mac->unk168 == 1)
            return -1;
    }
    if (waitErr != 0)
        return -1;
    if (mac->unk168 == 1)
        return -1;
    func_0000B194(f, total);
    func_00013620(mac, f, rawLen);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000104E4(SceWlanMac *mac, void *data, u32 len) {
    SceWlanRateTbl rates;
    u32 rawLen;
    u32 total;
    u8 *f;
    u8 *dst;
    SceWlanSoftc *sc;
    u32 w;
    u16 l;
    s32 i;
    s32 waitErr;

    rates = D_000190F8;
    total = (len + 0x1B) & ~3;
    rawLen = len + 0x18;
    f = mac->sync->unk54;
    sc = mac->sc;
    dst = f + 0x18;
    memset(f, 0, total);
    f[0] = 1;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    l = len;
    w = ((sc->unk98 == 1) << 16) | ((sc->unk184 & 0xF) << 12) | (u8)rates.r[sc->unk9C];
    f[4] = w;
    f[5] = w >> 8;
    f[6] = w >> 16;
    f[7] = w >> 24;
    f[8] = 0x18;
    f[9] = 0;
    f[10] = 0;
    f[11] = 0;
    f[0xC] = l;
    f[0xD] = l >> 8;
    *(SceWlanEtherAddr *)&f[0xE] = *(SceWlanEtherAddr *)data;
    memcpy(dst, data, len);

    for (i = 0; i < 10; i++) {
        waitErr = waitTxDone(mac, 10);
        if (waitErr == 0)
            break;
        if (__builtin_expect(mac->unk168 == 1, 0))
            return -1;
    }
    if (waitErr != 0)
        return -1;
    if (mac->unk168 == 1)
        return -1;
    func_0000B194(f, total);
    func_00013620(mac, f, rawLen);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00010720(SceWlanMac *mac, s32 unused, void *data, u32 len) {
    SceWlanMlmeSync *sync = mac->sync;
    SceWlanRateTbl rates;
    u8 *f;
    u32 total;
    SceWlanSoftc *sc;
    u32 w;
    u16 type;
    u16 l;
    u8 *e;

    sceKernelWaitSema(sync->sema3C, 1, NULL);
    f = sync->unk54;
    total = (mac->txLen + 0x13) & ~3;
    rates = D_000190F8;
    sc = mac->sc;
    memset(f, 0, total);
    f[0] = 1;
    f[1] = 0;
    f[2] = 0;
    f[3] = 0;
    type = __builtin_allegrex_wsbh(0x88C8);
    w = ((sc->unk98 == 1) << 16) | ((sc->unk184 & 0xF) << 12) | (u8)rates.r[sc->unk9C];
    f[4] = w;
    f[5] = w >> 8;
    f[6] = w >> 16;
    f[7] = w >> 24;
    f[8] = 0x18;
    f[9] = 0;
    f[10] = 0;
    f[11] = 0;
    l = mac->txLen - 8;
    f[0xC] = l;
    f[0xD] = l >> 8;
    *(SceWlanEtherAddr *)&f[0xE] = mac->txDst;
    *(SceWlanEtherAddr *)&f[0x18] = mac->txDst;
    *(SceWlanEtherAddr *)&f[0x1E] = sc->etherAddr;
    e = f + 0x18;
    e[0xC] = type;
    e[0xD] = type >> 8;
    e[0xE] = 0;
    e[0xF] = 0;
    memcpy(f + 0x28, data, len);
    func_0000B194(f, total);
    sync->unk4C = total;
    sceKernelSignalSema(sync->sema3C, 1);
    return 0;
}

s32 func_000152B4(SceWlanMac *mac, u32 flag)
{
    SceWlanMlmeSync *sync = mac->sync;

    if (flag == 1 && !(sync->unk78 & 1)) {
        sync->unk78 |= 1;
        sceKernelSetEventFlag(mac->bus.evf, 8);
    } else if (~flag == 1 && (sync->unk78 & 1)) {
        sync->unk78 &= ~1;
    }
    if (flag == 2 && !(sync->unk78 & 2)) {
        sync->unk78 |= 2;
        sceKernelSetEventFlag(mac->bus.evf, 8);
    } else if (~flag == 2 && (sync->unk78 & 2)) {
        sync->unk78 &= ~2;
    }
    return 0;
}

extern u8 D_0002A0C2;
void func_00010FE8(SceWlanMac *mac);

void func_00010A58(SceWlanMac *dev)
{
    SceWlanMlmeSync *sync = dev->sync;
    s32 idx;
    u32 val;
    SceWlanMsg *msg;

    if (sync->unk6C == 0) {
        if (sync->unk4C >= 0x19) {
            if (dev->unkF0 != 0) {
                if (dev->unk14A != 0 || dev->unk15C == 1)
                    idx = dev->unk154 - 1;
                else
                    idx = dev->unk14C;
                val = dev->unk160[idx];
                if (val != dev->unk150) {
                    dev->unk150 = val;
                    msg = func_0000840C(dev->sc, sizeof(SceWlanMsg));
                    if (msg != NULL) {
                        msg->cmd = 0x8000000C;
#if FW_VERSION >= 102
                        msg->state = 0;
#endif
                        if (sceKernelSendMbx(dev->sc->mbx, msg) != 0)
                            func_000067B8(dev->sc, msg);
                    }
                }
            }
            sceKernelWaitSema(sync->sema3C, 1, NULL);
            func_00010FE8(dev);
            if ((u8)(D_0002A0C2 % 6) == 0) {
                msg = func_0000840C(dev->sc, sizeof(SceWlanMsg));
                if (msg != NULL) {
                    msg->cmd = 0x80000002;
#if FW_VERSION >= 102
                    msg->state = 0;
#endif
                    if (sceKernelSendMbx(dev->sc->mbx, msg) != 0)
                        func_000067B8(dev->sc, msg);
                }
            }
            D_0002A0C2 = (D_0002A0C2 == 0xFF) ? 0 : (D_0002A0C2 + 1);
            func_00013620(dev, sync->unk54, sync->unk4C);
            sceKernelSignalSema(sync->sema3C, 1);
        }
        sync->unk6C = 1;
    }
}

/* Reads the BSS table from the firmware and updates the matching entries (enabled is shared by both unkF0 tests). */
#endif

#if FW_VERSION == 100
void func_00010C1C(SceWlanMac *mac) {
    SceWlanMlmeSync *sync = mac->sync;
    SceWlanSoftc *sc = mac->sc;
    u16 entSize;
    u16 entCount;
    s32 clearedCount;
    u8 *buf;
    u8 *p;
    u16 i;
    s32 j;
    u32 len;
    s32 enabled;

    sync->unk48 = func_0000F550(mac, sync->unk50, 0x93A);
    sceKernelClearEventFlag(sync->evf34, ~2U);
    sceKernelWaitSema(sync->sema3C, 1, NULL);
    if (sync->unk48 != 0) {
        buf = (u8 *)sync->unk50;
        len = sync->unk48;
        if (mac->unk0CC != 0) {
            *(SceWlanBytes2 *)&entSize = *(SceWlanBytes2 *)(buf + 0x10);
            p = buf + 0x14;
            len -= 0x14;
            *(SceWlanBytes2 *)&entCount = *(SceWlanBytes2 *)(buf + 0x12);
            clearedCount = 0;
            if (len == (u32)entSize * (u32)entCount) {
                for (i = 0; i < entCount; i++) {
                    for (j = 0; j < mac->nAddrs; j++) {
                        SceWlanBssEnt *ent = mac->bss[j];
                        if (memcmp(p + 6, ent->bssid, 6) == 0) {
                            ent->flags |= 1;
                            *(SceWlanBytes6 *)(ent->info + 0) = *(SceWlanBytes6 *)(p + 0);
                            *(SceWlanBytes6 *)(ent->info + 6) = *(SceWlanBytes6 *)(p + 6);
                            *(SceWlanBytes2 *)(ent->info + 0xC) = *(SceWlanBytes2 *)(p + 0x14);
                            *(SceWlanBytes2 *)(ent->info + 0xE) = *(SceWlanBytes2 *)(p + 0x16);
                            memcpy(ent->info + 0x10, p + 0x18, entSize - 0x18);
                            enabled = mac->unkF0;
                            if (enabled != 0) {
                                mac->unk108[j]++;
                                if ((((p[0x17] << 8) | p[0x16]) >> mac->unkD2) & 1) {
                                    if (mac->unk15C == 0) {
                                        mac->unk15C = 1;
                                        mac->unk14C = mac->unk154 - 1;
                                    }
                                    ent->flags |= 0x10000;
                                } else {
                                    ent->flags &= ~0x10000;
                                    clearedCount++;
                                }
                                if ((mac->unk14A >> j) & 1) {
                                    if ((((p[0x17] << 8) | p[0x16]) >> j) & 1) {
                                        mac->unk14A &= ~(1 << j);
                                    }
                                }
                            }
                            break;
                        }
                    }
                    p += entSize;
                }
            }
            enabled = mac->unkF0;
            if (enabled != 0) {
                if (clearedCount == mac->nAddrs - 1) {
                    mac->unk15C = 0;
                }
            }
        }
        if (sc->gpCallback > 0) {
            sceKernelNotifyCallback(sc->gpCallback, 2);
        }
        sync->unk70 = 1;
    }
    sceKernelSignalSema(sync->sema3C, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00010C1C(SceWlanMac *mac) {
    SceWlanMlmeSync *sync = mac->sync;
    SceWlanSoftc *sc = mac->sc;
    u16 entSize;
    u16 entCount;
    s32 clearedCount;
    u8 *buf;
    u8 *p;
    u16 i;
    s32 j;
    u32 len;
    s32 enabled;

    sync->unk48 = func_0000F550(mac, sync->unk50, FW_VERSION < 150 ? 0x93A : 0x11D4);
    sceKernelClearEventFlag(sync->evf34, ~2U);
    sceKernelWaitSema(sync->sema3C, 1, NULL);
    if (sync->unk48 != 0) {
        buf = (u8 *)sync->unk50;
        len = sync->unk48;
        if (mac->unk0CC != 0) {
            *(SceWlanBytes2 *)&entSize = *(SceWlanBytes2 *)(buf + 0x10);
            p = buf + 0x14;
            len -= 0x14;
            *(SceWlanBytes2 *)&entCount = *(SceWlanBytes2 *)(buf + 0x12);
            clearedCount = 0;
            if (len == (u32)entSize * (u32)entCount) {
                for (i = 0; i < entCount; i++) {
                    for (j = 0; j < mac->nAddrs; j++) {
                        SceWlanBssEnt *ent = mac->bss[j];
                        if (memcmp(p + 6, ent->bssid, 6) == 0) {
                            ent->flags |= 1;
                            *(SceWlanBytes6 *)(ent->info + 0) = *(SceWlanBytes6 *)(p + 0);
                            *(SceWlanBytes6 *)(ent->info + 6) = *(SceWlanBytes6 *)(p + 6);
                            *(SceWlanBytes2 *)(ent->info + 0xC) = *(SceWlanBytes2 *)(p + 0x14);
                            *(SceWlanBytes2 *)(ent->info + 0xE) = *(SceWlanBytes2 *)(p + 0x16);
                            memcpy(ent->info + 0x10, p + 0x18, entSize - 0x18);
                            enabled = mac->unkF0;
                            if (enabled != 0) {
                                mac->unk108[j]++;
                                if ((((p[0x17] << 8) | p[0x16]) >> mac->unkD2) & 1) {
                                    if (mac->unk15C == 0) {
                                        mac->unk15C = 1;
                                        mac->unk14C = mac->unk154 - 1;
                                    }
                                    ent->flags |= 0x10000;
                                } else {
                                    ent->flags &= ~0x10000;
                                    clearedCount++;
                                }
                                if ((mac->unk14A >> j) & 1) {
                                    if ((((p[0x17] << 8) | p[0x16]) >> j) & 1) {
                                        mac->unk14A &= ~(1 << j);
                                    }
                                }
                            }
                            break;
                        }
                    }
                    p += entSize;
                }
            }
            enabled = mac->unkF0;
            if (enabled != 0) {
                if (clearedCount == mac->nAddrs - 1) {
                    mac->unk15C = 0;
                }
            }
        }
        if (sc->gpCallback > 0) {
            sceKernelNotifyCallback(sc->gpCallback, 2);
        }
        sync->unk70 = 1;
    }
    sceKernelSignalSema(sync->sema3C, 1);
}
#endif

#if FW_VERSION < 201
void func_00010F6C(SceWlanMac *mac) {
    SceWlanMlmeSync *sync = mac->sync;

    if (sync->unk74 == 0) {
        sceKernelClearEventFlag(sync->evf38, -0x201U);
        sync->unk6C = -1;
        sync->unk30 = 1;
        func_0000BC54(mac, 2, NULL);
        sceKernelSetEventFlag(sync->evf38, 0x400U);
        sync->unk74 = 1;
    }
}

/* big-endian word at 0x24 of the transmit packet; the group mask is the upper half */
typedef union {
    u32 word;
    struct {
        u16 flags;
        u16 groupMask;
    } h;
} SceWlanTxGroupWord;

void func_00010FE8(SceWlanMac *mac) {
    SceWlanMlmeSync *sync = mac->sync;
    SceWlanRateTbl rates = D_000190F8;
    u8 *f = sync->unk54;
    s32 idx;
    u32 ctl;
    SceWlanTxGroupWord group;

    if (mac->unk14A != 0 || mac->unk15C == 1) {
        idx = mac->unk154 - 1;
    } else {
        idx = mac->unk14C;
    }
    if (mac->unkF0 != 0) {
        __builtin_memcpy(&ctl, f + 4, 4);
        ctl = __builtin_allegrex_wsbw(ctl);
        ctl = (ctl & ~0xFF) | (u8)rates.r[mac->unk164[idx]];
        ctl = __builtin_allegrex_wsbw(ctl);
        __builtin_memcpy(f + 4, &ctl, 4);
#if FW_VERSION < 102
    }
    if (mac->unkF0 != 0) {
#endif
        __builtin_memcpy(&group, f + 0x24, 4);
        group.word = __builtin_allegrex_wsbw(group.word);
        group.h.groupMask = mac->unk14A;
        if (mac->unk15C == 1) {
            group.h.groupMask |= 1 << mac->unkD2;
        }
        group.word = __builtin_allegrex_wsbw(group.word);
        __builtin_memcpy(f + 0x24, &group, 4);
    }
}

INCLUDE_RODATA("nonmatchings/wlan_9810", D_00013604);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_0001907C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_9810", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_000190EC);

INCLUDE_RODATA("nonmatchings/wlan_9810", D_000190F8);
#endif
