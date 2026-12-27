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

s32 func_000077C4(s32 err) {
    s32 ret;

    switch (err) {
    case 0:
        ret = 0;
        break;
    case 0x80220087:
    case 0x800201A8:
        ret = -4;
        break;
    case 0x80220088:
        ret = -2;
        break;
    case 0x80220089:
        ret = -3;
        break;
    case 0x8022008B:
        ret = -5;
        break;
    case 0x8022008C:
        ret = -6;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 func_00007850(s32 err) {
    switch (err) {
    case -1:
        err = 0x80220180;
        break;
    case -2:
        err = 0x80220088;
        break;
    case -3:
        err = 0x80220089;
        break;
    case -4:
        err = 0x80220087;
        break;
    case -5:
        err = 0x8022008B;
        break;
    case -6:
    case -7:
    case -8:
    case -9:
    case -10:
    case -11:
        err = 0x8022008C;
        break;
    case -12:
        err = 0x80220185;
        break;
    case -13:
        err = 0x80220186;
        break;
    case -14:
    case -15:
        err = 0x80220100;
        break;
    }
    return err;
}

s32 sceMSstorRegisterCLDMSelf(char *path) {
    D_00009A28.path = path;
    if (path != NULL) {
        D_00009A28.load = NULL;
        D_00009A28.unload = 0;
    }
    return sceMScmRegisterCLDM(&D_00009A28);
}

#if FW_VERSION < 152
s32 func_00007928(SceMSstorDev *dev, u32 lba, s32 count, void *buf) {
    s32 state;
    s32 ret;
    s32 retry = 2;

    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        ret = sceMScmIconLoadUcode(dev->hc, 0, D_0000931C, 0x3D);
        if (ret < 0) {
            return -1;
        }
        {
            u8 *reg = *(u8 **)dev->hc;
            *(volatile u16 *)(reg + 0x10) = count;
            *(volatile u16 *)(reg + 0x00) = 0xE0;
            __asm__ volatile("sync");
            *(volatile u8 *)(reg + 0x24) = 0x24;
        }
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = count >> 8;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = count;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 24;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 16;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba >> 8;
        *(volatile u8 *)(*(u8 **)dev->hc + 0x24) = lba;
        __asm__ volatile("sync");
        ret = sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if (ret == -13) {
                    dev->writable = 0;
                }
                if (ret >= -4 && ret <= -2) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        break;
                    }
                }
            }
        }
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            break;
        }
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (--retry != -1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00007928);
#endif

s32 func_00007B38(SceMSstorDev *dev, s32 lba, s32 count, void *buf) {
    SceMScmHCReg *reg;
    s32 retry;
    s32 ret;
    s32 state;

    retry = 2;
    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        sceMScmIconLoadUcode(dev->hc, 0, D_00009398, 0x3D);
        reg = dev->hc->reg;
        reg->unk10 = count;
        reg->unk0 = 0xE0;
        asm volatile("sync");
        reg->unk24 = 0x20;
        dev->hc->reg->unk24 = count >> 8;
        dev->hc->reg->unk24 = count;
        dev->hc->reg->unk24 = (u32)lba >> 24;
        dev->hc->reg->unk24 = (u32)lba >> 16;
        dev->hc->reg->unk24 = (u32)lba >> 8;
        dev->hc->reg->unk24 = lba;
        asm volatile("sync");
        ret = sceMScmStartReadDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if ((u32)(ret + 4) < 3) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        goto end;
                    }
                }
            }
        }
        retry--;
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            goto end;
        }
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
end:
    return ret;
}

s32 func_00007D38(SceMSstorDev *dev, s32 lba, s32 count, void *buf) {
    SceMScmHCReg *reg;
    s32 retry;
    s32 ret;
    s32 state;

    retry = 2;
    if (count <= 0) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        sceMScmIconLoadUcode(dev->hc, 0, D_00009414, 0x33);
        reg = dev->hc->reg;
        reg->unk10 = count;
        reg->unk0 = 0x90;
        asm volatile("sync");
        reg->unk24 = 0x21;
        dev->hc->reg->unk24 = count >> 8;
        dev->hc->reg->unk24 = count;
        dev->hc->reg->unk24 = (u32)lba >> 24;
        dev->hc->reg->unk24 = (u32)lba >> 16;
        dev->hc->reg->unk24 = (u32)lba >> 8;
        dev->hc->reg->unk24 = lba;
        asm volatile("sync");
        ret = sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, count << 9, 2, 4, (count << 10) + 0x1F3C6B);
        if (ret >= 0) {
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            } else {
                ret = func_000019C8(dev, 5000, 4);
                if (ret == -13) {
                    dev->writable = 0;
                }
                if ((u32)(ret + 4) < 3) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                } else {
                    ret = sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                    if (ret >= 0) {
                        goto end;
                    }
                }
            }
        }
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            goto end;
        }
        retry--;
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
end:
    return ret;
}

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00007F38);
#endif

