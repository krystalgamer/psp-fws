/* cflags[100]: -Os -fno-builtin-strlen */
/* cflags[201]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -Os */
/* cflags[150]: -Os */
/* cflags[100,102,103]: -Os */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "mscm_decls.h"

#if FW_VERSION < 282
s32 sceMScmReadMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    s32 ret;

    timeout = func_000029F8(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->readAddr != addr || h->readSize != size) {
        h->readAddr = addr;
        adr[0] = addr;
        h->readSize = size;
        adr[1] = size;
        adr[2] = h->writeAddr;
        adr[3] = h->writeSize;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    return sceMScmReadMSRegHelper(hc, buf, size, timeout);
}
#else
s32 sceMScmReadMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    s32 ret;

    timeout = func_00002FE0(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->readAddr != addr || h->readSize != size) {
        h->readAddr = addr;
        adr[0] = addr;
        h->readSize = size;
        adr[1] = size;
        adr[2] = h->writeAddr;
        adr[3] = h->writeSize;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    return sceMScmReadMSRegHelper(hc, buf, size, timeout);
}
#endif

#if FW_VERSION < 250
s32 sceMScmReadMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout)
{
	s32 retry;
	s32 ret;

	retry = 5;
	do {
		ret = sceMScmSendTPC(hc, 4, size, timeout);
		if (ret < 0)
			break;
		ret = sceMScmReadDataPIO(hc, buf, size, timeout);
		if (ret < 0) {
			if (ret != 0x80220089)
				break;
			continue;
		}
		ret = func_000047C0(hc, timeout);
		if (ret < 0)
			break;
		if (sceMScmHCLastStatus(hc) & 0x100) {
			ret = 0x80220089;
			break;
		}
		if (sceMScmHCLastStatus(hc) & 0x200) {
			ret = 0x80220088;
			continue;
		}
		break;
	} while (retry-- != 0);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmReadMSRegHelper);
#endif

#if FW_VERSION < 282
s32 sceMScmWriteMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    u8 st[4];
    u16 saved;
    s32 busy;
    s32 ret;

    saved = 0;
    timeout = func_000029F8(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->writeAddr != addr || h->writeSize != size) {
        adr[0] = h->readAddr;
        adr[1] = h->readSize;
        h->writeAddr = addr;
        adr[2] = addr;
        h->writeSize = size;
        adr[3] = size;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    ret = sceMScmReadMSReg(hc, 2, 3, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = 0;
    if ((st[0] & 2) && st[2] != 1) {
        saved = sceMScmHCSetBusyCount(hc, 0);
        busy = 1;
    }
    ret = sceMScmWriteMSRegHelper(hc, buf, size, timeout);
    if (ret < 0) {
        return ret;
    }
    if (busy) {
        sceMScmHCSetBusyCount(hc, saved);
    }
    return 0;
}
#else
s32 sceMScmWriteMSReg(SceMScmHC *hc, s32 addr, s32 size, u8 *buf, s32 force, s32 timeout) {
    SceMScmHC *h;
    u8 adr[4];
    u8 st[4];
    u16 saved;
    s32 busy;
    s32 ret;

    saved = 0;
    timeout = func_00002FE0(hc, timeout);
    h = hc->hc;
    if (force == 1 || h->writeAddr != addr || h->writeSize != size) {
        adr[0] = h->readAddr;
        adr[1] = h->readSize;
        h->writeAddr = addr;
        adr[2] = addr;
        h->writeSize = size;
        adr[3] = size;
        ret = sceMScmTPCSetRWRegAdrs(hc, adr, timeout);
        if (ret < 0) {
            return ret;
        }
    }
    ret = sceMScmReadMSReg(hc, 2, 3, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = 0;
    if ((st[0] & 2) && st[2] != 1) {
        saved = sceMScmHCSetBusyCount(hc, 0);
        busy = 1;
    }
    ret = sceMScmWriteMSRegHelper(hc, buf, size, timeout);
    if (ret < 0) {
        return ret;
    }
    if (busy) {
        sceMScmHCSetBusyCount(hc, saved);
    }
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmWriteMSRegHelper(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xB, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmSendTPCDMA(SceMScmHC *hc, u8 dmaCh, s32 a2, s32 a3) {
    hc->reg->unk40 = (1 << dmaCh) | 0x10000;
    asm volatile("sync");
    return sceMScmSendTPC(hc, dmaCh, a2, a3);
}
#endif

#if FW_VERSION < 282
s32 sceMScmSendTPC(SceMScmHC *hc, u8 tpc, s32 size, s32 timeout) {
    u32 start;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    while (!(hc->reg->status & 0x1000)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x1000)) {
                return 0x80220087;
            }
            break;
        }
    }
    while (!(hc->reg->status & 0x20)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x20)) {
                return 0x80220087;
            }
            break;
        }
    }
    hc->hc->lastStatus = 0;
    sceMScmClearALEvents(hc);
    hcWrite16(&hc->reg->command, (tpc << 12) | (size & 0x3FF));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmSendTPC);
#endif

s32 sceMScmClearALEvents(SceMScmHC *hc) {
    sceKernelClearEventFlag(hc->hc->evf, 0);
    return 0;
}

