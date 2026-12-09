/* compiler[280]: 1.9.2 */
/* cflags[280]: -Os -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "msstor_decls.h"

#if FW_VERSION == 201
s32 func_000001BC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_v1;

    var_v1 = -0xD;
    if (D_00009B50->unk18 != 0) {
        var_v1 = -0xC;
        if (D_00009B50->unk1C == 0) {
            var_v1 = D_00009888->unk4(D_00009B50, arg0 + D_00009B50->unk4, arg1, arg2);
        }
    }
    return var_v1;
}

s32 func_00000220(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_t0;

    var_t0 = -0xD;
    if (D_00009B50->unk18 != 0) {
        var_t0 = -0xC;
        if (D_00009B50->unk1C == 0) {
            var_t0 = D_00009888->unk4(D_00009B50, arg0, arg1, arg2);
        }
    }
    return var_t0;
}

void func_00000288(void) {
    D_00009888->unk10(D_00009B50);
}

void func_000002B8(void) {
    D_00009888->unk14(D_00009B50);
}

void func_000002E8(void) {
    D_00009888->unk18(D_00009B50);
}

void func_00000318(s32 arg0, s32 arg1, s32 arg2) {
    func_00000340(arg0 + D_00009B50->unk4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00000340);

INCLUDE_ASM("nonmatchings/msstor_0001BC", func_000004B0);

void func_00000518(s32 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4E90) = -1;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_00001884(arg0);
}
#endif

#if FW_VERSION == 100
s32 func_00000548(SceMSstorDev *dev) {
    u8 reg[8];
    s32 ret;

    ret = func_0000083C(dev, 0, 8, reg);
    if (ret != 0) {
        return ret;
    }
    dev->wpSwitch = reg[2] & 1;
    dev->mediaType.type = reg[4];
    dev->mediaType.cls = reg[7];
    dev->mediaType.category = reg[6];
    if ((u8)(reg[4] + 1) < 2) {
        if ((u8)(reg[6] + 1) < 2) {
            if ((u8)(reg[7] + 1) < 2) {
                dev->mediaType2 = 0x10;
            } else if (reg[7] < 4) {
                dev->mediaType2 = 0x11;
                dev->writable = 0;
            } else {
                dev->mediaType2 = 0;
            }
        } else if ((s8)reg[6] >= 0) {
            dev->mediaType2 = 0x20;
        } else {
            dev->mediaType2 = 0;
        }
    } else if (reg[4] == 1) {
        if (reg[6] == 0) {
            if (reg[7] == 0) {
                dev->mediaType2 = 0x40;
            } else if (reg[7] < 3) {
                dev->mediaType2 = 0x41;
                dev->writable = 0;
            } else {
                dev->mediaType2 = 0;
            }
        } else if ((s8)reg[6] >= 0) {
            dev->mediaType2 = 0x20;
        } else {
            dev->mediaType2 = 0;
        }
    } else {
        dev->mediaType2 = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00000548);
#endif

s32 func_00000654(SceMSstorDev *dev, s32 on) {
    u8 param;
    s32 ret;

    dev->parallel = on;
    if (on == 0) {
        param = 0x80;
    } else if (dev->mediaType2 & 0x40) {
        param = 0;
    } else {
        param = 0x88;
    }
    ret = func_00000978(dev, 0x10, 1, &param);
    if (ret != 0) {
        return ret;
    }
    return func_000016E4(dev, on);
}

s32 func_000006DC(SceMSstorDev *dev, s32 cmd, u32 addr, u16 count, s32 timeout) {
    u8 regs[2];
    s32 ret;

    ret = func_0000083C(dev, 2, 1, regs);
    if (ret != 0) {
        return ret;
    }
    regs[0] &= 2;
    if (regs[0] != 0) {
        timeout += 500;
    }
    ret = func_0000172C(dev, cmd, addr, count);
    if (ret != 0) {
        return ret;
    }
    return func_00000784(dev, timeout, &regs[1]);
}

#if FW_VERSION == 100
s32 func_00000784(SceMSstorDev *dev, s32 timeout, u8 *intr) {
    u8 val;
    s32 ret;

    ret = func_000019C8(dev, timeout, 0);
    if (ret != 0) {
        return ret;
    }
    if (dev->parallel == 0) {
        ret = func_00001794(dev, &val);
        if (ret != 0) {
            return ret;
        }
    } else {
        u16 st = sceMScmHCLastStatus(dev->hc);
        val = (st & 1) | ((st & 0xE) << 4);
    }
    *intr = val;
    if (val & 0x41) {
        return (val & 1) ? -5 : -6;
    }
    if (val & 0xA0) {
        return 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00000784);
#endif

#if FW_VERSION < 201
s32 func_0000083C(SceMSstorDev *dev, s32 addr, s32 size, u8 *buf) {
    s32 ret;

    if ((u32)(size - 1) >= 0x100) {
        return -1;
    }
    ret = func_000018D8(dev, addr, size, 0x10, 0xF);
    if (ret != 0) {
        return ret;
    }
    return func_0000181C(dev, size, buf);
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_0000083C);
#endif

s32 func_000008B8(SceMSstorDev *dev, u8 cmd, s32 timeout) {
    u8 intr;

    return func_000077C4(sceMScmTPCSetCmd(dev->hc, cmd, &intr, timeout * 1000));
}

s32 func_000008F0(SceMSstorDev *dev, u32 block, s32 page, s32 cmdParam, u8 *extra, s32 withExtra) {
    u8 buf[9];
    s32 n;
    u32 lo;

    n = 5;
    if (withExtra == 1) {
        n = 6;
        if (cmdParam != 0x80) {
            buf[8] = extra[3];
            n = 9;
            buf[7] = extra[2];
            buf[6] = extra[1];
        }
        buf[5] = extra[0];
    }
    buf[4] = page;
    buf[3] = cmdParam;
    lo = (u16)block;
    buf[1] = lo >> 8;
    buf[0] = block >> 16;
    buf[2] = lo;
    return func_00000978(dev, 0x11, n, buf);
}

#if FW_VERSION < 201
s32 func_00000978(SceMSstorDev *dev, s32 addr, s32 size, u8 *buf) {
    u8 busy;
    s32 saved = 0;
    s32 ret;

    if ((u32)(size - 1) >= 0x100)
        return -1;
    ret = func_000018D8(dev, 2, 1, addr, size);
    if (ret != 0)
        return ret;
    if (!(dev->mediaType2 & 0x40)) {
        ret = func_0000181C(dev, 1, &busy);
        if (ret != 0)
            return ret;
        busy &= 2;
        if (busy)
            saved = sceMScmHCSetBusyCount(dev->hc, 0);
    }
    ret = func_00001B88(dev, size, buf);
    if (ret != 0)
        return ret;
    if (!(dev->mediaType2 & 0x40) && busy)
        sceMScmHCSetBusyCount(dev->hc, (u16)saved);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00000978);
#endif

#if FW_VERSION == 100
typedef struct {
    u32 addr;
    u32 size;
    u8 id;
    u8 pad[3];
} MsProAttrEntry;

s32 func_00000A84(SceMSstorDev *dev) {
    u8 *buf = (u8 *)dev + 0x4660;
    u32 page1;
    u32 page2;
    u8 count;
    s32 i;
    s32 j;
    s32 ret;

    ret = func_00007928(dev, 0, 1, buf);
    if (ret != 0) {
        return ret;
    }
    page2 = 0;
    page1 = 0;
    if (!(buf[0] == 0xA5 && buf[1] == 0xC3)) {
        return -1;
    }
    count = buf[4];
    if (count == 0 || count > 12) {
        return -1;
    }
    dev->unk4E80 = 0;
    for (j = 0; j < 4; j++) {
        D_0000988C[j].enabled = 0;
    }
    {
        MsProAttrEntry *ent = (MsProAttrEntry *)(buf + 0x10);
        for (i = 0; i < count; i++, ent++) {
            ent->addr = __builtin_allegrex_wsbw(ent->addr);
            ent->size = __builtin_allegrex_wsbw(ent->size);
            for (j = 0; j < 4; j++) {
                if (ent->id == (u8)D_0000988C[j].unk0) {
                    if (ent->size != D_0000988C[j].unk8) {
                        return -1;
                    }
                    if (ent->addr < 0x1A0) {
                        return -1;
                    }
                    if (ent->addr + ent->size > 0x8000) {
                        return -1;
                    }
                    dev->unk4E80 |= 1 << j;
                    D_0000988C[j].enabled = 1;
                    D_0000988C[j].unkC = ent->addr;
                }
            }
        }
    }
    for (j = 0; j < 4; j++) {
        u32 startPage;
        u32 endPage;

        if (D_0000988C[j].enabled == 0) {
            continue;
        }
        startPage = D_0000988C[j].unkC >> 9;
        endPage = (D_0000988C[j].unkC + D_0000988C[j].unk8 - 1) >> 9;
        if ((s32)(endPage - startPage) >= 2) {
            D_0000988C[j].enabled = 0;
            continue;
        }
        if (page1 != startPage) {
            ret = func_00007928(dev, startPage, 1, buf);
            if (ret != 0) {
                return ret;
            }
            page1 = startPage;
            if (startPage == endPage) {
                page2 = startPage;
            }
        }
        if (page2 != endPage) {
            ret = func_00007928(dev, endPage, 1, buf + 0x200);
            if (ret != 0) {
                return ret;
            }
            page2 = endPage;
        }
        memcpy(&dev->boot[D_0000988C[j].bootOff], buf + (D_0000988C[j].unkC - (page1 << 9)), D_0000988C[j].unk8);
        dev->unk4E80 |= 1 << j;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00000A84);
#endif

s32 func_00000D20(SceMSstorDev *dev) {
    u8 *b = &dev->boot[D_0000988C[0].bootOff];
    u8 id;

    if (b[0] != 2)
        return -1;
    id = b[0x38];
    dev->mediaType.deviceId = id;
    dev->mediaType.parallel = b[0x33];
    if (id != 0) {
        if (id < 3)
            return -1;
        dev->mediaType2 = 0x41;
        dev->writable = 0;
    }
    if (b[0x2E] & 0xC0)
        return -1;
    dev->unk4E60 = ((u32)(((b[0x2C] << 8) | b[0x2D]) * ((b[2] << 8) | b[3])) >> 9) * ((b[6] << 8) | b[7]);
    return 0;
}

s32 func_00000DD4(SceMSstorDev *dev) {
    SceMSstorBootFmt *fmt = D_0000988C;
    u8 *buf = (u8 *)dev + 0x4660;
    u8 *ref = &dev->boot[fmt[1].bootOff];
    u32 n;
    s32 ret;

    dev->partStart = 0;
    dev->unk4E64 = 0;
    ret = func_00007B38(dev, 0, 1, buf);
    if (ret != 0)
        return ret;
    n = buf[0x1C6] | (buf[0x1C7] << 8) | (buf[0x1C8] << 16) | (buf[0x1C9] << 24);
    if (n < 2)
        return -15;
    dev->partStart = n;
    n = buf[0x1CA] | (buf[0x1CB] << 8) | (buf[0x1CC] << 16) | (buf[0x1CD] << 24);
    if ((u32)func_00001558((void *)dev) < n + dev->partStart || dev->partStart >= n) {
        dev->partStart = 0;
        return -15;
    }
    ret = fmt[1].unk8;
    dev->unk4E64 |= 1;
    if (memcmp((u8 *)dev + 0x481E, ref, ret) == 0)
        dev->unk4E64 |= 4;
    return 0;
}

s32 func_00000F0C(SceMSstorDev *dev) {
    u8 *buf = (u8 *)dev + 0x4660;
    u8 *ref = (u8 *)dev + D_0000988C[2].bootOff;
    s32 ret;

    ret = func_00007B38(dev, dev->partStart, 1, buf);
    if (ret != 0)
        return ret;
    if (buf[0] != 0xEB && buf[0] != 0xE9)
        return -14;
    if (buf[0x1FE] != 0x55 || buf[0x1FF] != 0xAA)
        return -14;
    dev->unk4E64 |= 2;
    if (memcmp((u8 *)dev + 0x466B, ref + 0x426B, 0x19) == 0)
        dev->unk4E64 |= 8;
    return 0;
}

s32 func_00000FD0(SceMSstorDev *dev) {
    u8 *buf = (u8 *)dev + 0x4660;
    u8 *ref = (u8 *)dev + D_0000988C[3].bootOff;
    s32 ret;

    ret = func_00007B38(dev, dev->partStart, 1, buf);
    if (ret != 0)
        return ret;
    if (buf[0] != 0xEB && buf[0] != 0xE9)
        return -14;
    if (buf[0x1FE] != 0x55 || buf[0x1FF] != 0xAA)
        return -14;
    dev->unk4E64 |= 2;
    if (memcmp((u8 *)dev + 0x466B, ref + 0x426B, 0x1D) == 0 && memcmp((u8 *)dev + 0x468C, ref + 0x428C, 8) == 0)
        dev->unk4E64 |= 8;
    return 0;
}

s32 func_000010B0(SceMSstorDev *dev) {
    s32 ret;

    dev->partStart = 0;
    dev->unk4E64 = 0;
    if (D_0000988C[0].enabled == 0 || func_00000D20(dev) != 0)
        return -1;
    if (D_0000988C[1].enabled == 0)
        return -1;
    ret = func_00000DD4(dev);
    if (ret != 0)
        return ret;
    if (D_0000988C[2].enabled != 0)
        return func_00000F0C(dev);
    if (D_0000988C[3].enabled != 0)
        return func_00000FD0(dev);
    return -1;
}

#if FW_VERSION < 201
s32 func_00001160(SceMSstorDev *dev, s32 lba, s32 count) {
    u8 sys;
    u8 intr;
    u8 st;
    u8 buf[0x20];
    s32 timeout;
    s32 ret;

    if (count <= 0)
        return -1;
    sys = 0;
    ret = func_00000978(dev, 0x17, 1, &sys);
    if (ret != 0)
        return ret;
    ret = func_0000083C(dev, 2, 1, &st);
    timeout = 1000;
    if (ret != 0)
        return ret;
    if (st & 2)
        timeout = 1500;
    ret = func_0000172C(dev, 0x26, lba, (u16)count);
    if (ret != 0)
        return ret;
    ret = func_00000784(dev, timeout, &intr);
    if (ret != 0)
        return ret;
    while (intr & 0x20) {
        ret = func_00001534(dev, 0x20, buf);
        if (ret != 0)
            return ret;
        ret = func_00000784(dev, 1000, &intr);
        if (ret != 0)
            return ret;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00001160);
#endif

#if FW_VERSION < 201
s32 func_00001288(SceMSstorDev *dev, s32 count) {
    u8 sys;
    u8 intr;
    u8 st;
    u8 buf[0x20];
    s32 timeout;
    s32 ret;
    s32 oldIntr;

    sys = 0;
    ret = func_00000978(dev, 0x17, 1, &sys);
    if (ret != 0)
        return ret;
    ret = func_0000083C(dev, 2, 1, &st);
    timeout = 3000;
    if (ret != 0)
        return ret;
    if (st & 2)
        timeout = 3500;
    ret = func_0000172C(dev, 0x10, 0, (u16)count);
    if (ret != 0)
        return ret;
    ret = func_00000784(dev, timeout, &intr);
    if (ret != 0)
        return ret;
    while (intr & 0x20) {
        ret = func_00001534(dev, 0x20, buf);
        if (ret != 0)
            return ret;
        oldIntr = sceKernelCpuSuspendIntr();
        dev->unk4E74 = (buf[0] << 24) | (buf[1] << 16) | (buf[2] << 8) | buf[3];
        dev->unk4E70 = (buf[4] << 24) | (buf[5] << 16) | (buf[6] << 8) | buf[7];
        sceKernelCpuResumeIntr(oldIntr);
        ret = func_00000784(dev, 3000, &intr);
        if (ret != 0)
            return ret;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00001288);
#endif

#if FW_VERSION < 201
s32 func_00001400(SceMSstorDev *dev) {
    s32 ret;

    ret = func_00000654(dev, 1);
    if (ret != 0)
        return ret;
    ret = func_0000149C(dev);
    if (ret != 0)
        return ret;
    ret = func_00000A84(dev);
    if (ret != 0)
        return ret;
    ret = func_000010B0(dev);
    if ((u32)(ret + 15) < 2 || ret == 0)
        return 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_00001400);
#endif

s32 func_00001474(SceMSstorDev *dev) {
    return func_000006DC(dev, 0x11, 0, 0, 1000);
}

#if FW_VERSION == 100
s32 func_0000149C(SceMSstorDev *dev) {
    s32 i;
    s32 ret;
    u8 buf[16];

    for (i = 0; i < 1000; i++) {
        ret = func_000019C8(dev, 10, 2);
        if (ret != 0)
            return ret;
        ret = func_00001794(dev, buf);
        if (ret != 0)
            return ret;
        if ((s8)buf[0] < 0) {
            ret = func_00001794(dev, buf);
            if (ret != 0)
                return ret;
            if (buf[0] & 0x40) {
                if (!(buf[0] & 1))
                    return -1;
                dev->writable = 0;
            }
            return 0;
        }
    }
    return -4;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0001BC", func_0000149C);
#endif

s32 func_00001558(struct Unk_func_00001558_0 *arg0) {
    return arg0->unk4E60;
}

#if FW_VERSION == 201
void func_00001560(s32 arg0) {
    func_000008B8(arg0, 0x11, 0x3E8);
}

void func_00001580(s32 arg0) {
    func_000008B8(arg0, 0x25, 0x5DC);
}
#endif