#if FW_VERSION < 201
/* Build the logical -> physical table and the free block lists: read the extra data of every block after the
 * boot block (0x200 blocks per segment, skipping the initial bad blocks), resolve duplicates, erase the rest. */
s32 func_000080E4(SceMSstorDev *dev) {
    u8 extra[16];
    s32 seg;
    s32 numSegs;
    u16 *l2p;
    u16 lbnMin;
    u16 lbnMax;
    u8 *bad;
    u8 *extraTbl;
    s32 blk;
    s32 i;
    s32 num;
    u32 val;
    u8 flag;
    u8 *p;
    s32 j;
    s32 segEnd;
    s32 ret;
    s32 cnt;
    s32 n;
    u16 *freeBlk;

    blk = dev->unkC;
    if (blk == -1) {
        blk = dev->unk8;
    }
    blk++;
    numSegs = ((dev->boot[0x1A4] << 8) | dev->boot[0x1A5]) / 512u;
    l2p = dev->l2p;
    func_00004300((u8 *)l2p, 0xFF, numSegs << 10);
    func_00004300(dev->workArea, 0xFF, numSegs << 10);
    cnt = 0;
    bad = (u8 *)&dev->l2p[0x1F00];
    extraTbl = &dev->unk4460[0x200];
    p = extraTbl;
    func_0000432C(bad, dev->unk4460, 0x200);
    /* sort the initial bad block list (big-endian u16) */
    n = ((dev->boot[0x176] << 8) | dev->boot[0x177]) | (((dev->boot[0x174] << 8) | dev->boot[0x175]) << 16);
    for (i = 0; i < n - 2; i += 2) {
        num = (bad[i] << 8) | bad[i + 1];
        for (j = i + 2; j < n; j += 2) {
            val = (bad[j] << 8) | bad[j + 1];
            if (val < num) {
                num = bad[i];
                bad[i] = bad[j];
                bad[j] = num;
                num = bad[i + 1];
                bad[i + 1] = bad[j + 1];
                bad[j + 1] = num;
                num = val;
            }
        }
    }
    for (i = 0; i < n; i += 2) {
        num = (bad[i] << 8) | bad[i + 1];
        if (num >= blk) {
            break;
        }
        cnt += 2;
    }

    for (j = 0; j < blk; j++) {
        *p++ = 0xFF;
        *p++ = 0xFE;
        *p++ = 0xFF;
        *p++ = 0xFE;
    }

    dev->hc->reg->unk16 = 0x4000;
    sceMScmClearALEvents(dev->hc);
    if (dev->parallel == 1) {
        sceMScmIconLoadUcode(dev->hc, 0, D_000097E8, 0x34);
    } else {
        sceMScmIconLoadUcode(dev->hc, 0, D_0000962C, 0x36);
    }
    i = cnt;
    lbnMin = 0;
    lbnMax = 0x1ED;
    for (seg = 0; seg < numSegs; seg++) {
        p = &dev->unk4460[0x200 + ((blk & 0x1FF) << 2)];
        j = seg << 9;
        do {
            segEnd = j + 0x200;
            num = (bad[i] << 8) | bad[i + 1];
            cnt = j - blk + 0x200;
            if (num < segEnd) {
                cnt = num - blk;
                if (cnt == 0) {
                    p = &dev->unk4460[0x200 + ((blk & 0x1FF) << 2)];
                    *p++ = 0xFF;
                    *p++ = 0xFE;
                    *p++ = 0xFF;
                    *p++ = 0xFE;
                    i += 2;
                    blk++;
                }
            }
            while (cnt != 0) {
                dev->hc->reg->unk12 = cnt;
                dev->hc->reg->unk14 = blk;
                asm volatile("sync");
                sceMScmClearALEvents(dev->hc);
                if (sceMScmStartReadDataDMA(dev->hc, p, cnt << 2, NULL, 0, 10, 1, 500000) < 0) {
                    break;
                }
                ret = sceMScmIconStartUcode(dev->hc, 0, 1000000);
                if (ret < 0) {
                    sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                    return ret;
                }
                ret = func_000019C8(dev, 5000, 4);
                sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                if (ret == 0) {
                    break;
                }
                if (ret != -9 && ret != -8) {
                    return ret;
                }
                cnt = dev->hc->reg->unk12;
                n = dev->hc->reg->unk14;
                p += (n - blk) << 2;
                *p++ = 0xFF;
                *p++ = 0xFE;
                *p++ = 0xFF;
                *p++ = 0xFE;
                blk = n + 1;
                cnt--;
                extra[0] = 0x7F;
                ret = func_0000366C(dev, n, 0, extra);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        return ret;
                    }
                }
            }
            blk += cnt;
        } while (blk & 0x1FF);
        freeBlk = (u16 *)dev->workArea + j;
        cnt = 0;
        p = extraTbl;
        for (blk = j; blk < segEnd; blk++, p += 4) {
            if (p[0] == 0xFF && p[1] == 0xFE && p[2] == 0xFF && p[3] == 0xFE) {
                continue;
            }
            if (!(p[1] & 8)) {
                ret = func_0000299C(dev, blk);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        if (ret != -11) {
                            return ret;
                        }
                    }
                } else {
                    *freeBlk++ = blk;
                    cnt++;
                }
                continue;
            }
            flag = p[0];
            if (!(flag & 0x80)) {
                continue;
            }
            if ((flag & 0x60) != 0x60) {
                continue;
            }
            num = (p[2] << 8) | p[3];
            if (num == 0xFFFF) {
                ret = func_0000299C(dev, blk);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        if (ret != -11) {
                            return ret;
                        }
                    }
                } else {
                    *freeBlk++ = blk;
                    cnt++;
                }
                continue;
            }
            if ((u32)(lbnMax - lbnMin) < (u32)(num - lbnMin)) {
                ret = func_0000299C(dev, blk);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        if (ret != -11) {
                            return ret;
                        }
                    }
                } else {
                    *freeBlk++ = blk;
                    cnt++;
                }
                continue;
            }
            n = l2p[num];
            if (n == 0xFFFF) {
                l2p[num] = blk;
                continue;
            }
            if (!(flag & 0x10)) {
                l2p[num] = blk;
                ret = func_0000299C(dev, n);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        if (ret != -11) {
                            return ret;
                        }
                    }
                } else {
                    *freeBlk++ = n;
                    cnt++;
                }
                continue;
            }
            flag = p[-((blk - n) * 4)];
            if (!(flag & 0x10)) {
                ret = func_0000299C(dev, blk);
                if (ret != 0) {
                    if (ret != -13 && ret != -12) {
                        if (ret != -11) {
                            return ret;
                        }
                    }
                } else {
                    *freeBlk++ = blk;
                    cnt++;
                }
                continue;
            }
            l2p[num] = blk;
            ret = func_0000299C(dev, n);
            if (ret != 0) {
                if (ret != -13 && ret != -12) {
                    if (ret != -11) {
                        return ret;
                    }
                }
            } else {
                *freeBlk++ = n;
                cnt++;
            }
        }
        dev->freeCount[seg] = cnt;
        lbnMin = lbnMax + 1;
        lbnMax = lbnMax + 0x1F0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_000080E4);
