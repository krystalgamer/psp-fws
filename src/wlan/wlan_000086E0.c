/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

#if FW_VERSION < 201
s32 func_0000ADB0(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0xA) != 0xA) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x18, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~8);
        if (bits & 0x10)
            return -3;
        if (ret == 0x800201AA)
            return -1;
    }
    return 0;
}

s32 func_0000AE60(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x2000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 0x11, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~1);
        if (bits & 0x10)
            return -3;
        if (ret == 0x800201A8)
            return -1;
    }
    return ((st & 0x100) == 0) ? 0 : -1;
}

void func_00008854(s32 arg0, s32 arg1) {
    func_00009500(arg0 + 0xC, arg1);
}

s32 func_00008870(SceWlanMac *mac, s32 ms) {
    SceWlanBus *bus = &mac->bus;
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
    ret = sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
    sceKernelClearEventFlag(bus->evf, ~4);
    if (ret == 0x800201A8)
        return -1;
    if (ret != 0)
        return -1;
    }
    return 0;
}

s32 func_00008914(void *arg0, s32 arg1, u16 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(M2C_FIELD(arg0, u32 *, 0xC), 1, NULL);
    temp_s2 = func_0000BD90((s32) (arg0 + 0xC), arg1, 2, (s32) arg2);
    *arg2 = __builtin_allegrex_wsbh(*arg2);
    sceKernelSignalSema(M2C_FIELD(arg0, u32 *, 0xC), 1);
    return temp_s2;
}

s32 func_0000AF9C(SceWlanMac *mac, s32 a, u16 *p) {
    s32 ret;

    sceKernelWaitSema(mac->bus.sema, 1, NULL);
    ret = func_0000BE8C(&mac->bus, a, (s16)__builtin_allegrex_wsbh(*p), 2);
    if (ret < 0)
        ret = -1;
    sceKernelSignalSema(mac->bus.sema, 1);
    return ret;
}

s32 func_00008A10(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(M2C_FIELD(arg0, u32 *, 0xC), 1, NULL);
    temp_s2 = func_0000BD90((s32) (arg0 + 0xC), arg1, 4, (s32) arg2);
    sceKernelSignalSema(M2C_FIELD(arg0, u32 *, 0xC), 1);
    return temp_s2;
}

s32 func_00008A84(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_s1;

    sceKernelWaitSema(M2C_FIELD(arg0, u32 *, 0xC), 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) (arg0 + 0xC), arg1, *arg2, 2), -1);
    sceKernelSignalSema(M2C_FIELD(arg0, u32 *, 0xC), 1);
    return temp_s1;
}
#endif

#if FW_VERSION < 150
static inline void busWriteData(SceWlanBus *bus, u32 v) {
    s32 intr = sceKernelCpuSuspendIntr();

    *bus->reg10 = v;
    sceKernelCpuResumeIntrWithSync(intr);
}

static inline void busWaitFifo(SceWlanBus *bus, s32 ms) {
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
        sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~4);
    }
}

s32 func_00008AF8(SceWlanBus *bus, u32 *data, s32 unused) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (st & 0x1000)
            break;
        sceKernelDelayThread(10000);
    }
    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = 0x9007;
    sceKernelCpuResumeIntrWithSync(intr);
    busWaitFifo(bus, 1);
    busWriteData(bus, data[0]);
    busWaitFifo(bus, 1);
    busWriteData(bus, data[1]);
    return 0;
}

static inline u32 busReadData(SceWlanBus *bus) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 v = *bus->reg10;

    sceKernelCpuResumeIntrWithSync(intr);
    return v;
}

static inline void busWriteCmd(SceWlanBus *bus, u32 v) {
    s32 intr = sceKernelCpuSuspendIntr();

    *bus->cmdReg = v;
    sceKernelCpuResumeIntrWithSync(intr);
}

