/* cflags[201,250,260]: -Os */
/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[100,102,103,150,152]: -Os */
#include "common.h"
#include "msstor_decls.h"
#include "k1.h"

/* 1.00 imports the user library's pair, later versions the kernel library's */
#if FW_VERSION == 100
#define POWER_LOCK(t) sceKernelPowerLockForUser(t)
#define POWER_UNLOCK(t) sceKernelPowerUnlockForUser(t)
#else
#define POWER_LOCK(t) sceKernelPowerLock(t)
#define POWER_UNLOCK(t) sceKernelPowerUnlock(t)
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000015A0);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00001660);
#endif

s32 func_000016E4(SceMSstorDev *dev, s32 on) {
    if (on != 0) {
        return sceMScmSetHCTransferMode(dev->hc, 2, 2, 3);
    }
    return sceMScmSetHCTransferMode(dev->hc, 1, 1, 2);
}

s32 func_0000172C(SceMSstorDev *dev, s32 cmd, u32 addr, u16 count) {
    u8 arg[8];
    u16 hi;
    u16 lo;

    hi = addr >> 16;
    lo = addr;
    arg[0] = count >> 8;
    arg[1] = count;
    arg[2] = hi >> 8;
    arg[3] = hi;
    arg[4] = lo >> 8;
    arg[5] = addr;
    arg[7] = 0;
    arg[6] = 0;
    return func_000077C4(sceMScmTPCExSetCmdHelper(dev->hc, cmd, (s8 *)arg, -1));
}

s32 func_00001794(SceMSstorDev *dev, u8 *intr) {
    return func_000077C4(sceMScmTPCGetIntHelper(dev->hc, intr, -1));
}

#if FW_VERSION < 201
s32 func_000013E0(SceMSstorDev *dev, u8 *buf) {
    return func_000077C4(sceMScmReadDataPIO(dev->hc, buf, 8, -1));
}

s32 func_0000140C(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmReadDataPIO(dev->hc, buf, size, -1));
}
#endif

#if FW_VERSION == 100
s32 func_000047C8(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmSendTPC(dev->hc, 2, 0x200, -1));
        if (ret != 0) {
            break;
        }
        ret = func_000077C4(sceMScmReadDataPIO(dev->hc, buf, 0x200, 1000000));
        if (ret != 0) {
            if (ret == -3) {
                continue;
            }
            break;
        }
        ret = func_000019C8(dev, 1, 1);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0000181C(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmReadMSRegHelper(dev->hc, buf, size, -1));
}

s32 func_00001534(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmTPCReadShortData(dev->hc, buf, size, -1));
}

s32 func_00001568(SceMSstorDev *dev) {
    return func_000077C4(sceMScmResetHC(dev->hc, 2));
}

s32 func_00001590(SceMSstorDev *dev, s32 cmd) {
    return func_000077C4(sceMScmTPCSetCmdHelper(dev->hc, cmd & 0xFF, -1));
}
#else
void func_000017BC(s32 *arg0, s32 arg1) {
    func_000077C4(sceMScmReadDataPIO(*arg0, arg1, 8, -1));
}

void func_000017E8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmReadDataPIO(*arg0, arg2, arg1, -1));
}

void func_0000181C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmReadMSRegHelper(*arg0, arg2, arg1, -1));
}

void func_00001850(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmTPCReadShortData(*arg0, arg2, arg1, -1));
}

void func_00001884(s32 *arg0) {
    func_000077C4(sceMScmResetHC(*arg0, 2));
}

void func_000018AC(s32 *arg0, s32 arg1) {
    func_000077C4(sceMScmTPCSetCmdHelper(*arg0, arg1 & 0xFF, -1));
}
#endif

s32 func_000018D8(SceMSstorDev *dev, s32 readAddr, s32 readSize, s32 writeAddr, s32 writeSize) {
    u8 adr[8];

    adr[0] = readAddr;
    adr[1] = readSize;
    adr[2] = writeAddr;
    adr[3] = writeSize;
    adr[4] = 0;
    adr[5] = 0;
    adr[6] = 0;
    adr[7] = 0;
    return func_000077C4(sceMScmTPCSetRWRegAdrs(dev->hc, adr, -1));
}

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001550(SceMSstorDev *dev, s32 tpc, s32 size) {
    switch (tpc) {
    case 2:
    case 13:
        size = 0x200;
        break;
    case 4:
    case 11:
    case 19:
    case 28:
        size &= 0x3FF;
        break;
    case 8:
        size = 4;
        break;
    case 7:
    case 14:
        size = 1;
        break;
    case 25:
        size = 7;
        break;
    case 1:
        size = 2;
        break;
    case 3:
        size = 0x18;
        break;
    case 12:
        size = 0x1A;
        break;
    default:
        return -1;
    }
    return func_000077C4(sceMScmSendTPC(dev->hc, tpc, size, -1));
}
#endif

#if FW_VERSION == 100
s32 func_00001610(SceMSstorDev *dev, s32 tpc, s32 size) {
    switch (tpc) {
    case 2:
    case 13:
        size = 0x200;
        break;
    case 4:
    case 11:
    case 19:
    case 28:
        size &= 0x3FF;
        break;
    case 8:
        size = 4;
        break;
    case 7:
    case 14:
        size = 1;
        break;
    case 25:
        size = 7;
        break;
    case 1:
        size = 2;
        break;
    case 3:
        size = 0x18;
        break;
    case 12:
        size = 0x1A;
        break;
    default:
        return -1;
    }
    return func_000077C4(sceMScmSendTPC(dev->hc, tpc, size, -1));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_0000192C);
#endif

#if FW_VERSION < 201
s32 func_000019C8(SceMSstorDev *dev, s32 timeout, s32 mode)
{
    u32 pattern = 0;
    s32 res = 0;
    s32 ret;
    u16 st;
    u16 st2;

    switch (mode) {
    case 1:
        pattern = 2;
        ret = sceMScmWaitHCIntr(dev->hc, &pattern, timeout * 1000);
        break;
    case 0:
        pattern = 4;
        ret = sceMScmWaitHCIntr(dev->hc, &pattern, timeout * 1000);
        break;
    case 2:
        sceKernelDelayThread(timeout * 1000);
        goto end;
    case 4:
        pattern = 0x10;
        ret = sceMScmWaitHCIntr(dev->hc, &pattern, timeout * 1000);
        if (ret < 0)
            break;
        st = dev->hc->reg->unk8;
        res = -(st & 0xF);
        if (st & 0x40)
            break;
        res = -4;
        if (st & 0x20)
            break;
        res = -1;
        if (!(st & 0x80))
            break;
        st2 = dev->hc->reg->status;
        res = -3;
        if (st2 & 0x100)
            break;
        res = (st2 & 0x200) ? -2 : -1;
        break;
    default:
        goto end;
    }
    if (ret != 0)
        return func_000077C4(ret);
end:
    return res;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000019C8);
#endif

#if FW_VERSION < 201
s32 func_00001808(SceMSstorDev *dev, u8 *buf) {
    return func_000077C4(sceMScmWriteDataPIO(dev->hc, buf, 8, -1));
}

s32 func_00001834(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmWriteDataPIO(dev->hc, buf, size, -1));
}
#endif

#if FW_VERSION == 100
s32 func_000048D4(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmSendTPC(dev->hc, 0xD, 0x200, -1));
        if (ret != 0)
            break;
        ret = func_000077C4(sceMScmWriteDataPIO(dev->hc, buf, 0x200, 10000));
        if (ret != 0)
            break;
        ret = func_000077C4(func_000019C8(dev, 1, 1));
        if (ret != -3)
            break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00001B88(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmWriteMSRegHelper(dev->hc, buf, size, -1));
}

s32 func_00001958(SceMSstorDev *dev, s32 size, u8 *buf) {
    return func_000077C4(sceMScmTPCWriteShortData(dev->hc, buf, size, -1));
}
#else
void func_00001B28(s32 *arg0, s32 arg1) {
    func_000077C4(sceMScmWriteDataPIO(*arg0, arg1, 8, -1));
}

void func_00001B54(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmWriteDataPIO(*arg0, arg2, arg1, -1));
}

void func_00001B88(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmWriteMSRegHelper(*arg0, arg2, arg1, -1));
}

void func_00001BBC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000077C4(sceMScmTPCWriteShortData(*arg0, arg2, arg1, -1));
}
#endif

#if FW_VERSION < 250
s32 func_000047C8(SceMSstorDev *dev, void *buf);

