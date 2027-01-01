/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

/* the non-standard return type (void) is inferred from code generation: with a result, the
   argument order in func_00011A08 is another */
void memcpy(void *dst, const void *src, u32 n);

s32 func_00016010(u16 key) {
    u32 i;

    for (i = 0; i < 5; i++) {
        if (D_000190C4[i].key == key)
            break;
    }
    if (i < 5)
        return D_000190C4[i].val;
    return -1;
}

#if FW_VERSION < 201
s32 func_000117D8(SceWlanMac *mac, u8 *buf, u32 max, s16 *out) {
    SceWlanMlmeSync *s = mac->sync;
    u32 timeout = 100000;
    u32 bits;
    s32 n;

    if (sceKernelWaitEventFlag(s->evf34, 2, 1, &bits, (timeout != 0) ? &timeout : NULL) < 0)
        return 0;
    sceKernelClearEventFlag(s->evf34, ~2);
    n = func_0000F550(mac, buf, max);
    if (n <= 0) {
        n = 0;
    } else if (out != NULL) {
        out[0] = buf[2];
        out[1] = (s8)(-((~buf[6] & 0x1F) * 4) - 24);
    }
    return n;
}

s32 func_000118BC(SceWlanMac *mac, s32 idx, void *dst, u32 len, u32 *out) {
    SceWlanMlmeSync *s = mac->sync;
    SceWlanBssEnt *e;

    sceKernelWaitSema(s->sema3C, 1, NULL);
    e = mac->bss[idx];
    if (out != NULL && out[0] >= 8)
        out[1] = e->flags;
    e->flags &= ~1;
    memcpy(dst, e->info + 0x10, len);
    sceKernelSignalSema(s->sema3C, 1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00016060(SceWlanMac *m, u8 *addr) {
    s32 i;

    for (i = 0; i < m->nAddrs; i++) {
        if (memcmp(m->bss[i], addr, 6) == 0)
            return i;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00016060);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00013D64);
#endif

#if FW_VERSION < 201
/* 802.11 chip firmware and the helper that loads it (names inferred) */
extern const u8 s_fwHelper[0x73C];
#if FW_VERSION == 100
extern const u8 s_firmware[0x15FDC];
#elif FW_VERSION < 150
extern const u8 s_firmware[0x15FD8];
#else
extern const u8 s_firmware[0x161F4];
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000B194(u8 *p, s32 len);

/* Download the helper and the firmware into the chip and wait until the firmware runs. */
s32 func_00011E64(SceWlanMac *mac) {
    u8 chipId[0x10];
    u32 cmdBuf[4];
    u8 reg20;
    u16 reg22;
    u8 reg24;
    u16 chunkReq;               /* bytes the helper asks for; bit 0: send the last block again */
    s32 magic;
    s32 ret = 0;
    const u8 *fw;
    u32 fwSize;
    const u8 *helper;
    s32 helperSize;
    s32 chunk = 0x600;
    SceWlanMlmeSync *mlme = mac->sync;
    s32 off;
    u32 fwOff;
    s32 tries;

    sceKernelWaitSema(mlme->buf->sema, 1, NULL);
    func_000090E8(mac, 0x22, chipId);
    if (chipId[0] != 0x24)
        return -1;
    fw = s_firmware;
    fwSize = sizeof(s_firmware);
    helper = s_fwHelper;
    helperSize = sizeof(s_fwHelper);
    if (mac->flags & 0x20) {
        func_0000970C(mac, 0);
    }
    if (helper != NULL) {
        off = 0;
        do {
            s32 rem = helperSize - off;

            if (rem < chunk) {
                chunk = rem;
            }
            mlme->fwBuf = func_0000840C(mac->sc, chunk);
            memcpy(mlme->fwBuf, helper + off, chunk);
            func_0000B194(mlme->fwBuf, chunk);
            if (func_0000C488(mac, mlme->fwBuf, chunk) != 0) {
                func_000067B8(mac->sc, mlme->fwBuf);
                ret = -1;
                mlme->fwBuf = NULL;
                break;
            }
            off += chunk;
            func_000067B8(mac->sc, mlme->fwBuf);
            mlme->fwBuf = NULL;
            sceKernelDelayThread(20000);
        } while (off < (s32)sizeof(s_fwHelper));
        if (ret < 0)
            goto unlock;
        reg22 = 0;
        cmdBuf[0] = 0;
        cmdBuf[1] = 0;
        cmdBuf[2] = 0;
        cmdBuf[3] = 0;
        func_000068B4(mac, 1);
        func_0000AF9C(mac, 0x44, &reg22);
        {
            SceWlanMlmeSync *sync = mac->sync;
            u32 timeout = 10000;
            u32 bits;

            if (sceKernelWaitEventFlag(sync->evf34, 4, 1, &bits, (timeout != 0) ? &timeout : NULL) != 0) {
                func_000090E8(mac, 0x54, &reg24);
                while (!(reg24 & 4)) {
                    reg24 = 4;
                    func_00009160(mac, 0x56, &reg24);
                    if (func_0000AE60(mac, 10) == -1)
                        goto checkRet;
                    if (func_0000ACEC(mac) != 0) {
                        func_000090E8(mac, 0x54, &reg24);
                    }
                }
                reg24 = (u8)~4;
                func_00009160(mac, 0x54, &reg24);
            }
            sceKernelClearEventFlag(sync->evf34, ~4);
        }
        if (func_0000A294(mac, 0x100, 0x10, cmdBuf) >= 0) {
            reg20 = 8;
            func_00009160(mac, 0x56, &reg20);
            func_000068B4(mac, 3);
        }
checkRet:
        if (ret < 0)
            goto unlock;
    }
    tries = 10000;
    do {
        if (func_00008914(mac, 0x4C, &chunkReq) < 0) {
            ret = -1;
            goto unlock;
        }
        sceKernelDelayThread(20000);
        if (chunkReq != 0)
            break;
    } while (--tries != 0);
    if (tries == 0) {
        ret = -1;
    } else {
        chunkReq &= ~1;
        fwOff = 0;
        while (fwOff < fwSize) {
            u32 len = chunkReq;
            u32 rem = fwSize - fwOff;

            if (rem < len) {
                len = rem;
            }
            mlme->fwBuf = func_0000840C(mac->sc, len);
            memset(mlme->fwBuf, 0, len);
            memcpy(mlme->fwBuf, fw + fwOff, len);
            func_0000B194(mlme->fwBuf, len);
            if (func_0000C488(mac, mlme->fwBuf, len) != 0) {
                func_000067B8(mac->sc, mlme->fwBuf);
                ret = -1;
                mlme->fwBuf = NULL;
                goto unlock;
            }
            func_000067B8(mac->sc, mlme->fwBuf);
            mlme->fwBuf = NULL;
            sceKernelDelayThread(1200);
            if (func_00008914(mac, 0x4C, &chunkReq) < 0) {
                ret = -1;
                goto unlock;
            }
            if (chunkReq == 0)
                break;
            if (chunkReq & 1) {
                chunkReq &= ~1;
                len = 0;
            }
            fwOff += len;
        }
    }
    if (ret < 0)
        goto unlock;
    for (tries = 0; tries < 0x100; tries++) {
        if (func_00008A10(mac, 0x4A, &magic) < 0) {
            ret = -1;
            break;
        }
        if (magic == 0x46554755) { /* "UGUF" */
            ret = 0;
            break;
        }
        sceKernelDelayThread(20000);
    }
    if (tries >= 0x100) {
        ret = -1;
    }
unlock:
    sceKernelSignalSema(mac->sync->buf->sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00011E64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000122C8(SceWlanMac *mac, u32 *out) {
    SceWlanMlmeSync *sync = mac->sync;
    u8 v[2];
    s32 ret;
    s32 intr;

    for (;;) {
        if (mac->flags & 1) {
            ret = func_0000ADB0(mac, 0x32);
        } else {
            ret = func_0000AE60(mac, 0x32);
            if (ret != 0 && func_0000ACEC(mac) == 0)
                continue;
        }
        if (ret == -3)
            return 0;
        ret = func_000090E8(mac, 0x54, (s8 *)&v[1]);
        if (ret < 0) {
            ret = -1;
            break;
        }
        if (v[1] == 0)
            continue;
        if (!(sync->flags & 1) && (s8)v[1] < 0) {
            intr = sceKernelCpuSuspendIntr();
            sync->flags |= 1;
            sceKernelCpuResumeIntr(intr);
            sceKernelSetEventFlag(sync->evf34, 0x80);
        }
        if (v[1] & 0x1F)
            break;
        if (v[1] == 0)
            continue;
        v[0] = ~v[1];
        func_00009160(mac, 0x54, &v[0]);
    }
    *out = v[1];
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_000122C8);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_000143E4);
#endif

#if FW_VERSION < 150
void func_0000B194(u8 *p, s32 len);

/* Download the helper and the firmware into the chip and wait until the firmware runs. */
s32 func_00011A08(SceWlanMac *mac) {
    u8 chipId[0x10];
    u32 cmdBuf[4];
    u8 reg20;
    u16 reg22;
    u8 reg24;
    u16 chunkReq;               /* bytes the helper asks for; bit 0: send the last block again */
    s32 magic;
    s32 ret = 0;
    const u8 *fw;
    u32 fwSize;
    const u8 *helper;
    s32 helperSize;
    s32 chunk = 0x600;
    s32 off;
    u32 fwOff;
    void *buf;
    s32 tries;

    sceKernelWaitSema(mac->sync->buf->sema, 1, NULL);
    func_000090E8(mac, 0x22, chipId);
    if (chipId[0] != 0x24)
        return -1;
    fw = s_firmware;
    fwSize = sizeof(s_firmware);
    helper = s_fwHelper;
    helperSize = sizeof(s_fwHelper);
    if (mac->flags & 0x20) {
        func_00009348(mac, 0);
    }
    if (helper != NULL) {
        off = 0;
        do {
            s32 rem = helperSize - off;

            if (rem < chunk) {
                chunk = rem;
            }
            buf = func_0000840C(mac->sc, chunk);
            memcpy(buf, helper + off, chunk);
            func_0000B194(buf, chunk);
            if (func_0000C488(mac, buf, chunk) != 0) {
                ret = -1;
                break;
            }
            off += chunk;
            func_000067B8(mac->sc, buf);
            sceKernelDelayThread(20000);
        } while (off < (s32)sizeof(s_fwHelper));
        if (ret < 0)
            goto unlock;
        reg22 = 0;
        cmdBuf[0] = 0;
        cmdBuf[1] = 0;
        cmdBuf[2] = 0;
        cmdBuf[3] = 0;
        func_000068B4(mac, 1);
        func_0000AF9C(mac, 0x44, &reg22);
        {
            SceWlanMlmeSync *sync = mac->sync;
            u32 timeout = 10000;
            u32 bits;

            if (sceKernelWaitEventFlag(sync->evf34, 4, 1, &bits, (timeout != 0) ? &timeout : NULL) != 0) {
                func_000090E8(mac, 0x54, &reg24);
                while (!(reg24 & 4)) {
                    reg24 = 4;
                    func_00009160(mac, 0x56, &reg24);
                    if (func_0000AE60(mac, 10) == -1)
                        goto checkRet;
                    if (func_0000ACEC(mac) != 0) {
                        func_000090E8(mac, 0x54, &reg24);
                    }
                }
                reg24 = (u8)~4;
                func_00009160(mac, 0x54, &reg24);
            }
            sceKernelClearEventFlag(sync->evf34, ~4);
        }
        if (func_0000A294(mac, 0x100, 0x10, cmdBuf) >= 0) {
            reg20 = 8;
            func_00009160(mac, 0x56, &reg20);
            func_000068B4(mac, 3);
        }
checkRet:
        if (ret < 0)
            goto unlock;
    }
    tries = 10000;
    do {
        func_00008914(mac, 0x4C, &chunkReq);
        sceKernelDelayThread(20000);
        if (chunkReq != 0)
            break;
    } while (--tries != 0);
    if (tries == 0) {
        ret = -1;
    } else {
        chunkReq &= ~1;
        fwOff = 0;
        while (fwOff < fwSize) {
            u32 len = chunkReq;
            u32 rem = fwSize - fwOff;

            if (rem < len) {
                len = rem;
            }
            buf = func_0000840C(mac->sc, len);
            memset(buf, 0, len);
            memcpy(buf, fw + fwOff, len);
            func_0000B194(buf, len);
            if (func_0000C488(mac, buf, len) != 0) {
                ret = -1;
                goto unlock;
            }
            func_000067B8(mac->sc, buf);
            sceKernelDelayThread(1200);
            func_00008914(mac, 0x4C, &chunkReq);
            if (chunkReq == 0)
                break;
            if (chunkReq & 1) {
                chunkReq &= ~1;
                len = 0;
            }
            fwOff += len;
        }
    }
    if (ret < 0)
        goto unlock;
    for (tries = 0; tries < 0x100; tries++) {
        func_00008A10(mac, 0x4A, &magic);
        if (magic == 0x46554755) /* "UGUF" */
            break;
        sceKernelDelayThread(20000);
    }
    if (tries >= 0x100) {
        ret = -1;
    }
unlock:
    sceKernelSignalSema(mac->sync->buf->sema, 1);
    return ret;
}

s32 func_00011E2C(SceWlanMac *mac) {
    SceWlanMlmeSync *sync = mac->sync;
    u8 v[2];
    s32 ret;
    s32 intr;

    for (;;) {
        if (mac->flags & 1) {
            ret = func_0000ADB0(mac, 0x32);
        } else {
            ret = func_0000AE60(mac, 0x32);
            if (ret != 0 && func_0000ACEC(mac) == 0)
                continue;
        }
        if (ret == -3)
            return 0;
        func_000090E8(mac, 0x54, (s8 *)&v[0]);
        if (v[0] == 0)
            continue;
        if (!(sync->flags & 1) && (s8)v[0] < 0) {
            intr = sceKernelCpuSuspendIntr();
            sync->flags |= 1;
            sceKernelCpuResumeIntr(intr);
            sceKernelSetEventFlag(sync->evf34, 0x80);
        }
        if (v[0] & 0x1F)
            return v[0];
        if (v[0] == 0)
            continue;
        v[1] = ~v[0];
        func_00009160(mac, 0x54, &v[1]);
    }
}
#endif

#if FW_VERSION == 100
s32 func_00011F5C(SceWlanMac *mac) {
    SceWlanSoftc *sc = mac->sc;
    SceWlanMlmeSync *sync = mac->sync;
    s32 val;

    func_00008A10(mac, 0x4E, &val);
    switch (((u32)val - 0x10000000) >> 16) {
    case 0x20:
    case 0xA0:
        if (sync->flags & 4) {
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 3);
            }
        }
        func_00002BC8(sc, 1);
        if ((((u32)val - 0x10000000) >> 16) == 0x20) {
            break;
        }
        /* fallthrough */
    case 0x80:
        if (sync->flags & 4) {
            func_00010A58(mac);
            sync->unk74 = 0;
            func_00010F6C((SceWlanMac250 *)(mac));
        } else {
            mac->unk168 = 1;
            sync->unk30 = 3;
            if (sceKernelPollEventFlag(sync->evf38, 0x400, 1, NULL) != 0) {
                func_00002B40(sc);
                sceKernelSetEventFlag(sync->evf38, 0x400);
            }
        }
        break;
    case 0x40:
    case 0xC0:
        if (sync->flags & 4) {
            s32 f0;

            sceKernelClearEventFlag(sync->evf38, ~0x400);
            if (sceKernelPollEventFlag(sync->evf34, 0x100, 1, NULL) == 0) {
                sceKernelClearEventFlag(sync->evf34, ~0x100);
                sync->reqResult = func_0000F7A0(mac, sync->reqType, sync->reqData);
                sceKernelSetEventFlag(sync->evf34, 0x200);
            }
            sync->unk74 = -1;
            sync->unk6C = 0;
            sync->unk70 = 0;
            f0 = mac->unkF0;
            sync->unk30 = 2;
            if (f0 != 0) {
                s32 good = 0;
                s32 total = mac->unk104 + 1;
                mac->unk104 = total;
                if (total >= (s32)mac->unkF4[0]) {
                    s32 i;
                    for (i = 0; i < mac->nAddrs; i++) {
                        if (i == mac->unkD2) {
                            continue;
                        }
                        if (((mac->unk148 >> i) & 1) == 0) {
                            if (mac->unk108[i] > 0) {
                                mac->unk148 |= 1 << i;
                                mac->unk108[i] = 0;
                            }
                        } else {
                            s32 loss = ((mac->unk104 - mac->unk108[i]) * 100) / mac->unk104;
                            if (loss < 0) {
                                loss = 0;
                            }
                            if (loss >= (s32)mac->unkF4[1]) {
                                mac->unk14A |= 1 << i;
                            }
                            mac->unk108[i] = 0;
                            if (loss <= (s32)mac->unkF4[2]) {
                                good++;
                            }
                        }
                    }
                    if (good == mac->nAddrs - 1) {
                        mac->unk158++;
                        if ((s32)mac->unk158 >= (s32)mac->unkF4[3]) {
                            if ((s32)mac->unk14C > 0) {
                                mac->unk14C--;
                            }
                            mac->unk158 = 0;
                        }
                    } else {
                        mac->unk158 = 0;
                    }
                    mac->unk104 = 0;
                }
            }
            sceKernelSetEventFlag(sync->evf38, 0x200);
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 1);
            }
        } else {
            mac->unk168 = 0;
            sync->unk30 = 2;
            if (sceKernelPollEventFlag(sync->evf38, 0x200, 1, NULL) != 0) {
                func_00002B84(sc);
                sceKernelSetEventFlag(sync->evf38, 0x200);
            }
        }
        break;
    case 0x00:
    case 0x08:
    case 0x10:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00011F5C(SceWlanMac *mac) {
    SceWlanSoftc *sc = mac->sc;
    SceWlanMlmeSync *sync = mac->sync;
    s32 val;

    func_00008A10(mac, 0x4E, &val);
    switch (((u32)val - 0x10000000) >> 16) {
    case 0x20:
    case 0xA0:
        if (sync->flags & 4) {
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 3);
            }
        } else {
            mac->unk168 = 0;
            sync->unk30 = 2;
            if (sceKernelPollEventFlag(sync->evf38, 0x200, 1, NULL) != 0) {
                sceKernelSetEventFlag(sync->evf38, 0x200);
            }
        }
        func_00002BC8(sc, 1);
        if ((((u32)val - 0x10000000) >> 16) == 0x20) {
            break;
        }
        /* fallthrough */
    case 0x80:
        if (sync->flags & 4) {
            func_00010A58(mac);
            sync->unk74 = 0;
            func_00010F6C((SceWlanMac250 *)(mac));
        } else {
            mac->unk168 = 1;
            sync->unk30 = 3;
            if (sceKernelPollEventFlag(sync->evf38, 0x400, 1, NULL) != 0) {
                func_00002B40(sc);
                sceKernelSetEventFlag(sync->evf38, 0x400);
            }
        }
        break;
    case 0x40:
    case 0xC0:
        if (sync->flags & 4) {
            s32 f0;

            sceKernelClearEventFlag(sync->evf38, ~0x400);
            if (sceKernelPollEventFlag(sync->evf34, 0x100, 1, NULL) == 0) {
                sceKernelClearEventFlag(sync->evf34, ~0x100);
                sync->reqResult = func_0000F7A0(mac, sync->reqType, sync->reqData);
                sceKernelSetEventFlag(sync->evf34, 0x200);
            }
            sync->unk74 = -1;
            sync->unk6C = 0;
            sync->unk70 = 0;
            f0 = mac->unkF0;
            sync->unk30 = 2;
            if (f0 != 0) {
                s32 good = 0;
                s32 total = mac->unk104 + 1;
                mac->unk104 = total;
                if (total >= (s32)mac->unkF4[0]) {
                    s32 i;
                    for (i = 0; i < mac->nAddrs; i++) {
                        if (i == mac->unkD2) {
                            continue;
                        }
                        if (((mac->unk148 >> i) & 1) == 0) {
                            if (mac->unk108[i] > 0) {
                                mac->unk148 |= 1 << i;
                                mac->unk108[i] = 0;
                            }
                        } else {
                            s32 loss = ((mac->unk104 - mac->unk108[i]) * 100) / mac->unk104;
                            if (loss < 0) {
                                loss = 0;
                            }
                            if (loss >= (s32)mac->unkF4[1]) {
                                mac->unk14A |= 1 << i;
                            }
                            mac->unk108[i] = 0;
                            if (loss <= (s32)mac->unkF4[2]) {
                                good++;
                            }
                        }
                    }
                    if (good == mac->nAddrs - 1) {
                        mac->unk158++;
                        if ((s32)mac->unk158 >= (s32)mac->unkF4[3]) {
                            if ((s32)mac->unk14C > 0) {
                                mac->unk14C--;
                            }
                            mac->unk158 = 0;
                        }
                    } else {
                        mac->unk158 = 0;
                    }
                    mac->unk104 = 0;
                }
            }
            sceKernelSetEventFlag(sync->evf38, 0x200);
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 1);
            }
        } else {
            mac->unk168 = 0;
            sync->unk30 = 2;
            if (sceKernelPollEventFlag(sync->evf38, 0x200, 1, NULL) != 0) {
                func_00002B84(sc);
                sceKernelSetEventFlag(sync->evf38, 0x200);
            }
        }
        break;
    case 0x00:
    case 0x08:
    case 0x10:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00011F5C(SceWlanMac *mac) {
    SceWlanSoftc *sc = mac->sc;
    SceWlanMlmeSync *sync = mac->sync;
    s32 val;

    func_00008A10(mac, 0x4E, &val);
    switch (((u32)val - 0x10000000) >> 16) {
    case 0x20:
    case 0xA0:
        if (sync->flags & 4) {
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 3);
            }
        } else {
            mac->unk168 = 0;
            sync->unk30 = 2;
            if (sceKernelPollEventFlag(sync->evf38, 0x200, 1, NULL) != 0) {
                sceKernelSetEventFlag(sync->evf38, 0x200);
            }
        }
        func_00002BC8(sc, 1);
        if ((((u32)val - 0x10000000) >> 16) == 0x20) {
            break;
        }
        /* fallthrough */
    case 0x80:
        if (sync->flags & 4) {
            func_00010A58(mac);
            sync->unk74 = 0;
            func_00010F6C((SceWlanMac250 *)(mac));
        } else {
            mac->unk168 = 1;
            sync->unk30 = 3;
            if (sceKernelPollEventFlag(sync->evf38, 0x400, 1, NULL) != 0) {
                func_00002B40(sc);
                sceKernelSetEventFlag(sync->evf38, 0x400);
            }
        }
        break;
    case 0x40:
    case 0xC0:
        if (sync->flags & 4) {
            s32 f0;

            sceKernelClearEventFlag(sync->evf38, ~0x400);
            if (sceKernelPollEventFlag(sync->evf34, 0x100, 1, NULL) == 0) {
                sceKernelClearEventFlag(sync->evf34, ~0x100);
                sync->reqResult = func_0000FC6C(mac, sync->reqType, sync->reqData);
                sceKernelSetEventFlag(sync->evf34, 0x200);
            }
            sync->unk74 = -1;
            sync->unk6C = 0;
            sync->unk70 = 0;
            f0 = mac->unkF0;
            sync->unk30 = 2;
            if (f0 != 0) {
                s32 good = 0;
                s32 total = mac->unk104 + 1;
                mac->unk104 = total;
                if (total >= (s32)mac->unkF4[0]) {
                    s32 i;
                    for (i = 0; i < mac->nAddrs; i++) {
                        if (i == mac->unkD2) {
                            continue;
                        }
                        if (((mac->unk148 >> i) & 1) == 0) {
                            if (mac->unk108[i] > 0) {
                                mac->unk148 |= 1 << i;
                                mac->unk108[i] = 0;
                            }
                        } else {
                            s32 loss = ((mac->unk104 - mac->unk108[i]) * 100) / mac->unk104;
                            if (loss < 0) {
                                loss = 0;
                            }
                            if (loss >= (s32)mac->unkF4[1]) {
                                mac->unk14A |= 1 << i;
                            }
                            mac->unk108[i] = 0;
                            if (loss <= (s32)mac->unkF4[2]) {
                                good++;
                            }
                        }
                    }
                    if (good == mac->nAddrs - 1) {
                        mac->unk158++;
                        if ((s32)mac->unk158 >= (s32)mac->unkF4[3]) {
                            if ((s32)mac->unk14C > 0) {
                                mac->unk14C--;
                            }
                            mac->unk158 = 0;
                        }
                    } else {
                        mac->unk158 = 0;
                    }
                    mac->unk104 = 0;
                }
            }
            sceKernelSetEventFlag(sync->evf38, 0x200);
            if (sc->gpCallback > 0) {
                sceKernelNotifyCallback(sc->gpCallback, 1);
            }
        } else {
            mac->unk168 = 0;
            sync->unk30 = 2;
            if (sceKernelPollEventFlag(sync->evf38, 0x200, 1, NULL) != 0) {
                func_00002B84(sc);
                sceKernelSetEventFlag(sync->evf38, 0x200);
            }
        }
        break;
    case 0x00:
    case 0x08:
    case 0x10:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00012630(SceWlanMac *mac, SceWlanMlmeMsg *msg, void *data);