s32 func_00008CC8(SceWlanBus *bus, u8 *buf, u32 len, u32 unused) {
    s32 intr;
    s32 n;
    s32 i;
    u32 w[2];

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    intr = sceKernelCpuSuspendIntr();
    *bus->reg &= ~0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    busWriteCmd(bus, len | 0x5000);
    n = (len >> 3) + ((len & 7) != 0);
    for (i = 0; i < n; i++) {
        busWaitFifo(bus, 1);
        w[0] = busReadData(bus);
        busWaitFifo(bus, 1);
        w[1] = busReadData(bus);
        *(SceWlanBytes4 *)&buf[i * 8] = *(SceWlanBytes4 *)&w[0];
        *(SceWlanBytes4 *)&buf[i * 8 + 4] = *(SceWlanBytes4 *)&w[1];
    }
    return len;
}

s32 func_00008EEC(SceWlanBus *bus, s32 unused, u32 val) {
    s32 intr;
    u32 st;
    u32 cmd;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (;;) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    intr = sceKernelCpuSuspendIntr();
    cmd = val | 0x5000;
    *bus->reg &= ~0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008EEC(SceWlanBus *bus, s32 unused, u32 val) {
    s32 intr;
    u32 st;
    u32 cmd;
    s32 i;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (i = 0; i < 100; i++) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    if (i == 100)
        return -1;
    intr = sceKernelCpuSuspendIntr();
    cmd = val | 0x5000;
    *bus->reg &= ~0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00008FB4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00008FBC);

s32 func_000091C4(SceWlanBus *bus, s32 unused, u32 val) {
    s32 intr;
    u32 st;
    u32 cmd;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (;;) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    intr = sceKernelCpuSuspendIntr();
    cmd = val | 0xA000;
    *bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000091C4(SceWlanBus *bus, s32 unused, u32 val) {
    s32 intr;
    u32 st;
    u32 cmd;
    s32 i;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);
    for (i = 0; i < 100; i++) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    if (i == 100)
        return -1;
    intr = sceKernelCpuSuspendIntr();
    cmd = val | 0xA000;
    *bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);
    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}

s32 func_00009678(SceWlanMac *mac, s32 flag) {
    union {
        u32 w[2];
        u8 b[8];
    } cmd;

    if ((mac->status & 1) == 0)
        return -1;
    if (flag && M2C_FIELD(M2C_FIELD(mac, void **, 0xFC), s32 *, 0x2CC) == 0x10000)
        sceKernelDelayThread(1000000);
    cmd.w[0] = 0;
    cmd.w[1] = 0;
    cmd.b[0] = 0x11;
    func_00008AF8(&mac->bus, (u32 *)&cmd, 1000);
    mac->flags |= 0x20;
    return 0;
}

