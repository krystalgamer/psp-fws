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

s32 func_00008CC8(SceWlanBus *bus, u8 *buf, u32 len) {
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
