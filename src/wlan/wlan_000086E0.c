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

s32 func_00008914(SceWlanMac *obj, s32 arg1, u16 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s2 = func_0000BD90((s32) ((u8 *)obj + 0xC), arg1, 2, (s32) arg2);
    *arg2 = __builtin_allegrex_wsbh(*arg2);
    sceKernelSignalSema(obj->bus.sema, 1);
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

s32 func_00008A10(SceWlanMac *obj, s32 arg1, s32 *arg2) {
    s32 temp_s2;

    *arg2 = 0;
    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s2 = func_0000BD90((s32) ((u8 *)obj + 0xC), arg1, 4, (s32) arg2);
    sceKernelSignalSema(obj->bus.sema, 1);
    return temp_s2;
}

s32 func_00008A84(SceWlanMac *obj, s32 arg1, s32 *arg2) {
    s32 temp_s1;

    sceKernelWaitSema(obj->bus.sema, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) ((u8 *)obj + 0xC), arg1, *arg2, 2), -1);
    sceKernelSignalSema(obj->bus.sema, 1);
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

void sceKernelCpuResumeIntrWithSync(s32);

typedef struct {
    s8 b[8];
} WlanB8;

static inline void waitFifo8FBC(SceWlanBus *bus) {
    u32 timeout = 1000;
    u32 out;
    s32 intr;
    u32 st;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
        sceKernelWaitEventFlag(bus->evf, 4, 1, &out, timeout != 0 ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~4);
    }
}

s32 func_00008FBC(SceWlanBus *bus, u8 *buf, u32 val) {
    s32 intr;
    u32 st;
    u32 cmd;
    s32 n;
    union {
        u32 w[2];
        WlanB8 b8;
    } u;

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

    {
        s32 cnt = (val >> 3) + 1;
        for (n = 0; n < cnt; n++) {
            u32 w0, w1;
            u.b8 = *(WlanB8 *)buf;
            buf += 8;
            waitFifo8FBC(bus);
            w0 = u.w[0];
            intr = sceKernelCpuSuspendIntr();
            *bus->reg10 = w0;
            sceKernelCpuResumeIntrWithSync(intr);
            waitFifo8FBC(bus);
            w1 = u.w[1];
            intr = sceKernelCpuSuspendIntr();
            *bus->reg10 = w1;
            sceKernelCpuResumeIntrWithSync(intr);
        }
    }
    return 0;
}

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
    if (flag && (s32)mac->sc->unk2CC == 0x10000)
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
#endif