s32 func_0000970C(SceWlanMac *mac) {
    union {
        u32 w[2];
        u8 b[8];
    } cmd;

    cmd.w[0] = 0;
    cmd.b[0] = 0x12;
    cmd.w[1] = 0;
    if ((mac->status & 1) == 0)
        return -1;
    func_00008AF8(&mac->bus, (u32 *)&cmd, 1000);
    sceKernelDelayThread(500000);
    mac->flags &= ~0x20;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00009284(SceWlanMac *mac, s32 flag) {
    union {
        u32 w[2];
        u8 b[8];
    } cmd;
    struct {
        u16 reg;
        u32 val;
    } req;

    if (flag) {
        req.reg = 0xA5F0;
        req.val = 0x5D;
        mac->regWrite(mac, 0x20B, &req);
        req.reg = 0xA824;
        req.val = 0x80608;
        mac->regWrite(mac, 0x20B, &req);
        sceKernelDelayThread(1000000);
    }
    cmd.w[0] = 0;
    cmd.w[1] = 0;
    cmd.b[0] = 0x11;
    func_00008AF8(&mac->bus, &cmd, 1000);
    mac->flags |= 0x20;
    return 0;
}

s32 func_00009348(SceWlanMac *mac, s32 flag) {
    union {
        u32 w[2];
        u8 b[8];
    } cmd;
    struct {
        u16 reg;
        u32 val;
    } req;

    cmd.w[0] = 0;
    cmd.w[1] = 0;
    cmd.b[0] = 0x12;
    func_00008AF8(&mac->bus, &cmd, 1000);
    sceKernelDelayThread(500000);
    mac->flags &= ~0x20;
    if (flag) {
        req.reg = 0xA824;
        req.val = 0x80008;
        mac->regWrite(mac, 0x20B, &req);
        req.reg = 0xA5F0;
        req.val = 0x1D;
        mac->regWrite(mac, 0x20B, &req);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0000B194(u8 *p, s32 len) {
    s32 n = len >> 2;
    s32 rem = len - n * 4;
    u32 w;
    s32 i;

    for (i = 0; i < n; i++) {
        *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&p[i * 4];
        w = __builtin_allegrex_wsbw(w);
        *(SceWlanBytes4 *)&p[i * 4] = *(SceWlanBytes4 *)&w;
    }
    if (rem != 0) {
        *(SceWlanBytes4 *)&w = *(SceWlanBytes4 *)&p[i * 4];
        w = __builtin_allegrex_wsbw(w) << ((4 - rem) * 8);
        memcpy(&p[i * 4], &w, rem);
    }
}

s32 func_00009500(SceWlanBus *bus, s32 ms) {
    u32 timeout = ms * 1000;
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x1000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 2, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~2);
        if (ret == 0x800201A8)
            return -1;
        intr = sceKernelCpuSuspendIntr();
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    return ((st & 0x100) == 0) ? 0 : -1;
}

s32 func_0000B268(SceWlanMac *mac) {
    u8 v;
    s32 ret;

    for (;;) {
        ret = func_000091D4(&mac->bus, &v);
        if (ret < 0)
            return -3;
        if (v == 0x80)
            break;
        if (v == 0xC0)
            return -1;
        if (v == 0xC1)
            return -2;
    }
    v = 0;
    if (func_000090E8(mac, 0x24, &v) != 0)
        return -3;
    return 0;
}

s32 func_0000B30C(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;
    s32 ret = -1;
    s32 i;

    if (func_000090E8(mac, 0x25, &v) < 0)
        goto end;
    v |= mask;
    if (func_00009160(mac, 0x25, &v) < 0)
        goto end;
    for (i = 0; i < 0x100; i++) {
        if (func_000090E8(mac, 0x25, &v) < 0)
            break;
        if (v & mask) {
            ret = 0;
            break;
        }
        sceKernelDelayThread(10000);
    }
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B450);

s32 func_00009810(void) {
    return 0;
}

#if FW_VERSION == 100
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
        *(void **)&mac->unk8C[0] = (void *)ops[i].fn[1];
        *(void **)&mac->unk8C[1] = (void *)ops[i].fn[2];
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
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00009818);
#endif

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00009900);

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

#if FW_VERSION == 100
s32 func_0000BE8C(s32 dev, s32 reg, s32 val, s32 len)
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
        if (func_00009468(dev, 0, 0, &cmd[0], &cmd[1]) == 0)
            break;
    }
    if (i == 5)
        return -3;
    for (i = 0; i < 5; i++) {
        if (func_00007C78(dev, buf, len) == 0)
            break;
        sceKernelDelayThread(1000);
    }
    return (i == 5) ? -3 : 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000BE8C);
#endif

s32 func_00009CB0(void *p, u8 a, u32 b, u32 c) {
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
    func_00008AF8((u8 *)p + 0xC, buf, 1000);
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000BF78);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00009FA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A620);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A294);
#endif

#if FW_VERSION < 150
s32 func_0000A580(void *ctx)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8((u8 *)ctx + 0xC, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION == 152
s32 func_0000AB0C(void *ctx)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8((u8 *)ctx + 0xC, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION == 150
s32 func_0000AC44(void *ctx)
{
    struct {
        u8 cmd;
        u8 pad[7];
    } req;

    *(u32 *)&req = 0;
    *((u32 *)&req + 1) = 0;
    req.cmd = 0x25;
    func_00008AF8((u8 *)ctx + 0xC, &req, 1000);
    return 4;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000CBA4);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A6E0);

#if FW_VERSION == 100
s32 func_0000A898(u8 *dev, void *src, u32 len)
{
    u32 aligned;
    void *buf;

    if (len == 0)
        return -1;
    if ((*(u32 *)(dev + 8) & 0x10) == 0) {
        if (len & 7) {
            aligned = len >> 3;
            aligned++;
            aligned <<= 3;
        } else {
            aligned = len;
        }
        buf = *(void **)(dev + 0xC4);
        memset(buf, 0, aligned);
        memcpy(buf, src, len);
        if (*(u32 *)(dev + 8) & 8) {
            func_00007060(dev, 0, buf, aligned);
            func_000091C4(dev + 0xC, *(void **)(dev + 0xA8), len);
            func_00008690(dev);
        } else {
            func_00008FBC(dev + 0xC, buf, len);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A898);
#endif
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A98C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B050);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B1CC);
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
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B328);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000D194);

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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000D2F4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B85C);
#endif