s32 func_00001BF0(SceMSstorDev *dev) {
    u8 status;
    s32 bootBlock;
    s32 page = 0;
    s32 numBlocks = 0;
    u32 disabledSize = 0;
    u8 *buf = dev->boot;
    s32 loop = 1;

    bootBlock = dev->unk8;
    while (loop) {
        s32 ret;
        ret = func_000008F0(dev, bootBlock, page, 0x20, NULL, 0);
        if (ret != 0) {
            return ret;
        }
        ret = func_000008B8(dev, 0xAA, 5);
        if (ret != 0) {
            if (ret != -6) {
                return ret;
            }
            ret = func_0000083C(dev, 3, 1, &status);
            if (ret != 0) {
                return ret;
            }
            if (status & 0x15) {
                ret = func_000026A8(dev);
                if (ret != 0) {
                    return ret;
                }
                bootBlock = dev->unkC;
                dev->unkC = -1;
                page = 0;
                buf = dev->boot;
                dev->unk8 = bootBlock;
                if (bootBlock == -1) {
                    return -1;
                }
                continue;
            }
        }
        ret = func_000047C8(dev, buf);
        if (ret != 0) {
            return ret;
        }
        if (page == 0) {
            s32 blockSize;
            s32 effBlocks;
            s32 nSegs;
            u32 disabledOffset;

            if (buf[0x1A0] != 1) {
                dev->mediaType2 = 0;
                return -1;
            }
            {
                s32 devType = buf[0x1D8];
                switch (dev->mediaType.cls) {
                case 0:
                case 0xFF:
                    if (devType == 0) {
                        dev->mediaType2 = 0x10;
                    } else if (devType == 1 || devType == 3) {
                        dev->mediaType2 = 0x11;
                        dev->writable = 0;
                    } else {
                        dev->mediaType2 = 0;
                        return -1;
                    }
                    break;
                case 1:
                    if (devType == 1 || devType == 3) {
                        dev->mediaType2 = 0x11;
                        dev->writable = 0;
                    } else {
                        dev->mediaType2 = 0;
                        return -1;
                    }
                    break;
                case 2:
                case 3:
                    if (devType == 1 || devType == 2 || devType == 3) {
                        dev->mediaType2 = 0x11;
                        dev->writable = 0;
                    } else {
                        dev->mediaType2 = 0;
                        return -1;
                    }
                    break;
                default:
                    dev->mediaType2 = 0;
                    return -1;
                }
            }
            if (buf[0x1D6] != 1) {
                return -1;
            }
            numBlocks = (buf[0x1A4] << 8) | buf[0x1A5];
            blockSize = (buf[0x1A2] << 8) | buf[0x1A3];
            effBlocks = (buf[0x1A6] << 8) | buf[0x1A7];
            nSegs = numBlocks >> 9;
            if (nSegs == 1) {
                if (blockSize != 8) {
                    return -1;
                }
            } else if (nSegs == 2) {
                if (blockSize != 8 && blockSize != 16) {
                    return -1;
                }
            } else {
                if (blockSize != 16) {
                    return -1;
                }
            }
            if (numBlocks - (nSegs << 4) != effBlocks) {
                return -1;
            }
            disabledOffset = ((buf[0x172] << 8) | buf[0x173]) | (((buf[0x170] << 8) | buf[0x171]) << 16);
            disabledSize = ((buf[0x176] << 8) | buf[0x177]) | (((buf[0x174] << 8) | buf[0x175]) << 16);
            if (buf[0x178] != 1) {
                return -1;
            }
            if (disabledSize == 0) {
                return -1;
            }
            if (disabledOffset & 0x1FF) {
                return -1;
            }
            page = (disabledOffset >> 9) + 1;
            if (page >= (blockSize << 1)) {
                return -1;
            }
            buf = dev->unk4460;
        } else {
            u32 i;
            if (((buf[0] << 8) | buf[1]) >= numBlocks) {
                return -1;
            }
            for (i = 0; i < disabledSize; i += 2) {
                if (((buf[i] << 8) | buf[i + 1]) == 0xFFFF) {
                    break;
                }
            }
            if (i != disabledSize) {
                dev->writable = 0;
            } else if (((buf[i] << 8) | buf[i + 1]) != 0xFFFF) {
                dev->writable = 0;
            }
            loop = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00001BF0);
#endif

#if FW_VERSION < 201
typedef struct {
    s32 v[6];
} MsFatSectors;

typedef struct {
    u8 v[6][16];
} MsPartTable;

extern const MsFatSectors D_00009194;
extern const MsPartTable D_000091AC;

#define MS_LE16(p) ((p)[0] | ((p)[1] << 8))
#define MS_LE32(p) ((p)[0] | ((p)[1] << 8) | ((p)[2] << 16) | ((p)[3] << 24))

#if FW_VERSION == 152
u32 func_00003130(SceMSstorDev *dev);
#define MS_GET_TOTAL_SECTORS func_00003130
#else
#define MS_GET_TOTAL_SECTORS func_00003298
#endif

s32 func_00001F78(SceMSstorDev *dev) {
    MsFatSectors fatSec = D_00009194;
    MsPartTable partTbl = D_000091AC;
    s32 numBlocks;
    s32 blockSize;
    s32 idx;
    u8 *buf;
    s32 ret;
    s32 partStart;
    s32 partSize;

    numBlocks = (dev->boot[0x1A4] << 8) | dev->boot[0x1A5];
    blockSize = (dev->boot[0x1A2] << 8) | dev->boot[0x1A3];
    dev->partStart = 0;
    dev->unk4E64 = 0;
    buf = (u8 *)dev->workArea;

    numBlocks >>= 10;
    idx = 0;
    while (numBlocks != 0) {
        numBlocks >>= 1;
        idx++;
    }
    idx += (blockSize == 0x10);

    ret = func_00003CA4(dev, 0, 1, buf);
    if (ret != 0) {
        return ret;
    }

    if (buf[0x1FE] != 0x55 || buf[0x1FF] != 0xAA) {
        return -15;
    }

    partStart = MS_LE32(buf + 0x1C6);
    if (partStart < 2 || partStart >= (s32)MS_GET_TOTAL_SECTORS(dev)) {
        return -15;
    }

    partSize = MS_LE32(buf + 0x1CA);
    if (partStart + partSize > (s32)MS_GET_TOTAL_SECTORS(dev) || partStart >= partSize) {
        return -15;
    }

    dev->unk4E64 |= 7;

    if (partTbl.v[idx][0] != buf[0x1BE]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][1] != buf[0x1BF]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][2] != buf[0x1C0]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][3] != buf[0x1C1]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][4] != buf[0x1C2]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][5] != buf[0x1C3]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][6] != buf[0x1C4]) dev->unk4E64 &= ~4;
    if (partTbl.v[idx][7] != buf[0x1C5]) dev->unk4E64 &= ~4;

    if (MS_LE32(partTbl.v[idx] + 8) != (partStart = MS_LE32(buf + 0x1C6))) dev->unk4E64 &= ~4;
    if (MS_LE32(partTbl.v[idx] + 12) != (partSize = MS_LE32(buf + 0x1CA))) dev->unk4E64 &= ~4;

    if (buf[0x1FE] != 0x55 || buf[0x1FF] != 0xAA) {
        dev->unk4E64 &= ~4;
    }

    if (func_00003CA4(dev, partStart, 1, buf) != 0) {
        dev->unk4E64 &= ~4;
        return -15;
    }

    dev->partStart = partStart;
    dev->unk4E64 |= 8;

    if (MS_LE16(buf + 0xB) != 0x200) dev->unk4E64 &= ~8;
    if ((blockSize << 1) != buf[0xD]) dev->unk4E64 &= ~8;
    if (MS_LE16(buf + 0xE) != 1) dev->unk4E64 &= ~8;
    if (buf[0x10] != 2) dev->unk4E64 &= ~8;
    if (MS_LE16(buf + 0x11) != 0x200) dev->unk4E64 &= ~8;

    {
        s32 val = MS_LE16(buf + 0x13);
        s32 expected = 0;
        if (idx < 4) {
            expected = MS_LE32(partTbl.v[idx] + 12);
        }
        if (expected != val) dev->unk4E64 &= ~8;
    }

    if (buf[0x15] != 0xF8) dev->unk4E64 &= ~8;
    {
        s32 val = MS_LE16(buf + 0x16);
        if (fatSec.v[idx] != val) dev->unk4E64 &= ~8;
    }
    if (MS_LE32(partTbl.v[idx] + 8) != MS_LE32(buf + 0x1C)) dev->unk4E64 &= ~8;

    {
        s32 val = MS_LE32(buf + 0x20);
        s32 expected = 0;
        if (idx >= 4) {
            expected = MS_LE32(partTbl.v[idx] + 12);
        }
        if (expected != val) dev->unk4E64 &= ~8;
    }

    if (buf[0x1FE] != 0x55 || buf[0x1FF] != 0xAA) {
        dev->unk4E64 &= ~8;
    }

    return 0;
}
#undef MS_LE16
#undef MS_LE32
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00001F78);
#endif

s32 func_0000263C(SceMSstorDev *dev, u32 block) {
    s32 n;
    s32 i;
    u8 *tbl;

    n = (dev->boot[0x174] << 24) | (dev->boot[0x175] << 16) | (dev->boot[0x176] << 8) | dev->boot[0x177];
    tbl = dev->unk4460;
    for (i = 0; i < n; i += 2) {
        if (((tbl[i] << 8) | tbl[i + 1]) == block) {
            return -1;
        }
    }
    return 0;
}

s32 func_000026A8(SceMSstorDev *dev) {
    return func_000008B8(dev, 0xC3, 1);
}

#if FW_VERSION < 250
s32 func_000047C8(SceMSstorDev *dev, void *buf);
s32 func_000048D4(SceMSstorDev *dev, void *buf);

s32 func_000026C8(SceMSstorDev *dev, s32 srcBlock, s32 dstBlock, s32 startPage, s32 endPage) {
    u8 extra[16];
    u8 status;
    s32 page;
    u32 errMask;
    s32 ret;
    u8 *pageBuf;

    if (srcBlock == dstBlock) {
        return 0;
    }
    if (startPage < 0) {
        return -1;
    }
    if (endPage < startPage) {
        return -1;
    }
    if (!dev->writable) {
        return -13;
    }
    if (dev->wpSwitch != 0) {
        return -12;
    }
    pageBuf = (u8 *)dev + 0x4660;
    errMask = 0;
    page = startPage;
    do {
        s32 r;
        ret = func_000008F0(dev, srcBlock, page, 0x20, NULL, 0);
        if (ret != 0) {
            return ret;
        }
        r = func_000008B8(dev, 0xAA, 5);
        ret = func_0000083C(dev, 0x16, 4, extra);
        if (ret != 0) {
            return ret;
        }
        if (r != 0) {
            if (r != -6) {
                return r;
            }
            ret = func_0000083C(dev, 3, 1, &status);
            if (ret != 0) {
                return ret;
            }
            if (status & 0x15) {
                extra[0] &= 0x9F;
                errMask |= 1 << page;
            }
            ret = func_000047C8(dev, pageBuf);
            if (ret != 0) {
                return ret;
            }
            ret = func_000048D4(dev, pageBuf);
            if (ret != 0) {
                return ret;
            }
        }
        if ((extra[0] & 0x60) != 0x60) {
            if ((extra[0] & 0x60) != 0) {
                errMask |= 1 << page;
            }
            extra[0] &= 0x9F;
        }
        extra[0] |= 0x90;
        ret = func_000008F0(dev, dstBlock, page, 0x20, extra, 1);
        if (ret != 0) {
            return ret;
        }
        ret = func_000008B8(dev, 0x55, 10);
        if (ret != 0) {
            if (ret != -6) {
                if (ret != -5) {
                    return ret;
                }
                ret = func_000026A8(dev);
                if (ret != 0) {
                    return ret;
                }
                return -5;
            }
            extra[0] = 0x7F;
            ret = func_0000366C(dev, dstBlock, 0, extra);
            if (ret != 0) {
                return ret;
            }
            return -10;
        }
    } while (page++ < endPage);
    if (errMask == 0) {
        return 0;
    }
    extra[0] = 0xBF;
    for (page = startPage; page <= endPage; page++) {
        if (errMask & (1 << page)) {
            ret = func_0000366C(dev, srcBlock, page, extra);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return -7;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000026C8);
#endif

s32 func_0000299C(SceMSstorDev *dev, s32 block) {
    s32 ret;
    u8 extra;

    if (dev->writable == 0)
        return -13;
    if (dev->wpSwitch != 0)
        return -12;
    ret = func_000008F0(dev, block, 0, 0x20, NULL, 0);
    if (ret != 0)
        return ret;
    ret = func_000008B8(dev, 0x99, 100);
    if (ret == 0)
        return 0;
    if (ret != -6)
        return ret;
    extra = 0x7F;
    ret = func_0000366C(dev, block, 0, &extra);
    if (ret != 0)
        return ret;
    return -11;
}

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009194);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_000091AC);

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_0000842C);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00008434);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00008170);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00008178);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_0000920C);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009214);
#endif

#if FW_VERSION < 201
typedef struct {
    u8 v[6];
} MsByte6;

#if FW_VERSION == 152
extern const MsByte6 D_0000842C;
extern const MsByte6 D_00008434;
#define MS_FAT_SEC_TBL D_0000842C
#define MS_HEAD_TBL D_00008434
#else
extern const MsByte6 D_00008170;
extern const MsByte6 D_00008178;
#define MS_FAT_SEC_TBL D_00008170
#define MS_HEAD_TBL D_00008178
#endif