#if FW_VERSION < 201
s32 func_0000B450(s32 intr, void *arg) {
    SceWlanMac *mac = (SceWlanMac *)arg;
    s32 oldIntr = sceKernelCpuSuspendIntr();
    u32 status = *mac->bus.statusReg;

    *mac->bus.reg |= 0x800;
    if (status & 0x1000) {
        sceKernelSetEventFlag(mac->bus.evf, 2);
    }
    if (status & 0x2000) {
        if (mac->flags & 1) {
            if ((status & 0xA) == 0xA) {
                sceKernelSetEventFlag(mac->bus.evf, 8);
            } else {
                sceKernelSetEventFlag(mac->bus.evf, 1);
            }
        } else {
            sceKernelSetEventFlag(mac->bus.evf, 1);
        }
    }
    if (status & 0x4000) {
        sceKernelSetEventFlag(mac->bus.evf, 4);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00009810(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A294);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000CBA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A6E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A98C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000A98C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B1CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000ABB4(SceWlanMac *mac, u8 *frame, s32 a, s32 b) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B328);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* 16-bit field at an odd offset of a frame */
typedef struct {
    u16 v;
} __attribute__((packed)) WlanUnaligned16;

static inline u32 readUnaligned16(const void *p) {
    return ((const WlanUnaligned16 *)p)->v;
}

/* Tell the MLME thread the result (f[8]), id (f[6]) and rate (f[0xA]) of a frame; the rate is passed on as the index of
   the first table entry that is not below it. */
s32 func_0000D194(SceWlanMac *mac, u8 *f) {
    SceWlanMlmeMsg *msg = func_0000840C(mac->sc, sizeof(SceWlanMlmeMsg));
    u32 i;
    u32 rate;
    s32 cmd;
    s32 status;

    memset(msg, 0, sizeof(SceWlanMlmeMsg));
    cmd = (readUnaligned16(&f[8]) == 0) ? 0x106 : 0x105;
    rate = readUnaligned16(&f[0xA]);
    status = readUnaligned16(&f[6]);
    msg->cmd = cmd;
    msg->status = status;
    for (i = 0; i < 8; i++) {
        /* the rate is cut to 16 bits in two different ways: reproduces the original source */
        if (i == 0) {
            if ((u16)rate <= D_00018FEC[0])
                break;
        } else if (i == 7) {
            if ((u16)rate >= D_00018FEC[7])
                break;
        } else if (D_00018FEC[i - 1] < (rate & 0xFFFF) && (rate & 0xFFFF) <= D_00018FEC[i]) {
            break;
        }
    }
    if (i < 8)
        msg->rateIdx = i;
    else
        msg->rateIdx = 7;
    msg->rate = D_00018FEC[msg->rateIdx];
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000D2F4(SceWlanMac *dev, s32 flag, WlanScanParam06 *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr06 *hdr = (WlanCmdHdr06 *)ctx->frame;
    u16 reg;
    s32 domain;
    s32 i;
    s32 cnt;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, sizeof(WlanCmdHdr06));
    hdr->cmd = 6;
    hdr->len = sizeof(WlanCmdHdr06);
    hdr->seq = (D_0002A0C0 == 0xFFFF) ? (D_0002A0C0 = 0) : D_0002A0C0++;
    reg = *(u16 *)((u8 *)dev->sc + 0xA0) >> 8;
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B85C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B174(SceWlanMac *dev, WlanAdhocParam2B *param) {
    SceWlanMlmeBuf *ctx = dev->sync->buf;
    WlanCmdHdr2B *hdr = (WlanCmdHdr2B *)ctx->frame;

    sceKernelWaitSema(ctx->sema, 1, NULL);
    memset(hdr, 0, 0x4F);
    hdr->cmd = 0x2B;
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
    func_0000C488(dev, (s32)hdr, 0x50);
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000B174);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E180);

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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E378);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E4EC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00018FEC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00018FFC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019000);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019004);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001900C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00013750);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001359C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001901C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000BC54);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000C6E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000C1B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
s32 func_0000C5E4(SceWlanMac *arg0) {
    sceKernelSignalSema(arg0->sync->buf->sema, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000C5E4(SceWlanMac *arg0) {
    sceKernelSignalSema(arg0->sync->buf->sema, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F39C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F4B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F5A8);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F6C8);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F81C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F984);

s32 func_0000CD60(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FA98);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FBC4);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000CFD0);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000FF9C);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010068);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000101BC);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010310);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010464);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000DA38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000105B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010778);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010850);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010A20);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010B08);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010BC4);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010CD0);

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010DCC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000E278);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 152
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

#if FW_VERSION >= 102 && FW_VERSION < 152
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

#if FW_VERSION >= 102 && FW_VERSION < 152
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 201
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

INCLUDE_ASM("nonmatchings/wlan_000086E0", func_0000F2DC);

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

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 150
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_000104E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000152B4(SceWlanMac *mac, u32 flag)
{
    u32 *priv = (u32 *)mac->sync;

    if (flag == 1 && !(priv[0x1E] & 1)) {
        priv[0x1E] |= 1;
        sceKernelSetEventFlag(mac->bus.evf, 8);
    } else if (~flag == 1 && (priv[0x1E] & 1)) {
        priv[0x1E] &= ~1;
    }
    if (flag == 2 && !(priv[0x1E] & 2)) {
        priv[0x1E] |= 2;
        sceKernelSetEventFlag(mac->bus.evf, 8);
    } else if (~flag == 2 && (priv[0x1E] & 2)) {
        priv[0x1E] &= ~2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010A58);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00010F6C(SceWlanMac *arg0) {
    SceWlanMlmeSync *temp_s0;
    temp_s0 = (SceWlanMlmeSync *)(arg0->sync);
    if (temp_s0->unk74 == 0) {
        sceKernelClearEventFlag(temp_s0->evf38, -0x201U);
        temp_s0->unk6C = -1;
        temp_s0->unk30 = 1;
        func_0000BC54(arg0, 2, NULL);
        sceKernelSetEventFlag(temp_s0->evf38, 0x400U);
        temp_s0->unk74 = 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00010F6C(SceWlanMac *arg0) {
    SceWlanMlmeSync *temp_s0;
    temp_s0 = (SceWlanMlmeSync *)(arg0->sync);
    if (temp_s0->unk74 == 0) {
        sceKernelClearEventFlag(temp_s0->evf38, -0x201U);
        temp_s0->unk6C = -1;
        temp_s0->unk30 = 1;
        func_0000BC54(arg0, 2, NULL);
        sceKernelSetEventFlag(temp_s0->evf38, 0x400U);
        temp_s0->unk74 = 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_000086E0", func_00010FE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00013604);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_0001907C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000137C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_00019090);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190EC);

INCLUDE_RODATA("nonmatchings/wlan_000086E0", D_000190F8);
#endif