#if FW_VERSION < 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B174);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000D924);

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

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u8 p2;
    u8 p3;
} WlanCmdHdr1C;

s32 func_0000E180(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr1C *hdr = (WlanCmdHdr1C *)((u8 *)ctx + 4);

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x1C;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    if (arg1 == 0) {
        hdr->p1 = 1;
        if (arg2 == 1)
            hdr->p2 |= 2;
        else if (arg2 == 2)
            ;
        else if (arg2 == 0)
            hdr->p2 |= 4;
        if (arg3 == 1)
            hdr->p2 |= 1;
        else
            hdr->p2 &= ~1;
    } else {
        hdr->p1 = 0;
    }
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E180);
#endif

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

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 p2;
} WlanCmdHdr21;

s32 func_0000E378(u8 *dev, s32 mode, u32 arg2)
{
    u8 *priv = *(u8 **)(dev + 0x7C);
    WlanCmdHdr21 *hdr = (WlanCmdHdr21 *)((u8 *)*(void **)(priv + 0x40) + 4);
    s32 ret = 0;
    s32 r;

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x21;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (mode) {
    case 1:
        hdr->p1 = 0x30;
        *(s32 *)(priv + 0x30) = 2;
        *(s32 *)(dev + 0x168) = 0;
        break;
    case 2:
        hdr->p1 = 0x31;
        *(s32 *)(priv + 0x30) = 0;
        *(s32 *)(dev + 0x168) = 0;
        break;
    case 3:
        hdr->p1 = 0x34;
        *(s32 *)(priv + 0x30) = 1;
        ret = 1;
        break;
    }
    sceKernelClearEventFlag(*(s32 *)(priv + 0x38), ~0x600);
    hdr->p2 = (arg2 == 1);
    func_0000B194(hdr, 0xC);
    r = func_0000C488(dev, hdr, 0xC);
    if (r < 0)
        ret = r;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E378);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E4EC);
#endif

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00018FEC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00018FFC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019000);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019004);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001900C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00013750);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001359C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001901C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000BC54);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000C6E4);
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
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000C1B4);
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

s32 func_0000C488(void *dev, s32 arg1, s32 val)
{
    u16 tmp;

    if (*(u32 *)((u8 *)dev + 8) & 0x20)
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000C5E4(void *arg0) {
    sceKernelSignalSema(*M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), u32 **, 0x40), 1);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000C5E4(void *arg0) {
    sceKernelSignalSema(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u32 **, 0x40), 1);
    return 0;
}
#endif

#if FW_VERSION == 100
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

s32 func_0000F39C(void *dev)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr03 *hdr = (WlanCmdHdr03 *)((u8 *)ctx + 4);
    char mac[6];

    __builtin_memcpy(mac, D_00013604, 6);
    sceKernelWaitSema(M2C_FIELD(M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40), s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x2C);
    hdr->cmd = 3;
    hdr->len = 0x2C;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    func_0000B194(hdr, 0x2C);
    func_0000C488(dev, hdr, 0x2C);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F39C);
#endif

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 param;
} WlanCmdHdr05;