#if FW_VERSION < 152
s32 sceMScmWaitHCIntr(SceMScmHC *hc, u32 *pattern, s32 timeout) {
    s32 index = hc->index;
    u32 outBits;
    unsigned long tmo; /* a different alias set from *pattern (keeps the load order) */
    SceMScmHC *h;
    SceUID evf;
    u32 bits;
    u32 old;
    s32 res;
    s32 ret;
    u32 m;

    sceKernelGetSystemTimeLow();
    tmo = func_000029F8(hc, timeout);
    h = &D_00006F14[index];
    evf = h->evf;
    bits = func_00004E50(*pattern);
    if (bits == 0) {
        bits = 0x7FF0;
    }
    res = sceKernelWaitEventFlag(evf, bits, 1, &outBits, &tmo);
    old = *pattern;
    *pattern = h->intrStatus;
    if (res == 0) {
        return 0;
    }
    m = func_00004E94(index);
    sceMScmClearALEvents(hc);
    m &= old;
    ret = 0x80220087;
    if (m != 0) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 sceMScmWaitHCIntr(SceMScmHC *hc, u32 *pattern, s32 timeout) {
    s32 index = hc->index;
    u32 outBits;
    unsigned long tmo; /* a different alias set from *pattern (keeps the load order) */
    SceMScmHC *h;
    SceUID evf;
    u32 bits;
    u32 old;
    s32 res;
    s32 ret;
    u32 m;

    sceKernelGetSystemTimeLow();
    tmo = func_000029F8(hc, timeout);
    h = &D_00006F14[index];
    evf = h->evf;
    bits = func_00004E50(*pattern);
    if (bits == 0) {
        bits = 0x7FF0;
    }
    res = sceKernelWaitEventFlag(evf, bits, 1, &outBits, &tmo);
    old = *pattern;
    *pattern = h->intrStatus;
    if (res == 0) {
        return 0;
    }
    m = func_0000514C(index);
    sceMScmClearALEvents(hc);
    m &= old;
    ret = 0x80220087;
    if (m != 0) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmWaitHCIntr);
#endif

#if FW_VERSION < 282
s32 func_000029F8(SceMScmHC *hc, s32 timeout) {
    s32 ret;

    ret = (timeout != -1) ? timeout : 1000000;
    return ret;
}
#else
s32 func_00002FE0(SceMScmHC *hc, s32 timeout) {
    s32 ret;

    ret = (timeout != -1) ? timeout : 1000000;
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCSetRWRegAdrs(SceMScmHC *hc, u8 *adr, s32 timeout) {
    SceMScmHC *h;
    s32 retry;
    s32 ret;

    h = hc->hc;
    h->readAddr = adr[0];
    h->readSize = adr[1];
    h->writeAddr = adr[2];
    h->writeSize = adr[3];
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 8, 4, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, adr, 4, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCReadShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 3, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220089) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCWriteShortData(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    switch (size) {
    case 0x20:
    case 0x40:
    case 0x80:
    case 0x100:
        break;
    default:
        return 0x80220081;
    }
    do {
        ret = sceMScmSendTPC(hc, 0xC, size, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, size, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceMScmReadDataPIO(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    u32 word;
    u32 start;
    s32 i;
    s32 blocks;
    s32 ret;

    blocks = size / 8;
    blocks += (size & 7) != 0;
    while (blocks-- != 0) {
        timeout = func_000029F8(hc, timeout);
        start = func_00004870();
        while (!(hc->reg->status & 0x4000)) {
            if (func_0000488C(start, timeout) != 0) {
                if (!(hc->reg->status & 0x4000)) {
                    ret = 0x80220087;
                    goto err;
                }
                break;
            }
            if (hc->reg->status & 0x100) {
                ret = 0x80220089;
                goto err;
            }
        }
        for (i = 1; i >= 0; i--) {
            word = hc->reg->data;
            if (size > 0) {
                memcpy(buf, &word, size < 4 ? size : 4);
                buf += 4;
                size -= 4;
            }
        }
    }
    return 0;
err:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmReadDataPIO);
#endif

#if FW_VERSION < 282
s32 sceMScmWriteDataPIO(SceMScmHC *hc, u8 *buf, s32 size, s32 timeout) {
    u32 w[2];
    u32 start;
    s32 i;
    s32 j;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    while (size > 0) {
        w[1] = 0;
        w[0] = 0;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4 && size != 0; j++) {
                w[i] |= *buf++ << (j * 8);
                size--;
            }
        }
        while (!(hc->reg->status & 0x4000)) {
            if (func_0000488C(start, timeout)) {
                if (!(hc->reg->status & 0x4000)) {
                    return 0x80220087;
                }
                break;
            }
        }
        hc->reg->data = w[0];
        hc->reg->data = w[1];
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmWriteDataPIO);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00003628);
#endif

#if FW_VERSION < 250
s32 func_00002FF0(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

s32 func_00003020(u32 addr, u32 size, s32 wb) {
    u32 start = addr & ~0x3F;
    u32 end = addr + size;
    u32 endA = end & ~0x3F;

    if (start < addr) {
        sceKernelDcacheWritebackInvalidateRange((void *)start, 0x40);
        start += 0x40;
    }
    if (wb != 0)
        sceKernelDcacheWritebackInvalidateRange((void *)start, endA - start);
    else
        sceKernelDcacheInvalidateRange((void *)start, endA - start);
    if (endA < end)
        sceKernelDcacheWritebackInvalidateRange((void *)endA, end - endA);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00003624);
#endif

#if FW_VERSION < 201
static inline u32 mscmToDmaAddr(void *p) {
    u32 a = (u32)p;
    return __builtin_allegrex_ins((((a >> 31) ^ 1) << 30), a, 0, 29);
}

static inline u32 mscmToPhys(u32 a) {
    return __builtin_allegrex_ext(a, 0, 29);
}

s32 sceMScmStartReadDataDMA(SceMScmHCDesc *hc, void *buf0, s32 size0, void *buf1, s32 size1, u32 flags, s32 burst, u32 timeout) {
    u32 dst[2];
    u32 src[2];
    s32 count[2];
    s32 ret;
    SceMScmHC *h;
    s32 unit;
    s32 i;
    s32 j;
    s32 k;

    ret = 0;
    h = hc->hc;
    h->dmaRetry = ((size0 < size1) ? size1 : size0) / 512;
    h->dmaTimeout = timeout;
    unit = hc->index;

    if ((flags & 1) && ((buf1 == NULL) | (buf0 != NULL))) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf0 != NULL) & (size0 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf1 != NULL) & (size1 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }

    count[0] = size0 / 4;
    count[1] = size1 / 4;

    if (buf0 != NULL) {
        dst[0] = mscmToDmaAddr(buf0);
        func_00003020((u32)buf0, size0, 1);
    } else {
        dst[0] = 0;
    }

    if (buf1 != NULL) {
        dst[1] = mscmToDmaAddr(buf1);
        func_00003020((u32)buf1, size1, 1);
    } else {
        dst[1] = 0;
    }

    if (flags & 1) {
        src[0] = 0;
        src[1] = mscmToPhys((u32)&hc->reg->data);
    } else if (buf1 != NULL) {
        src[0] = mscmToPhys((u32)hc->reg + 0x24);
        src[1] = mscmToPhys((u32)hc->reg + 0x28);
    } else {
        if (flags & 4) {
            src[0] = mscmToPhys((u32)hc->reg + 0x28);
        } else {
            src[0] = mscmToPhys((u32)hc->reg + 0x24);
        }
        src[1] = 0;
    }

    h->dmaEvf = sceKernelCreateEventFlag(D_000068A4, 1, 0, NULL);
    if (h->dmaEvf <= 0) {
        ret = 0x80220082;
        goto end;
    }

    h->dmaWaitBits = 0;
    for (i = 0; i < 2; i++) {
        if (dst[i] != 0) {
            h->dmaOp[i] = sceKernelDmaOpAlloc();
            if (h->dmaOp[i] == 0) {
                ret = 0x80220082;
                goto end;
            }
            h->dmaWaitBits |= 1 << i;
        } else {
            h->dmaOp[i] = 0;
        }
        h->dmaCbArg[i].evf = h->dmaEvf;
        h->dmaCbArg[i].idx = i;
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            u32 attr;
            u32 cfg;

            sceKernelDmaOpAssign(h->dmaOp[i], -1, -1, 0, 0);
            attr = 0x08480000;
            if ((((flags & 2) == 0) | (buf1 == NULL) || i != 1) &&
                (((flags & 2) == 0) | (buf1 != NULL) || i != 0 || (flags & 4) == 0)) {
                burst = 1;
            }
            switch (burst) {
                case 16:
                    attr |= 0x1B000;
                    break;
                case 8:
                    attr |= 0x12000;
                    break;
                case 4:
                    attr = 0x08489000;
                    break;
                case 1:
                default:
                    break;
            }
            cfg = ((i + unit * 3) << 1) | 0x0100D001;
            memset(h->lli[i], 0, sizeof(h->lli[i]));
            for (j = 0, k = 0; j < count[i]; j += 0xFF0, k++) {
                s32 rem;
                u32 d = dst[i] + j * 4;
                h->lli[i][k].src = src[i];
                h->lli[i][k].dst = d;
                rem = count[i] - j;
                if (rem > 0xFF0) {
                    h->lli[i][k].attr = attr | 0xFF0;
                    h->lli[i][k].next = mscmToPhys((u32)&h->lli[i][k + 1]);
                } else {
                    if (rem == 0xFF0) {
                        h->lli[i][k].attr = attr | 0x80000FF0;
                        h->lli[i][k].next = 0;
                    } else {
                        h->lli[i][k].attr = attr | rem | 0x80000000;
                        h->lli[i][k].next = 0;
                    }
                }
                sceKernelDcacheWritebackInvalidateRange(&h->lli[i][k], sizeof(SceMScmDmaLLI));
            }
            sceKernelDmaOpSetupLink(h->dmaOp[i], cfg, mscmToPhys((u32)h->lli[i]));
            ret = sceKernelDmaOpSetCallback(h->dmaOp[i], func_00002FF0, &h->dmaCbArg[i]);
        }
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpEnQueue(h->dmaOp[i]);
        }
    }

end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmStartReadDataDMA);
#endif

#if FW_VERSION < 250
s32 sceMScmWaitAndEndDMA(SceMScmHC *hc, u32 mode, s32 nowait) {
    SceMScmHC *h;
    s32 ret;
    u32 bits;
    u32 tmo;
    s32 i;

    h = hc->hc;
    ret = 0;
again:
    if (nowait == 0) {
        if (h->dmaTimeout != 0) {
            tmo = h->dmaTimeout;
            ret = sceKernelWaitEventFlag(h->dmaEvf, h->dmaWaitBits, 0x10, &bits, &tmo);
        } else {
            ret = sceKernelWaitEventFlag(h->dmaEvf, h->dmaWaitBits, 0x10, &bits, NULL);
        }
    }
    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpSync(h->dmaOp[i], 0, 0);
            if (ret < 0) {
                if (((mode >> 1) & 1) && nowait == 0 && (hc->reg->unk0 & 1)) {
                    if (--h->dmaRetry != -1) {
                        goto again;
                    }
                }
                ret = 0x8022008A;
                sceKernelDmaOpQuit(h->dmaOp[i]);
                sceKernelDmaOpDeQueue(h->dmaOp[i]);
            }
        }
    }
    if (!(hc->reg->unk0 & 1) && (hc->reg->status & 0x100)) {
        ret = 0x80220089;
    }
    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            sceKernelDmaOpFreeLink(h->dmaOp[i]);
            sceKernelDmaOpFree(h->dmaOp[i]);
        }
    }
    sceKernelDeleteEventFlag(h->dmaEvf);
    h->dmaEvf = 0;
    hc->reg->unk40 = 0;
    asm volatile("sync");
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmWaitAndEndDMA);
#endif

