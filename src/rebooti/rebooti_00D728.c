/* cflags[100]: -O2 -frename-registers -fno-builtin */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "rebooti_decls.h"

static inline s32 WritePhysicalPageExtraOnly(LFlashDev *dev, u32 page, void *extra) {
    s32 ret;

    func_000107AC(1);
    ret = sceNandWritePagesRawExtra(page + (dev->pagesPerBlock << 6), NULL, extra, 1);
    func_000107E4();
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNand|Write!|Page failed 0x%x\n", "WritePhysicalPageExtraOnly", ret);
        return ret;
    }
    return 0;
}

static inline s32 WritePhysicalBlock(LFlashDev *dev, u32 ppn) {
    s32 ret;

    func_000107AC(1);
    ret = func_00011034(ppn + (dev->pagesPerBlock << 6), dev->blockBuf, dev->unk1BC);
    func_000107E4();
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 func_0000D728(LFlashDev *dev) {
    u8 extra[0x10];
    LFlashSegment *seg;
    u32 segIdx;
    u32 newPbn;
    s32 ret;

    if (dev->unk1D0 != 0xFFFF) {
        u16 oldPbn = dev->unk1D2;
        s32 res;
        func_0000F0FC(extra);
        extra[0xA] &= ~0x10;
        res = WritePhysicalPageExtraOnly(dev, oldPbn * dev->pagesPerBlock, extra);
        if (res < 0) {
            Kprintf("lflash.c:%s:WritePhysicalPageExtraOnly failed 0x%08x\n", "UpdatingPhysicalBlock", res);
        }
        segIdx = dev->unk1D2 / 496;
        seg = (segIdx < dev->nSegments) ? &dev->segments[segIdx] : NULL;
        for (;;) {
            u16 lbn;
            u32 ppn;
            u8 *sp;

            newPbn = func_0000EC78(seg);
            if (newPbn == 0xFFFF) {
                return 0x80270001;
            }
            func_000107AC(1);
            ret = func_00010488(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            func_000107E4();
            if (ret < 0) {
                continue;
            }
            lbn = dev->unk1D0;
            ppn = newPbn * dev->pagesPerBlock;
            ((u8 *)dev->unk1BC)[0xA] |= 0x80;
            ((u8 *)dev->unk1BC)[0xA] |= 0x60;
            ((u8 *)dev->unk1BC)[0xA] |= 0x10;
            ((u8 *)dev->unk1BC)[0xB] = 0xFF;
            sp = dev->unk1BC;
            sp[2] = lbn >> 8;
            sp[3] = lbn;
            if (WritePhysicalBlock(dev, ppn) >= 0) {
                break;
            }
        }
        func_0000EBC8(seg, dev->unk1D0, newPbn);
        func_0000C594(dev, seg, dev->unk1D2);
    }
    dev->unk1D0 = 0xFFFF;
    dev->unk1D2 = 0xFFFF;
    return 0;
}

#if FW_VERSION == 100
extern char D_00014570[];
extern char D_00014590[];
extern char D_000145A4[];
s32 func_0000EF84(LFlashDev *dev, s32 ppn, void *extra);
s32 func_0000EBC8(LFlashSegment *seg, u32 lbn, u32 pbn);

static __inline__ u16 SegmentGetPbn(LFlashSegment *seg, u32 lbn) {
    if (seg == NULL) {
        Kprintf(D_00014570, D_00014590, 0);
        return 0xFFFF;
    }
    return seg->lpTable[lbn - seg->firstLbn];
}

static __inline__ s32 SegmentIsInvalidLbn(LFlashSegment *seg, u32 lbn) {
    if (lbn < seg->firstLbn) {
        return 1;
    }
    if (lbn >= seg->maxLbn) {
        return 1;
    }
    return 0;
}

s32 func_0000D97C(LFlashDev *dev, u32 idx, LFlashSegment *seg) {
    u8 extra[0x10];
    u8 extra2[0x10];
    u16 pbn;
    s32 isBad;
    s32 lbn;
    u16 prevPbn;

    func_0000F23C(seg, idx);
    for (pbn = seg->firstPbn; pbn < seg->maxPbn; pbn++) {
        func_000107AC(0);
        isBad = func_00011330(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
        func_000107E4();
        if (isBad != 0) {
            continue;
        }
        if (func_0000EF84(dev, pbn * dev->pagesPerBlock, extra) == (s32)0x80230003) {
            func_0000C594(dev, seg, pbn);
            continue;
        }
        {
            u32 st = extra[10];
            if ((st & 0x80) == 0) {
                Kprintf("lflash.c:%s:BlockStatus %d[0x%x] is NG, %02X %02X %02X %02X\n",
                        "SegmentCreateLpt", pbn, pbn, extra[2], extra[3], extra[4], extra[5]);
                continue;
            }
            if ((st & 0x60) != 0x60) {
                Kprintf(D_000145A4, "SegmentCreateLpt", pbn, pbn, extra[2], extra[3], extra[4], extra[5]);
                Kprintf(D_00013E68, D_00013E88, "SegmentCreateLpt", 0x73B);
                for (;;) {
                }
            }
        }
        lbn = func_0000C4D4((struct Unk_func_0000C4D4_0 *)extra);
        if (lbn == 0xFFFF) {
            func_0000C594(dev, seg, pbn);
            continue;
        }
        if (SegmentIsInvalidLbn(seg, lbn)) {
            Kprintf("lflash.c:%s:invalid LBN 0x%04x (first 0x%04x, max 0x%04x)\n",
                    "SegmentCreateLpt", lbn, seg->firstLbn, seg->maxLbn);
            func_0000C594(dev, seg, pbn);
            continue;
        }
        prevPbn = SegmentGetPbn(seg, lbn);
        if (prevPbn == 0xFFFF) {
            func_0000EBC8(seg, lbn, pbn);
        } else {
            func_0000EF84(dev, prevPbn * dev->pagesPerBlock, extra2);
            if ((extra[10] & 0x10) != (extra2[10] & 0x10)) {
                if (pbn < prevPbn) {
                    func_0000C594(dev, seg, pbn);
                } else {
                    Kprintf("lflash.c:%s:->EraseAndFreBlock: 0x%x\n",
                            "SegmentCreateLpt", prevPbn);
                    func_0000C594(dev, seg, prevPbn);
                    func_0000EBC8(seg, lbn, pbn);
                }
            } else if ((extra[10] & 0x10) != 0) {
                Kprintf("lflash.c:%s:%04d:->EraseAndFreBlock: X=0x%x\n",
                        "SegmentCreateLpt", 0x764, pbn);
                func_0000C594(dev, seg, pbn);
            } else {
                Kprintf("lflash.c:%s:%04d:->EraseAndFreBlock: pbn_d=0x%x\n",
                        "SegmentCreateLpt", 0x768, prevPbn);
                func_0000C594(dev, seg, prevPbn);
                func_0000EBC8(seg, lbn, pbn);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00D728", func_0000D97C);
#endif

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014570);

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014590);

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_000145A4);

u16 func_0000EC78(LFlashSegment *seg);
s32 func_0000D46C(LFlashDev *dev, u32 pbn);

s32 func_0000DC64(LFlashDev *dev, LFlashSegment *seg) {
    u16 lbn;
    u32 newPbn;
    s32 ret;

    if (seg->nFree == 0) {
        Kprintf(D_00013E68, D_00013E88, "SegmentLbnConfirm", 0x7B4);
        for (;;) {
        }
    }
    for (lbn = seg->firstLbn; lbn < seg->maxLbn; lbn++) {
        if (SegmentGetPbn(seg, lbn) == 0xFFFF) {
            u32 ppn;
            u8 *sp;

            newPbn = func_0000EC78(seg);
            if (newPbn == 0xFFFF) {
                Kprintf("lflash.c:%s:%04d:no free block\n", "SegmentLbnConfirm", 0x7BF);
                return 0x8001001C;
            }
            Kprintf("lflash.c:%s:Set LBN 0x%04x to PBN 0x%04x\n", "SegmentLbnConfirm", lbn, newPbn);
            func_0000D46C(dev, newPbn);
            func_000107AC(1);
            func_00010488(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            func_000107E4();
            ppn = newPbn * dev->pagesPerBlock;
            ((u8 *)dev->unk1BC)[0xA] |= 0x80;
            ((u8 *)dev->unk1BC)[0xA] |= 0x60;
            ((u8 *)dev->unk1BC)[0xA] |= 0x10;
            ((u8 *)dev->unk1BC)[0xB] = 0xFF;
            sp = dev->unk1BC;
            sp[2] = lbn >> 8;
            sp[3] = lbn;
            ret = WritePhysicalBlock(dev, ppn);
            if (ret != 0) {
                Kprintf("lflash.c:%s:%04d:set extra failed\n", "SegmentLbnConfirm", 0x7CA);
                return ret;
            }
            func_0000EBC8(seg, lbn, newPbn);
            if (seg->nFree == 0) {
                Kprintf("lflash.c:%s:There is no alternate block\n", "SegmentLbnConfirm");
                return 0x80270001;
            }
        }
    }
    return 0;
}

s32 func_0001064C(void);

s32 func_0000DED8(LFlashDev *dev) {
    s32 ret;

    ret = func_0001064C();
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNandInit failed: %d\n", "Initialize", ret);
        Kprintf(D_00013E68, D_00013E88, "Initialize", 0x82D);
        for (;;) {
        }
    }
    func_000107AC(0);
    sceNandReadStatus();
    func_000107E4();

    func_000107AC(0);
    dev->pageSize = func_0001192C();
    func_000107E4();

    switch (dev->pageSize) {
    case 0x200:
        dev->pageShift = 9;
        break;
    case 0x400:
        dev->pageShift = 10;
        break;
    case 0x800:
        dev->pageShift = 11;
        break;
    case 0x1000:
        dev->pageShift = 12;
        break;
    case 0x2000:
        dev->pageShift = 13;
        break;
    case 0x4000:
        dev->pageShift = 14;
        break;
    case 0x8000:
        dev->pageShift = 15;
        break;
    case 0x10000:
        dev->pageShift = 16;
        break;
    default:
        Kprintf(D_00013E68, D_00013E88, "Initialize", 0x883);
        for (;;) {
        }
    }

    func_000107AC(0);
    dev->pagesPerBlock = func_00011938();
    dev->totalBlocks = func_00011944();
    func_000107E4();

    if (dev->totalBlocks == 0x1000) {
        dev->totalBlocks = 0xF80;
    } else {
        dev->totalBlocks -= 0x40;
    }
    dev->nSegments = dev->totalBlocks / 0x1F0;
    dev->totalLogicalBlocks = dev->nSegments * 0x1E0;
    dev->blockSize = dev->pageSize * dev->pagesPerBlock;
    dev->totalPages = dev->totalBlocks * dev->pagesPerBlock;
    dev->totalLogicalPages = dev->totalLogicalBlocks * dev->pagesPerBlock;
    dev->unk1B4 = 0;
    return 0;
}

s32 func_0000E0CC(LFlashDev *dev) {
    u32 i;
    LFlashSegment *seg;

    func_0000D728(dev);
    if (dev->unk1B4 != 0) {
        dev->unk1B4--;
        if (dev->unk1B4 != 0) {
            Kprintf("lflash.c:%s:skip Umount operation %d\n", "LFlashUmount", dev->unk1B4);
            return 0;
        }
    }
    for (seg = dev->segments, i = 0; i < dev->nSegments; i++, seg++) {
        if (seg->lpTable != NULL) {
            seg->lpTable = NULL;
        }
    }
    seg = dev->segments;
    if (dev->unk1C4 != NULL) {
        dev->unk1C4 = NULL;
    }
    if (dev->unk1C0 != NULL) {
        dev->unk1C0 = NULL;
    }
    if (dev->unk1BC != NULL) {
        dev->unk1BC = NULL;
    }
    if (dev->blockBuf != NULL) {
        dev->blockBuf = NULL;
    }
    if (seg != NULL) {
        dev->segments = NULL;
    }
    return 0;
}

#if FW_VERSION == 100
extern const char D_00014178[];
extern const char D_000141BC[];
extern const char D_000141C0[];
extern const char D_0001422C[];
extern const char D_0001425C[];
extern const char D_00014284[];
extern const char D_00014288[];
extern const char D_000142A0[];
extern const char D_000142B4[];

s32 func_0000D46C(LFlashDev *dev, u32 pbn);
s32 func_000107AC(s32 mode);
s32 func_000107E4(void);
s32 func_00010488(u32 ppn);
s32 func_00011034(u32 ppn, void *user, void *spare);
s32 func_00011330(u32 ppn);
s32 func_00011648(u32 ppn);
s32 func_000113BC(u32 ppn);

static inline s32 ErasePhysicalBlock(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(1);
    ret = func_00010488(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
}

static inline s32 IsBadBlock(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(0);
    ret = func_00011330(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
}

static inline s32 DetectChipMakersBBM(LFlashDev *dev, u16 pbn) {
    s32 ret;

    func_000107AC(0);
    ret = func_00011648(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
    return ret;
}

static inline void DoMarkAsBadBlock(LFlashDev *dev, u16 pbn) {
    Kprintf(D_000142B4, D_000142A0, pbn);
    func_000107AC(1);
    func_000113BC(pbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
    func_000107E4();
}

s32 func_0000E190(LFlashDev *dev) {
    u8 dummy[0x10];
    u16 pbn;
    u16 lbn = 0;
    u32 written = 0;
    s32 badInSeg = 0;
    s32 ret;
    

    Kprintf("Physical Formatting (Version E): pbn 0x%x .. 0x%x\n", 0, dev->totalBlocks);
    func_0000C9F8(dummy);
    func_0000C8B0(dev);
    func_0000D5B4();

    for (pbn = 0; pbn < dev->totalBlocks; pbn++) {
        u16 seg = pbn / 0x1F0;
        u16 off = pbn % 0x1F0;
        u8 *spare;
        u32 ppn;

        if (off == 0) {
            lbn = seg * 0x1E0;
            badInSeg = 0;
            if (written != lbn) {
                Kprintf(D_00014178, "LFlashFormatBase", seg, pbn, lbn, written);
            }
        } else {
            if ((u32)(off - badInSeg) >= 0x1E0) {
                lbn = 0xFFFF;
            }
        }
        if ((pbn & 0xFF) == 0) {
            Kprintf(D_000141BC);
        }
        ret = DetectChipMakersBBM(dev, pbn);
        if (ret != 0) {
            Kprintf("lflash.c:%s:DetectChipMakersBBM, pbn=0x%04x\n", "LFlashFormatBase", pbn);
            badInSeg++;
            continue;
        }
        ret = func_0000D46C(dev, pbn);
        switch (ret) {
        case 0:
        case 0x80230009:
        case 0x80230003:
            break;
        default:
            Kprintf(D_000141C0, "LFlashFormatBase", ret);
            break;
        }
        ((u8 *)dev->unk1BC)[1] = 0xFF;
        ret = ErasePhysicalBlock(dev, pbn);
        if (ret < 0) {
            Kprintf("lflash.c:%s:ErasePhysicalBlock failed 0x%08x\n", "LFlashFormatBase", ret);
            DoMarkAsBadBlock(dev, pbn);
            badInSeg++;
            continue;
        }
        ppn = pbn * dev->pagesPerBlock;
        ((u8 *)dev->unk1BC)[0xA] |= 0x80;
        ((u8 *)dev->unk1BC)[0xA] |= 0x60;
        ((u8 *)dev->unk1BC)[0xA] |= 0x10;
        ((u8 *)dev->unk1BC)[0xB] = 0xFF;
        spare = dev->unk1BC;
        spare[2] = lbn >> 8;
        spare[3] = lbn;
        ret = WritePhysicalBlock(dev, ppn);
        if (ret < 0) {
            Kprintf(D_0001422C, "LFlashFormatBase", ret);
            DoMarkAsBadBlock(dev, pbn);
            badInSeg++;
            continue;
        }
        ret = IsBadBlock(dev, pbn);
        if (ret != 0) {
            Kprintf(D_0001425C, "LFlashFormatBase", ret);
            Kprintf(D_00014288, "LFlashFormatBase", ((u8 *)dev->unk1BC)[1]);
        }
        if (lbn != 0xFFFF) {
            written++;
        }
        lbn++;
    }
    func_0000C900();
    Kprintf(D_00014284);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00D728", func_0000E190);
#endif

/* 0 if the partition exists */
static inline s32 check_part(LFlashDev *dev, s32 part) {
    if (dev->parts[part].dev == NULL) {
        return 0x80010013;
    }
    return 0;
}

s32 df_open_locked(SceIoIob *iob, const char *file, s32 flags, SceMode mode, void *buf) {
    LFlashDev *dev = &D_0001B9B8;
    LFlashPart *p;
    s32 unit;
    s32 part;
    s32 single;
    s32 ret;

    ret = func_0000F120(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:BootSequence failed, res=0x%x\n", "df_open_locked", ret);
        return ret;
    }
    if (file == NULL) {
        return 0x80010016;
    }
    if (func_0000F73C(file, &unit, &part, &single) < 0) {
        return 0x80010016;
    }
    if (part >= 16) {
        return 0x80010013;
    }
    if (dev->state & 1) {
        if ((flags & 0x800) || (dev->state & 0x10)) {
            return 0x80010010;
        }
        if (part >= 0) {
            if (dev->state & 8) {
                return 0x80010016;
            }
        } else {
            if (!(dev->state & 8)) {
                return 0x80010016;
            }
            part = 0;
        }
        ret = check_part(dev, part);
        if (ret != 0) {
            return ret;
        }
        dev->refCount++;
        iob->i_private = &dev->parts[part];
        return 0;
    }
    if (part < 0) {
        p = &dev->parts[0];
        dev->state |= 8;
        part = 0;
        p->type = 0;
        p->dev = dev;
        p->start = 0;
        p->size = dev->totalLogicalPages;
    } else {
        func_0000F324(dev, buf, single);
    }
    if (dev->parts[part].dev == NULL) {
        return 0x80010013;
    }
    dev->state |= 1;
    if (flags & 0x800) {
        dev->state |= 0x10;
    }
    dev->refCount++;
    iob->i_private = &dev->parts[part];
    return 0;
}

s32 func_0000E748(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0001B9B8;
    u32 page;
    s32 ret;
    s32 nPages;

    ret = func_0000F7E4(iob, &page);
    if (ret < 0) {
        Kprintf("lflash.c:%s:read_lpn failed: 0x%08x\n", "df_read", ret);
        return ret;
    }
    if (len & (dev->pageSize - 1)) {
        Kprintf("lflash.c:%s:nbyte:%d, (dev->nBlockSize - 1):0x%x\n", "df_read", len, *(u32 *)((u8 *)dev + 0x1A0) - 1);
        return 0x80010016;
    }
    nPages = len / dev->pageSize;
    func_0000D728(dev);
    while (nPages > 0) {
        func_0000EDA8(dev, page, buf);
        page++;
        buf += dev->pageSize;
        nPages--;
    }
    iob->i_fpos += len;
    return len;
}

s64 func_0000E880(void *iob, SceOff off, s32 whence) {
    SceIoIob *io = iob;
    static const char fn[12] = "df_lseek";
    static const char fmt[36] = "lflash.c:%s:whence:INVALID Value\n";

    switch (whence) {
    case 0:
        io->i_fpos = off;
        break;
    case 1:
        io->i_fpos += off;
        break;
    case 2:
        Kprintf(D_00013E68, D_00013E88, fn, 0xDBE);
        for (;;)
            ;
    default:
        Kprintf(fmt, fn);
        Kprintf(D_00013E68, D_00013E88, fn, 0xDC2);
        for (;;)
            ;
    }
    return off;
}

s32 func_0000E95C(SceIoIob *iob, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen)
{
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0001B9B8;
    LFlashDevInfo *info = outdata;

    if (cmd != 0x3D001)
        return 0x80010016;
    if ((u32)outlen < 0x44)
        return 0x80010016;
    if (info == NULL)
        return 0x80010016;
    bzero(info, 0x44);
    info->unk10 = part->type;
    info->unk14 = part->size;
    info->unk18 = dev->pageSize;
    info->unk1C = dev->pageShift;
    return 0;
}

extern char D_00014874[];
extern char D_0001668C[];
typedef struct {
    void *init, *exit, *open, *close, *read, *write, *lseek, *ioctl;
    void *remove, *mkdir, *rmdir, *dopen, *dclose, *dread, *getstat, *chstat;
    void *rename, *chdir, *mount, *umount, *devctl, *unk21;
} FatDrvFuncs;
typedef struct {
    char *name;
    u32 dev_type;
    u32 unk2;
    char *name2;
    FatDrvFuncs *funcs;
} FatIoDrv;
extern FatIoDrv D_00016620;
extern FatDrvFuncs D_00016634;
s32 func_0000CADC();
s32 func_0000E748();
s32 func_0000F890();
s32 func_0000E95C();

s32 func_0000EA00(void) {
    FatIoDrv *drv = &D_00016620;
    FatDrvFuncs *f = &D_00016634;

    bzero(drv, sizeof(FatIoDrv));
    bzero(D_0001668C, 0x20);
    __builtin_memcpy(D_0001668C, D_00014874, 7);
    drv->name = D_0001668C;
    drv->dev_type = 4;
    drv->unk2 = 0x200;
    drv->funcs = f;
    f->init = func_0000C9F8;
    f->exit = func_0000F734;
    f->open = func_0000CA8C;
    f->close = func_0000CADC;
    f->read = func_0000E748;
    f->write = func_0000F890;
    f->lseek = func_0000E880;
    f->ioctl = func_0000E95C;
    f->remove = df_remove;
    f->mkdir = df_mkdir;
    f->rmdir = df_rmdir;
    f->dopen = df_dopen;
    f->dclose = df_dclose;
    f->dread = df_dread;
    f->getstat = df_getstat;
    f->chstat = df_chstat;
    f->rename = df_rename;
    f->chdir = df_chdir;
    f->mount = func_0000FBE0;
    f->umount = func_0000FBEC;
    f->devctl = func_0000FBF8;
    f->unk21 = func_0000FC94;
    return 0;
}

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014874);

s32 func_0000EBC8(LFlashSegment *seg, u32 lbn, u32 pbn) {
    static const char fmtNull[] = "lflash.c:%s:pSeg is NULL\n";
    static const char fn[] = "SegmentSetLPEntry";
    static const char fmtL[] = "lflash.c:%s:l %d\n";

    if (seg == NULL) {
        Kprintf(fmtNull, fn);
        return 0x80270001;
    }
    if (lbn < seg->firstLbn) {
        Kprintf(fmtL, fn, lbn);
        return 0x80270001;
    }
    if (lbn >= seg->maxLbn) {
        Kprintf(fmtL, fn, lbn);
        return 0x80270001;
    }
    seg->lpTable[lbn - seg->firstLbn] = pbn;
    return 0;
}

u16 func_0000EC78(LFlashSegment *seg) {
    LFlashFreeBlock *blk;
    u16 pbn;

    if (seg->nFree == 0) {
        Kprintf("lflash.c:%s:No free block. segno %d\n", "SegmentGetFreeBlock", seg->segno);
        Kprintf(D_00013E68, D_00013E88, "SegmentGetFreeBlock", 0x440);
        for (;;)
            ;
    }
    blk = seg->freeHead;
    pbn = blk->pbn;
    if (blk == NULL) {
        Kprintf(D_00013E68, D_00013E88, "SegmentGetFreeBlock", 0x446);
        for (;;)
            ;
    }
    if (blk->next != NULL) {
        blk->next->prev = NULL;
    }
    seg->freeHead = seg->freeHead->next;
    seg->nFree--;
    if (seg->nFree == 0) {
        seg->freeHead = NULL;
        seg->freeTail = NULL;
    }
    if (blk >= D_0001BD10 && blk < &D_0001BD10[0x1000]) {
        blk->next = D_000165E8;
        D_000165EC++;
        D_000165E8 = blk;
    } else {
        Kprintf(D_000140A4, D_000140C4);
    }
    return pbn;
}

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_000148FC);

extern const char D_000148FC[];
extern const char D_00014A2C[];
u16 func_0000C4E8(LFlashDev *dev, u32 lbn);
s32 func_0000D46C(LFlashDev *dev, u32 pbn);

static inline u16 LpnToLbn(LFlashDev *dev, u32 lpn) {
    if (lpn < dev->totalPages) {
        return lpn / dev->pagesPerBlock;
    }
    Kprintf(D_000148FC, D_00014A2C, lpn, dev->pagesPerBlock);
    return 0xFFFF;
}

static inline u16 LpnToPbn(LFlashDev *dev, u32 lpn) {
    u16 lbn = LpnToLbn(dev, lpn);
    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:INVALID_LBN, page=0x%08x\n", "LpnToPbn", lpn);
        return 0xFFFF;
    }
    return func_0000C4E8(dev, lbn);
}

s32 func_0000EDA8(LFlashDev *dev, u32 lpn, u8 *buf) {
    u8 spare[0x10];
    u32 pageOff;
    u16 pbn;
    u32 ppn;
    s32 ret;

    pageOff = lpn % dev->pagesPerBlock;
    pbn = LpnToPbn(dev, lpn);
    if (pbn == 0xFFFF) {
        ppn = 0x80270001;
    } else {
        ppn = pbn * dev->pagesPerBlock + pageOff;
    }
    func_000107AC(0);
    ret = sceNandReadPagesRawExtra(ppn + (dev->pagesPerBlock << 6), buf, spare, 1);
    func_000107E4();
    switch (ret) {
    case 0:
        return 0;
    case (s32)0x80230003: {
        s32 lbn = func_0000C4D4((struct Unk_func_0000D694_0 *)spare);
        if (lbn != 0xFFFF) {
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED: lpn 0x%04x, lbn 0x%04x\n", "ReadLogicalPage", lpn, lbn);
        }
        return 0x80230003;
    }
    case (s32)0x80230009: {
        s32 lbn = func_0000C4D4((struct Unk_func_0000D694_0 *)spare);
        if (lbn != 0xFFFF) {
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READEXTRA_ECCFAILED: lpn 0x%04x, lbn 0x%04x\n", "ReadLogicalPage", lpn, lbn);
        }
        return 0x80230009;
    }
    default:
        Kprintf("lflash.c:%s:ReadPhysicalPageDataAndExtra failed 0x%x, lpn 0x%x\n", "ReadLogicalPage", ret, lpn);
        return ret;
    }
}

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014A2C);

s32 func_0000EF84(LFlashDev *dev, s32 ppn, void *extra) {
    u32 buf[4];
    s32 ret;

    func_000107AC(0);
    ret = func_0001056C(ppn + (dev->pagesPerBlock << 6), buf, 1);
    func_000107E4();
    __builtin_memcpy(extra, &buf[1], 12);
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNandReadExtraOnly failed 0x%x, ppn=0x%x\n", "ReadPhysicalPageExtraOnly", ret, ppn);
        switch (ret) {
        case (s32)0x80230003:
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED, ppn=0x%08x\n", "ReadPhysicalPageExtraOnly", ppn);
            return 0x80230003;
        case (s32)0x80230009:
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READEXTRA_ECCFAILED, ppn=0x%08x\n", "ReadPhysicalPageExtraOnly", ppn);
            return 0x80230009;
        default:
            Kprintf("lflash.c:%s:sceNandReadExtraOnly failed 0x%x\n", "ReadPhysicalPageExtraOnly", ret);
            Kprintf("lflash.c:%s:ppn 0x%x\n", "ReadPhysicalPageExtraOnly", ppn);
            return ret;
        }
    }
    return 0;
}

void func_0000F0FC(s32 arg0) {
    s32 var_a1;
    s8 *temp_v0;

    var_a1 = 0;
    do {
        temp_v0 = arg0 + var_a1;
        var_a1 += 1;
        *temp_v0 = -1;
    } while (var_a1 < 0xC);
}

s32 func_0000F120(LFlashDev *dev) {
    s32 ret;
    s32 i;

    if (dev->unk1B4 != 0) {
        dev->unk1B4++;
        return 0;
    }
    ret = func_0000C8B0(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:LFlashMount failed\n", "BootSequence");
        return ret;
    }
    D_000165EC = 0;
    D_0001BD10[0].next = NULL;
    for (i = 1; i < 0x1000; i++) {
        D_0001BD10[i].next = &D_0001BD10[i - 1];
    }
    D_000165EC = 0xFFF;
    D_000165E8 = &D_0001BD10[0xFFF];
    func_0000D5B4();
    ret = func_0000C66C(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail generate LPTable, result=%d\n", "BootSequence", ret);
        return ret;
    }
    ret = func_0000C7A4(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail LogicalAddressConfirm, result=%d\n", "BootSequence", ret);
        return ret;
    }
    dev->unk1B4++;
    return 0;
}

s32 func_0000F23C(LFlashSegment *seg, u32 idx) {
    u16 i;
    u16 *p;

    seg->segno = idx;
    seg->firstLbn = idx * 0x1E0;
    seg->firstPbn = idx * 0x1F0;
    seg->maxLbn = idx * 0x1E0 + 0x1E0;
    seg->maxPbn = idx * 0x1F0 + 0x1F0;
    if (seg->lpTable == NULL) {
        seg->lpTable = &D_0002CD1C[idx * 0x1E0];
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            Kprintf(D_00013E68, D_00013E88, "SegmentInit", 0x6CA);
            for (;;)
                ;
        }
    }
    p = seg->lpTable;
    for (i = 0; i < 0x1E0; i++) {
        *p++ = 0xFFFF;
    }
    seg->nFree = 0;
    seg->freeHead = NULL;
    seg->freeTail = NULL;
    return 0;
}

#if FW_VERSION == 100
static inline u16 readLe16(const u8 *p) {
    return (p[1] << 8) | p[0];
}

static inline u32 readLe32(const u8 *p) {
    return (p[3] << 24) | (p[2] << 16) | (p[1] << 8) | p[0];
}

/* Fills dev->parts from the partition table (up to 16 primary and logical partitions).
   A device without a table, or with a FAT boot sector in page 0, is one partition of type 0. */
void func_0000F324(LFlashDev *dev, MbrSector *mbr, s32 single) {
    MbrPartEntry table[4];
    u8 name[9];
    MbrPartEntry *entry = table;
    LFlashPart *part = dev->parts;
    MbrPartEntry *logical;
    FatExtBoot *fat16;
    FatExtBoot *fat32;
    s32 n = 0;
    s32 i;
    u32 ext;
    u32 page;

    if (single != 0) {
        goto whole;
    }
    if (func_0000EDA8(dev, 0, (u8 *)mbr) < 0) {
    whole:
        part->type = 0;
        part->start = 0;
        part->size = dev->totalLogicalPages - 1;
        part->dev = dev;
        return;
    }
    if (readLe16(mbr->sig) != 0xAA55) {
        goto whole;
    }
    fat16 = (FatExtBoot *)(mbr->boot + 0x24);
    fat32 = (FatExtBoot *)(mbr->boot + 0x40);
    if (fat16->signature == 0x29) {
        name[8] = 0;
        bcopy(fat16->fsType, name, 8);
        for (i = 0; i < 8; i++) {
            if (name[i] == 0) {
                name[i] = ' ';
            }
        }
        if (likely(strcmp("FAT12   ", (char *)name) == 0)) {
            goto whole;
        }
        if (strcmp("FAT16   ", (char *)name) == 0) {
            goto whole;
        }
    } else if (fat32->signature == 0x29) {
        name[8] = 0;
        bcopy(fat32->fsType, name, 8);
        for (i = 0; i < 8; i++) {
            if (name[i] == 0) {
                name[i] = ' ';
            }
        }
        if (strcmp("FAT32   ", (char *)name) == 0) {
            goto whole;
        }
    }
    bcopy(mbr->part, table, sizeof(table));
    for (i = 0; i < 4 && n < 16; i++, entry++) {
        if (entry->type == 0) {
            continue;
        }
        if (entry->type != 5 && entry->type != 0xF) {
            part->dev = dev;
            part->type = entry->type;
            part->start = readLe32(entry->firstLba);
            part->size = readLe32(entry->nSectors);
            part++;
            n++;
            continue;
        }
        /* extended partition: a chain of boot records with one logical partition each */
        logical = mbr->part;
        ext = readLe32(entry->firstLba);
        if (func_0000EDA8(dev, ext, (u8 *)mbr) < 0) {
            continue;
        }
        page = ext;
    next:
        if (readLe16(mbr->sig) != 0xAA55) {
            continue;
        }
        if (unlikely(logical->type == 0 || logical->type == 5)) {
            continue;
        }
        if (logical->type == 0xF) {
            continue;
        }
        part->dev = dev;
        part->type = logical->type;
        part->start = page + readLe32(mbr->part[0].firstLba);
        part->size = readLe32(mbr->part[0].nSectors);
        part++;
        n++;
        if (n >= 16) {
            break;
        }
        if (mbr->part[1].type != 5 && mbr->part[1].type != 0xF) {
            continue;
        }
        page = ext + readLe32(mbr->part[1].firstLba);
        if (func_0000EDA8(dev, page, (u8 *)mbr) >= 0) {
            goto next;
        }
    }
    if (n > 0) {
        return;
    }
    goto whole;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_00D728", func_0000F324);
#endif

s32 func_0000F734(void) {
    return 0;
}

s32 func_0000F73C(const char *s, s32 *unit, s32 *part, s32 *single) {
    const char *p;
    s32 ret;

    *single = 0;
    *part = 0;
    *unit = 0;
    p = func_0000FEBC(s, unit);
    if (*p == '\0') {
        return 0;
    }
    if (*p != ',') {
        return -1;
    }
    p++;
    if (func_00001F84("single", p) == 0) {
        *single = 1;
        return 0;
    }
    p = func_0000FEBC(p, part);
    ret = -1;
    if (*p == '\0') {
        ret = 0;
    }
    return ret;
}

s32 func_0000F7E4(SceIoIob *iob, u32 *page)
{
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0001B9B8;

    if (part == NULL)
        return 0x80010013;
    if (part->dev == NULL || !(dev->state & 1))
        return 0x80010013;
    if (dev->state & 2)
        return 0x80010005;
    if (dev->state & 8)
        return 0x80010016;
    *page = part->start + (u32)(iob->i_fpos >> dev->pageShift);
    return 0;
}

s32 func_0000F890(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0001B9B8;
    u32 page;
    s32 ret;
    s32 nPages;
    u32 written = 0;

    ret = func_0000F7E4(iob, &page);
    if (ret < 0) {
        return ret;
    }
    nPages = len / dev->pageSize;
    while (nPages > 0) {
        ret = func_0000FD20(dev, page, buf);
        if (ret < 0) {
            Kprintf("lflash.c:%s:WriteLogicalPage failed 0x%08x\n", "df_write", ret);
        }
        buf += dev->pageSize;
        written += dev->pageSize;
        page++;
        nPages--;
    }
    iob->i_fpos += len;
    return written;
}

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014C70);

s32 df_remove(void *iob, char *name) {
    Kprintf(D_00014C70, "df_remove", name);
    return 0x8001B000;
}

s32 df_mkdir(void *iob, char *name) {
    Kprintf(D_00014C70, "df_mkdir", name);
    return 0x8001B000;
}

s32 df_rmdir(void *iob, char *name) {
    Kprintf(D_00014C70, "df_rmdir", name);
    return 0x8001B000;
}

s32 df_dopen(void *iob, char *name) {
    Kprintf(D_00014C70, "df_dopen", name);
    return 0x8001B000;
}

INCLUDE_RODATA("nonmatchings/rebooti_00D728", D_00014CB8);

s32 df_dclose(RebootPart *arg0) {
    Kprintf(D_00014CB8, "df_dclose", **arg0->iob);
    return 0x8001B000;
}

s32 df_dread(RebootPart *arg0) {
    Kprintf(D_00014CB8, "df_dread", **arg0->iob);
    return 0x8001B000;
}

s32 df_getstat(void *iob, char *name, void *stat) {
    Kprintf("lflash.c:%s:\n", "df_getstat");
    return (stat == NULL) ? 0x80010016 : 0x8001B000;
}

s32 df_chstat(void *iob, char *name) {
    Kprintf("lflash.c:%s:filename:%s\n", "df_chstat", name);
    return 0x8001B000;
}

s32 df_rename(void *iob, const char *oldname) {
    Kprintf("lflash.c:%s:oldfile: %s\n", "df_rename", oldname);
    return 0x8001B000;
}

s32 df_chdir(void *iob, char *name) {
    Kprintf("lflash.c:%s:, path name: %s\n", "df_chdir", name);
    return 0x8001B000;
}

s32 func_0000FBE0(void) {
    return 0x8001B000;
}

s32 func_0000FBEC(void) {
    return 0x8001B000;
}

s32 func_0000FBF8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    switch (arg2) {                                 /* irregular */
    default:
        var_v0 = 0;
        break;
    case 0x3D802:
        func_0000D0EC(&D_0001B9B8);
        var_v0 = 0;
        break;
    case 0x3D806:
        func_0000E190(&D_0001B9B8);
        var_v0 = 0;
        break;
    case 0x3D805:
        var_v0 = func_0000D5B4();
        break;
    case 0x3D804:
        var_v0 = func_0000FCA0();
        break;
    }
    return var_v0;
}

s32 func_0000FC94(void) {
    return 0x8001B000;
}

s32 func_0000FCA0(void) {
    s32 i = 0;
    s32 status;

    for (;;) {
        func_000107AC(0);
        status = sceNandReadStatus();
        i++;
        func_000107E4();
        if ((s8)status >= 0) {
            return 0;
        }
        if (i >= 6) {
            return 0x80270001;
        }
        func_000107AC(1);
        sceNandSetWriteProtect(1);
        func_000107E4();
    }
}

s32 func_0000FD20(LFlashDev *dev, u32 lpn, u8 *buf) {
    s32 ret = 0;
    u16 lbn = LpnToLbn(dev, lpn);

    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:LpnToLbn failed\n", "WriteLogicalPageWithCache");
        return 0x80270001;
    }
    if (dev->unk1D0 != lbn) {
        u16 pbn;
        func_0000D728(dev);
        pbn = func_0000C4E8(dev, lbn);
        if (pbn == 0xFFFF) {
            Kprintf("lflash.c:%s:LbnToPbn failed: lbn=0x%08x\n", "WriteLogicalPageWithCache", lbn);
            return 0x80270001;
        }
        ret = func_0000D46C(dev, pbn);
        if (ret < 0) {
            Kprintf("lflash.c:%s:ReadPhysicalBlock failed: 0x%08x\n", "WriteLogicalPageWithCache", ret);
        } else {
            dev->unk1D0 = lbn;
            dev->unk1D2 = pbn;
        }
        if (ret < 0) {
            Kprintf("lflash.c:%s:Cannot update write cache\n", "WriteLogicalPageWithCache");
            return ret;
        }
    }
    func_0000C820(dev, lpn % dev->pagesPerBlock, buf);
    return ret;
}

const char *func_0000FEBC(const char *s, s32 *out) {
    s32 base = 10;
    s32 neg = 0;
    s32 val;
    const char *p = s;

    *out = 0;
    while (*p == '-' || *p == '+') {
        if (*p == '-') {
            neg ^= 1;
        }
        p++;
    }
    if (*p == '0') {
        if (p[1] != 0) {
            base = 8;
            p++;
            if (*p == 'x') {
                base = 16;
                p++;
            }
        }
    }
    if (*p == 0) {
        return p;
    }
    val = 0;
    while (*p != 0) {
        s32 d;
        if (*p >= '0' && *p <= '9') {
            d = *p - '0';
        } else if (*p >= 'a' && *p <= 'f') {
            d = *p - 'a' + 10;
        } else {
            break;
        }
        if (d >= base) {
            break;
        }
        val = val * base + d;
        p++;
    }
    if (neg) {
        val = -val;
    }
    *out = val;
    return p;
}