s32 func_0000F4B8(void *dev, u32 mode)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr05 *hdr = (WlanCmdHdr05 *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    hdr->cmd = 5;
    hdr->len = 0x2C;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    switch (mode) {
    case 0:
        hdr->param = 1;
        break;
    case 1:
        hdr->param = 2;
        break;
    case 2:
        hdr->param = 2;
        break;
    default:
        hdr->param = 2;
        break;
    }
    func_0000B194(hdr, 0x2C);
    func_0000C488(dev, hdr, 0x2C);
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F4B8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 p2;
} WlanCmdHdr1E;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    char mac[6];
    u16 p1;
    u16 p2;
    u16 p3;
    u32 p4;
} WlanCmdHdr12;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    char mac[6];
    u16 p1;
} WlanCmdHdrMac16;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 p2;
    u32 p3;
} WlanCmdHdrReg;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 p2;
    u16 p3;
    u8 data[0x80];
} WlanCmdHdrMem;

s32 func_0000F5A8(void *dev, u16 *arg1)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr1E *hdr = (WlanCmdHdr1E *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = 0x1E;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = (arg1[0] != 0);
    if (hdr->p1 == 0)
        hdr->p2 = 0;
    else
        hdr->p2 = D_00018FEC[arg1[2]];
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}

s32 func_0000F6C8(void *dev, s32 arg1, u32 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr1E *hdr = (WlanCmdHdr1E *)((u8 *)ctx + 4);
    u16 tbl[4];
    s32 val;

    __builtin_memcpy(tbl, D_0001907C, 8);
    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = 0x20;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    if (arg1 < 4)
        val = tbl[arg1];
    else
        val = 4;
    hdr->p1 = val;
    if ((hdr->p1 & 3) != 0)
        hdr->p2 = arg2;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}

s32 func_0000F81C(void *dev, u32 arg1, char *mac, u16 arg3, u16 arg4, u16 arg5)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr12 *hdr = (WlanCmdHdr12 *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x18);
    hdr->cmd = 0x12;
    hdr->len = 0x18;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->p1 = arg3;
    hdr->p3 = arg4;
    hdr->p2 = arg5;
    hdr->p4 = arg1;
    func_0000B194(hdr, 0x18);
    func_0000C488(dev, hdr, 0x18);
    return 0;
}

s32 func_0000F984(void *dev, char *mac, u16 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrMac16 *hdr = (WlanCmdHdrMac16 *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x10);
    hdr->cmd = 0x26;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->p1 = arg2;
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F5A8);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F6C8);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F81C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F984);
#endif

s32 func_0000CD60(void) {
    return 0;
}

#if FW_VERSION == 100
typedef struct {
    s8 b[6];
} WlanMac6;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    WlanMac6 mac;
    u8 flag;
    u16 val;
} WlanCmdHdr11;

s32 func_0000FA98(u8 *dev, WlanMac6 *mac, s32 arg2, u16 arg3)
{
    u8 *priv = *(u8 **)(dev + 0x7C);
    s32 *ctx = *(s32 **)(priv + 0x40);
    WlanCmdHdr11 *hdr = (WlanCmdHdr11 *)((u8 *)ctx + 4);
    u16 n = 0x11;

    sceKernelWaitSema(*ctx, 1, NULL);
    memset(hdr, 0, n);
    hdr->cmd = n;
    hdr->len = n;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->mac = *mac;
    hdr->flag = (arg2 == 1);
    hdr->val = arg3;
    func_0000B194(hdr, 0x14);
    func_0000C488(dev, hdr, 0x14);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FA98);
#endif

#if FW_VERSION == 100
s32 func_0000FBC4(void *dev, char *mac, u16 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrMac16 *hdr = (WlanCmdHdrMac16 *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x10);
    hdr->cmd = 0x24;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    __builtin_memcpy(hdr->mac, mac, 6);
    hdr->p1 = arg2;
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FBC4);
#endif

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u8 body[0x53];
    u16 p5B;
    u8 p5D[10];
} WlanCmdHdr2C;

s32 func_0000CFD0(void *dev, void *arg1, u32 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr2C *hdr = (WlanCmdHdr2C *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x67);
    hdr->cmd = 0x2C;
    hdr->len = 0x67;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p5B = arg2;
    __builtin_memset(hdr->p5D, 0, 10);
    func_0000F2DC(hdr->body, arg1);
    func_0000B194(hdr, 0x68);
    func_0000C488(dev, hdr, 0x68);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000CFD0);
#endif

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 param;
} WlanCmdHdr;