#if FW_VERSION < 201
s32 sceMScmStartWriteDataDMA(SceMScmHCDesc *hc, void *buf0, s32 size0, void *buf1, s32 size1, u32 flags, s32 burst, u32 timeout) {
    u32 dst[2];
    u32 src[2];
    s32 count[2];
    s32 ret;
    SceMScmHC *h;
    s32 unit;
    s32 i;
    s32 j;
    s32 k;

    ret = 0;
    h = hc->hc;
    h->dmaRetry = ((size0 < size1) ? size1 : size0) / 512;
    h->dmaTimeout = timeout;
    unit = hc->index;

    if ((flags & 1) && ((buf1 == NULL) | (buf0 != NULL))) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf0 != NULL) & (size0 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }
    if ((buf1 != NULL) & (size1 > 0x43BC0)) {
        ret = 0x80220081;
        goto end;
    }

    count[0] = size0 / 4;
    count[1] = size1 / 4;

    if (buf0 != NULL) {
        src[0] = mscmToDmaAddr(buf0);
        func_00003020((u32)buf0, size0, 1);
    } else {
        src[0] = 0;
    }

    if (buf1 != NULL) {
        src[1] = mscmToDmaAddr(buf1);
        func_00003020((u32)buf1, size1, 1);
    } else {
        src[1] = 0;
    }

    if (flags & 1) {
        dst[0] = 0;
        dst[1] = mscmToPhys((u32)&hc->reg->data);
    } else if (buf1 != NULL) {
        dst[0] = mscmToPhys((u32)hc->reg + 0x24);
        dst[1] = mscmToPhys((u32)hc->reg + 0x28);
    } else {
        if (flags & 4) {
            dst[0] = mscmToPhys((u32)hc->reg + 0x28);
        } else {
            dst[0] = mscmToPhys((u32)hc->reg + 0x24);
        }
        dst[1] = 0;
    }

    h->dmaEvf = sceKernelCreateEventFlag(D_000068A4, 1, 0, NULL);
    if (h->dmaEvf <= 0) {
        ret = 0x80220082;
        goto end;
    }

    h->dmaWaitBits = 0;
    for (i = 0; i < 2; i++) {
        if (src[i] != 0) {
            h->dmaOp[i] = sceKernelDmaOpAlloc();
            if (h->dmaOp[i] == 0) {
                ret = 0x80220082;
                goto end;
            }
            h->dmaWaitBits |= 1 << i;
        } else {
            h->dmaOp[i] = 0;
        }
        h->dmaCbArg[i].evf = h->dmaEvf;
        h->dmaCbArg[i].idx = i;
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            u32 attr;
            u32 cfg;

            sceKernelDmaOpAssign(h->dmaOp[i], -1, -1, 0, 0);
            attr = 0x04480000;
            if ((((flags & 2) == 0) | (buf1 == NULL) || i != 1) &&
                (((flags & 2) == 0) | (buf1 != NULL) || i != 0 || (flags & 4) == 0)) {
                burst = 1;
            }
            switch (burst) {
                case 16:
                    attr |= 0x1B000;
                    break;
                case 8:
                    attr |= 0x12000;
                    break;
                case 4:
                    attr = 0x04489000;
                    break;
                case 1:
                default:
                    break;
            }
            cfg = ((i + unit * 3) << 6) | 0x0100C801;
            memset(h->lli[i], 0, sizeof(h->lli[i]));
            for (j = 0, k = 0; j < count[i]; j += 0xFF0, k++) {
                s32 rem;
                u32 s = src[i] + j * 4;
                u32 d = dst[i];
                h->lli[i][k].src = s;
                h->lli[i][k].dst = d;
                rem = count[i] - j;
                if (rem > 0xFF0) {
                    h->lli[i][k].attr = attr | 0xFF0;
                    h->lli[i][k].next = mscmToPhys((u32)&h->lli[i][k + 1]);
                } else {
                    if (rem == 0xFF0) {
                        h->lli[i][k].attr = attr | 0x80000FF0;
                        h->lli[i][k].next = 0;
                    } else {
                        h->lli[i][k].attr = attr | rem | 0x80000000;
                        h->lli[i][k].next = 0;
                    }
                }
                sceKernelDcacheWritebackInvalidateRange(&h->lli[i][k], sizeof(SceMScmDmaLLI));
            }
            sceKernelDmaOpSetupLink(h->dmaOp[i], cfg, mscmToPhys((u32)h->lli[i]));
            ret = sceKernelDmaOpSetCallback(h->dmaOp[i], func_00002FF0, &h->dmaCbArg[i]);
        }
    }

    for (i = 0; i < 2; i++) {
        if (h->dmaOp[i] != 0) {
            ret = sceKernelDmaOpEnQueue(h->dmaOp[i]);
        }
    }

end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmStartWriteDataDMA);
#endif