s32 func_00002A54(SceMSstorDev *dev, s32 fullFormat) {
    MsPartTable partTbl = D_000091AC;
    MsByte6 fatSecTbl;
    MsByte6 headTbl;
    u8 extra[4];
    u8 badFlag;
    s32 numBlocks;
    s32 blockSize;
    s32 partStart;
    u8 *buf;
    s32 numSegs;
    s32 ret;
    s32 i, j;
    s32 idx;
    s32 isFat12;
    s32 secPerFat;
    s32 numFats;

    numBlocks = (dev->boot[0x1A4] << 8) | dev->boot[0x1A5];
    fatSecTbl = MS_FAT_SEC_TBL;
    blockSize = (dev->boot[0x1A2] << 8) | dev->boot[0x1A3];
    buf = dev->unk4460 + 0x200;
    headTbl = MS_HEAD_TBL;

    dev->unk4E74 = 3;
    numSegs = numBlocks >> 9;
    dev->unk4E70 = 0;

    if (fullFormat == 1) {
        s32 startBlk = dev->unkC;
        s32 blk;
        u32 lbn;
        u32 maxLbn;
        s32 seg;

        {
            s32 fallback = dev->unk8;
            if (startBlk == -1) {
                startBlk = fallback;
            }
        }
        extra[0] = 0xFF;
        extra[1] = 0xFF;
        blk = startBlk + 1;
        lbn = 0;
        dev->unk4E74 = numSegs + 3;
        maxLbn = 0x1ED;
        seg = 0;

        while (seg < numSegs) {
            for (;;) {
                if (func_0000263C(dev, blk) == 0) {
                    ret = func_00003BD4(dev, blk, 0, extra);
                    if (ret != 0) {
                        if ((u32)(ret + 9) >= 2) {
                            return ret;
                        }
                        badFlag = 0x7F;
                        ret = func_0000366C(dev, blk, 0, &badFlag);
                        if (ret != 0) {
                            return ret;
                        }
                    } else {
                        badFlag = extra[0];
                        if ((s8)badFlag < 0) {
                            ret = func_0000299C(dev, blk);
                            if (ret != 0) {
                                if (__builtin_expect(ret != -11, 1)) {
                                    return ret;
                                }
                                goto next_blk;
                            }
                            if (lbn <= maxLbn) {
                                extra[2] = lbn >> 8;
                                extra[3] = lbn;
                                ret = func_0000413C(dev, blk, 0, extra);
                                if (ret != 0) {
                                    if (__builtin_expect(ret != -10, 1)) {
                                        return ret;
                                    }
                                    goto next_blk;
                                }
                                lbn = (lbn + 1) & 0xFFFF;
                            }
                        }
                    }
                }
next_blk:
                blk++;
                if ((blk & 0x1FF) == 0) {
                    break;
                }
            }
            seg++;
            dev->unk4E70++;
            maxLbn = (maxLbn + 0x1F0) & 0xFFFF;
        }

        ret = func_00004664(dev);
        if (ret < 0) {
            return ret;
        }
        ret = func_000080E4(dev);
        if (ret == 0) {
            dev->unk4E70++;
            ret = func_000032A4(dev);
        }
        func_000046FC(dev);
        if (ret != 0) {
            return ret;
        }
        dev->unk4E70++;
    } else {
        dev->unk4E70 = 2;
    }

    func_00004300(buf, 0, 0x200);
    numSegs >>= 1;
    idx = 0;
    while (numSegs != 0) {
        numSegs >>= 1;
        idx++;
    }
    idx += (blockSize == 0x10);

    for (i = 0; i < 0x10; i++) {
        buf[0x1BE + i] = partTbl.v[idx][i];
    }
    buf[0x1FE] = 0x55;
    buf[0x1FF] = 0xAA;

    ret = func_00004204(dev, 0, 1, buf);
    if (ret != 0) {
        return ret;
    }

    func_00004300(buf, 0, 0x200);
    buf[0] = 0xE9;
    func_00004300(buf + 3, 0x20, 8);
    buf[0xD] = blockSize << 1;
    buf[0xE] = 1;
    isFat12 = (numBlocks < 0x1001);
    buf[0xC] = 2;
    buf[0x10] = 2;
    buf[0x12] = 2;
    if (partTbl.v[idx][0xE] == 0) {
        buf[0x13] = partTbl.v[idx][0xC];
        buf[0x14] = partTbl.v[idx][0xD];
    } else {
        buf[0x20] = partTbl.v[idx][0xC];
        buf[0x21] = partTbl.v[idx][0xD];
        buf[0x22] = partTbl.v[idx][0xE];
        buf[0x23] = partTbl.v[idx][0xF];
    }
    buf[0x15] = 0xF8;
    buf[0x16] = fatSecTbl.v[idx];
    buf[0x18] = 0x10;
    buf[0x1A] = headTbl.v[idx];
    buf[0x1C] = partTbl.v[idx][8];
    buf[0x1D] = partTbl.v[idx][9];
    buf[0x1E] = partTbl.v[idx][0xA];
    buf[0x1F] = partTbl.v[idx][0xB];
    buf[0x26] = 0x29;
    {
        const char *fsType = (!isFat12) ? "FAT16   " : "FAT12   ";
        func_0000432C(buf + 0x36, fsType, 8);
    }

    {
        s32 lba = partTbl.v[idx][8] | (partTbl.v[idx][9] << 8) | (partTbl.v[idx][0xA] << 16) | (partTbl.v[idx][0xB] << 24);
        buf[0x1FE] = 0x55;
        buf[0x1FF] = 0xAA;
        dev->partStart = lba;
        ret = func_00004204(dev, lba, 1, buf);
        if (ret != 0) {
            return ret;
        }
    }

    partStart = dev->partStart;
    secPerFat = buf[0x16] | (buf[0x17] << 8);
    numFats = buf[0x10];
    func_00004300(buf, 0, 0x200);
    buf[0] = 0xF8;
    buf[1] = 0xFF;
    buf[2] = 0xFF;
    if (!isFat12) {
        buf[3] = 0xFF;
    }

    for (i = 0; i < numFats; i++) {
        ret = func_00004204(dev, partStart + 1 + i * secPerFat, 1, buf);
        if (ret != 0) {
            return ret;
        }
    }

    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    for (i = 0; i < numFats; i++) {
        for (j = 1; j < secPerFat; j++) {
            ret = func_00004204(dev, partStart + 1 + i * secPerFat + j, 1, buf);
            if (ret != 0) {
                return ret;
            }
        }
    }

    buf[0] = 'M';
    buf[1] = 'E';
    buf[2] = 'M';
    buf[3] = 'S';
    buf[4] = 'T';
    buf[5] = 'I';
    buf[6] = 'C';
    buf[7] = 'K';
    buf[8] = 'I';
    buf[9] = 'N';
    buf[10] = 'D';
    buf[11] = 3;
    buf[0x16] = (dev->boot[0x1B3] >> 1) | (dev->boot[0x1B2] << 5);
    buf[0x17] = (dev->boot[0x1B2] >> 3) | (dev->boot[0x1B1] << 3);
    {
        s32 year = (dev->boot[0x1AD] << 8) | dev->boot[0x1AE];
        buf[0x18] = dev->boot[0x1B0] | (dev->boot[0x1AF] << 5);
        buf[0x19] = (dev->boot[0x1AF] >> 3) | ((year - 1980) << 1);
    }

    if (func_00004204(dev, partStart + 1 + secPerFat * numFats, 1, buf) != 0) {
        return 0;
    }

    func_00004300(buf, 0, 0x200);
    for (i = 1; i < 0x20; i++) {
        ret = func_00004204(dev, partStart + 1 + secPerFat * numFats + i, 1, buf);
        if (ret != 0) {
            return ret;
        }
    }

    dev->unk4E70++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00002A54);
#endif

s32 func_000031EC(SceMSstorDev *dev, s32 *blk, s32 seg) {
    u16 *list;
    s32 n;
    s32 last;

    n = dev->freeCount[seg];
    last = (seg == (dev->boot[0x1A4] >> 1) - 1);
    list = dev->freeBlk[seg];
    if (last < n) {
        *blk = list[0];
        n--;
        func_0000432C((u8 *)list, (u8 *)&list[1], n * 2);
        list[n] = 0xFFFF;
        dev->freeCount[seg] = n;
        return 0;
    }
    dev->writable = 0;
    return -13;
}