s32 func_0000FF9C(void *dev)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr *hdr = (WlanCmdHdr *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 8);
    hdr->cmd = 0x40;
    hdr->len = 8;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    func_0000B194(hdr, 8);
    func_0000C488(dev, hdr, 8);
    return 0;
}

s32 func_00010068(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)((u8 *)ctx + 4);

    if (arg2 > 0xFFFF)
        return -1;
    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    hdr->cmd = 0x19;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p2 = arg2;
    if (arg1 == 1) {
        hdr->p1 = arg1;
        hdr->p3 = arg3;
    } else {
        hdr->p1 = 0;
        hdr->p3 = 0;
    }
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}

s32 func_000101BC(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)((u8 *)ctx + 4);

    if (arg2 > 0xFFFF)
        return -1;
    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    hdr->cmd = 0x1A;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p2 = arg2;
    if (arg1 == 1) {
        hdr->p1 = arg1;
        hdr->p3 = arg3;
    } else {
        hdr->p1 = 0;
        hdr->p3 = 0;
    }
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}

s32 func_00010310(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrReg *hdr = (WlanCmdHdrReg *)((u8 *)ctx + 4);

    if (arg2 > 0xFFFF)
        return -1;
    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    hdr->cmd = 0x1B;
    hdr->len = 0x10;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p2 = arg2;
    if (arg1 == 1) {
        hdr->p1 = arg1;
        hdr->p3 = arg3;
    } else {
        hdr->p1 = 0;
        hdr->p3 = 0;
    }
    func_0000B194(hdr, 0x10);
    func_0000C488(dev, hdr, 0x10);
    return 0;
}

s32 func_00010464(void *dev, u32 arg1, u32 arg2, u32 arg3, void *arg4)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdrMem *hdr = (WlanCmdHdrMem *)((u8 *)ctx + 4);

    if (arg3 > 0x80)
        return -2;
    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x8E);
    hdr->cmd = 0x16;
    hdr->len = 0x8E;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = arg1;
    hdr->p2 = arg2;
    hdr->p3 = arg3;
    memcpy(hdr->data, arg4, arg3);
    func_0000B194(hdr, 0x90);
    func_0000C488(dev, hdr, 0x90);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FF9C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010068);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000101BC);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010310);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010464);
#endif
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000DA38);
#endif

#if FW_VERSION == 100
extern const u8 D_00019090[50];

typedef struct __attribute__((packed)) {
    u16 p1;
    char data[8];
} WlanTblEntry;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 pad;
    char data[8];
} WlanCmdHdr22;

s32 func_000105B0(void *dev, s32 idx)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr22 *hdr = (WlanCmdHdr22 *)((u8 *)ctx + 4);
    WlanTblEntry tbl[5];

    __builtin_memcpy(tbl, D_00019090, sizeof(tbl));
    sceKernelWaitSema(M2C_FIELD(M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40), s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x14);
    hdr->cmd = 0x22;
    hdr->len = 0x14;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = tbl[idx].p1;
    __builtin_memcpy(hdr->data, tbl[idx].data, 8);
    func_0000B194(hdr, 0x14);
    func_0000C488(dev, hdr, 0x14);
    return 0;
}
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000105B0);
#endif

#if FW_VERSION == 100
typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u16 p2;
} WlanCmdHdr2;

typedef struct __attribute__((packed)) {
    u16 cmd;
    u16 len;
    u16 seq;
    u16 res;
    u16 p1;
    u8 p2;
    u8 p3;
} WlanCmdHdr3;

s32 func_00010778(void *dev)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr *hdr = (WlanCmdHdr *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x14);
    hdr->cmd = 0x22;
    hdr->len = 0x14;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->param = 2;
    func_0000B194(hdr, 0x14);
    func_0000C488(dev, hdr, 0x14);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010778);
#endif

#if FW_VERSION == 100
s32 func_00010850(void *dev, u32 arg1, u32 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr2 *hdr = (WlanCmdHdr2 *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0x30);
    hdr->cmd = 0x1D;
    hdr->len = 0x30;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = (arg1 != 1) ? 1 : 0;
    hdr->p2 = arg2;
    func_0000B194(hdr, 0x30);
    func_0000C488(dev, hdr, 0x30);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010850);