#if FW_VERSION < 250
s32 sceMScmSetHCTransferMode(SceMScmHC *hc, s32 a, s32 b, s32 c) {
    s32 ret;

    ret = 0;
    if (hc == NULL) {
        return 0x80220081;
    }
    if (a != 0) {
        ret = func_00004430(hc, a);
        if (ret < 0) {
            return ret;
        }
    }
    if (b != 0) {
        ret = func_00003EB0(hc, b);
        if (ret < 0) {
            return ret;
        }
    }
    if (c != 0) {
        ret = func_00005AA8(hc, c);
        if (ret < 0) {
            return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmSetHCTransferMode(SceMScmHC *hc, s32 a, s32 b, s32 c) {
    s32 ret;

    ret = 0;
    if (hc == NULL) {
        return 0x80220081;
    }
    if (a != 0) {
        ret = func_00004430(hc, a);
        if (ret < 0) {
            return ret;
        }
    }
    if (b != 0) {
        ret = func_000044E8(hc, b);
        if (ret < 0) {
            return ret;
        }
    }
    if (c != 0) {
        ret = func_00005AA8(hc, c);
        if (ret < 0) {
            return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmSetHCTransferMode);
#endif

#if FW_VERSION < 250
s32 sceMScm_driver_D6DB3199(SceMScmHC *hc, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        func_00003E58(hc, arg1);
        func_00003F48(hc, arg2);
        var_v0 = func_00005B3C(hc, arg3);
    }
    return var_v0;
}
#endif

s32 func_00004430(SceMScmHC *hc, s32 mode) {
    s32 intr;
    s32 ret;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    switch (mode) {
    case 1:
        hc->reg->sys |= 0x4000;
        sceMScmSetPullDownRegByDesc(hc, 0);
        break;
    case 2:
        hc->reg->sys &= ~0x4000;
        sceMScmSetPullDownRegByDesc(hc, 1);
        break;
    default:
        ret = 0x80220081;
        break;
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return ret;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_000044E8);
#endif

#if FW_VERSION < 250
s32 func_00003E58(SceMScmHC *hc, s32 *out) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (hc->reg->sys & 0x4000) {
        *out = 1;
    } else {
        *out = 2;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_00003EB0(SceMScmHC *hc, s32 mode) {
    s32 intr;
    s32 ret;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    switch (mode) {
    case 1:
        hc->reg->sys |= 0x10;
        break;
    case 2:
        hc->reg->sys &= ~0x10;
        break;
    default:
        ret = 0x80220081;
        break;
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00003F48(SceMScmHC *hc, s32 *out) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (hc->reg->sys & 0x10) {
        *out = 2;
    } else {
        *out = 1;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_000044D8);
#else
s32 sceMScmResetHC(SceMScmHC *hc, u32 mode) {
    s32 ret;
    u32 start;

    ret = 0;
    switch (mode) {
    case 0:
        break;
    case 1:
        ret = func_00005EB0(hc->index);
        break;
    case 2:
        hcOr16(&hc->reg->sys, 0x8000);
        start = func_00004870();
        while ((s16)hcRead16(&hc->reg->sys) < 0) {
            if (func_0000488C(start, 1000)) {
                if ((s16)hc->reg->sys < 0) {
                    return 0x80220087;
                }
                break;
            }
        }
        sceMScmHCSetBusyCount(hc, 7);
        hcOr16(&hc->reg->sys, 0x2000);
        break;
    case 4:
        hcOr16(&hc->reg->unk4, 1);
        start = func_00004870();
        while (hcRead16(&hc->reg->unk4) & 1) {
            if (func_0000488C(start, 1000)) {
                if (hc->reg->unk4 & 1) {
                    return 0x80220087;
                }
                break;
            }
        }
        hcOr16(&hc->reg->unk4, 0x25C);
        break;
    default:
        ret = 0xC0220000;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmResetHC);
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetCmd(SceMScmHC *hc, u8 cmd, u8 *intr, s32 timeout)
{
	u8 reg[4];
	s32 ret;
	u16 busy = 0;
	s32 restore;

	ret = sceMScmReadMSReg(hc, 2, 3, reg, 1, -1);
	if (ret < 0)
		goto out;
	restore = 0;
	/* FAKE: the assignment in the condition is only for register allocation */
	if ((restore = (reg[0] & 2) && reg[2] != 1)) {
		busy = sceMScmHCSetBusyCount(hc, 0);
		restore = 1;
	}
	ret = sceMScmTPCSetCmdHelper(hc, cmd, timeout);
	if (ret < 0)
		goto out;
	if (restore)
		sceMScmHCSetBusyCount(hc, busy);
	if (cmd != 0x3C) {
		if (reg[2] == 1)
			timeout += 500000;
		ret = sceMScmTPCGetInt(hc, intr, 0, timeout);
	}
out:
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmTPCSetCmd);
#endif

#if FW_VERSION < 250
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCSetCmdHelper(SceMScmHC *hc, u8 cmd, s32 timeout) {
    u8 buf[4];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 0xE, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

s32 sceMScmTPCExSetCmd(SceMScmHC *hc, u8 cmd, s8 *arg, u8 *intr, s32 timeout) {
    u8 st[4];
    s32 busy;
    s32 ret;

    ret = sceMScmReadMSReg(hc, 2, 1, st, 1, -1);
    if (ret < 0) {
        return ret;
    }
    busy = st[0] & 2;
    ret = sceMScmTPCExSetCmdHelper(hc, cmd, arg, timeout);
    if (ret < 0) {
        return ret;
    }
    if (cmd == 0x3C) {
        return ret;
    }
    if (busy) {
        timeout += 500000;
    }
    return sceMScmTPCGetInt(hc, intr, 0, timeout);
}

#if FW_VERSION < 250
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCExSetCmdHelper(SceMScmHC *hc, u8 cmd, s8 *arg, s32 timeout) {
    s8 buf[8];
    s32 retry;
    s32 ret;

    buf[0] = cmd;
    memcpy(&buf[1], arg, 6);
    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 9, 7, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmWriteDataPIO(hc, buf, 7, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

s32 sceMScmTPCGetInt(SceMScmHC *hc, u8 *intr, s32 mode, s32 timeout) {
    u32 pattern = 4;
    s32 ret;

    ret = sceMScmWaitHCIntr(hc, &pattern, timeout);
    if (ret < 0 && !(hc->reg->status & 0x2000)) {
        return ret;
    }
    if ((hc->reg->sys & 0x4000) || mode == 1) {
        ret = sceMScmTPCGetIntHelper(hc, intr, timeout);
    } else {
        s32 st = hc->hc->lastStatus;
        *intr = (st & 1) | ((st & 0xE) << 4);
    }
    if (ret != 0)
        return ret;
    {
        u8 val = *intr;
        if (val & 0x41)
            return (val & 1) ? 0x8022008B : 0x8022008C;
        if (val & 0xA0)
            return 0;
        return (s32)0x80220080;
    }
}

#if FW_VERSION < 250
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_000047C0(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004DAC(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceMScmTPCGetIntHelper(SceMScmHC *hc, u8 *intr, s32 timeout) {
    s32 retry;
    s32 ret;

    retry = 5;
    do {
        ret = sceMScmSendTPC(hc, 7, 1, timeout);
        if (ret < 0) {
            break;
        }
        ret = sceMScmReadDataPIO(hc, intr, 1, timeout);
        if (ret < 0) {
            if (ret == 0x80220087) {
                continue;
            }
            break;
        }
        ret = func_00004D94(hc, timeout);
        if (ret < 0) {
            break;
        }
        if (sceMScmHCLastStatus(hc) & 0x200) {
            ret = 0x80220088;
            continue;
        }
        if (sceMScmHCLastStatus(hc) & 0x100) {
            ret = 0x80220089;
        }
        break;
    } while (retry-- != 0);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00004DAC);
#endif

#if FW_VERSION < 250
s32 func_000047C0(SceMScmHC *hc, s32 timeout) {
    s32 ret;
    u32 start;

    timeout = func_000029F8(hc, timeout);
    start = func_00004870();
    ret = 0;
    while (!(hc->reg->status & 0x1000)) {
        if (func_0000488C(start, timeout)) {
            if (!(hc->reg->status & 0x1000)) {
                ret = 0x80220087;
            }
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 sceMScmHCLastStatus(SceMScmHC *hc) {
    return hc->hc->lastStatus;
}

s32 func_00004870(void) {
    return sceKernelGetSystemTimeLow();
}
#endif

#if FW_VERSION < 250
s32 func_0000488C(u32 start, s32 timeout) {
    u32 limit;

    limit = timeout * D_00007190.low;
    return limit < sceKernelGetSystemTimeLow() - start;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000488C(u32 start, s32 timeout) {
    u32 limit;

    limit = timeout * D_00007A74.low;
    return limit < sceKernelGetSystemTimeLow() - start;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00004D94);

s32 sceMScmHCLastStatus(SceMScmHC *hc) {
    return hc->hc->lastStatus;
}

void func_00004E4C(void) {
    sceKernelGetSystemTimeLow();
}

s32 func_00004E68(s32 arg0, s32 arg1) {
    u32 temp_s0;

    temp_s0 = arg1 * D_00007AF4;
    return temp_s0 < (u32) (sceKernelGetSystemTimeLow() - arg0);
}
#endif

u16 sceMScmHCSetBusyCount(SceMScmHC *hc, u16 count) {
    s32 intr;
    s32 old;

    intr = sceKernelCpuSuspendIntr();
    old = hc->reg->sys & 7;
    hc->reg->sys = (hc->reg->sys & ~7) | (count & 7);
    sceKernelCpuResumeIntr(intr);
    return old;
}

#if FW_VERSION >= 250
s32 sceMScmSendTPCDMA(SceMScmHC *hc, u8 dmaCh, s32 a2, s32 a3) {
    hc->reg->unk40 = (1 << dmaCh) | 0x10000;
    asm volatile("sync");
    return sceMScmSendTPC(hc, dmaCh, a2, a3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00004F68(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScm_driver_D6DB3199);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000504C);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000050A4);
#endif

#if FW_VERSION >= 282
s32 func_00004F4C(s32 a0, s32 a1, s32 a2, u32 *arg) {
    sceKernelSetEventFlag(arg[0], arg[1] ? 2 : 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScm_driver_D6DB3199);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005030);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005088);
#endif

s32 sceMScmIconLoadUcode(SceMScmHC *hc, u32 addr, u16 *code, s32 count) {
    s32 i;

    if (hcRead16(&hc->reg->unk4) & 1) {
        return 0x80220086;
    }
    if (addr >= 0x80) {
        return 0x80220081;
    }
    if (count > 0x80) {
        return 0x80220081;
    }
    if (addr + count >= 0x80) {
        return 0x80220081;
    }
    hcWrite16(&hc->reg->unk2, addr);
    for (i = 0; i < count; i++) {
        hcWrite16(&hc->reg->unk20, *code);
        code++;
    }
    return 0;
}

s32 sceMScmIconStartUcode(SceMScmHC *hc, u32 addr) {
    if (hcRead16(&hc->reg->unk4) & 1) {
        return 0x80220086;
    }
    if (addr >= 0x80) {
        return 0x80220081;
    }
    hcWrite16(&hc->reg->unk2, addr);
    hcOr16(&hc->reg->unk0, 1);
    return 0;
}

s32 sceMScmIconStopUcode(SceMScmHC *hc) {
    if (!(hcRead16(&hc->reg->unk4) & 1)) {
        return 0x80220081;
    }
    hcAnd16(&hc->reg->unk4, 0xFFFE);
    return 0;
}

void sceMScmIconResetIcon(SceMScmHC *hc) {
    sceMScmResetHC(hc, 4);
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000534C);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000054E0);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000563C);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005674);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005734);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000068A4);
#endif

#if FW_VERSION == 100
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

#if FW_VERSION < 152
s32 sceMScmHCIrqPrimaryHandler(s32 intno, SceMScmHC *hc) {
    s32 index = hc->index;
    s32 slot;
    s32 ret;
    SceMScmHC *h;
    SceMScmSlotCB *cb;

    switch (intno) {
    case 7:
        slot = 0;
        break;
    case 8:
        slot = 1;
        break;
    default:
        Kprintf(intrAssertFmt, "intr.c", "sceMScmHCIrqPrimaryHandler", 0x39);
        sceKernelAssert(0, 0);
        return -2;
    }
    if (index != slot) {
        if (--g_irqMissCount[index] != -1) {
            return -1;
        }
        g_irqMissCount[index] = 100;
        return -2;
    }
    h = &D_00006F14[index];
    h->lastStatus = hc->reg->status;
    h->intrCause = hc->reg->unk8;
    h->intrStatus = func_00004E94(index);
    ret = 1;
    cb = &D_00006ED8[index];
    if (cb->attached != 0 && (D_00006F14[index].intrStatus & 0x11) && cb->drv.intrCb != NULL) {
        ret = cb->drv.intrCb(hc, cb->drv.intrArg);
    }
    h = &D_00006F14[index];
    func_00005270(index, h->intrStatus);
    if (ret > 0) {
        sceKernelSetEventFlag(g_mainEvf[index], func_00004E50(h->intrStatus));
    }
    return -1;
}
#endif

#if FW_VERSION == 152
/* intr.c is its own object: its assert format is not merged with init.c's */
static const char intrAssertFmt[] = "Assertion failed at %s:%s:%04d\n";
#endif

/* 2.01+ are built without asserts */

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 sceMScmHCIrqPrimaryHandler(s32 intno, SceMScmHC *hc) {
    s32 index = hc->index;
    s32 slot;
    s32 ret;
    SceMScmHC *h;
    SceMScmSlotCB *cb;

    switch (intno) {
    case 7:
        slot = 0;
        break;
    case 8:
        slot = 1;
        break;
    default:
#if FW_VERSION < 201
        Kprintf(intrAssertFmt, "intr.c", "sceMScmHCIrqPrimaryHandler", 0x39);
        sceKernelAssert(0, 0);
#endif
        return -2;
    }
    if (index != slot) {
        if (--g_irqMissCount[index] != -1) {
            return -1;
        }
        g_irqMissCount[index] = 100;
        return -2;
    }
    h = &D_00006F14[index];
    h->lastStatus = hc->reg->status;
    h->intrCause = hc->reg->unk8;
    h->intrStatus = func_0000514C(index);
    ret = 1;
    cb = &D_00006ED8[index];
    if (cb->attached != 0 && (D_00006F14[index].intrStatus & 0x11) && cb->drv.intrCb != NULL) {
        ret = cb->drv.intrCb(hc, cb->drv.intrArg);
    }
    h = &D_00006F14[index];
    func_00005270(index, h->intrStatus);
    if (ret > 0) {
        sceKernelSetEventFlag(g_mainEvf[index], func_00004E50(h->intrStatus));
    }
    return -1;
}
#endif

#if FW_VERSION < 201
s32 func_00004D30(s32 intno, SceMScmHC *hc) {
    s32 ret;
    s32 index;
    SceMScmSlotCB *cb;

    ret = 1;
    sceKernelPowerTick(0);
    index = hc->index;
    if (intno == 0x3C) {
        D_00006F14[index].intrStatus |= 0x1000;
    } else {
        D_00006F14[index].intrStatus |= 0x2000;
    }
    cb = &D_00006ED8[index];
    if (cb->drv.insertCb != NULL) {
        ret = cb->drv.insertCb(hc, cb->drv.insertArg);
    }
    func_00005C58(index);
    if (ret > 0) {
        if (intno == 0x3C) {
#if FW_VERSION >= 150
            g_insertTime[index] = sceKernelGetSystemTimeWide();
#endif
            sceKernelSetEventFlag(g_mainEvf[index], 0x40000000);
        } else {
#if FW_VERSION >= 150
            g_ejectTime[index] = sceKernelGetSystemTimeWide();
#endif
            sceSysregMsifIoDisable(index);
            sceKernelSetEventFlag(g_mainEvf[index], 0x80000000);
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00004D30);
#endif

#if FW_VERSION < 250
u32 func_00004E50(u32 bits) {
    u32 ret = 0;
    s32 i;

    for (i = 0; i < 13; i++) {
        if (bits & D_000069F8[i].from) {
            ret |= D_000069F8[i].to;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
u32 func_0000514C(s32 index) {
    SceMScmHCReg *reg = D_00006F14[index].reg;
    u32 ret;
    u32 v;

    ret = (reg->unk0 & 4) ? 0x10 : 0x1;
    v = reg->unk8;
    if (v & 0x200) {
        ret |= 0x400;
    }
    if (v & 0x100) {
        ret |= 0x200;
    }
    if (v & 0x80) {
        ret |= 0x100;
    }
    if (v & 0x40) {
        ret |= 0x80;
    }
    if (v & 0x20) {
        ret |= 0x40;
    }
    if (v & 0x10) {
        ret |= 0x20;
    }
    if (!(reg->unk0 & 1)) {
        v = reg->status;
        if (v & 0x4000) {
            ret |= 8;
        }
        if (v & 0x1000) {
            ret |= 2;
        }
        if (v & 0x2000) {
            ret |= 4;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 152
u32 func_00004E94(s32 index) {
    SceMScmHCReg *reg = D_00006F14[index].reg;
    u32 ret;
    u32 v;

    ret = (reg->unk0 & 4) ? 0x10 : 0x1;
    v = reg->unk8;
    if (v & 0x200) {
        ret |= 0x400;
    }
    if (v & 0x100) {
        ret |= 0x200;
    }
    if (v & 0x80) {
        ret |= 0x100;
    }
    if (v & 0x40) {
        ret |= 0x80;
    }
    if (v & 0x20) {
        ret |= 0x40;
    }
    if (v & 0x10) {
        ret |= 0x20;
    }
    if (!(reg->unk0 & 1)) {
        v = reg->status;
        if (v & 0x4000) {
            ret |= 8;
        }
        if (v & 0x1000) {
            ret |= 2;
        }
        if (v & 0x2000) {
            ret |= 4;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00004F60(s32 arg0) {
    s32 ret = 0;
    s32 r;

    if (arg0 != 0) {
        return 0x80220081;
    }
    r = sceKernelRegisterIntrHandler(7, 1, sceMScmHCIrqPrimaryHandler, &D_00006F14, NULL);
    if (r != 0) {
        ret = 0xC0220000;
    } else {
        r = sceKernelRegisterIntrHandler(0x3C, 1, func_00004D30, &D_00006F14, NULL);
        if (r != 0) {
            sceKernelReleaseIntrHandler(7);
            ret = 0xC0220000;
        } else {
            r = sceKernelRegisterIntrHandler(0x3D, 1, func_00004D30, &D_00006F14, NULL);
            if (r != 0) {
                sceKernelReleaseIntrHandler(0x3C);
                sceKernelReleaseIntrHandler(7);
                ret = 0xC0220000;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00004F60);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005330);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000054C4);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005620);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005658);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005718);
#endif

#if FW_VERSION < 250
s32 func_00005804(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (arg0 == 0) {
        sceKernelReleaseIntrHandler(7);
        sceKernelReleaseIntrHandler(0x3C);
        sceKernelReleaseIntrHandler(0x3D);
        var_v1 = 0;
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005804);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005868);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005938);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000059F8);
#endif

#if FW_VERSION < 250
s32 func_00005094(s32 slot, u32 mask, s32 enable) {
    s32 no;
    s32 gpio[2];

    switch (slot) {
    case 0:
        no = 7;
        gpio[0] = 0x3C;
        gpio[1] = 0x3D;
        break;
    case 1:
        no = 8;
        gpio[0] = 0x3E;
        gpio[1] = 0x3F;
        break;
    default:
        return 0xC0220000;
    }
    if (mask & 1) {
        if (enable) {
            sceKernelEnableIntr(no);
        } else {
            sceKernelDisableIntr(no);
        }
    }
    if (mask & 2) {
        if (enable) {
            sceKernelEnableIntr(gpio[0]);
            sceKernelEnableIntr(gpio[1]);
        } else {
            sceKernelDisableIntr(gpio[0]);
            sceKernelDisableIntr(gpio[1]);
        }
    }
    return 0;
}

s32 func_00005174(SceMScmHC *hc, u32 flags, s32 on) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (flags & 1) {
        if (on != 0) {
            hc->reg->sys |= 0x2000;
        } else {
            hc->reg->sys &= ~0x2000;
        }
    }
    if (flags & 0x10) {
        if (on != 0) {
            hc->reg->unk4 |= 4;
        } else {
            hc->reg->unk4 &= ~4;
        }
    }
    asm volatile("sync");
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000584C);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000591C);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000059C0);
#endif

#if FW_VERSION < 250
s32 func_00005A44(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (arg0 == 0) {
        var_v1 = 0x80220083;
        if (D_00006F14[0].inService != 0) {
            var_v1 = func_00005174(&D_00006F14[0], arg1, arg2);
        }
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005A44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005A90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005AC8);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006360);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000063C8);
#endif

#if FW_VERSION < 250
s32 func_00005270(s32 slot, u32 flags) {
    SceMScmHCReg *reg;
    s32 intr;

    reg = D_00006F14[slot].reg;
    intr = sceKernelCpuSuspendIntr();
    if (flags & 1) {
        reg->sys |= 0x800;
    }
    if (flags & 0x10) {
        reg->unk0 |= 8;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000052F4(void) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mscm_22F8", func_000063B4);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000641C);

s32 func_00006484(void) {
    return 0;
}

s32 func_0000648C(void) {
    return 0;
}

s32 func_00006494(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00007880 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}

s32 func_000064C0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000064C8);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_0000652C);

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmGetSlotPower);

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmGetSlotState);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006684);

s32 func_000066DC(SceMScmHC *hc) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_000064C8(hc->index);
    }
    return var_v0;
}

s32 func_00006704(SceMScmHC *hc, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_0000652C(hc->index, arg1);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmSetPullDownRegByDesc);

s32 sceMScmSetPullDownReg(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysreg_driver_55B18B84(slot);
        } else {
            sceSysreg_driver_2112E686(slot);
        }
        ret = 0;
    }
    return ret;
}

s32 func_000067CC(s32 slot) {
    if (slot != 0) {
        return 0x80220081;
    }
    sceSysregMsifAcquireConnectIntr(slot, 3);
    return 0;
}

s32 func_00006800(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (D_0000786C == 1) {
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006854);

s32 sceMScmSetSlotPower(SceMScmHC *hc, s32 on) {
    switch (hc->index) {
    case 0:
        sceSysconCtrlMsPower(on != 1);
        return 0;
    case 1:
        sceSysconCtrlWlanPower(on != 1);
        return 0;
    }
    return 0x80220081;
}

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006908);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_0000719C);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00007204);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_0000725C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000072B4);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000072BC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000072D0);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000072E4);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000072EC);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00007300);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00006950);
#endif