#if FW_VERSION < 250
s32 func_000032A4(SceMSstorDev *dev) {
    u8 extra[16];
    u16 segEnd;
    u16 logBlk;
    s32 seg;
    s32 nSegs;
    u16 *l2p;
    s32 minFree;

    nSegs = (u32)((((u8 *)dev)[0x4404] << 8) | ((u8 *)dev)[0x4405]) >> 9;
    l2p = dev->l2p;
    segEnd = 0x1EE;
    logBlk = 0;
    seg = 0;
    while (seg < nSegs) {
        u16 *freeBlk = dev->freeBlk[seg];
        u16 *freePtr = (u16 *)(*(u8 **)((u8 *)dev + 0x4E78) + (seg << 10));
        s32 freeCnt = dev->freeCount[seg];

        while (logBlk < segEnd) {
            if (l2p[logBlk] == 0xFFFF) {
                minFree = (nSegs - 1 == seg);
                extra[1] = 0xFF;
                extra[2] = logBlk >> 8;
                extra[3] = logBlk;
                while (freeCnt > minFree) {
                    u16 phys;
                    s32 ret;
                    extra[0] = 0xFF;
                    freeCnt--;
                    phys = *freePtr;
                    dev->freeCount[seg] = freeCnt;
                    ret = func_0000413C(dev, phys, 0, extra);
                    freePtr++;
                    if (ret != 0) {
                        if (ret != -10) {
                            return ret;
                        }
                        continue;
                    }
                    l2p[logBlk] = phys;
                    break;
                }
                if (l2p[logBlk] == 0xFFFF) {
                    dev->writable = 0;
                }
            }
            logBlk++;
        }
        segEnd += 0x1F0;
        func_0000432C((u8 *)freeBlk, (u8 *)freePtr, freeCnt << 1);
        seg++;
    }
    for (seg = 0; seg < nSegs - 1; seg++) {
        if (dev->freeCount[seg] == 0) {
            dev->writable = 0;
        }
    }
    if (dev->freeCount[seg] == 1) {
        dev->writable = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000032A4);
#endif

s32 func_000034CC(MsstorDev *arg0, s32 arg1, s32 * arg2) {
    s32 temp_a1;
    s32 var_a0;

    temp_a1 = arg1 & 0xFFFF;
    var_a0 = -1;
    if (((((s32) ((arg0->b4404 << 8) | arg0->b4405) >> 9) * 0x1F0) - 3) >= temp_a1) {
        var_a0 = 0;
        *arg2 = (s32) arg0->tbl[temp_a1];
    }
    return var_a0;
}

#if FW_VERSION == 152
u32 func_00003130(SceMSstorDev *dev) {
    u32 n;
    s32 bs;
    s32 nseg;

    nseg = ((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) >> 9;
    bs = (dev->boot[0x1A2] << 8) | dev->boot[0x1A3];
    n = ((nseg * 496 - 2) * bs) << 1;
    if (n > 0x3DF00) {
        n = 0x3DF00;
    } else if (n > 0x1EF80) {
        n = 0x1EF80;
    }
    return n;
}
#endif

#if FW_VERSION < 152
u32 func_00003298(SceMSstorDev *dev) {
    u32 n;
    s32 bs;
    s32 nseg;

    nseg = ((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) >> 9;
    bs = (dev->boot[0x1A2] << 8) | dev->boot[0x1A3];
    n = ((nseg * 496 - 2) * bs) << 1;
    if (n > 0x3DF00) {
        n = 0x3DF00;
    } else if (n > 0x1EF80) {
        n = 0x1EF80;
    }
    return n;
}
#endif

#if FW_VERSION == 201
u32 func_0000351C(SceMSstorDev *dev) {
    u32 n;
    s32 bs;
    s32 nseg;

    nseg = ((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) >> 9;
    bs = (dev->boot[0x1A2] << 8) | dev->boot[0x1A3];
    n = ((nseg * 496 - 2) * bs) << 1;
    if (n > 0x3DF00) {
        n = 0x3DF00;
    } else if (n > 0x1EF80) {
        n = 0x1EF80;
    }
    return n;
}
#endif

s32 func_00003588(SceMSstorDev *dev) {
    s32 ret;

    ret = func_00004664(dev);
    if (ret < 0)
        return ret;
    ret = func_00003A60(dev);
    if (ret != 0)
        goto out;
    ret = func_00001BF0(dev);
    if (ret != 0)
        goto out;
    dev->mediaType.parallel = dev->boot[0x1D3];
    dev->mediaType.deviceId = dev->boot[0x1D8];
    if (dev->mediaType.parallel != 0) {
        ret = func_00000654(dev, 1);
        if (ret != 0)
            goto out;
    }
    ret = func_000080E4(dev);
    if (ret != 0)
        goto out;
    if (dev->writable != 0) {
        ret = func_000036F8(dev);
        if (ret != 0)
            goto out;
    }
    ret = func_000032A4(dev);
    if (ret != 0)
        goto out;
    ret = func_00001F78(dev);
    if ((u32)(ret + 15) < 2 || ret == 0)
        ret = 0;
out:
    func_000046FC(dev);
    return ret;
}

s32 func_0000366C(SceMSstorDev *dev, s32 block, s32 page, u8 *extra) {
    s32 ret;

    if (dev->writable == 0) {
        return -13;
    }
    if (dev->wpSwitch != 0) {
        return -12;
    }
    ret = func_000008F0(dev, block, page, 0x80, extra, 1);
    if (ret != 0) {
        return ret;
    }
    ret = func_000008B8(dev, 0x55, 10);
    if (ret != 0 && ret != -6) {
        return ret;
    }
    return 0;
}

#if FW_VERSION < 201
/* Scan segment 0 (the boot segment): resolve half-written / duplicate blocks and move the logical blocks
 * found there onto free blocks. */
s32 func_000036F8(SceMSstorDev *dev) {
    u8 extra[16];
    s32 bootBlk;
    s32 lastPage;
    u16 *freeBlk;
    s32 reserve;
    s32 endBlk;
    s32 nFree;
    s32 blk;
    s32 ret;
    s32 logBlk;
    u16 oldBlk;
    u16 newBlk;
    u8 flag;

    lastPage = (((dev->boot[0x1A2] << 8) | dev->boot[0x1A3]) << 1) - 1;
    if ((((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) / 512u) == 1) {
        reserve = 1;
    } else {
        reserve = 0;
    }
    bootBlk = dev->unk8;
    endBlk = dev->unkC;
    if (endBlk == -1) {
        endBlk = bootBlk;
    }
    nFree = dev->freeCount[0];
    freeBlk = dev->workArea;
    for (blk = 0; blk < endBlk; blk++) {
        if (func_0000263C(dev, blk) != 0) {
            continue;
        }
        if (bootBlk == blk) {
            continue;
        }
        ret = func_00003BD4(dev, blk, 0, extra);
        if (ret != 0) {
            if (ret != -9 && ret != -8) {
                return ret;
            }
            extra[0] = 0x7F;
            ret = func_0000366C(dev, blk, 0, extra);
            if (ret != 0) {
                return ret;
            }
            continue;
        }
        flag = extra[0];
        logBlk = (extra[2] << 8) | extra[3];
        if (!(flag & 0x80)) {
            continue;
        }
        if (logBlk == 0xFFFF) {
            extra[0] = 0x7F;
            ret = func_0000366C(dev, blk, 0, extra);
            if (ret != 0) {
                if (ret != -12) {
                    return ret;
                }
            }
            continue;
        }
        if (logBlk >= 0x1EEu) {
            extra[0] = 0x7F;
            ret = func_0000366C(dev, blk, 0, extra);
            if (ret != 0) {
                if (ret != -12) {
                    return ret;
                }
            }
            continue;
        }
        oldBlk = dev->l2p[logBlk];
        if (oldBlk != 0xFFFF) {
            if (flag & 0x10) {
                extra[0] = 0x7F;
                ret = func_0000366C(dev, blk, 0, extra);
                if (ret != 0) {
                    if (ret != -12) {
                        return ret;
                    }
                }
                continue;
            }
            ret = func_00003BD4(dev, oldBlk, 0, extra);
            if (ret != 0) {
                if (ret != -9 && ret != -8) {
                    return ret;
                }
                extra[0] = 0x7F;
                ret = func_0000366C(dev, oldBlk, 0, extra);
                if (ret != 0) {
                    if (ret != -12) {
                        return ret;
                    }
                }
            } else {
                flag = extra[0];
                if (!(flag & 0x10)) {
                    extra[0] = 0x7F;
                    ret = func_0000366C(dev, blk, 0, extra);
                    if (ret != 0) {
                        if (ret != -12) {
                            return ret;
                        }
                    }
                    continue;
                }
                ret = func_0000299C(dev, oldBlk);
                if (ret != 0) {
                    if (ret != -11) {
                        if (ret != -12) {
                            return ret;
                        }
                    }
                } else {
                    freeBlk[nFree++] = oldBlk;
                }
            }
        }
        extra[0] = 0xEF;
        ret = func_0000366C(dev, blk, 0, extra);
        if (ret != 0) {
            if (ret != -12) {
                return ret;
            }
        }
        dev->l2p[logBlk] = blk;
        extra[0] = 0xF8;
        while (nFree-- > reserve) {
            newBlk = freeBlk[nFree];
            ret = func_000026C8(dev, blk, newBlk, 0, lastPage);
            if (ret != 0) {
                if (ret == -7) {
                    dev->l2p[logBlk] = newBlk;
                    dev->freeCount[0] = nFree;
                    break;
                }
                if (ret != -10) {
                    return ret;
                }
            } else {
                dev->l2p[logBlk] = newBlk;
                dev->freeCount[0] = nFree;
                break;
            }
        }
        if (blk != dev->l2p[logBlk]) {
            extra[0] = 0x7F;
            ret = func_0000366C(dev, blk, 0, extra);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000036F8);
#endif

s32 func_00003A60(SceMSstorDev *dev) {
    u8 extra[4];
    u8 st;
    u8 flags;
    s32 blk = 0;
    s32 ret;
    u8 *boot = dev->boot;

    dev->unk8 = -1;
    dev->unkC = -1;
    do {
        ret = func_000008F0(dev, blk, 0, 0x20, NULL, 0);
        if (ret != 0)
            return ret;
        ret = func_000008B8(dev, 0xAA, 5);
        if (ret != 0) {
            if (ret != -6)
                return ret;
            ret = func_0000083C(dev, 3, 1, &st);
            if (ret != 0)
                return ret;
            if (st & 0x15)
                goto bad;
        }
        ret = func_0000083C(dev, 0x16, 4, extra);
        if (ret != 0)
            return ret;
        flags = extra[1];
        if ((s8)extra[0] >= 0 || (flags & 4)) {
bad:
            ret = func_000026A8(dev);
            if (ret != 0)
                return ret;
            continue;
        }
        ret = func_000047C8(dev, boot);
        if (ret != 0)
            return ret;
        if (boot[0] == 0 && boot[1] == 1) {
            if (dev->unk8 == -1)
                dev->unk8 = blk;
            else {
                dev->unkC = blk;
                return 0;
            }
        }
    } while (blk++ < 11);
    return (dev->unk8 != -1) - 1;
}

#if FW_VERSION < 201
s32 func_00003BD4(SceMSstorDev *dev, s32 block, s32 page, u8 *extra) {
    s32 ret;
    u8 st[16];

    if (page < 0)
        return -1;
    ret = func_000008F0(dev, block, page, 0x40, 0, 0);
    if (ret != 0)
        return ret;
    ret = func_000008B8(dev, 0xAA, 5);
    if (ret != 0) {
        if (ret != -6)
            return ret;
        ret = func_0000083C(dev, 3, 1, st);
        if (ret != 0)
            return ret;
        if (st[0] & 5)
            return (st[0] & 1) ? -9 : -8;
    }
    return func_0000083C(dev, 0x16, 4, extra);
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00003BD4);
#endif

#if FW_VERSION < 201
s32 func_00003CA4(SceMSstorDev *dev, u32 lba, s32 count, u8 *buf) {
    u8 extraBuf[128];
    s32 physBlk;
    u32 pagesPerBlock;
    u16 logBlk;
    s32 page;

    pagesPerBlock = ((((u8 *)dev)[0x4402] << 8) | ((u8 *)dev)[0x4403]) << 1;
    logBlk = lba / pagesPerBlock;
    page = lba % pagesPerBlock;
    while (count != 0) {
        s32 endPage;
        s32 ret;
        u8 *extra;
        u8 n;

        if ((s32)(page + count) > (s32)pagesPerBlock) {
            endPage = pagesPerBlock - 1;
        } else {
            endPage = page + count - 1;
        }
        ret = func_000034CC(dev, logBlk, &physBlk);
        extra = extraBuf;
        if (ret != 0) {
            return ret;
        }
        ret = func_000086F4(dev, physBlk, page, endPage, buf, extraBuf);
        if (ret != 0) {
            if (ret != -7) {
                return ret;
            }
            return -1;
        }
        for (n = 0; page <= endPage; page++, n++) {
            if ((extra[0] & 0x60) != 0x60) {
                return -1;
            }
            if ((extra[1] & 0x30) != 0x30) {
                func_00004300(buf, 0, 0x200);
            }
            extra += 4;
            buf += 0x200;
        }
        count -= n;
        logBlk++;
        page = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00003CA4);
#endif

s32 func_00003E20(SceMSstorDev *dev) {
    s32 ret;

    ret = func_000008B8(dev, 0x3C, 10);
    if (ret != 0) {
        return ret;
    }
    if (dev->parallel != 1) {
        return 0;
    }
    func_000016E4(dev, 0);
    return func_00000654(dev, 1);
}

#if FW_VERSION < 201
s32 func_00003C2C(SceMSstorDev *dev) {
    return func_000008B8(dev, 0x5A, 1);
}

s32 func_00003C4C(SceMSstorDev *dev) {
    return func_000008B8(dev, 0xCC, 5);
}
#else
void func_00003E88(s32 arg0) {
    func_000008B8(arg0, 0x5A, 1);
}

void func_00003EA8(s32 arg0) {
    func_000008B8(arg0, 0xCC, 5);
}
#endif

#if FW_VERSION < 201
s32 func_00004360(SceMSstorDev *dev, s32 srcBlock, s32 dstBlock, s32 startPage, s32 endPage, u8 *extra);

s32 func_00003EC8(SceMSstorDev *dev, u16 logBlock, s32 startPage, s32 endPage, u8 *buf) {
    u8 extra[16];
    s32 oldPhys;
    s32 newPhys;
    s32 bad = 0;
    s32 seg;
    s32 lastPage;
    u8 *writeBuf;
    s32 ret;
    s32 r;

    ret = func_000034CC(dev, logBlock, &oldPhys);
    if (ret != 0) {
        return ret;
    }
    lastPage = (((((u8 *)dev)[0x4402] << 8) | ((u8 *)dev)[0x4403]) << 1) - 1;
    extra[0] = 0xEF;
    ret = func_0000366C(dev, oldPhys, 0, extra);
    if (ret != 0) {
        return ret;
    }
    seg = 0;
    {
        s32 tmp = logBlock - 0x1ED;
        while (tmp > 0) {
            tmp -= 0x1F0;
            seg++;
        }
    }
    extra[0] = 0xFF;
    extra[1] = 0xFF;
    extra[2] = logBlock >> 8;
    extra[3] = logBlock;
    while ((r = func_000031EC(dev, &newPhys, seg)) == 0) {
        if (startPage > 0) {
            ret = func_00004360(dev, oldPhys, newPhys, 0, startPage - 1, extra);
            if (ret != 0) {
                if (ret == -7) {
                    bad = 1;
                } else if (ret == -10) {
                    continue;
                } else {
                    return ret;
                }
            }
        }
        if (buf == NULL) {
            writeBuf = *(u8 **)((u8 *)dev + 0x4E78);
            func_00004300(writeBuf, 0xFF, ((endPage - startPage) << 9) + 0x200);
        } else {
            writeBuf = buf;
        }
        ret = func_00008A54(dev, newPhys, startPage, endPage, writeBuf, extra);
        if (ret != 0) {
            if (ret == -10) {
                continue;
            }
            return ret;
        }
        if (lastPage != endPage) {
            ret = func_00004360(dev, oldPhys, newPhys, endPage + 1, lastPage, extra);
            if (ret != 0) {
                if (ret != -7) {
                    if (ret == -10) {
                        continue;
                    }
                    return ret;
                }
                bad = 1;
            }
        }
        dev->l2p[logBlock] = newPhys;
        if (!bad) {
            ret = func_0000299C(dev, oldPhys);
            if (ret != 0) {
                if (ret != -11) {
                    return ret;
                }
                goto done;
            }
            dev->freeBlk[0][dev->freeCount[seg]++ + (seg << 4)] = oldPhys;
        } else {
            extra[0] = 0x7F;
            ret = func_0000366C(dev, oldPhys, 0, extra);
            if (ret != 0) {
                return ret;
            }
        }
    done:
        return 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00003EC8);
#endif

s32 func_0000413C(SceMSstorDev *dev, s32 block, s32 page, u8 *extra) {
    s32 ret;

    if (page < 0)
        return -1;
    if (dev->writable == 0)
        return -13;
    if (dev->wpSwitch != 0)
        return -12;
    ret = func_000008F0(dev, block, page, 0x40, extra, 1);
    if (ret != 0)
        return ret;
    ret = func_000008B8(dev, 0x55, 10);
    if (ret == 0)
        return 0;
    if (ret != -6)
        return ret;
    *extra = 0x7F;
    ret = func_0000366C(dev, block, 0, extra);
    if (ret != 0)
        return ret;
    return -10;
}

#if FW_VERSION <= 152
s32 func_00004204(SceMSstorDev *dev, u32 lba, s32 count, u8 *buf) {
    u32 ppb;
    u16 blk;
    s32 page;
    s32 last;
    s32 ret;
#if FW_VERSION == 152
    s32 len;
#endif

    if (buf == NULL)
        return -1;
    ppb = ((dev->boot[0x1A2] << 8) | dev->boot[0x1A3]) << 1;
    blk = lba / ppb;
    page = lba % ppb;
    while (count != 0) {
        if ((s32)ppb < page + count)
            last = ppb - 1;
        else
            last = page + count - 1;
        ret = func_00003EC8(dev, blk, page, last, buf);
#if FW_VERSION == 152
        if (ret != 0)
            return ret;
        len = last - page + 1;
        buf += len * 512;
        count -= last - page + 1;
        blk++;
        page = 0;
#else
        buf += (last - page + 1) << 9;
        count = count + (page - last) - 1;
        blk++;
        page = 0;
        if (ret != 0)
            return ret;
#endif
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004204);
#endif

void func_00004300(u8 *p, u8 c, s32 n) {
    while (n-- != 0) {
        *p++ = c;
    }
}

void func_0000432C(u8 *dst, const u8 *src, s32 n) {
    while (n-- != 0) {
        *dst++ = *src++;
    }
}

#if FW_VERSION < 201
s32 func_000047C8(SceMSstorDev *dev, void *buf);
s32 func_000048D4(SceMSstorDev *dev, void *buf);

s32 func_00004360(SceMSstorDev *dev, s32 srcBlock, s32 dstBlock, s32 startPage, s32 endPage, u8 *extra) {
    u8 rdExtra[16];
    u8 wrExtra[16];
    u8 status;
    s32 page;
    u32 errMask;
    s32 ret;
    u8 *pageBuf;

    if (srcBlock == dstBlock) {
        return 0;
    }
    if (startPage < 0) {
        return -1;
    }
    if (endPage < startPage) {
        return -1;
    }
    wrExtra[0] = 0xF8;
    pageBuf = (u8 *)dev + 0x4660;
    wrExtra[1] = 0xFF;
    wrExtra[2] = extra[2];
    wrExtra[3] = extra[3];
    errMask = 0;
    page = startPage;
    do {
        s32 ok = 3;
        s32 r;
        ret = func_000008F0(dev, srcBlock, page, 0x20, NULL, 0);
        if (ret != 0) {
            return ret;
        }
        r = func_000008B8(dev, 0xAA, 5);
        ret = func_0000083C(dev, 0x16, 4, rdExtra);
        if (ret != 0) {
            return ret;
        }
        if (r != 0) {
            if (r != -6) {
                return r;
            }
            ret = func_0000083C(dev, 3, 1, &status);
            if (ret != 0) {
                return ret;
            }
            if (status & 0x15) {
                errMask |= 1 << page;
                ok = 0;
            }
            ret = func_000047C8(dev, pageBuf);
            if (ret != 0) {
                return ret;
            }
            ret = func_000048D4(dev, pageBuf);
            if (ret != 0) {
                return ret;
            }
        }
        if ((rdExtra[0] & 0x60) != 0x60) {
            if ((rdExtra[0] & 0x60) != 0) {
                errMask |= 1 << page;
            }
            ok = 0;
        }
        if (ok != 0) {
            wrExtra[0] |= 0x60;
        } else {
            wrExtra[0] &= 0x9F;
        }
        if ((rdExtra[1] & 0x30) != 0x30) {
            ret = func_000026A8(dev);
            if (ret != 0) {
                return ret;
            }
            return -1;
        }
        ret = func_000008F0(dev, dstBlock, page, 0x20, wrExtra, 1);
        if (ret != 0) {
            return ret;
        }
        ret = func_000008B8(dev, 0x55, 10);
        if (ret != 0) {
            if (ret != -6) {
                if (ret != -5) {
                    return ret;
                }
                ret = func_000026A8(dev);
                if (ret != 0) {
                    return ret;
                }
                return -5;
            }
            wrExtra[0] = 0x7F;
            ret = func_0000366C(dev, dstBlock, 0, wrExtra);
            if (ret != 0) {
                return ret;
            }
            return -10;
        }
    } while (page++ < endPage);
    if (errMask == 0) {
        return 0;
    }
    rdExtra[0] = 0xBF;
    for (page = startPage; page <= endPage; page++) {
        if (errMask & (1 << page)) {
            ret = func_0000366C(dev, srcBlock, page, rdExtra);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return -7;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004360);
#endif

s32 func_00004664(SceMSstorDev *dev) {
    SceUID fpl;
    s32 ret;

    if (dev->workFpl != 0) {
        return 0xC0220100;
    }
    if (dev->workArea != NULL) {
        return 0xC0220100;
    }
    dev->workArea = NULL;
    dev->workFpl = 0;
    fpl = sceKernelCreateFpl("SceMSstorWorkArea", 1, 1, 0x4000, 1, NULL);
    dev->workFpl = fpl;
    if (fpl < 0) {
        return fpl;
    }
    ret = sceKernelTryAllocateFpl(fpl, &dev->workArea);
    if (ret >= 0) {
        return 0;
    }
    dev->workArea = NULL;
    return ret;
}

s32 func_000046FC(SceMSstorDev *dev) {
    s32 ret;

    ret = sceKernelFreeFpl(dev->workFpl, dev->workArea);
    if (ret < 0) {
        return ret;
    }
    dev->workArea = NULL;
    ret = sceKernelDeleteFpl(dev->workFpl);
    if (ret < 0) {
        return ret;
    }
    dev->workFpl = 0;
    return 0;
}

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000047C8(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, 0x200, 1, 1, 1000));
        if (ret < 0) {
            break;
        }
        ret = func_000077C4(sceMScmSendTPCDMA(dev->hc, 2, 0x200, 1000));
        if (ret < 0) {
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            return ret;
        }
        ret = func_000019C8(dev, 1, 1);
        if (ret != 0) {
            if (ret != -3) {
                sceMScmWaitAndEndDMA(dev->hc, 1, 1);
                return ret;
            }
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            continue;
        }
        ret = sceMScmWaitAndEndDMA(dev->hc, 1, 0);
        break;
    } while (retry-- != 0);
    return ret;
}

s32 func_000048D4(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, 0x200, 1, 1, 1000));
        if (ret < 0) {
            break;
        }
        ret = func_000077C4(sceMScmSendTPCDMA(dev->hc, 13, 0x200, 1000));
        if (ret < 0) {
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            return ret;
        }
        ret = func_000019C8(dev, 1, 1);
        sceMScmWaitAndEndDMA(dev->hc, 1, 1);
        if (ret == 0) {
            break;
        }
        if (ret == -3) {
            continue;
        }
        return ret;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 201
void sceMSstorEntry(void) {
    sceMSstorRegisterCLDMSelf(0);
}

s32 func_00004514(void) {
    s32 temp_s0;

    temp_s0 = sceMScmRegisterCLD(0, &D_0000883C);
    bzero(&D_00008AA4, 0x4E84);
    return temp_s0;
}

s32 func_00004558(void) {
    sceIoDelDrv(&D_00009264);
    sceIoDelDrv(&D_00009248);
    return 0;
}
#else
void func_00004750(s32 arg0) {
    func_000008B8(arg0, 0x5A, 1);
}

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004770);

s32 func_000047C8(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, 0x200, 1, 1, 1000));
        if (ret < 0) {
            break;
        }
        ret = func_000077C4(sceMScmSendTPCDMA(dev->hc, 2, 0x200, 1000));
        if (ret < 0) {
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            return ret;
        }
        ret = func_000019C8(dev, 1, 1);
        if (ret != 0) {
            if (ret != -3) {
                sceMScmWaitAndEndDMA(dev->hc, 1, 1);
                return ret;
            }
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            continue;
        }
        ret = sceMScmWaitAndEndDMA(dev->hc, 1, 0);
        break;
    } while (retry-- != 0);
    return ret;
}

s32 func_000048D4(SceMSstorDev *dev, void *buf) {
    s32 retry = 3;
    s32 ret;

    do {
        ret = func_000077C4(sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, 0x200, 1, 1, 1000));
        if (ret < 0) {
            break;
        }
        ret = func_000077C4(sceMScmSendTPCDMA(dev->hc, 13, 0x200, 1000));
        if (ret < 0) {
            sceMScmWaitAndEndDMA(dev->hc, 1, 1);
            return ret;
        }
        ret = func_000019C8(dev, 1, 1);
        sceMScmWaitAndEndDMA(dev->hc, 1, 1);
        if (ret == 0) {
            break;
        }
        if (ret == -3) {
            continue;
        }
        return ret;
    } while (retry-- != 0);
    return ret;
}

void sceMSstorEntry(void) {
    sceMSstorRegisterCLDMSelf(0);
}

s32 func_000049E4(void) {
    s32 temp_s1;

    temp_s1 = sceMScmRegisterCLD(0, &D_000098DC);
    bzero(&D_00009B54, 0x4E94);
    D_00009B54.unk4E88 = 0x1F4;
    func_000077A0(&D_00009B54, 1);
    return temp_s1;
}

s32 func_00004A48(void) {
    sceIoDelDrv(&D_00009264);
    sceIoDelDrv(&D_00009248);
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009248);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009250);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009264);

INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009270);