#endif

#if FW_VERSION < 150
s32 func_000086F4(SceMSstorDev *dev, s32 block, s32 startPage, s32 endPage, u8 *buf, u8 *extra) {
    u8 ovr[0x10];
    s32 state;
    s32 errPages;
    s32 total;
    u8 *bufTop;
    s32 retry = 2;
    u8 first;
    u8 *extraTop;
    s32 ret;
    s32 n;
    s32 done;
    u8 page;
    u8 errPage;

    if (startPage < 0) {
        return -1;
    }
    if (endPage < startPage) {
        return -1;
    }
    do {
        sceMScmClearALEvents(dev->hc);
        if (dev->parallel == 1) {
            sceMScmIconLoadUcode(dev->hc, 0, D_00009698, 0x60);
        } else {
            sceMScmIconLoadUcode(dev->hc, 0, D_000094BC, 0x66);
        }
        page = startPage;
        n = endPage - startPage + 1;
        extraTop = extra;
        bufTop = buf;
        total = n;
        dev->hc->reg->unk14 = block;
        first = page;
        errPages = 0;
        dev->hc->reg->unk0 = 0;
        do {
            sceMScmClearALEvents(dev->hc);
            dev->hc->reg->unk10 = n;
            dev->hc->reg->unk16 = page;
            asm volatile("sync");
            ret = sceMScmStartReadDataDMA(dev->hc, extra, n << 2, buf, n << 9, 2, 4, (n << 10) + 0x18A88);
            if (ret < 0) {
                goto fail;
            }
            ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
            if (ret < 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 1);
                goto fail;
            }
            ret = func_000019C8(dev, 5000, 4);
            if (ret == 0 && sceMScmWaitAndEndDMA(dev->hc, 2, 0) == 0) {
                break;
            }
            sceMScmWaitAndEndDMA(dev->hc, 2, 1);
            if (ret != -7) {
#if FW_VERSION < 103
                return ret;
#else
                goto fail;
#endif
            }
            /* The transfer stopped early: read the failing page directly and go on after it. */
            n = dev->hc->reg->unk10;
            done = total - n;
            page = startPage + done;
            errPages |= 1 << page;
            ret = func_0000083C(dev, 0x16, 4, extraTop + (done << 2));
            if (ret != 0) {
                return ret;
            }
            errPage = page;
            buf = bufTop + (done << 9);
            n--;
            ret = func_000047C8(dev, buf);
            extra = extraTop + ((total - n) << 2);
            buf = bufTop + ((total - n) << 9);
            page = errPage + 1;
            if (ret != 0) {
                return ret;
            }
        } while (n != 0);
        if (errPages == 0) {
            return 0;
        }
        break;
    fail:
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2) {
            break;
        }
        retry--;
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
    ovr[0] = 0xBF;
    for (errPage = first; errPage <= (u8)endPage; errPage++, extraTop += 4) {
        s32 mask = 1 << errPage;

        if (errPages & mask) {
            extraTop[0] &= 0xBF;
            ret = func_0000366C(dev, block, errPage, ovr);
            if (ret != 0) {
                if (ret != -13 && ret != -12) {
                    return ret;
                }
            }
        }
    }
    return -7;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_000086F4);