#if FW_VERSION < 150
s32 _sceMScmIomanExit(void *arg) {
    s32 ok = (arg != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanExit";

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x6C);
        sceKernelAssert(ok, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sceMScmIomanExit(void *arg) {
    s32 ok = (arg != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanExit";

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x6D);
        sceKernelAssert(ok, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 _sceMScmIomanOpen(SceIoIob *iob) {
    s32 ok = (iob != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanOpen";
    s32 ret;

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x79);
        sceKernelAssert(ok, 0);
    }
    ret = 0x80220081;
    if (iob->i_unit == 0) {
        ret = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sceMScmIomanOpen(SceIoIob *iob) {
    s32 ok = (iob != NULL);
    const char *file = D_00006950, *fn = "_sceMScmIomanOpen";
    s32 ret;

    if (!ok) {
        Kprintf(D_00007300, file, fn, 0x7A);
        sceKernelAssert(ok, 0);
    }
    ret = 0x80220081;
    if (iob->i_unit == 0) {
        ret = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return ret;
}
#endif

#if FW_VERSION < 282
s32 func_000053EC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006440(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00007800 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 201
s32 func_000057C4(SceMScmHC *hc) {
    s32 var_a0;

    var_a0 = 0x80220081;
    if (hc->index == 0) {
        var_a0 = (D_00006F20 != 0) ? 0 : 0x80220083;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000057F0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006474);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_000064D8);

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmGetSlotPower);

INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmGetSlotState);

INCLUDE_ASM("nonmatchings/mscm_22F8", func_00006630);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mscm_22F8", func_000057F8);
#endif

#if FW_VERSION < 201
#include "k1_buf.h"

typedef struct {
    u32 pad0;
    s32 i_unit;
} MScmIob;

typedef struct {
    u8 pad0[0x16];
    u16 attr;
} MScmUidCB;

static inline void mscmIomanAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00007300, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline u8 mscmUidOk(MScmUidCB *cb) {
    s32 ok;
    if (k1IsUserMode()) {
#if FW_VERSION < 152
        ok = 0;
        if (cb->attr & 2) {
            ok = 1;
        }
#else
        if (cb->attr & 2) {
            ok = 1;
        } else {
            ok = 0;
        }
#endif
    } else {
        ok = 1;
    }
    return ok;
}

static inline s32 mscmCheckUid(SceUID uid) {
    MScmUidCB *cb;
    if (sceKernelGetUIDcontrolBlock(uid, &cb) != 0)
        return 0;
    return mscmUidOk(cb);
}

s32 _sceMScmIomanDevctl(MScmIob *iob, const char *devname, s32 cmd, void *indata, u32 inlen, void *outdata, u32 outlen) {
    s32 unit;
    s32 i;
    s32 oldDisp;

    unit = iob->i_unit;
#if FW_VERSION < 150
    mscmIomanAssert(iob != NULL, D_00006950, "_sceMScmIomanDevctl", 0x96);
#else
    mscmIomanAssert(iob != NULL, D_00006950, "_sceMScmIomanDevctl", 0x97);
#endif
    if (unit != 0) {
        return 0x80220081;
    }
    switch (cmd) {
    case 0x02025801:
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(outdata)) {
            return 0x80220081;
        }
        return sceMScmQueryMSCMStatus(unit, outdata);
    case 0x02025806:
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(outdata)) {
            return 0x80220081;
        }
        return sceMScmGetSlotState(&D_00006F14[unit], outdata);
    case 0x0203D802:
        if (k1IsUserMode()) {
#if FW_VERSION == 100
            Kprintf("!!\n");
#endif
            return 0x80220081;
        }
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(indata)) {
            return 0x80220081;
        }
        if (!k1PtrOk(outdata)) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyEvf[unit][i] == 0) {
                SceUID evf = *(SceUID *)indata;
                g_notifyEvf[unit][i] = evf;
                if (g_slotStatus[unit] == 5) {
                    sceKernelSetEventFlag(evf, 1);
                }
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i >= 32) {
            return 0x80220082;
        }
        *(s32 *)outdata = i;
        return 0;
    case 0x0201D803:
        if (k1IsUserMode()) {
            return 0x80220081;
        }
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (*(u32 *)indata > 32) {
            return 0x80220081;
        }
        if (!k1PtrOk(indata)) {
            return 0x80220081;
        }
        if (!mscmCheckUid(g_notifyEvf[unit][*(u32 *)indata])) {
            return 0x80220081;
        }
        g_notifyEvf[unit][*(u32 *)indata] = 0;
        return 0;
    case 0x02015804:
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outdata != NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(indata)) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyCb[unit][i] == 0) {
                SceUID cbid = *(SceUID *)indata;
                g_notifyCb[unit][i] = cbid;
                if (g_slotStatus[unit] == 5) {
                    if (sceKernelNotifyCallback(cbid, 1) == (s32)0x800201A1) {
                        g_notifyCb[unit][i] = 0;
                    }
                }
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) return 0;
        return 0x80220082;
    case 0x02015805:
        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outdata != NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(indata)) {
            return 0x80220081;
        }
        if (!mscmCheckUid(*(SceUID *)indata)) {
            return 0x80220081;
        }
        oldDisp = sceKernelSuspendDispatchThread();
        for (i = 0; i < 32; i++) {
            if (g_notifyCb[unit][i] == *(SceUID *)indata) {
                g_notifyCb[unit][i] = 0;
                break;
            }
        }
        sceKernelResumeDispatchThread(oldDisp);
        if (i < 32) return 0;
        return 0x80220081;