#if FW_VERSION < 201
s32 func_00004588(SceMScmHC *hc, s32 cmd, unsigned long *result, s32 arg3, SceMSstorDev *dev) {
    MSSTOR_ASSERT(dev == &D_00008AA4, 0xF9);
    switch (cmd) {
    case 0:
        sceKernelPowerLock(0);
        sceLedSetMode(0, 2, &D_00008954);
        dev->hc = hc;
        if (func_00000548(dev) == 0) {
            *result = 0;
        } else {
            *result = 1;
        }
        sceLedSetMode(0, 2, &D_00008968);
        sceKernelPowerUnlock(0);
        break;
    case 1:
        MSSTOR_ASSERT(dev->hc != NULL, 0x10D);
        sceKernelPowerLock(0);
        sceLedSetMode(0, 2, &D_00008954);
        D_00008934.sema = sceKernelCreateSema("SceMSstorIolock", 1, 1, 1, NULL);
        sceKernelWaitSema(D_00008934.sema, 1, NULL);
        if (func_00000060(dev) != 0) {
            *result = 1;
            sceKernelSignalSema(D_00008934.sema, 1);
            sceKernelDeleteSema(D_00008934.sema);
            D_00008934.sema = 0;
            sceLedSetMode(0, 2, &D_00008968);
            sceKernelPowerUnlock(0);
            break;
        }
        sceKernelSignalSema(D_00008934.sema, 1);
        sceKernelDeleteSema(D_00008934.sema);
        D_00008934.sema = 0;
        sceLedSetMode(0, 2, &D_00008968);
        sceKernelPowerUnlock(0);
        if (sceIoAddDrv(&D_0000890C) < 0) {
            *result = 1;
        } else if (sceIoAddDrv(&D_00008920) < 0) {
            *result = 1;
        } else {
            *result = 0;
        }
        break;
    case 2:
        *result = 0;
        break;
    case 3:
        sceKernelWaitSema(D_00008934.sema, 1, NULL);
        *result = 1;
        break;
    case 4:
        sceKernelSignalSema(D_00008934.sema, 1);
        sceIoDelDrv(D_00009264);
        sceIoDelDrv(D_00009248);
        *result = 0;
        break;
    default:
        MSSTOR_ASSERT(0, 0x149);
        *result = 1;
        break;
    }
    return 0;
}

s32 module_reboot_before(void) {
    sceKernelWaitSema(D_00008934.sema, 1, NULL);
    sceIoDelDrv(&D_00009264);
    sceIoDelDrv(&D_00009248);
    sceKernelSignalSema(D_00008934.sema, 1);
    return 0;
}
#else
INCLUDE_RODATA("nonmatchings/msstor_0015A0", D_00009284);
#endif

#if FW_VERSION < 201
s32 func_000048A8(SceIoDeviceEntry *de) {
    SceUID thid;

    D_00008934.hc = D_00008AA4.hc;
    D_00008934.dev = &D_00008AA4;
#if FW_VERSION < 201
    D_00008934.sema = sceKernelCreateSema("SceMSstorIolock", 1, 1, 1, NULL);
#else
    D_00008934.sema = sceKernelCreateSema(D_00009284, 1, 1, 1, NULL);
#endif
    D_00008934.lockTimeout = 0;
    D_00008934.retry = 0;
    D_00008934.openCount = 0;
    D_00008934.evf = sceKernelCreateEventFlag("SceMSstorSleeper", 0x201, 0, NULL);
    thid = sceKernelCreateThread("SceMSstorSleep", func_00006858, 0x6F, 0x800, 0, NULL);
    D_00008934.thread = thid;
    sceKernelStartThread(thid, 0x20, &D_00008934);
    de->d_private = &D_00008934;
    return 0;
}