#endif

#if FW_VERSION < 103
s32 func_00008A54(SceMSstorDev *dev, s32 block, s32 page, s32 endPage, u8 *buf, u8 *extra)
{
    SceMScmHCReg *reg;
    u16 n;
    s32 ret;

    ret = -1;
    if (page < 0)
        goto end;
    if (endPage < page)
        goto end;
    ret = -13;
    if (dev->writable == 0)
        goto end;
    ret = -12;
    if (dev->wpSwitch != 0)
        goto end;
    sceMScmClearALEvents(dev->hc);
    reg = NULL;
    if (dev->parallel == 1)
        sceMScmIconLoadUcode(dev->hc, 0, D_00009758, 0x48);
    else
        sceMScmIconLoadUcode(dev->hc, 0, D_00009588, 0x52);
    reg = dev->hc->reg;
    ret = page; /* FAKE */
    n = endPage - ret + 1;
    reg->unk10 = n;
    reg->unk14 = block;
    reg->unk16 = page;
    reg->unk18 = (extra[0] << 8) | extra[1];
    reg->unk1A = (extra[2] << 8) | extra[3];
    reg->unk0 = 0x10;
    asm volatile("sync");
    sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, n << 9, 2, 4, (n << 10) + 0x18A88);
    ret = sceMScmIconStartUcode(dev->hc, 0, 1000);
    if (ret < 0) {
        sceMScmWaitAndEndDMA(dev->hc, 2, 1);
    } else {
        ret = func_000019C8(dev, 5000, 4);
        sceMScmWaitAndEndDMA(dev->hc, 2, 0);
    }
end:
    return ret;
}
#elif FW_VERSION == 103
s32 func_00008A54(SceMSstorDev *dev, s32 block, s32 page, s32 endPage, u8 *buf, u8 *extra)
{
    s32 state;
    SceMScmHCReg *reg;
    u16 n;
    s32 retry = 2;
    s32 ret = 0;

    if (page < 0)
        return -1;
    if (endPage < page)
        return -1;
    if (dev->writable == 0)
        return -13;
    if (dev->wpSwitch != 0)
        return -12;
    do {
        sceMScmClearALEvents(dev->hc);
        if (dev->parallel == 1)
            sceMScmIconLoadUcode(dev->hc, 0, D_00009758, 0x48);
        else
            sceMScmIconLoadUcode(dev->hc, 0, D_00009588, 0x52);
        reg = dev->hc->reg;
        n = endPage - page + 1;
        reg->unk10 = n;
        reg->unk14 = block;
        reg->unk16 = page;
        reg->unk18 = (extra[0] << 8) | extra[1];
        reg->unk1A = (extra[2] << 8) | extra[3];
        reg->unk0 = 0x10;
        asm volatile("sync");
        sceMScmStartWriteDataDMA(dev->hc, 0, 0, buf, n << 9, 2, 4, (n << 10) + 0x18A88);
        if (sceMScmIconStartUcode(dev->hc, 0, 1000) < 0) {
            sceMScmWaitAndEndDMA(dev->hc, 2, 1);
        } else {
            ret = func_000019C8(dev, 5000, 4);
            if (ret == 0) {
                sceMScmWaitAndEndDMA(dev->hc, 2, 0);
                break;
            }
            sceMScmWaitAndEndDMA(dev->hc, 2, 1);
        }
        retry--;
        sceMScmGetSlotState(dev->hc, &state);
        if (state == 2)
            break;
        sceMScmResetHC(dev->hc, 2);
        sceMScmResetHC(dev->hc, 4);
        func_00006CD8(dev, 150000, 0);
    } while (retry != -1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msstor_0077C4", func_00008A54);
#endif

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000930C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000931C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009398);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009414);

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000947C);
#endif

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_000094BC);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009588);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_0000962C);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009698);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_00009758);

INCLUDE_RODATA("nonmatchings/msstor_0077C4", D_000097E8);