s32 func_00017048(SceWlanMac *mac, s32 mode, u32 *arg);

s32 func_000122B8(SceWlanMac *mac, s32 type, u32 *data) {
    void *rawMsg;
    u32 timeout;
    SceWlanMlmeMsg *msg;
    s32 cont;
    s32 ret = 0;

    do {
        timeout = 5000000;
        msg = NULL;
        if (type == 2) {
            u32 mask = data[0x30 / 4];
            s32 i = 0;
            s32 n = 0;
            for (; i < 14; i++) {
                if (mask & (1 << i)) {
                    n++;
                }
            }
            timeout += (data[0x2C / 4] + data[0x38 / 4] + data[0x34 / 4]) * n * 1000;
        }
        sceKernelReceiveMbx(mac->mbx, &rawMsg, &timeout);
        if (timeout != 0) {
            msg = rawMsg;
            if (type == msg->cmd) {
                ret = func_00012630(mac, msg, data);
                cont = 0;
            } else if ((type == 8 || type == 0xB) && msg->cmd == 0x202) {
                msg->cmd = type;
                ret = func_00012630(mac, msg, data);
                cont = 0;
            } else {
                if (msg->cmd == 2 && msg->buf != NULL) {
                    func_000067B8(mac->sc, msg->buf);
                }
                if (msg->cmd == 0x101 || msg->cmd == 0x102) {
                    func_000067B8(mac->sc, msg->buf18);
                }
                cont = 1;
            }
        } else {
            ret = func_00017048(mac, type, data);
            cont = 0;
        }
        if (msg != NULL) {
            func_000067B8(mac->sc, msg);
        }
    } while (cont != 0);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000122B8(SceWlanMac *mac, s32 type, u32 *data) {
    void *rawMsg;
    u32 timeout;
    SceWlanMlmeMsg *msg;
    s32 cont;
    s32 ret = 0;

    do {
        timeout = 5000000;
        msg = NULL;
        if (type == 2) {
            u32 mask = data[0x30 / 4];
            s32 i = 0;
            s32 n = 0;
            for (; i < 14; i++) {
                if (mask & (1 << i)) {
                    n++;
                }
            }
            timeout += (data[0x2C / 4] + data[0x38 / 4] + data[0x34 / 4]) * n * 1000;
        }
        sceKernelReceiveMbx(mac->mbx, &rawMsg, &timeout);
        if (timeout != 0) {
            msg = rawMsg;
            if (type == msg->cmd) {
                ret = func_00012630(mac, msg, data);
                cont = 0;
            } else if ((type == 8 || type == 0xB) && msg->cmd == 0x202) {
                msg->cmd = type;
                ret = func_00012630(mac, msg, data);
                cont = 0;
            } else if (msg->cmd == 0x80000001) {
                ret = func_00017048(mac, type, data);
                cont = 0;
            } else {
                if (msg->cmd == 2 && msg->buf != NULL) {
                    func_000067B8(mac->sc, msg->buf);
                }
                if (msg->cmd == 0x101 || msg->cmd == 0x102) {
                    func_000067B8(mac->sc, msg->buf18);
                }
                cont = 1;
            }
        } else {
            ret = func_00017048(mac, type, data);
            cont = 0;
        }
        if (msg != NULL) {
            func_000067B8(mac->sc, msg);
        }
    } while (cont != 0);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_000122B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_000160E0);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_000161A4);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_000161D0);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_00016780);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_000168E8);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_00016D98);