#if FW_VERSION >= 150
    case 0x0200D804: {
        s32 connected;
        s32 status;

        if (k1IsUserMode()) {
            return 0x80220081;
        }
        func_00005C8C(0, &connected);
        if (connected == 0) {
            return 0x80220084;
        }
        sceMScmQueryMSCMStatus(0, &status);
        if (status != 1 && status != 2) {
            return 0x80220086;
        }
        sceKernelSetEventFlag(g_mainEvf[0], 0x40000000);
        return 0;
    }
    case 0x02025808: {
        s32 mode;
        s32 ret;

        if (inlen < 4 || indata == NULL) {
            return 0x80220081;
        }
        if (outdata != NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(indata)) {
            return 0x80220081;
        }
        mode = *(s32 *)indata;
        if (mode != 1 && mode != 2) {
            return 0x80220081;
        }
        ret = 0x80220086;
        sceKernelPowerLock(0);
        if (D_00006F14[unit].unk280 == 0x400000) {
            D_00006F14[unit].unk27C = mode;
            ret = 0;
        }
        sceKernelPowerUnlock(0);
        return ret;
    }
    case 0x02015807:
        if (outlen < 4 || outdata == NULL) {
            return 0x80220081;
        }
        if (indata != NULL) {
            return 0x80220081;
        }
        if (!k1PtrOk(outdata)) {
            return 0x80220081;
        }
        sceKernelPowerLock(0);
        *(s32 *)outdata = D_00006F14[unit].unk27C;
        sceKernelPowerUnlock(0);
        return 0;