#endif

#if FW_VERSION == 100
s32 func_00010A20(void *dev, u32 arg1)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr *hdr = (WlanCmdHdr *)((u8 *)ctx + 4);

    sceKernelWaitSema(M2C_FIELD(ctx, s32 *, 0), 1, NULL);
    memset(hdr, 0, 0xC);
    hdr->cmd = 0x28;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    arg1 &= 0x1FF;
    hdr->param = arg1;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010A20);
#endif

#if FW_VERSION == 100
s32 func_00010B08(void *dev)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr *hdr = (WlanCmdHdr *)((u8 *)ctx + 4);

    memset(hdr, 0, 8);
    hdr->cmd = 0x49;
    hdr->len = 8;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    func_0000B194(hdr, 8);
    func_0000C488(dev, hdr, 8);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010B08);
#endif

#if FW_VERSION == 100
s32 func_00010BC4(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr3 *hdr = (WlanCmdHdr3 *)((u8 *)ctx + 4);

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x41;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = (arg1 == 0) ? 1 : 0;
    hdr->p2 = 1 << arg2;
    hdr->p3 = (arg3 == 1) ? (1 << arg2) : 0;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010BC4);
#endif

#if FW_VERSION == 100
s32 func_00010CD0(void *dev, u32 arg1, u32 arg2, u32 arg3)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr3 *hdr = (WlanCmdHdr3 *)((u8 *)ctx + 4);

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x42;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = (arg1 == 0) ? 1 : 0;
    hdr->p2 = arg2;
    hdr->p3 = (arg3 != 0) ? 1 : 0;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}

s32 func_00010DCC(void *dev, u32 arg1, u32 arg2)
{
    void *ctx = M2C_FIELD(M2C_FIELD(dev, void **, 0x7C), void **, 0x40);
    WlanCmdHdr2 *hdr = (WlanCmdHdr2 *)((u8 *)ctx + 4);

    memset(hdr, 0, 0xC);
    hdr->cmd = 0x47;
    hdr->len = 0xC;
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    hdr->p1 = (arg1 != 0) ? 1 : 0;
    hdr->p2 = arg2;
    func_0000B194(hdr, 0xC);
    func_0000C488(dev, hdr, 0xC);
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010CD0);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010DCC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E278);
#endif

#if FW_VERSION < 152
#if FW_VERSION < 150
s32 func_0000DF68(void *arg0, WlanDF68Src *src) {
    WlanDF68Dst *dst = *(WlanDF68Dst **)((u8 *)arg0 + 0x7C);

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
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000DF68);
#endif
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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000ED5C);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F2DC);
#endif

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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FAA4);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FC6C);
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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F7A0);

s32 func_00010364(SceWlanMac *mac, s32 type, void *data) {
    SceWlanMlmeSync *sync;
    s32 flag = 0;
    u32 timeout;
    s32 ret;

    sync = mac->sync;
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
        ret = func_0000F7A0(mac, type, data);
    }
    if (ret == 0)
        ret = func_000122B8(mac, type, data);
    if (ret != -2000 && flag != 0) {
        u16 v[1];

        v[0] = 1;
        if (func_0000F7A0(mac, 0xC, v) == 0)
            func_000122B8(mac, 0xC, v);
    }
    if (ret >= 0)
        ret = 0;
    else if (ret == -2)
        ret = -3;
    else if (ret == -2000)
        ret = -5;
    else
        ret = -1;
    sceKernelRotateThreadReadyQueue(0);
out:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010364);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000105A8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000108EC);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000104E4);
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