s32 func_0000497C(SceIoDeviceEntry *de) {
    de->d_private = &D_00008934;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004990(void) {
    if (D_00008934.sema > 0) {
        sceKernelDeleteSema(D_00008934.sema);
    }
    if (D_00008934.thread > 0) {
        sceKernelTerminateDeleteThread(D_00008934.thread);
    }
    if (D_00008934.evf > 0) {
        sceKernelDeleteEventFlag(D_00008934.evf);
    }
    D_00008934.sema = -1;
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00004990(void) {
    if (D_00008934.sema > 0) {
        sceKernelDeleteSema(D_00008934.sema);
    }
    if (D_00008934.thread > 0) {
        sceKernelTerminateDeleteThread(D_00008934.thread);
    }
    if (D_00008934.evf > 0) {
        sceKernelDeleteEventFlag(D_00008934.evf);
    }
    D_00008934.sema = -1;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00004990(void) {
    if (D_00008934.sema > 0) {
        sceKernelDeleteSema(D_00008934.sema);
    }
    if (D_00008934.thread > 0) {
        sceKernelTerminateDeleteThread(D_00008934.thread);
    }
    if (D_00008934.evf > 0) {
        sceKernelDeleteEventFlag(D_00008934.evf);
    }
    D_00008934.sema = -1;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00004990(void) {
    if (D_00008934.sema > 0) {
        sceKernelDeleteSema(D_00008934.sema);
    }
    if (D_00008934.thread > 0) {
        sceKernelTerminateDeleteThread(D_00008934.thread);
    }
    if (D_00008934.evf > 0) {
        sceKernelDeleteEventFlag(D_00008934.sema);
    }
    D_00008934.sema = -1;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00004A04(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004A90(SceIoIob *iob, char *name, s32 flags, SceMode mode) {
    s32 ret;
    s32 intr;

    ret = 0x80020328;
    intr = sceKernelCpuSuspendIntr();
    if (iob != NULL) {
        ret = 0x80220183;
        if (iob->i_unit == 0) {
            ret = func_00004C00(iob, name, flags, mode);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00004B30(SceIoIob *iob, char *name, s32 flags, SceMode mode) {
    s32 ret;
    s32 intr;
    SceMSstorIoCtx *ctx;

    intr = sceKernelCpuSuspendIntr();
    if (iob == NULL) {
        ret = 0x80020328;
    } else if ((ctx = iob->i_de->d_private) == NULL) {
        ret = 0x80020328;
    } else if (iob->i_unit != 1) {
        ret = 0x80220183;
    } else if (!(ctx->dev->unk4E64 & 1)) {
        ret = 0x80220182;
    } else {
        ret = func_00004C00(iob, name, flags, mode);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00004C00(SceIoIob *iob, char *name, u32 flags, SceMode mode) {
    SceMSstorIoCtx *ctx;

    ctx = iob->i_de->d_private;
    iob->i_private = ctx;
    if (ctx == NULL) {
        return 0x80020328;
    }
    if ((flags & 0xA00) == 0xA00) {
        return 0x80220181;
    }
    if (flags & 2) {
        if (ctx->dev->writable == 0 || ctx->dev->wpSwitch != 0) {
            return 0x80220182;
        }
    }
    ctx->retry = (flags >> 16) & 0xF;
    ctx->openCount++;
    iob->i_fpos = 0;
    return 0;
}

s32 func_00004C88(SceIoIob *iob) {
    s32 ret;
    SceMSstorIoCtx *ctx;

    ret = 0x80020328;
    if (iob != NULL) {
        ctx = iob->i_private;
        ret = 0;
        ctx->openCount--;
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00004A0C(SceIoIob *iob, char *name, s32 flags, SceMode mode) {
    s32 ret;

    ret = 0x80220183;
    if (iob->i_unit == 0) {
        ret = func_00004A98(iob, name, flags, mode);
    }
    return ret;
}

s32 func_00004A40(SceIoIob *iob, char *name, s32 flags, SceMode mode) {
    SceMSstorIoCtx *ctx;
    s32 ret;

    ctx = iob->i_de->d_private;
    ret = 0x80220183;
    if (iob->i_unit == 1) {
        ret = 0x80220182;
        if (ctx->dev->unk4E64 & 1) {
            ret = func_00004A98(iob, name, flags, mode);
        }
    }
    return ret;
}

s32 func_00004A98(SceIoIob *iob, char *name, u32 flags, SceMode mode) {
    SceMSstorIoCtx *ctx = iob->i_de->d_private;
    SceMSstorDev *dev;

    iob->i_private = ctx;
    if ((flags & 0xA00) == 0xA00)
        return 0x80220181;
    if (flags & 2) {
        dev = ctx->dev;
        if (dev->writable == 0 || dev->wpSwitch != 0)
            return 0x80220182;
    }
    ctx->retry = (flags >> 16) & 0xF;
    ctx->openCount++;
    iob->i_fpos = 0;
    return 0;
}

s32 func_00004B14(SceIoIob *iob) {
    SceMSstorIoCtx *ctx;

    ctx = iob->i_private;
    ctx->openCount--;
    return 0;
}

s32 func_00004B2C(SceIoIob *iob, void *buf, SceSize size, s32 write, s32 (*io)(s32 lba, s32 count, void *buf)) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    s32 start;
    s32 count;
    s32 retry;
    s32 r;
    s32 lba;
    s32 left;
    s32 n;
    u8 *p;
    u32 *pt;

    ctx = iob->i_private;
    if (size & 0x1FF) {
        return 0x80220183;
    }
    count = size >> 9;
    sceKernelSetEventFlag(ctx->evf, 1);
    start = iob->i_fpos / 512;
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    POWER_LOCK(0);
    if (sceKernelWaitSema(ctx->sema, 1, pt) == 0) {
        sceLedSetMode(0, 2, &D_00008954);
        retry = ctx->retry;
        do {
            lba = start;
            left = count;
            p = buf;
            r = 0;
            if (left != 0) {
                do {
                    n = (left < 0x21D) ? left : 0x21D;
                    r = io(lba, n, p);
                    left -= n;
                    p += n << 9;
                    lba += n;
                } while (left > 0 && r >= 0);
            }
        } while (retry-- > 0 && r < 0);
        if (r < 0) {
            size = func_00007850(r);
        } else {
            iob->i_fpos += (s32)(count << 9);
        }
        if (write) {
            sceLedSetMode(0, 2, &D_00008968);
        } else {
            sceLedSetMode(0, 0, NULL);
        }
        sceKernelSignalSema(ctx->sema, 1);
    } else {
        size = 0x80220184;
    }
    POWER_UNLOCK(0);
    return size;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 func_00004B2C(SceIoIob *iob, void *buf, SceSize size, s32 write, s32 (*io)(s32 lba, s32 count, void *buf)) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    s32 start;
    s32 count;
    s32 retry;
    s32 r;
    s32 lba;
    s32 left;
    s32 n;
    u8 *p;
    u32 *pt;
    void *ledWrite; /* holds write-LED pattern to match GCC 1.5.1 s4/s5 regalloc */

    ctx = iob->i_private;
    if (ctx == NULL) {
        return 0xC0220100;
    }
    if (size & 0x1FF) {
        return 0x80220183;
    }
    count = size >> 9;
    sceKernelSetEventFlag(ctx->evf, 1);
    start = iob->i_fpos / 512;
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    sceKernelPowerLock(0);
    if (sceKernelWaitSema(ctx->sema, 1, pt) == 0) {
        sceLedSetMode(0, 2, &D_00008954);
        ledWrite = &D_00008968;
        retry = ctx->retry;
        do {
            lba = start;
            left = count;
            p = buf;
            r = 0;
            if (left != 0) {
                do {
                    n = (left < 0x21D) ? left : 0x21D;
                    r = io(lba, n, p);
                    left -= n;
                    p += n << 9;
                    lba += n;
                } while (left > 0 && r >= 0);
            }
        } while (retry-- > 0 && r < 0);
        if (r < 0) {
            size = func_00007850(r);
        } else {
            iob->i_fpos += (s32)(count << 9);
        }
        if (write) {
            sceLedSetMode(0, 2, ledWrite);
        } else {
            sceLedSetMode(0, 0, NULL);
        }
        sceKernelSignalSema(ctx->sema, 1);
    } else {
        size = 0x80220184;
    }
    sceKernelPowerUnlock(0);
    return size;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004A78);

s32 module_reboot_before(void) {
    sceKernelWaitSema(D_000099D4.unk0, 1, NULL);
    func_00007498((s32) &D_000099D4);
    sceIoDelDrv(D_00009264);
    sceIoDelDrv(D_00009248);
    sceKernelSignalSema(D_000099D4.unk0, 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004D14);

s32 func_00004E2C(struct Unk_func_00004E2C_0 *arg0) {
    arg0->unk4 = &D_000099D4;
    return 0;
}

s32 func_00004E40(void) {
    if (D_000099D4.unk0 > 0) {
        sceKernelDeleteSema(D_000099D4.unk0);
    }
    if (D_000099D4.unk18 > 0) {
        sceKernelTerminateDeleteThread(D_000099D4.unk18);
    }
    if (D_000099D4.unk28 > 0) {
        sceKernelTerminateDeleteThread(D_000099D4.unk28);
    }
    if (D_000099D4.unk24 > 0) {
        sceKernelDeleteEventFlag(D_000099D4.unk24);
    }
    D_000099D4.unk0 = -1;
    return 0;
}

s32 func_00004EC8(void) {
    return 0;
}

s32 func_00004ED0(SceIoIob *iob, char *name, s32 flags, SceMode mode) {
    s32 ret;
    s32 intr;

    ret = 0x80020328;
    intr = sceKernelCpuSuspendIntr();
    if (iob != NULL) {
        ret = 0x80220183;
        if (iob->i_unit == 0) {
            ret = func_00005040(iob, name, flags, mode);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00004F70);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005040);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000050C8);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_0000513C);
#endif

#if FW_VERSION < 150
s32 func_000053B4(SceIoIob *iob, void *buf, SceSize size) {
    if (func_00005684(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, buf, size, 0, func_0000017C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000053B4(SceIoIob *iob, void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005684(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, buf, size, 0, func_0000017C);
}
#endif

#if FW_VERSION == 201
s32 func_000053B4(SceIoIob *iob, void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005684(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_0000513C(iob, buf, size, 0, func_0000017C);
}
#endif

#if FW_VERSION < 150
s32 func_0000544C(SceIoIob *iob, void *buf, SceSize size) {
    if (func_00005708(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, buf, size, 0, func_00000134);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000544C(SceIoIob *iob, void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005708(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, buf, size, 0, func_00000134);
}
#endif

#if FW_VERSION == 201
s32 func_0000544C(SceIoIob *iob, void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005708(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_0000513C(iob, buf, size, 0, func_00000134);
}
#endif

#if FW_VERSION < 150
s32 func_00004E70(SceIoIob *iob, const void *buf, SceSize size) {
    if (func_00005684(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, (void *)buf, size, 1, func_00000220);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004E70(SceIoIob *iob, const void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005684(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, (void *)buf, size, 1, func_00000220);
}
#endif

#if FW_VERSION < 150
s32 func_00004F04(SceIoIob *iob, const void *buf, SceSize size) {
    if (func_00005708(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, (void *)buf, size, 1, func_000001BC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00004F04(SceIoIob *iob, const void *buf, SceSize size) {
    if (iob == NULL) {
        return 0x80020328;
    }
    if (func_00005708(iob, iob->i_fpos + size) == 0) {
        return 0x80220183;
    }
    return func_00004B2C(iob, (void *)buf, size, 1, func_000001BC);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000054E4);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000055B4);
#else
s32 func_00005684(SceIoIob *iob, SceOff end) {
    u32 n;

    n = func_00000288();
    if ((end & 0x1FF) != 0) {
        return 0;
    }
    if (end < 0) {
        return 0;
    }
    if (end > (SceOff)(n << 9)) {
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005684);
#else
s32 func_00005708(SceIoIob *iob, SceOff end) {
    u32 n;

    n = func_00000288() - iob->i_private->dev->partStart;
    if ((end & 0x1FF) != 0) {
        return 0;
    }
    if (end < 0) {
        return 0;
    }
    if (end > (SceOff)(n << 9)) {
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005708);
#endif

#if FW_VERSION < 201
SceOff func_000057A4(SceIoIob *iob, SceOff ofs, s32 whence)
{
    SceMSstorIoCtx *ctx;
    SceOff pos = 0;
    SceOff ret;
    u32 timeout;
    u32 n;

#if FW_VERSION < 150
    ctx = iob->i_private;
#endif
    if ((ofs & 0x1FF) != 0)
        return (s32)0x80220183;
#if FW_VERSION >= 150
    if (iob == NULL)
        return 0x80020328;
    ctx = iob->i_private;
    if (ctx == NULL)
        return (s32)0xC0220100;
#endif
    timeout = ctx->lockTimeout;
    if (sceKernelWaitSema(ctx->sema, 1, (timeout != 0) ? &timeout : NULL) != 0)
        return (s32)0x80220184;
    n = func_00000288();
    switch (whence) {
    case 0:
        pos = 0;
        break;
    case 1:
        pos = iob->i_fpos;
        break;
    case 2:
        pos = (u32)(n << 9);
        break;
    }
    pos += ofs;
    ret = (s32)0x80220183;
    if (func_00005684(iob, pos) != 0) {
        iob->i_fpos = pos;
        ret = pos;
    }
    sceKernelSignalSema(ctx->sema, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000057A4);
#endif

#if FW_VERSION < 201
SceOff func_00005938(SceIoIob *iob, SceOff ofs, s32 whence)
{
    SceOff pos = 0;
    SceMSstorIoCtx *ctx;
    SceOff ret;
    SceUID sema; /* local sema handle matches GCC 1.5.1 s0/s1 vs s2 regalloc */
    u32 timeout;
    u32 n;

#if FW_VERSION < 150
    ctx = iob->i_private;
#endif
    if ((ofs & 0x1FF) != 0)
        return (s32)0x80220183;
#if FW_VERSION >= 150
    if (iob == NULL)
        return 0x80020328;
    ctx = iob->i_private;
    if (ctx == NULL)
        return (s32)0xC0220100;
#endif
    timeout = ctx->lockTimeout;
    if (sceKernelWaitSema(ctx->sema, 1, (timeout != 0) ? &timeout : NULL) != 0)
        return (s32)0x80220184;
    n = func_00000288() - ctx->dev->partStart;
    switch (whence) {
    case 0:
        pos = 0;
        break;
    case 1:
        pos = iob->i_fpos;
        break;
    case 2:
        pos = (u32)(n << 9);
        break;
    }
    pos += ofs;
    ret = (s32)0x80220183;
    if (func_00005708(iob, pos) != 0) {
        iob->i_fpos = pos;
        ret = pos;
    }
    sema = ctx->sema;
    sceKernelSignalSema(sema, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005938);
#endif

#if FW_VERSION < 150
s32 func_00005AD4(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    u32 *pt;
    s32 ret;

    ctx = iob->i_private;
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    sceKernelSetEventFlag(ctx->evf, 1);
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    switch (cmd) {
    case 0x0210D016:
        return sceKernelPollSema(ctx->sema, 1);
    case 0x0210D017:
        return sceKernelSignalSema(ctx->sema, 1);
    }
    POWER_LOCK(0);
    if (cmd == 0x02125006) {
        ret = sceKernelWaitSema(ctx->sema, 1, pt);
        if (ret == 0) {
            if (outlen != 4 || out == NULL || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
                ret = 0x80220183;
            } else {
                ret = 0;
                *(s32 *)out = func_00000288();
            }
            sceKernelSignalSema(ctx->sema, 1);
        }
    } else {
        ret = func_00005738(iob, cmd, in, inlen, out, outlen);
    }
    POWER_UNLOCK(0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005AD4(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    u32 *pt;
    s32 ret;

    if (iob == NULL) {
        return 0x80020328;
    }
    ctx = iob->i_private;
    if (ctx == NULL) {
        return 0xC0220100;
    }
    sceKernelSetEventFlag(ctx->evf, 1);
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    switch (cmd) {
    case 0x0210D016:
        return sceKernelPollSema(ctx->sema, 1);
    case 0x0210D017:
        return sceKernelSignalSema(ctx->sema, 1);
    }
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    sceKernelPowerLock(0);
    if (cmd == 0x02125006) {
        ret = sceKernelWaitSema(ctx->sema, 1, pt);
        if (ret == 0) {
            if (outlen != 4 || out == NULL || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
                ret = 0x80220183;
            } else {
                ret = 0;
                *(s32 *)out = func_00000288();
            }
            sceKernelSignalSema(ctx->sema, 1);
        }
    } else {
        ret = func_00005738(iob, cmd, in, inlen, out, outlen);
    }
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005AD4);
#endif

#if FW_VERSION < 150
s32 func_00005D18(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    u32 *pt;
    s32 ret;

    ctx = iob->i_private;
    sceKernelSetEventFlag(ctx->evf, 1);
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    switch (cmd) {
    case 0x0210D016:
        return sceKernelPollSema(ctx->sema, 1);
    case 0x0210D017:
        return sceKernelSignalSema(ctx->sema, 1);
    }
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    POWER_LOCK(0);
    if (cmd == 0x02125006) {
        ret = sceKernelWaitSema(ctx->sema, 1, pt);
        if (ret == 0) {
            if (outlen != 4 || out == NULL) {
                ret = 0x80220183;
            } else {
                *(s32 *)out = func_00000288() - ctx->dev->partStart;
            }
            sceKernelSignalSema(ctx->sema, 1);
        }
    } else {
        ret = func_00005738(iob, cmd, in, inlen, out, outlen);
    }
    POWER_UNLOCK(0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005D18(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorIoCtx *ctx;
    u32 timeout;
    u32 *pt;
    s32 ret;

    if (iob == NULL) {
        return 0x80020328;
    }
    ctx = iob->i_private;
    if (ctx == NULL) {
        return 0xC0220100;
    }
    sceKernelSetEventFlag(ctx->evf, 1);
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    switch (cmd) {
    case 0x0210D016:
        return sceKernelPollSema(ctx->sema, 1);
    case 0x0210D017:
        return sceKernelSignalSema(ctx->sema, 1);
    }
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    sceKernelPowerLock(0);
    if (cmd == 0x02125006) {
        ret = sceKernelWaitSema(ctx->sema, 1, pt);
        if (ret == 0) {
            if (outlen != 4 || out == NULL) {
                ret = 0x80220183;
            } else {
                *(s32 *)out = func_00000288() - ctx->dev->partStart;
            }
            sceKernelSignalSema(ctx->sema, 1);
        }
    } else {
        ret = func_00005738(iob, cmd, in, inlen, out, outlen);
    }
    sceKernelPowerUnlock(0);
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005D18);
#else
s32 func_00005738(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorIoCtx *ctx;
    SceMSstorDev *dev;
    u32 timeout;
    u32 *pt;
    s32 ret;

    ret = 0;
    ctx = iob->i_private;
    switch (cmd) {
    case 0x0211D018:
        return func_00006C70(iob, cmd, in, inlen, out, outlen, 0);
    case 0x0211D019:
        return func_00006C70(iob, cmd, in, inlen, out, outlen, 1);
    case 0x0211D817:
        return func_00006EBC(iob, cmd, in, inlen, out, outlen);
    case 0x02125008:
        return func_00006DFC(iob, cmd, in, inlen, out, outlen);
    case 0x02125009:
        return func_00006E60(iob, cmd, in, inlen, out, outlen);
    case 0x02125001:
        if (outlen < 4 || out == NULL || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
            ret = 0x80220183;
        } else {
            *(s32 *)out = 1;
        }
        return ret;
    case 0x02125007:
        if (outlen < 4 || out == NULL || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
            ret = 0x80220183;
        } else {
            *(s32 *)out = 0x200;
        }
        return ret;
    case 0x02105002:
    case 0x02105003:
    case 0x02105004:
    case 0x02105005:
        return 0x80220183;
    }
    timeout = ctx->lockTimeout;
    pt = &timeout;
    if (timeout == 0) {
        pt = NULL;
    }
    ret = sceKernelWaitSema(ctx->sema, 1, pt);
    if (ret != 0) {
        return ret;
    }
    sceLedSetMode(0, 2, &D_00008954);
    switch (cmd) {
    case 0x0211D01A:
        ret = func_0000700C(1, iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0211D01B:
        ret = func_0000700C(2, iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0211D01C:
        ret = func_00007108(1, iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0211D01D:
        ret = func_00007108(2, iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0211D01E:
        ret = func_00007108(3, iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0211D01F:
        ret = func_00006A68(iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0212D021:
        ret = func_00006F10(iob, cmd, in, inlen, out, outlen);
        break;
    case 0x0213D020:
        ret = func_00006AC8(iob, cmd, in, inlen, out, outlen);
        break;
    case 0x02125803:
        if (out == NULL || outlen < 0x60 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 0x60)) < 0)) {
            ret = 0x80220183;
        }
        dev = ctx->dev;
        if (dev->mediaType2 & 0x40) {
            __builtin_memcpy(out, &dev->boot[0], 0x60);
        } else {
            __builtin_memcpy(out, &dev->boot[0x1A0], 0x60);
        }
        break;
    case 0x0211D015:
        if (inlen < 4 || in == NULL) {
            ret = 0x80220183;
        } else {
            ctx->lockTimeout = *(u32 *)in;
        }
        break;
    case 0x0212D014:
        if (outlen < 4 || out == NULL) {
            ret = 0x80220183;
        } else {
            *(u32 *)out = ctx->lockTimeout;
        }
        break;
    default:
        ret = 0x80220183;
        break;
    }
    sceLedSetMode(0, 2, &D_00008968);
    sceKernelSignalSema(ctx->sema, 1);
    return func_00007850(ret);
}

#if FW_VERSION == 100
s32 func_00005D0C(SceIoIob *iob, char *name, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    u32 timeout;
    u32 *timeoutPtr;
    SceMSstorIoCtx *ctx;
    SceMSstorDev *dev;
    s32 ret = 0;

    ctx = iob->i_de->d_private;
    iob->i_private = ctx;
    timeout = ctx->lockTimeout;
    timeoutPtr = &timeout;
    if (timeout == 0) {
        timeoutPtr = NULL;
    }
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    sceKernelSetEventFlag(ctx->evf, 1);
    dev = iob->i_private->dev;
    POWER_LOCK(0);
    switch (cmd) {
    case 0x02125801:
        ret = func_00007234(iob, 0x02125801, in, inlen, out, outlen);
        break;
    case 0x02125802:
        ret = func_000072A4(iob, 0x02125802, in, inlen, out, outlen);
        break;
    case 0x0211D814:
        ret = sceKernelWaitSema(ctx->sema, 1, timeoutPtr);
        if (ret == 0) {
            sceLedSetMode(0, 2, &D_00008954);
            *(u32 *)((u8 *)dev + 0x4E74) = 1;
            *(u32 *)((u8 *)dev + 0x4E70) = 0;
            if (*(s32 *)in != 0) {
                ret = func_00000000(1);
            } else {
                ret = func_00000000(0);
            }
            sceLedSetMode(0, 2, &D_00008968);
            sceKernelSignalSema(ctx->sema, 1);
        }
        break;
    case 0x0212D819:
        ret = sceKernelWaitSema(ctx->sema, 1, timeoutPtr);
        if (ret == 0) {
            *(unsigned long *)out = *(unsigned long *)((u8 *)dev + 0x4E64);
            sceKernelSignalSema(ctx->sema, 1);
        }
        break;
    case 0x0212D815:
        if (outlen != 8 || out == NULL) {
            ret = 0x80220183;
        }
        ((u32 *)out)[0] = *(u32 *)((u8 *)dev + 0x4E74);
        ((u32 *)out)[1] = *(u32 *)((u8 *)dev + 0x4E70);
        break;
    case 0x0210D816:
        ret = func_0000009C();
        if (ret != 0) {
            sceIoDelDrv(&D_00009264);
            sceIoDelDrv(&D_00009248);
        }
        break;
    default:
        ret = 0x80220183;
        break;
    }
    POWER_UNLOCK(0);
    return func_00007850(ret);
}
#else
#if FW_VERSION < 201
s32 func_00005D0C(SceIoIob *iob, char *name, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    u32 timeout;
    u32 *timeoutPtr;
    SceMSstorIoCtx *ctx;
    SceMSstorDev *dev;
    s32 ret = 0;

#if FW_VERSION >= 150
    if (iob == NULL) {
        return 0x80020328;
    }
#endif
    ctx = iob->i_de->d_private;
    iob->i_private = ctx;
#if FW_VERSION >= 150
    if (ctx == NULL) {
        return 0x80020328;
    }
#endif
    timeout = ctx->lockTimeout;
    timeoutPtr = &timeout;
    if (timeout == 0) {
        timeoutPtr = NULL;
    }
    if (((cmd >> 15) & 1) && k1IsUserMode()) {
        return 0x80220188;
    }
    sceKernelSetEventFlag(ctx->evf, 1);
    dev = iob->i_private->dev;
#if FW_VERSION < 150
    POWER_LOCK(0);
#else
    sceKernelPowerLock(0);
#endif
    switch (cmd) {
    case 0x02125801:
        ret = func_00007234(iob, 0x02125801, in, inlen, out, outlen);
        break;
    case 0x02125802:
        ret = func_000072A4(iob, 0x02125802, in, inlen, out, outlen);
        break;
    case 0x0211D814:
        ret = sceKernelWaitSema(ctx->sema, 1, timeoutPtr);
        if (ret == 0) {
            sceLedSetMode(0, 2, &D_00008954);
            *(u32 *)((u8 *)dev + 0x4E74) = 1;
            *(u32 *)((u8 *)dev + 0x4E70) = 0;
            if (*(s32 *)in != 0) {
                ret = func_00000000(1);
            } else {
                ret = func_00000000(0);
            }
            sceLedSetMode(0, 2, &D_00008968);
            sceKernelSignalSema(ctx->sema, 1);
        }
        break;
    case 0x0212D819:
        ret = sceKernelWaitSema(ctx->sema, 1, timeoutPtr);
        if (ret == 0) {
            *(unsigned long *)out = dev->unk4E64;
            sceKernelSignalSema(ctx->sema, 1);
        }
        break;
    case 0x0212D815:
        if (outlen != 8 || out == NULL) {
            ret = 0x80220183;
        }
        ((u32 *)out)[0] = *(u32 *)((u8 *)dev + 0x4E74);
        ((u32 *)out)[1] = *(u32 *)((u8 *)dev + 0x4E70);
        break;
    case 0x0210D816:
        ret = sceKernelWaitSema(ctx->sema, 1, timeoutPtr);
        if (ret == 0) {
            sceLedSetMode(0, 2, &D_00008954);
            ret = func_0000009C();
            if (ret != 0) {
                sceIoDelDrv(&D_00009264);
                sceIoDelDrv(&D_00009248);
            }
            sceLedSetMode(0, 2, &D_00008968);
            sceKernelSignalSema(ctx->sema, 1);
        }
        break;
    default:
        ret = 0x80220183;
        break;
    }
#if FW_VERSION < 150
    POWER_UNLOCK(0);
#else
    sceKernelPowerUnlock(0);
#endif
    return func_00007850(ret);
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005D0C);
#endif
#endif
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00005ED0);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00006758);
#endif

#if FW_VERSION < 201
s32 func_00006A68(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev = iob->i_private->dev;

    if (dev->mediaType2 & 0x40) {
        return 0x80220183;
    }
    if (in == NULL || inlen < 0x20) {
        return 0x80220183;
    }
    return func_00007850(func_0000299C(dev, *(s32 *)in));
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00006A68);
#endif

s32 func_00006AC8(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;

    if (in == NULL || inlen != 4) {
        return 0x80220183;
    }
    if (out == NULL || outlen < 0x200) {
        return 0x80220183;
    }
    if (*(s32 *)in != 1) {
        return 0x80220183;
    }
    dev = iob->i_private->dev;
    if (dev->mediaType2 & 0x40) {
        return 0x80220183;
    }
    if (dev->unk8 < 0 && dev->unkC < 0) {
        return 0x80220183;
    }
    __builtin_memcpy(out, dev->unk4460, 0x200);
    return 0;
}

s32 func_00006BE8(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    s32 pw;
    s32 ret;

    ret = 0x80220183;
    if (out == NULL || outlen < 4) {
        goto end;
    }
    ret = sceMScmGetSlotPower(iob->i_private->dev->hc, &pw);
    if (ret < 0) {
        goto end;
    }
    ret = 0x80220183;
    switch (pw) {
    case 2:
        *(s32 *)out = 1;
        break;
    case 1:
        *(s32 *)out = 0;
        break;
    default:
        goto end;
    }
    ret = 0;
end:
    return ret;
}

s32 func_00006C70(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen, s32 flag) {
    s32 v;

    if (in == NULL || inlen != 4) {
        return 0x80220183;
    }
    v = *(s32 *)in;
    if (v < 0) {
        return 0x80220183;
    }
    return func_00007850(func_00006CD8(iob->i_private->dev, v, flag));
}

#if FW_VERSION < 201
s32 func_00006CD8(SceMSstorDev *dev, s32 delay, s32 flag) {
    s32 ret;
    s32 parallel;

    ret = 0;
    if (delay < 0) {
        return 0x80220183;
    }
    if (flag != 0 && (dev->mediaType2 & 0x40)) {
        return 0x80220183;
    }
    parallel = dev->parallel;
    if (flag == 0) {
        sceMScmSetSlotPower(dev->hc, 1);
        sceKernelDelayThread(delay);
        sceMScmSetSlotPower(dev->hc, 2);
        if (dev->mediaType2 & 0x40) {
            sceKernelDelayThread(0x5014);
        } else {
            sceKernelDelayThread(0x9C4);
        }
    } else {
        if (dev->mediaType2 & 0x10) {
            ret = func_000008B8(dev, 0x3C, delay);
        }
        sceKernelDelayThread(delay);
    }
    if (parallel == 1) {
        func_000016E4(dev, 0);
        func_00000654(dev, 1);
    }
    if (dev->mediaType2 & 0x40) {
        ret = func_0000149C(dev);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00006CD8);
#endif

s32 func_00006DFC(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;

    if (out == NULL || outlen < 4 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
        return 0x80220183;
    }
    dev = iob->i_private->dev;
    if (dev->writable == 0 || dev->wpSwitch == 1) {
        *(s32 *)out = 0;
    } else {
        *(s32 *)out = 1;
    }
    return 0;
}

s32 func_00006E60(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;

    if (out == NULL || outlen < 4 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
        return 0x80220183;
    }
    dev = iob->i_private->dev;
    if (dev->wpSwitch == 1) {
        *(s32 *)out = 1;
    } else {
        *(s32 *)out = 0;
    }
    return 0;
}

s32 func_00006EBC(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    s32 ret;

    if (out == NULL || outlen < 4 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 0xC)) < 0)) {
        ret = 0x80220183;
    } else {
        ret = 0;
        *(SceMScmHC **)out = iob->i_private->dev->hc;
    }
    return ret;
}

s32 func_00006F10(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;
    SceMSstorRawParam *p;
    s32 seg;
    s32 r;
    s32 ret;
    s32 writable;
    s32 blk;

    dev = iob->i_private->dev;
    p = out;
    r = 0;
    if (dev->mediaType2 & 0x40) {
        return 0x80220183;
    }
    if (out == NULL || outlen < 0x20) {
        return 0x80220183;
    }
    seg = ((u32)((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) >> 9) - 1;
    writable = dev->writable;
    for (; seg > 0; seg--) {
        blk = 0;
        r = func_000031EC(dev, &blk, seg);
        if (r == 0) {
            break;
        }
        if (r == -13) {
            dev->writable = writable;
        }
    }
    if (blk == 0) {
        p->result = 0x80220187;
        return 0x80220187;
    }
    ret = func_00007850(r);
    p->result = ret;
    p->unk0 = blk;
    return ret;
}

s32 func_0000700C(s32 mode, SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;
    SceMSstorRawParam *p;
    s32 r;
    s32 ret;

    r = 0x80220183;
    dev = iob->i_private->dev;
    p = in;
    if (dev->mediaType2 & 0x40) {
        return r;
    }
    if (in == NULL || inlen < 0x20) {
        return r;
    }
    if (p->unk14 < 0x200 || p->unk18 < 4) {
        return 0x80220183;
    }
    if (p->unk8 != 1) {
        return 0x80220183;
    }
    switch (mode) {
    case 1:
        r = func_000086F4(dev, p->unk0, p->unk4, p->unk4, p->buf, p->extra);
        break;
    case 2:
        r = func_00008A54(dev, p->unk0, p->unk4, p->unk4, p->buf, p->extra);
        break;
    }
    ret = func_00007850(r);
    p->result = ret;
    return ret;
}

s32 func_00007108(s32 mode, SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;
    SceMSstorRawParam *p;
    s32 r;
    s32 ret;

    dev = iob->i_private->dev;
    p = in;
    if (dev->mediaType2 & 0x40) {
        return 0x80220183;
    }
    if (in == NULL || inlen < 0x20) {
        return 0x80220183;
    }
    if (mode == 3) {
        if (p->unk18 <= 0) {
            return 0x80220183;
        }
    } else if (p->unk18 < 4) {
        return 0x80220183;
    }
    if (p->unk8 != 1) {
        return 0x80220183;
    }
    r = 0;
    switch (mode) {
    case 1:
        r = func_00003BD4(dev, p->unk0, p->unk4, p->extra);
        break;
    case 2:
        r = func_0000413C(dev, p->unk0, p->unk4, p->extra);
        break;
    case 3:
        r = func_0000366C(dev, p->unk0, p->unk4, p->extra);
        break;
    }
    ret = func_00007850(r);
    p->result = ret;
    return ret;
}

s32 func_00007234(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;
    u8 *o;
    s32 ret;

    dev = iob->i_private->dev;
    if (out == NULL || outlen < 5 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 5)) < 0)) {
        ret = 0x80220183;
    } else {
        o = out;
        ret = 0;
        o[0] = dev->mediaType.type;
        o[1] = dev->mediaType.category;
        o[2] = dev->mediaType.cls;
        o[3] = dev->mediaType.parallel;
        o[4] = dev->mediaType.deviceId;
    }
    return ret;
}

s32 func_000072A4(SceIoIob *iob, s32 cmd, void *in, SceSize inlen, void *out, SceSize outlen) {
    SceMSstorDev *dev;

    dev = iob->i_private->dev;
    if (out == NULL || outlen < 4 || (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0)) {
        return 0x80220183;
    }
    switch (dev->mediaType2) {
    case 0x10:
    case 0x11:
    case 0x40:
    case 0x41:
        *(s32 *)out = dev->mediaType2;
        break;
    default:
        *(s32 *)out = 0;
        break;
    }
    return 0;
}

#if FW_VERSION < 201
s32 func_00006858(SceSize args, void *argp) {
    SceMSstorIoCtx *ctx = (SceMSstorIoCtx *)argp;
    u8 intr;
    u32 timeout = 5000000;
    u32 outBits;
    u32 *pTimeout = &timeout;

    while (1) {
        s32 ret = sceKernelWaitEventFlag(ctx->evf, 1, 0x10, &outBits, pTimeout);
        if (ret != (s32)0x800201A8) {
            timeout = 5000000;
            pTimeout = &timeout;
            continue;
        }
        if (sceKernelPollSema(ctx->sema, 1) < 0) {
            timeout = 5000000;
            pTimeout = &timeout;
            continue;
        }
        switch (ctx->dev->mediaType2) {
        case 0x10:
        case 0x11:
            sceMScmTPCSetCmd(ctx->hc, 0x5A, &intr, 100000);
            break;
        case 0x40:
        case 0x41:
            sceMScmTPCSetCmd(ctx->hc, 0x11, &intr, 2000000);
            break;
        default:
            continue;
        }
        pTimeout = NULL;
        sceKernelSignalSema(ctx->sema, 1);
    }
}
#elif FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00006858);
#else
INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00007318);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000073D8);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00007498);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_000074E8);

INCLUDE_ASM("nonmatchings/msstor_0015A0", func_00007550);
#endif