#endif
    default:
        return 0x80220081;
    }
}
#endif

#if FW_VERSION < 250
s32 func_000059CC(void) {
    return 0x80020325;
}

s32 func_000059D8(void) {
    return 0;
}

s32 func_000059E0(s32 n) {
    if (n >= 2) {
        return 0x80220081;
    }
    if (n != 1) {
        if (D_00007218 != 0) {
            return 0;
        }
        D_00007218 = 1;
        return sceIoAddDrv(&D_00006B10);
    }
    return sceIoAddDrv(&D_00006B24);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00005EE4(s32 n) {
    s32 ret = 0x80220081;

    if (n < 2) {
        if (n == 1) {
            ret = sceIoDelDrv(*(const char **)D_00006B24);
        } else {
            ret = 0;
            if (D_00007218 != 0) {
                D_00007218 = 0;
                ret = sceIoDelDrv(*(const char **)D_00006B10);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00005A44_v100(s32 n) {
    s32 ret = 0x80220081;

    if (n < 2) {
        if (n == 1) {
            ret = sceIoDelDrv(*(const char **)D_00006B24);
        } else {
            ret = 0;
            if (D_00007218 != 0) {
                D_00007218 = 0;
                ret = sceIoDelDrv(*(const char **)D_00006B10);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 250
s32 func_00005AA8(SceMScmHC *hc, s32 mode) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00005AD0(hc->index, mode);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005AA8(SceMScmHC *hc, s32 mode) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00006474(hc->index, mode);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
s32 func_00005AD0(s32 slot, u32 mode) {
    s32 ret;
    s32 clk;

    ret = 0x80220081;
    if (slot == 0) {
        switch (mode) {
        case 0:
            return 0;
        case 1:
            clk = 2;
            break;
        case 2:
            clk = 0;
            break;
        case 3:
            clk = 1;
            break;
        default:
            return 0x80220081;
        }
        sceSysregMsifClkSelect(slot, clk);
        ret = 0;
    }
    return ret;
}

s32 func_00005B3C(SceMScmHC *hc, s32 *out) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_00005B64(hc->index, out);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005B3C(SceMScmHC *hc, s32 *out) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = func_000064D8(hc->index, out);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
s32 func_00005B64(s32 slot, s32 *out) {
    s32 intr;
    u32 v;
    s32 ret = 0x80220081;

    if (slot == 0) {
        intr = sceKernelCpuSuspendIntr();
        v = *(volatile u32 *)0xBC10005C & 3;
        sceKernelCpuResumeIntr(intr);
        switch (v) {
        case 2:
            *out = 1;
            break;
        case 1:
            *out = 3;
            break;
        case 0:
            *out = 2;
            break;
        default:
            ret = 0xC0220000;
            goto end;
        }
        ret = 0;
    }
end:
    return ret;
}

s32 sceMScmSetPullDownRegByDesc(SceMScmHC *hc, s32 on) {
    s32 var_v0;

    var_v0 = 0x80220081;
    if (hc != NULL) {
        var_v0 = sceMScmSetPullDownReg(hc->index, on);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", sceMScmSetPullDownRegByDesc);
#endif

#if FW_VERSION < 282
s32 sceMScmSetPullDownReg(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysreg_driver_55B18B84(slot);
        } else {
            sceSysreg_driver_2112E686(slot);
        }
        ret = 0;
    }
    return ret;
}

s32 func_00005C58(s32 slot) {
    if (slot != 0) {
        return 0x80220081;
    }
    sceSysregMsifAcquireConnectIntr(slot, 3);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_00005C8C(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
#if FW_VERSION >= 201
        if (D_00006F0C == 1) {
#else
        if (D_00006F0C != 0) {
#endif
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005C8C(s32 slot, s32 *out) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
#if FW_VERSION >= 201
        if (D_000077EC == 1) {
#else
        if (D_000077EC != 0) {
#endif
            *out = 0;
        } else {
            *out = sceSysregMsifGetConnectStatus(slot);
        }
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 250
s32 func_00005CE4(s32 slot, s32 *a, s32 *b) {
    s32 ret;
    u32 v;

    ret = 0x80220081;
    if (slot == 0) {
        v = sceSysregMsifQueryConnectIntr(slot);
        *a = v & 1;
        ret = 0;
        *b = (v >> 1) & 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005CE4);
#endif

#if FW_VERSION < 282
s32 sceMScmSetSlotPower(SceMScmHC *hc, s32 on) {
    switch (hc->index) {
    case 0:
        sceSysconCtrlMsPower(on != 1);
        return 0;
    case 1:
        sceSysconCtrlWlanPower(on != 1);
        return 0;
    }
    return 0x80220081;
}
#endif

#if FW_VERSION < 250
s32 sceMScmGetSlotPower(SceMScmHC *hc, s32 *out) {
    s32 v;

    switch (hc->index) {
    case 0:
        v = sceSysconGetMsPowerCtrl();
        break;
    case 1:
        v = sceSysconGetWlanPowerStatus();
        break;
    default:
        *out = 1;
        return 0;
    }
    if (v != 0) {
        *out = 2;
    } else {
        *out = 1;
    }
    return 0;
}

s32 sceMScmGetSlotState(SceMScmHC *hc, s32 *out) {
    s32 st;
    s32 ret;

    ret = func_00005C8C(hc->index, &st);
    if (ret >= 0) {
        if (st != 0) {
            *out = 1;
        } else {
            *out = 2;
        }
        return 0;
    }
    return ret;
}

s32 func_00005E58(s32 slot, s32 on) {
    s32 ret;

    ret = 0x80220081;
    if (slot == 0) {
        if (on != 0) {
            sceSysregMsifClkEnable(slot);
            sceSysregMsifBusClockEnable(0);
        } else {
            sceSysregMsifClkDisable(slot);
            sceSysregMsifBusClockDisable(0);
        }
        ret = 0;
    }
    return ret;
}

s32 func_00005EB0(s32 slot) {
    s32 var_v1;

    var_v1 = 0x80220081;
    if (slot == 0) {
        sceSysregMsifResetEnable(slot);
        sceSysregMsifResetDisable(0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mscm_22F8", func_00005EB0);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00007128);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00007190);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000071E8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_000068A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00006E10);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00006E18);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_0000725C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00006E2C);

INCLUDE_RODATA("nonmatchings/mscm_22F8", D_00006E34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mscm_22F8", D_0000728C);
#endif