#if FW_VERSION == 100
s32 func_000152B4(void *arg0, u32 flag)
{
    u8 *dev = arg0;
    u32 *priv = *(u32 **)(dev + 0x7C);

    if (flag == 1 && !(priv[0x1E] & 1)) {
        priv[0x1E] |= 1;
        sceKernelSetEventFlag(*(s32 *)(dev + 0x10), 8);
    } else if (~flag == 1 && (priv[0x1E] & 1)) {
        priv[0x1E] &= ~1;
    }
    if (flag == 2 && !(priv[0x1E] & 2)) {
        priv[0x1E] |= 2;
        sceKernelSetEventFlag(*(s32 *)(dev + 0x10), 8);
    } else if (~flag == 2 && (priv[0x1E] & 2)) {
        priv[0x1E] &= ~2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000152B4);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 pad0[0x7C];
    u8 *priv;
    u8 pad80[0x40];
    u8 *unkC0;
    u8 padC4[0x2C];
    s32 unkF0;
    u8 padF4[0x56];
    u16 unk14A;
    s32 unk14C;
    u32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    u8 arr160[4];
} WlanDev10A58;

extern u8 D_0002A0C2;
void func_00010FE8(void *dev);

void func_00010A58(void *arg0)
{
    WlanDev10A58 *dev = arg0;
    u8 *priv = dev->priv;
    s32 idx;
    u32 val;
    u8 *msg;

    if (*(s32 *)(priv + 0x6C) == 0) {
        if (*(u32 *)(priv + 0x4C) >= 0x19) {
            if (dev->unkF0 != 0) {
                if (dev->unk14A != 0 || dev->unk15C == 1)
                    idx = dev->unk154 - 1;
                else
                    idx = dev->unk14C;
                val = dev->arr160[idx];
                if (val != dev->unk150) {
                    dev->unk150 = val;
                    msg = (u8 *)func_0000840C(dev->unkC0, 0x1C);
                    if (msg != NULL) {
                        *(u32 *)(msg + 8) = 0x8000000C;
                        if (sceKernelSendMbx(*(s32 *)(dev->unkC0 + 0x26C), msg) != 0)
                            func_000067B8(dev->unkC0, msg);
                    }
                }
            }
            sceKernelWaitSema(*(s32 *)(priv + 0x3C), 1, NULL);
            func_00010FE8(dev);
            if ((u8)(D_0002A0C2 % 6) == 0) {
                msg = (u8 *)func_0000840C(dev->unkC0, 0x1C);
                if (msg != NULL) {
                    *(u32 *)(msg + 8) = 0x80000002;
                    if (sceKernelSendMbx(*(s32 *)(dev->unkC0 + 0x26C), msg) != 0)
                        func_000067B8(dev->unkC0, msg);
                }
            }
            D_0002A0C2 = (D_0002A0C2 == 0xFF) ? 0 : (D_0002A0C2 + 1);
            func_00013620((SceWlanMac *)dev, *(void **)(priv + 0x54), *(u32 *)(priv + 0x4C));
            sceKernelSignalSema(*(s32 *)(priv + 0x3C), 1);
        }
        *(s32 *)(priv + 0x6C) = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010A58);
#endif

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010C1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00010F6C(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0xB8);
    if (M2C_FIELD(temp_s0, s32 *, 0x74) == 0) {
        sceKernelClearEventFlag(M2C_FIELD(temp_s0, s32 *, 0x38), -0x201U);
        M2C_FIELD(temp_s0, s32 *, 0x6C) = -1;
        M2C_FIELD(temp_s0, s32 *, 0x30) = 1;
        func_0000BC54((s32) arg0, 2, 0);
        sceKernelSetEventFlag(M2C_FIELD(temp_s0, s32 *, 0x38), 0x400U);
        M2C_FIELD(temp_s0, s32 *, 0x74) = 1;
    }
}
#endif

#if FW_VERSION < 150
void func_00010F6C(void *arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x7C);
    if (M2C_FIELD(temp_s0, s32 *, 0x74) == 0) {
        sceKernelClearEventFlag(M2C_FIELD(temp_s0, s32 *, 0x38), -0x201U);
        M2C_FIELD(temp_s0, s32 *, 0x6C) = -1;
        M2C_FIELD(temp_s0, s32 *, 0x30) = 1;
        func_0000BC54((s32) arg0, 2, 0);
        sceKernelSetEventFlag(M2C_FIELD(temp_s0, s32 *, 0x38), 0x400U);
        M2C_FIELD(temp_s0, s32 *, 0x74) = 1;
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010FE8);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00013604);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001907C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000137C0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190EC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190F8);
#endif