#endif

#if FW_VERSION < 201
s32 func_00016F70(SceWlanMac *mac, s32 kind, s32 *out) {
    SceWlanMlmeSync *s = mac->sync;
#if FW_VERSION >= 102
    u32 timeout;
#endif
    SceWlanMlmePsReq req;

    if (s->unk30 == 1) {
#if FW_VERSION >= 102
        timeout = 5000000;
        sceKernelWaitEventFlag(s->evf38, 0x200, 1, NULL, &timeout);
#else
        sceKernelWaitEventFlag(s->evf38, 0x200, 1, NULL, NULL);
#endif
    }
    if (kind != 0xC) {
        req.mode = 2;
        if (wlanMlmeRequest(mac, 0xC, &req) == 0 && func_000122B8(mac, 0xC, &req) == 0 && req.mode == 2)
            *out = 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00016F70);
#endif

#if FW_VERSION < 150
s32 func_00017048(SceWlanMac *mac, s32 mode, u32 *arg) {
    s32 ret = 0;

    switch (mode) {
    case 2:
        arg[0xF] = 0;
        ret = -2;
        break;
    case 3:
        ret = -2;
        break;
    case 4:
        ret = -2;
        break;
    case 6:
        sceKernelDelayThread(500000);
        ret = -2;
        break;
    case 7:
        sceKernelDelayThread(1000000);
        ret = -2;
        break;
    case 8:
        sceKernelDelayThread(100000);
        ret = -2;
        break;
    case 0xB:
        ret = -2;
        break;
    case 0x101:
    case 0x102:
        ret = -2;
        break;
    case 0x202:
        break;
    default:
        ret = -3;
        break;
    }
    func_0000C5E4(mac);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00017048(SceWlanMac *mac, s32 mode, u32 *arg) {
    s32 ret = 0;

    switch (mode) {
    case 2:
        arg[0xF] = 0;
        ret = -2;
        break;
    case 3:
        ret = -2;
        break;
    case 4:
        ret = -2;
        break;
    case 6:
        sceKernelDelayThread(500000);
        ret = -2;
        break;
    case 7:
        sceKernelDelayThread(1000000);
        ret = -2;
        break;
    case 8:
        sceKernelDelayThread(100000);
        ret = -2;
        break;
    case 0xB:
        ret = -2;
        break;
    case 0x101:
    case 0x102:
        ret = -2;
        break;
    case 0x202:
        break;
    default:
        ret = -2;
        break;
    }
    func_0000C5E4(mac);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 func_00017048(SceWlanMac *mac, s32 mode, u32 *arg) {
    s32 ret = 0;

    switch (mode) {
    case 2:
        arg[0xF] = 0;
        ret = -2;
        break;
    case 3:
        ret = -2;
        break;
    case 4:
        ret = -2;
        break;
    case 6:
        sceKernelDelayThread(500000);
        ret = -2;
        break;
    case 7:
        sceKernelDelayThread(1000000);
        ret = -2;
        break;
    case 8:
        sceKernelDelayThread(100000);
        ret = -2;
        break;
    case 0xB:
        ret = -2;
        break;
    case 0x101:
    case 0x102:
        ret = -2;
        break;
    case 0x202:
        break;
    default:
        ret = -2;
        break;
    }
    func_0000F370(mac);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00014C0C);

INCLUDE_ASM("nonmatchings/wlan_00011788", sceWlanDropCheck);

s32 sceWlanGetDropRate(s32 *arg0, s32 *arg1) {
    s32 var_a2;

    var_a2 = 0x80410003;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_a2 = 0;
        *arg0 = D_0002D7AC;
        *arg1 = D_0002D7B0;
    }
    return var_a2;
}

s32 sceWlanSetDropRate(u32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0x80410003;
    if (arg0 < 0x65U) {
        if (D_0002D7B4 == 0) {
            D_0002D7B4 = 1;
            func_000152F4(sceKernelGetSystemTimeLow());
        }
        temp_a0 = sceKernelCpuSuspendIntr();
        D_0002D7AC = (s32) arg0;
        D_0002D7B0 = arg1;
        D_0002D7B8 = 0;
        D_0002D7BC = 0;
        D_0002D7C0 = 0;
        D_0002D7C4 = 0;
        sceKernelCpuResumeIntr(temp_a0);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/wlan_00011788", func_000152F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00006278);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00006338);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006338(SceWlanSoftc250 *obj, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    M2C_UNK (*temp_v0)(void *, s32, s32, u32, s32);
    s32 var_s0;
    SceWlanMac250 *temp_s2;
    var_s0 = 0;
    temp_s2 = (SceWlanMac250 *)(obj->mac250);
    func_000022C0(obj);
    if ((obj->flags & 0x3800) != 0x800) {
        var_s0 = 0x80410D14;
    } else if ((temp_s2->nAddrs < arg1) || ((u32) temp_s2->txLen < arg3)) {
        var_s0 = 0x80410D13;
    } else if (sceWlanDropCheck() <= 0) {
        temp_v0 = temp_s2->gpSend;
        if (temp_v0 != NULL) {
            temp_v0(temp_s2, arg1, arg2, arg3, arg4);
        }
    }
    func_000022E4(obj);
    return var_s0;
}
#endif

#if FW_VERSION == 201
s32 func_000060FC(SceWlanSoftc *sc, void *arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret;

    func_000022C0(sc);
    ret = 0x80410D14;
    if (sc->flags & 0x800) {
        ret = 0x80410D13;
        if (mac->prevEstablish != NULL) {
            ret = mac->prevEstablish(mac, arg);
            if (ret < 0)
                ret = 0x80410D13;
        }
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_000060FC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/wlan_00011788", func_000156F8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000156F8(SceWlanSoftc250 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_v0)(void *, s32, s32);
    s32 temp_v0_2;
    s32 var_s0;
    SceWlanMac250 *temp_s2;

    temp_s2 = arg0->mac250;
    func_000022C0(arg0);
    var_s0 = 0x80410D14;
    if ((arg0->flags & 0x3800) == 0x800) {
        temp_v0 = temp_s2->prevEstablish;
        var_s0 = 0x80410D13;
        if (temp_v0 != NULL) {
            temp_v0_2 = temp_v0(temp_s2, arg1, arg2);
            var_s0 = (temp_v0_2 < 0) ? 0x80410D13 : temp_v0_2;
        }
    }
    func_000022E4(arg0);
    return var_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00006194(SceWlanSoftc *sc, SceWlanGPParam *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    s32 i;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF4[0] = in->unk0[0];
        mac->unkF4[1] = in->unk0[1];
        mac->unkF4[2] = in->unk0[2];
        mac->unkF4[3] = in->unk0[3];
        mac->unk154 = in->unk10;
        for (i = 0; i < 4; i++) {
            mac->unk160[i] = in->unk14[i];
            mac->unk164[i] = in->unk18[i];
        }
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/wlan_00011788", func_0001760C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00017E04(SceWlanSoftc *sc, s32 arg) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkF0 = arg;
        mac->unk104 = 0;
        memset(mac->unk108, 0, sizeof(mac->unk108));
        mac->unk148 = 0;
        mac->unk14A = 0;
        mac->unk14C = 0;
        mac->unk150 = sc->unkA2;
        mac->unk158 = 0;
        mac->unk15C = 0;
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION == 201
s32 func_00006458(SceWlanSoftc250 *arg0, SceWlanGPInfo *arg1) {
    SceWlanSoftc *sc = arg0;
    u32 *out = arg1;
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;
    u16 v;

    func_000022C0(sc);
    if ((sc->flags & 0x800) == 0) {
        ret = 0x80410D14;
    } else {
        out[0] = mac->unk14C;
        v = mac->unk14A;
        ((u16 *)out)[2] = v;
        if (mac->unk15C == 1)
            ((u16 *)out)[2] = v | (mac->unk15C << mac->unkD2);
    }
    func_000022E4(sc);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006458(SceWlanSoftc250 *arg0, SceWlanGPInfo *arg1) {
    s32 temp_v1;
    s32 var_s2;
    u16 temp_a0;
    SceWlanMac250 *temp_s1;
    var_s2 = 0;
    temp_s1 = (SceWlanMac250 *)(arg0->mac250);
    func_000022C0(arg0);
    if ((arg0->flags & 0x3800) != 0x800) {
        var_s2 = 0x80410D14;
    } else {
        temp_a0 = temp_s1->unk14A;
        arg1->unk0 = (s32) temp_s1->unk14C;
        temp_v1 = temp_s1->unk15C;
        arg1->unk4 = temp_a0;
        if (temp_v1 == 1) {
            arg1->unk4 = (u16) (temp_a0 | (temp_v1 << temp_s1->unkD2));
        }
    }
    func_000022E4(arg0);
    return var_s2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000064F0(SceWlanSoftc *sc, u16 *in) {
    SceWlanMac *mac = sc->mac;
    s32 ret = 0;

    func_000022C0(sc);
    if (sc->flags & 0x800) {
        ret = 0x80410D82;
    } else {
        mac->unkE8[0] = in[0];
        mac->unkE8[1] = in[1];
        mac->unkE8[2] = in[2];
    }
    func_000022E4(sc);
    return ret;
}

s32 func_00006574(SceWlanSoftc250 *arg0, SceWlanEtherAddr16 *arg1) {
    SceWlanMac250 *temp_s0;
    temp_s0 = (SceWlanMac250 *)(arg0->mac250);
    func_000022C0(arg0);
    arg1->h[0] = (u16) temp_s0->unkE8[0];
    arg1->h[1] = (u16) temp_s0->unkE8[1];
    arg1->h[2] = temp_s0->unkE8[2];
    func_000022E4(arg0);
    return 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/wlan_00011788", D_000190C4);

INCLUDE_RODATA("nonmatchings/wlan_00011788", D_0002ECD8);

INCLUDE_RODATA("nonmatchings/wlan_00011788", D_000190F8);
#endif

#if FW_VERSION < 201
/* results of the commands, written to the caller's buffer */
typedef struct {
    u32 unk0;
    u32 unk4;
    void *buf;
} SceWlanRxResult;

typedef struct {
    u8 unk0[0x3C];
    u32 unk3C;
    u32 unk40;
} SceWlanScanResult;

typedef struct {
    u32 unk0;
    u16 unk4;
} SceWlanJoinResult;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} SceWlanFwResult;

typedef struct {
    u16 reg;
    u32 val;
} SceWlanMacReg;

/* turns the device's reply into a result for the caller (0, or -1 / -2) */
s32 func_00012630(SceWlanMac *mac, SceWlanMlmeMsg *msg, void *data) {
    SceWlanMacReg req;
    SceWlanScanResult *scan;
    SceWlanRxResult *rx;
    SceWlanJoinResult *join;
    SceWlanFwResult *fw;
    SceWlanMacReg *reg;
    s32 ret = 0;
    u32 ver;
    u32 id;
    u32 value;
    u32 size;
    u16 reg16;

    switch (msg->cmd) {
    case 2:
        scan = data;
        req.reg = 0xA62C;
        req.val = 0;
        scan->unk3C = msg->arg;
        scan->unk40 = msg->arg2;
        func_00010364(mac, 0x20B, &req);
        break;
    case 3:
        switch (msg->status) {
        case 0:
            break;
        case 1:
            ret = -1;
            break;
        case 2:
            ret = -2;
            break;
        case 3:
            ret = -1;
            break;
        }
        break;
    case 7:
        if (msg->status != 0) {
            ret = -1;
            sceKernelDelayThread(1000000);
        } else {
            join = data;
            join->unk0 = msg->arg;
            join->unk4 = msg->arg2;
        }
        break;
#if FW_VERSION >= 150
    case 4:
    case 9:
    case 0xC:
    case 0xE:
    case 0x103:
    case 0x109:
    case 0x301:
        if (msg->status != 0) {
            ret = -1;
        }
        break;
#endif
    case 0x10B:
    case 0x10C:
        rx = data;
        rx->unk0 = msg->arg;
#if FW_VERSION < 150
        ret = 0;
#endif
        break;
    case 6:
        if (msg->status != 0) {
            ret = -1;
            sceKernelDelayThread(500000);
        }
        break;
    case 8:
#if FW_VERSION >= 152
        ret = msg->status == 0 ? 0 : -1;
#else
        if (msg->status != 0) {
            ret = -1;
        }
#endif
        sceKernelDelayThread(100000);
        break;
    case 0x105:
    case 0x106:
        fw = data;
        ver = (msg->arg >> 8) & 0xFF;
        id = msg->arg >> 16;
        fw->unk0 = 8;
        fw->unk1 = ver;
        fw->unk2 = id;
        break;
    case 0x107:
        ret = msg->status == 0 ? 0 : -1;
        break;
    case 0x108:
        if (msg->status == 0) {
            rx = data;
            rx->unk4 = msg->arg2;
        } else {
            ret = -1;
        }
        break;
    case 0x104:
    case 0x10A:
        if (msg->status == 0) {
            rx = data;
            rx->unk0 = msg->arg;
        } else {
            ret = -1;
        }
        break;
    case 0x102:
#if FW_VERSION >= 152
        if (msg->status != 0) {
            ret = -1;
        } else {
            rx = data;
            value = msg->arg;
            rx->unk4 = msg->arg2;
            size = msg->arg2;
            rx->unk0 = value;
            memcpy(rx->buf, msg->buf18, size);
        }
#else
        if (msg->status == 0) {
            rx = data;
            value = msg->arg;
            rx->unk4 = msg->arg2;
            size = msg->arg2;
            rx->unk0 = value;
            memcpy(rx->buf, msg->buf18, size);
        } else {
            ret = -1;
        }
#endif
        func_000067B8(mac->sc, msg->buf18);
        break;
    case 0x101:
#if FW_VERSION >= 152
        ret = msg->status == 0 ? 0 : -1;
#else
        if (msg->status != 0) {
            ret = -1;
        }
#endif
        func_000067B8(mac->sc, msg->buf18);
        break;
    case 0x20A:
    case 0x20C:
    case 0x20E:
        if (msg->status == 0) {
            reg = data;
            reg16 = msg->arg16;
            reg->val = msg->arg2;
            reg->reg = reg16;
            ret = 0;
        } else {
            ret = -1;
        }
        break;
#if FW_VERSION >= 150
    case 0xB:
        if (msg->status != 0) {
            ret = -1;
        }
        break;
#endif
    case 0x206:
    case 0x207:
        rx = data;
#if FW_VERSION >= 152
        ret = msg->status == 0 ? 0 : -1;
#else
        if (msg->status != 0) {
            ret = -1;
        }
#endif
        rx->unk0 = msg->arg;
        rx->unk4 = msg->arg2;
        break;
#if FW_VERSION >= 102
    case 0x302:
        if (msg->status != 0) {
            ret = -1;
        } else {
            req.reg = 0x2C;
            req.val = 0x58;
            func_00010364(mac, 0x20D, &req);
            req.reg = 0x2D;
            req.val = 2;
            func_00010364(mac, 0x20D, &req);
        }
        break;
#endif
#if FW_VERSION < 150
    case 4:
    case 9:
    case 0xC:
    case 0xE:
    case 0x103:
    case 0x109:
    case 0x204:
    case 0x301:
#if FW_VERSION == 100
    case 0x302:
#endif
        if (msg->status != 0) {
            ret = -1;
        }
        break;
    case 0xB:
        if (msg->status != 0) {
            ret = -1;
        }
        break;
#endif
    case 0x208:
    case 0x209:
        rx = data;
#if FW_VERSION >= 152
        ret = msg->status == 0 ? 0 : -1;
#else
        if (msg->status != 0) {
            ret = -1;
        }
#endif
        rx->unk0 = msg->arg;
        rx->unk4 = msg->arg2;
        break;
    case 0xA:
    case 0x10:
    case 0x202:
#if FW_VERSION == 100
    case 0x303:
#endif
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_0001712C);

INCLUDE_ASM("nonmatchings/wlan_00011788", sceWlanDropCheck);

s32 sceWlanGetDropRate(s32 *arg0, s32 *arg1) {
    s32 var_a2;

    var_a2 = 0x80410003;
    if (((arg0 == NULL) | (arg1 == NULL)) == 0) {
        var_a2 = 0;
        *arg0 = D_0001929C;
        *arg1 = D_000192A0;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 300
s32 sceWlanSetDropRate(u32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0x80410003;
    if (arg0 < 0x65U) {
        if (D_000194E4 == 0) {
            D_000194E4 = 1;
            func_00017880(sceKernelGetSystemTimeLow());
        }
        temp_a0 = sceKernelCpuSuspendIntr();
        D_0001929C = (s32) arg0;
        D_000192A0 = arg1;
        D_000192A8 = 0;
        D_000192AC = 0;
        D_000192B0 = 0;
        sceKernelCpuResumeIntr(temp_a0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 sceWlanSetDropRate(u32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0x80410003;
    if (arg0 < 0x65U) {
        if (D_000192A4 == 0) {
            D_000192A4 = 1;
            func_00017880(sceKernelGetSystemTimeLow());
        }
        temp_a0 = sceKernelCpuSuspendIntr();
        D_0001929C = (s32) arg0;
        D_000192A0 = arg1;
        D_000192A8 = 0;
        D_000192AC = 0;
        D_000192B0 = 0;
        D_000192B4 = 0;
        sceKernelCpuResumeIntr(temp_a0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017880);
#endif

#if FW_VERSION >= 300
s32 func_00017A3C(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    M2C_UNK (*temp_v0)(void *, s32, s32, u32, s32);
    s32 var_s0;
    SceWlanMac250 *temp_s2;
    var_s0 = 0;
    temp_s2 = arg0->mac282;
    func_00003114(arg0);
    if ((arg0->unk0 & 0x3800) != 0x800) {
        var_s0 = 0x80410D14;
    } else if ((temp_s2->nAddrs < arg1) || ((u32) temp_s2->txLen < arg3)) {
        var_s0 = 0x80410D13;
    } else if (sceWlanDropCheck() <= 0) {
        temp_v0 = temp_s2->gpSend;
        if (temp_v0 != NULL) {
            temp_v0(temp_s2, arg1, arg2, arg3, arg4);
        }
    }
    func_00003138(arg0);
    return var_s0;
}
#endif

#if FW_VERSION == 282
s32 func_00017A3C(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    M2C_UNK (*temp_v0)(void *, s32, s32, u32, s32);
    s32 var_s0;
    struct Unk_func_00017A3C_temp_s2 *temp_s2;

    var_s0 = 0;
    temp_s2 = arg0->unk184;
    func_00003114(arg0);
    if ((arg0->unk0 & 0x3800) != 0x800) {
        var_s0 = 0x80410D14;
    } else if ((temp_s2->unk10E < arg1) || ((u32) temp_s2->unk110 < arg3)) {
        var_s0 = 0x80410D13;
    } else if (sceWlanDropCheck() <= 0) {
        temp_v0 = temp_s2->unkD8;
        if (temp_v0 != NULL) {
            temp_v0(temp_s2, arg1, arg2, arg3, arg4);
        }
    }
    func_00003138(arg0);
    return var_s0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017B2C);
#endif

#if FW_VERSION >= 300
s32 func_00017BCC(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_v0)(void *, s32, s32);
    s32 temp_v0_2;
    s32 var_s0;
    SceWlanMac250 *temp_s2;

    temp_s2 = arg0->mac282;
    func_00003114(arg0);
    var_s0 = 0x80410D14;
    if ((arg0->unk0 & 0x3800) == 0x800) {
        temp_v0 = temp_s2->prevEstablish;
        var_s0 = 0x80410D13;
        if (temp_v0 != NULL) {
            temp_v0_2 = temp_v0(temp_s2, arg1, arg2);
            var_s0 = (temp_v0_2 < 0) ? 0x80410D13 : temp_v0_2;
        }
    }
    func_00003138(arg0);
    return var_s0;
}
#endif

#if FW_VERSION == 282
s32 func_00017BCC(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_v0)(void *, s32, s32);
    s32 temp_v0_2;
    s32 var_s0;
    struct Unk_func_00017BCC_temp_s2 *temp_s2;

    temp_s2 = arg0->unk184;
    func_00003114(arg0);
    var_s0 = 0x80410D14;
    if ((arg0->unk0 & 0x3800) == 0x800) {
        temp_v0 = temp_s2->unkE4;
        var_s0 = 0x80410D13;
        if (temp_v0 != NULL) {
            temp_v0_2 = temp_v0(temp_s2, arg1, arg2);
            var_s0 = (temp_v0_2 < 0) ? 0x80410D13 : temp_v0_2;
        }
    }
    func_00003138(arg0);
    return var_s0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017C7C);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017D40);

INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017E04);
#endif

#if FW_VERSION >= 300
s32 func_00017EA4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017EA4_1 *arg1) {
    s32 temp_v1;
    s32 var_s2;
    u16 temp_a0;
    SceWlanMac250 *temp_s1;
    var_s2 = 0;
    temp_s1 = arg0->mac282;
    func_00003114(arg0);
    if ((arg0->unk0 & 0x3800) != 0x800) {
        var_s2 = 0x80410D14;
    } else {
        temp_a0 = temp_s1->unk14A;
        arg1->unk0 = temp_s1->unk14C;
        temp_v1 = temp_s1->unk15C;
        arg1->unk4 = temp_a0;
        if (temp_v1 == 1) {
            arg1->unk4 = temp_a0 | (temp_v1 << temp_s1->unkD2);
        }
    }
    func_00003138(arg0);
    return var_s2;
}
#endif

#if FW_VERSION == 282
s32 func_00017EA4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017EA4_1 *arg1) {
    s32 temp_v1;
    s32 var_s2;
    u16 temp_a0;
    struct Unk_func_00017EA4_temp_s1 *temp_s1;

    var_s2 = 0;
    temp_s1 = arg0->unk184;
    func_00003114(arg0);
    if ((arg0->unk0 & 0x3800) != 0x800) {
        var_s2 = 0x80410D14;
    } else {
        temp_a0 = temp_s1->unk18E;
        arg1->unk0 = (s32) temp_s1->unk190;
        temp_v1 = temp_s1->unk1A0;
        arg1->unk4 = temp_a0;
        if (temp_v1 == 1) {
            arg1->unk4 = (u16) (temp_a0 | (temp_v1 << temp_s1->unk112));
        }
    }
    func_00003138(arg0);
    return var_s2;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/wlan_00011788", func_00017F40);
#endif

#if FW_VERSION >= 300
s32 func_00017FC4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017FC4_1 *arg1) {
    SceWlanMac250 *temp_s0;
    temp_s0 = arg0->mac282;
    func_00003114(arg0);
    arg1->unk0 = temp_s0->unkE8[0];
    arg1->unk2 = temp_s0->unkE8[1];
    arg1->unk4 = temp_s0->unkE8[2];
    func_00003138(arg0);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00017FC4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017FC4_1 *arg1) {
    struct Unk_func_00017FC4_temp_s0 *temp_s0;

    temp_s0 = arg0->unk184;
    func_00003114(arg0);
    arg1->unk0 = (u16) temp_s0->unk12C;
    arg1->unk2 = (u16) temp_s0->unk12E;
    arg1->unk4 = (u16) temp_s0->unk130;
    func_00003138(arg0);
    return 0;
}
#endif
