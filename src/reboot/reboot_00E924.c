/* cflags[100]: -O2 -frename-registers -fno-builtin */
/* cflags: -O2 -frename-registers */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
static inline s32 WritePhysicalPageExtraOnly(LFlashDev *dev, u32 page, void *extra) {
    s32 ret;

    func_00011A80(1);
    ret = sceNandWritePagesRawExtra(page + (dev->pagesPerBlock << 6), NULL, extra, 1);
    func_00011AB0();
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNand|Write!|Page failed 0x%x\n", "WritePhysicalPageExtraOnly", ret);
        return ret;
    }
    return 0;
}

static inline s32 WritePhysicalBlock(LFlashDev *dev, u32 ppn) {
    s32 ret;

    func_00011A80(1);
    ret = sceNandWriteBlockWithVerify(ppn + (dev->pagesPerBlock << 6), dev->blockBuf, dev->unk1BC);
    func_00011AB0();
    if (ret > 0) {
        ret = 0;
    }
    return ret;
}

s32 func_0000E924(LFlashDev *dev) {
    u8 extra[0x10];
    LFlashSegment *seg;
    u32 segIdx;
    u32 newPbn;
    s32 ret;

    if (dev->unk1D0 != 0xFFFF) {
        u16 oldPbn = dev->unk1D2;
        s32 res;
        func_00010328(extra);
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

            newPbn = func_0000FEC8(seg);
            if (newPbn == 0xFFFF) {
                return 0x80270001;
            }
            func_00011A80(1);
            ret = func_00011788(newPbn * dev->pagesPerBlock + (dev->pagesPerBlock << 6));
            func_00011AB0();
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
        func_0000FE18(seg, dev->unk1D0, newPbn);
        func_0000D754(dev, seg, dev->unk1D2);
    }
    dev->unk1D0 = 0xFFFF;
    dev->unk1D2 = 0xFFFF;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000E924);
#endif

INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000EBA0);

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_000162E8);

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_00016308);

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_0001631C);

INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000EE88);

s32 func_00011944(void);

s32 func_0000F0FC(LFlashDev *dev) {
    s32 ret;

    ret = func_00011944();
    if (ret < 0) {
        Kprintf("lflash.c:%s:sceNandInit failed: %d\n", "Initialize", ret);
        Kprintf(D_00015B34, D_00015B54, "Initialize", 0x82D);
        for (;;) {
        }
    }
    func_00011A80(0);
    sceNandReadStatus();
    func_00011AB0();

    func_00011A80(0);
    dev->pageSize = func_00012BE0();
    func_00011AB0();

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
        Kprintf(D_00015B34, D_00015B54, "Initialize", 0x883);
        for (;;) {
        }
    }

    func_00011A80(0);
    dev->pagesPerBlock = func_00012BEC();
    dev->totalBlocks = func_00012BF8();
    func_00011AB0();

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

s32 func_0000F2F0(LFlashDev *dev) {
    u32 i;
    LFlashSegment *seg;

    func_0000E924(dev);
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

INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000F3D8);

INCLUDE_ASM("nonmatchings/reboot_00E924", df_open_locked);

#if FW_VERSION == 100
s32 func_0000F990(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0001D890;
    u32 page;
    s32 ret;
    s32 nPages;

    ret = func_00010A14(iob, &page);
    if (ret < 0) {
        Kprintf("lflash.c:%s:read_lpn failed: 0x%08x\n", "df_read", ret);
        return ret;
    }
    if (len & (dev->pageSize - 1)) {
        Kprintf("lflash.c:%s:nbyte:%d, (dev->nBlockSize - 1):0x%x\n", "df_read", len, *(u32 *)((u8 *)dev + 0x1A0) - 1);
        return 0x80010016;
    }
    nPages = len / dev->pageSize;
    func_0000E924(dev);
    while (nPages > 0) {
        func_0000FFF8(dev, page, buf);
        page++;
        buf += dev->pageSize;
        nPages--;
    }
    iob->i_fpos += len;
    return len;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000F990);
#endif

s64 func_0000FAE0(void *iob, SceOff off, s32 whence) {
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
        Kprintf(D_00015B34, D_00015B54, fn, 0xDBE);
        for (;;)
            ;
    default:
        Kprintf(fmt, fn);
        Kprintf(D_00015B34, D_00015B54, fn, 0xDC2);
        for (;;)
            ;
    }
    return off;
}

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_000142F0);

s32 func_0000FBBC(SceIoIob *iob, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen)
{
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0001D890;
    LFlashDevInfo *info = outdata;

    if (cmd != 0x3D001)
        return 0x80010016;
    if ((u32)outlen < 0x44)
        return 0x80010016;
    if (info == NULL)
        return 0x80010016;
    sceBzero(info, 0x44);
    info->unk10 = part->unk4;
    info->unk14 = part->unkC;
    info->unk18 = dev->pageSize;
    info->unk1C = dev->pageShift;
    return 0;
}

#if FW_VERSION == 100
extern char D_000142F0[];
extern char D_0001610C[];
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
extern FatIoDrv D_000160A0;
extern FatDrvFuncs D_000160B4;
s32 func_0000DBB8();
s32 func_0000DC9C();
s32 func_0000F990();
s32 func_00010AC0();
s32 func_0000FBBC();

s32 func_0000FC60(void) {
    FatIoDrv *drv = &D_000160A0;
    FatDrvFuncs *f = &D_000160B4;

    bzero(drv, sizeof(FatIoDrv));
    bzero(D_0001610C, 0x20);
    __builtin_memcpy(D_0001610C, D_000142F0, 7);
    drv->name = D_0001610C;
    drv->dev_type = 4;
    drv->unk2 = 0x200;
    drv->funcs = f;
    f->init = func_0000DBB8;
    f->exit = func_00010960;
    f->open = func_0000DC4C;
    f->close = func_0000DC9C;
    f->read = func_0000F990;
    f->write = func_00010AC0;
    f->lseek = func_0000FAE0;
    f->ioctl = func_0000FBBC;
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
    f->mount = func_00010E08;
    f->umount = func_00010E14;
    f->devctl = func_00010E20;
    f->unk21 = func_00010EBC;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000FC60);
#endif

s32 func_0000FE18(LFlashSegment *seg, u32 lbn, u32 pbn) {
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

#if FW_VERSION == 100
u16 func_0000FEC8(LFlashSegment *seg) {
    LFlashFreeBlock *blk;
    u16 pbn;

    if (seg->nFree == 0) {
        Kprintf("lflash.c:%s:No free block. segno %d\n", "SegmentGetFreeBlock", seg->segno);
        Kprintf(D_00015B34, D_00015B54, "SegmentGetFreeBlock", 0x440);
        for (;;)
            ;
    }
    blk = seg->freeHead;
    pbn = blk->pbn;
    if (blk == NULL) {
        Kprintf(D_00015B34, D_00015B54, "SegmentGetFreeBlock", 0x446);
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
    if (blk >= D_0001DBE8 && blk < &D_0001DBE8[0x1000]) {
        blk->next = D_000184B8;
        D_000184BC++;
        D_000184B8 = blk;
    } else {
        Kprintf(D_00015D9C, D_00015DBC);
    }
    return pbn;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000FEC8);
#endif

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_00016674);

extern const char D_00016674[];
extern const char D_000167A4[];
u16 func_0000D6A8(LFlashDev *dev, u32 lbn);
s32 func_0000E668(LFlashDev *dev, u32 pbn);

static inline u16 LpnToLbn(LFlashDev *dev, u32 lpn) {
    if (lpn < dev->totalPages) {
        return lpn / dev->pagesPerBlock;
    }
    Kprintf(D_00016674, D_000167A4, lpn, dev->pagesPerBlock);
    return 0xFFFF;
}

static inline u16 LpnToPbn(LFlashDev *dev, u32 lpn) {
    u16 lbn = LpnToLbn(dev, lpn);
    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:INVALID_LBN, page=0x%08x\n", "LpnToPbn", lpn);
        return 0xFFFF;
    }
    return func_0000D6A8(dev, lbn);
}

s32 func_0000FFF8(LFlashDev *dev, u32 lpn, u8 *buf) {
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
    func_00011A80(0);
    ret = sceNandReadPagesRawExtra(ppn + (dev->pagesPerBlock << 6), buf, spare, 1);
    func_00011AB0();
    switch (ret) {
    case 0:
        return 0;
    case (s32)0x80230003: {
        s32 lbn = func_0000D694((struct Unk_func_0000D694_0 *)spare);
        if (lbn != 0xFFFF) {
            Kprintf("lflash.c:%s:SCE_NAND_ERROR_READ_ECCFAILED: lpn 0x%04x, lbn 0x%04x\n", "ReadLogicalPage", lpn, lbn);
        }
        return 0x80230003;
    }
    case (s32)0x80230009: {
        s32 lbn = func_0000D694((struct Unk_func_0000D694_0 *)spare);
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

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_000167A4);

#if FW_VERSION == 100
s32 func_0000ED28(LFlashDev *dev, s32 ppn, void *extra) {
    u32 buf[4];
    s32 ret;

    func_00011A80(0);
    ret = func_00011864(ppn + (dev->pagesPerBlock << 6), buf, 1);
    func_00011AB0();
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
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0000ED28);
#endif

void func_00010328(s32 arg0) {
    s32 var_a1;
    s8 *temp_v0;

    var_a1 = 0;
    do {
        temp_v0 = arg0 + var_a1;
        var_a1 += 1;
        *temp_v0 = -1;
    } while (var_a1 < 0xC);
}

#if FW_VERSION == 100
s32 func_0001034C(LFlashDev *dev) {
    s32 ret;
    s32 i;

    if (dev->unk1B4 != 0) {
        dev->unk1B4++;
        return 0;
    }
    ret = func_0000DA70(dev);
    if (ret < 0) {
        Kprintf("lflash.c:%s:LFlashMount failed\n", "BootSequence");
        return ret;
    }
    D_000184BC = 0;
    D_0001DBE8[0].next = NULL;
    for (i = 1; i < 0x1000; i++) {
        D_0001DBE8[i].next = &D_0001DBE8[i - 1];
    }
    D_000184BC = 0xFFF;
    D_000184B8 = &D_0001DBE8[0xFFF];
    func_0000E7B0();
    ret = func_0000D82C(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail generate LPTable, result=%d\n", "BootSequence", ret);
        return ret;
    }
    ret = func_0000D964(dev);
    if (ret != 0) {
        Kprintf("lflash.c:%s:fail LogicalAddressConfirm, result=%d\n", "BootSequence", ret);
        return ret;
    }
    dev->unk1B4++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_0001034C);
#endif

s32 func_00010468(LFlashSegment *seg, u32 idx) {
    u16 i;
    u16 *p;

    seg->segno = idx;
    seg->firstLbn = idx * 0x1E0;
    seg->firstPbn = idx * 0x1F0;
    seg->maxLbn = idx * 0x1E0 + 0x1E0;
    seg->maxPbn = idx * 0x1F0 + 0x1F0;
    if (seg->lpTable == NULL) {
        seg->lpTable = &D_0002C79C[idx * 0x1E0];
        if (seg->lpTable == NULL) {
            Kprintf("lflash.c:%s:SCE_LFLASH_ERROR_ERROR\n", "SegmentInit");
            Kprintf(D_00015B34, D_00015B54, "SegmentInit", 0x6CA);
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

INCLUDE_ASM("nonmatchings/reboot_00E924", func_00010550);

s32 func_00010960(void) {
    return 0;
}

s32 func_00010968(const char *s, s32 *unit, s32 *part, s32 *single) {
    const char *p;
    s32 ret;

    *single = 0;
    *part = 0;
    *unit = 0;
    p = func_0000FC60_v100(s, unit);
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
    p = func_0000FC60_v100(p, part);
    ret = -1;
    if (*p == '\0') {
        ret = 0;
    }
    return ret;
}

s32 func_00010A14(SceIoIob *iob, u32 *page)
{
    LFlashPart *part = iob->i_private;
    LFlashDev *dev = &D_0001D890;

    if (part == NULL)
        return 0x80010013;
    if (part->unk0 == 0 || !(dev->state & 1))
        return 0x80010013;
    if (dev->state & 2)
        return 0x80010005;
    if (dev->state & 8)
        return 0x80010016;
    *page = part->unk8 + (u32)(iob->i_fpos >> dev->pageShift);
    return 0;
}

#if FW_VERSION == 100
s32 func_00010AC0(SceIoIob *iob, u8 *buf, u32 len) {
    LFlashDev *dev = &D_0001D890;
    u32 page;
    s32 ret;
    s32 nPages;
    u32 written = 0;

    ret = func_00010A14(iob, &page);
    if (ret < 0) {
        return ret;
    }
    nPages = len / dev->pageSize;
    while (nPages > 0) {
        ret = func_0000FAC4(dev, page, buf);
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
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_00010AC0);
#endif

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_000169E8);

extern char D_000169E8[];

s32 df_remove(void *iob, char *name) {
    Kprintf(D_000169E8, "df_remove", name);
    return 0x8001B000;
}

extern char D_000169E8[];

s32 df_mkdir(void *iob, char *name) {
    Kprintf(D_000169E8, "df_mkdir", name);
    return 0x8001B000;
}

extern char D_000169E8[];

s32 df_rmdir(void *iob, char *name) {
    Kprintf(D_000169E8, "df_rmdir", name);
    return 0x8001B000;
}

extern char D_000169E8[];

s32 df_dopen(void *iob, char *name) {
    Kprintf(D_000169E8, "df_dopen", name);
    return 0x8001B000;
}

INCLUDE_RODATA("nonmatchings/reboot_00E924", D_00016A30);

extern char D_00016A30[];

s32 df_dclose(void *arg0) {
    Kprintf(D_00016A30, "df_dclose", **M2C_FIELD(arg0, s32 ***, 8));
    return 0x8001B000;
}

extern char D_00016A30[];

s32 df_dread(void *arg0) {
    Kprintf(D_00016A30, "df_dread", **M2C_FIELD(arg0, s32 ***, 8));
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

s32 func_00010E08(void) {
    return 0x8001B000;
}

s32 func_00010E14(void) {
    return 0x8001B000;
}

s32 func_00010E20(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    switch (arg2) {                                 /* irregular */
    default:
        var_v0 = 0;
        break;
    case 0x3D802:
        func_0000E2F0((s32) &D_0001D890);
        var_v0 = 0;
        break;
    case 0x3D806:
        func_0000F3D8((s32) &D_0001D890);
        var_v0 = 0;
        break;
    case 0x3D805:
        var_v0 = func_0000E7B0();
        break;
    case 0x3D804:
        var_v0 = func_00010EC8();
        break;
    }
    return var_v0;
}

s32 func_00010EBC(void) {
    return 0x8001B000;
}

s32 func_00010EC8(void) {
    s32 i = 0;
    s32 status;

    for (;;) {
        func_00011A80(0);
        status = sceNandReadStatus();
        i++;
        func_00011AB0();
        if ((s8)status >= 0) {
            return 0;
        }
        if (i >= 6) {
            return 0x80270001;
        }
        func_00011A80(1);
        sceNandSetWriteProtect(1);
        func_00011AB0();
    }
}

s32 func_0000FAC4(LFlashDev *dev, u32 lpn, u8 *buf) {
    s32 ret = 0;
    u16 lbn = LpnToLbn(dev, lpn);

    if (lbn == 0xFFFF) {
        Kprintf("lflash.c:%s:LpnToLbn failed\n", "WriteLogicalPageWithCache");
        return 0x80270001;
    }
    if (dev->unk1D0 != lbn) {
        u16 pbn;
        func_0000E924(dev);
        pbn = func_0000D6A8(dev, lbn);
        if (pbn == 0xFFFF) {
            Kprintf("lflash.c:%s:LbnToPbn failed: lbn=0x%08x\n", "WriteLogicalPageWithCache", lbn);
            return 0x80270001;
        }
        ret = func_0000E668(dev, pbn);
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
    func_0000D9E0(dev, lpn % dev->pagesPerBlock, buf);
    return ret;
}

const char *func_0000FC60_v100(const char *s, s32 *out) {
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

INCLUDE_ASM("nonmatchings/reboot_00E924", func_000112F8);

s32 sceNandReadId(u8 *buf, s32 len) {
    s32 i;
    u8 v;

    *(volatile u32 *)0xBD101008 = 0x90;
    *(volatile u32 *)0xBD10100C = 0;
    for (i = 0; i < len; i++) {
        v = *(volatile u32 *)0xBD101300;
        if (buf != NULL) {
            buf[i] = v;
        }
    }
    *(volatile u32 *)0xBD101014 = 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/reboot_00E924", func_000113DC);

INCLUDE_ASM("nonmatchings/reboot_00E924", func_000115B8);

#if FW_VERSION == 100
s32 func_00011788(u32 ppn) {
    u32 status;
    s32 ret;

wait1:
    {
        s32 d = 999;
        if (!(*(volatile u32 *)0xBD101004 & 1)) {
        d1:
            if (__builtin_expect(--d >= 0, 1))
                goto d1;
            goto wait1;
        }
    }
    *(volatile u32 *)0xBD101008 = 0x60;
    *(volatile u32 *)0xBD10100C = ppn << 10;
    *(volatile u32 *)0xBD101038 &= ~1;
    *(volatile u32 *)0xBD101008 = 0xD0;
wait2:
    {
        s32 d = 999;
        if (!(*(volatile u32 *)0xBD101004 & 1)) {
        d2:
            if (__builtin_expect(--d >= 0, 1))
                goto d2;
            goto wait2;
        }
    }
    *(volatile u32 *)0xBD101008 = 0x70;
    ret = 0;
    status = *(volatile u32 *)0xBD101300;
    *(volatile u32 *)0xBD101014 = 1;
    status &= 0xFF;
    if ((s8)status >= 0) {
        ret = 0x80230007;
    } else if (status & 1) {
        ret = 0x80230004;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_00011788);
#endif

#if FW_VERSION == 100
s32 func_00011864(u32 ppn, void *buf, s32 len) {
    u8 *p = (u8 *)buf;
    s32 i;
    s32 cmd;

    if ((u32)len >= 0x21) {
        return 0x80000104;
    }
    if ((u32)((ppn & 0x1F) + len) >= 0x21) {
        return 0x80230008;
    }
    if (p == NULL) {
        return 0x80000103;
    }
    i = 0;
    cmd = 0x50;
    for (; i < len; i++, ppn++) {
        s32 j;
    wait_rdy:
        {
            s32 d = 999;
            if (!(*(volatile u32 *)0xBD101004 & 1)) {
            d1:
                if (--d >= 0)
                    goto d1;
                goto wait_rdy;
            }
        }
        *(volatile u32 *)0xBD101008 = cmd;
        *(volatile u32 *)0xBD10100C = ppn << 10;
        for (j = 3; j >= 0; j--, p += 4) {
            u32 w = *(volatile u32 *)0xBD101300;
            p[0] = w;
            p[1] = w >> 8;
            p[2] = w >> 16;
            p[3] = w >> 24;
        }
    }
    *(volatile u32 *)0xBD101014 = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", func_00011864);
#endif

s32 func_00011944(void)
{
    D_00018580[1] = 0;
    D_00018580[2] = 0;
    D_00018580[3] = 0;
    D_00018580[4] = 0;
    D_00018580[5] = 0;
    D_00018580[6] = 0;
    D_00018580[0] = 0;
    func_000134BC();
    func_000135F0();
    *(volatile u32 *)0xBD101038 = 0x303;
    *(volatile u32 *)0xBD101004 &= ~0x80;
    if (*(volatile u32 *)0xBD101004 & 1) {
        func_000112F8(0);
        sceNandDetectChip();
    }
    return 0;
}

s32 func_0001048C(void) {
    return 0;
}

s32 func_000119F0(void) {
    return 0;
}

s32 sceNandResume(void) {
    func_000134BC();
    func_000135F0();
    *(volatile u32 *)0xBD101038 = 0x303;
    *(volatile u32 *)0xBD101004 |= 0x80;
    return 0;
}

s32 sceNandSetWriteProtect(s32 protect) {
    u32 v = *(volatile u32 *)0xBD101004;
    s32 old = __builtin_allegrex_ext(v ^ 0x80, 7, 1);
    if (protect) {
        v &= ~0x80;
    } else {
        v |= 0x80;
    }
    *(volatile u32 *)0xBD101004 = v;
    return old;
}

s32 sceNandReadStatus(void) {
    u32 v;
    *(volatile u32 *)0xBD101008 = 0x70;
    v = *(volatile u32 *)0xBD101300;
    *(volatile u32 *)0xBD101014 = 1;
    return v & 0xFF;
}

s32 func_00011A80(s32 a0) {
    if (a0) {
        *(volatile u32 *)0xBD101004 |= 0x80;
    } else {
        *(volatile u32 *)0xBD101004 &= ~0x80;
    }
    return 0;
}

s32 func_00011AB0(void) {
    return 0;
}

s32 sceNandReadPages(u32 ppn, void *user, void *spare, u32 len) {
    s32 ret = func_000113DC(ppn, user, spare, len, 0);
    if (spare == NULL && ret == 0x80230009) {
        ret = 0;
    }
    return ret;
}

s32 sceNandWritePages(u32 ppn, void *user, void *spare, u32 len) {
    s32 var_a4;

    var_a4 = (user == NULL) * 0x10;
    if (spare == NULL) {
        var_a4 |= 0x20;
    }
    return func_000115B8(ppn, user, spare, len, var_a4);
}

s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000113DC(ppn, user, spare, len, 0x20);
}

s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000115B8(ppn, user, spare, len, (user == NULL) ? 0x30 : 0x20);
}

s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000113DC(ppn, user, spare, len, 0x31);
}

s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000115B8(ppn, user, spare, len, 0x31);
}

INCLUDE_ASM("nonmatchings/reboot_00E924", func_00011B9C);

INCLUDE_ASM("nonmatchings/reboot_00E924", func_00011D88);

#define NAND_DMA_STAT  (*(volatile u32 *)0xBD101028)
#define NAND_DMA_ECC   (*(volatile u32 *)0xBFF00800)
#define NAND_DMA_SPARE ((volatile u32 *)0xBFF00900) /* 3 words */
#define NAND_CACHE_PAGE(op, p) __asm__ volatile( \
    "cache " #op ", 0x0(%0)\n\tcache " #op ", 0x40(%0)\n\tcache " #op ", 0x80(%0)\n\tcache " #op ", 0xC0(%0)\n\t" \
    "cache " #op ", 0x100(%0)\n\tcache " #op ", 0x140(%0)\n\tcache " #op ", 0x180(%0)\n\tcache " #op ", 0x1C0(%0)" :: "r"(p))

s32 func_000120D4(s32 mode, void *user, void *spare) {
    s32 ret = 0;
    u32 sp[4];
    s32 i;
    u32 *src;
    u32 *dst;

    if (user != NULL) {
        src = (u32 *)0x9FF00000;
        NAND_CACHE_PAGE(0x19, src);
        dst = user;
        for (i = 0; i < 0x80; i++) {
            *dst++ = *src++;
        }
    }
    if (!(mode & 0x10)) {
        if (NAND_DMA_STAT != 0) {
            ret = 1;
        }
    }
    sp[0] = NAND_DMA_ECC;
    sp[1] = NAND_DMA_SPARE[0];
    sp[2] = NAND_DMA_SPARE[1];
    sp[3] = NAND_DMA_SPARE[2];
    if (!(mode & 0x20)) {
        if (sceNandCollectEcc((s32)&sp[1], (((u8 *)sp)[0xD] << 8 | ((u8 *)sp)[0xC]) & 0xFFF) == -3) {
            ret |= 2;
        }
    }
    if (spare != NULL) {
        if (mode & 1) {
            ((u32 *)spare)[0] = sp[0];
            ((u32 *)spare)[1] = sp[1];
            ((u32 *)spare)[2] = sp[2];
            ((u32 *)spare)[3] = sp[3];
        } else {
            ((u32 *)spare)[0] = sp[1];
            ((u32 *)spare)[1] = sp[2];
            ((u32 *)spare)[2] = sp[3];
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/reboot_00E924", sceNandDetectChip);

#if FW_VERSION == 100
static inline s32 writeBlockInline(u32 ppn, void *user, void *spare) {
    s32 ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandWritePages(ppn, user, spare, D_00018BCC.pagesPerBlock);
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 sceNandWriteBlockWithVerify(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        ret = writeBlockInline(ppn, user, spare);
        if (ret < 0) {
            return ret;
        }
        ret = sceNandVerifyBlockWithRetry(ppn, user, spare);
        if (ret >= 0) {
            return 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", sceNandWriteBlockWithVerify);
#endif

s32 sceNandReadBlockWithRetry(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPages(ppn, user, spare, D_00018BCC.pagesPerBlock);
        if (ret >= 0) {
            break;
        }
    }
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 sceNandVerifyBlockWithRetry(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 retry;
    s32 ret;

    for (i = 0; i < (s32)D_00018BCC.pagesPerBlock; i++) {
        retry = 0;
        do {
            ret = sceNandReadPages(ppn + i, D_000185A4, &D_000187A4, 1);
            if (ret < 0) {
                if (++retry >= 4) {
                    return ret;
                }
            }
            if (user != NULL && memcmp(D_000185A4, (u8 *)user + D_00018BCC.pageSize * i, D_00018BCC.pageSize) != 0) {
                return 0x80230006;
            }
            if (spare != NULL && memcmp(&D_000187A4, (u8 *)spare + i * 12, 8) != 0) {
                return 0x80230006;
            }
        } while (ret < 0);
    }
    return 0;
}

s32 sceNandEraseBlockWithRetry(u32 ppn) {
    s32 i;
    s32 ret;

    if (ppn % D_00018BD0 != 0) {
        return 0x80230008;
    }
    for (i = 0; i < 4; i++) {
        ret = func_00011788(ppn);
        if (ret >= 0) {
            return 0;
        }
    }
    return ret;
}

#if FW_VERSION == 100
s32 sceNandIsBadBlock(u32 ppn) {
    u8 spare[16];
    s32 i;
    s32 ret;

    if (ppn % D_00018BCC.pagesPerBlock != 0) {
        return 0x80230008;
    }
    i = 0;
loop:
    ret = sceNandReadPagesRawAll(ppn, NULL, spare, 1);
    if (ret >= 0) {
        goto ok;
    }
    i++;
    if (i < 4) {
        goto loop;
    }
    return ret;
ok:
    return spare[5] != 0xFF;
}
#else
INCLUDE_ASM("nonmatchings/reboot_00E924", sceNandIsBadBlock);
#endif

s32 sceNandDoMarkAsBadBlock(u32 ppn) {
    s32 i;
    s32 retry;

    if (ppn % D_00018BCC.pagesPerBlock != 0) {
        return 0x80230008;
    }
    memset(D_000187B0, 0, 0x200);
    memset(&D_000189B0, 0xFF, sizeof(D_000189B0));
    D_000189B0.blockStat = 0xF0;
    retry = 0;
    for (i = 0; i < (s32)D_00018BCC.pagesPerBlock; i++) {
        do {
            if (sceNandWritePages(ppn + i, D_000187B0, &D_000189B0, 1) >= 0) {
                break;
            }
            retry++;
        } while (retry < 4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/reboot_00E924", func_0001277C);

s32 func_00011358(void)
{
    s32 n = 0;
    s32 i;
    s32 ret;

    for (i = 0; i < (s32)D_00018BCC.totalBlocks; i++) {
        ret = func_000128FC(i * D_00018BCC.pagesPerBlock);
        if (ret == 1)
            n++;
        if (ret < 0)
            return ret;
    }
    return n;
}

s32 func_000128FC(u32 ppn)
{
    s32 bad = 0;
    u8 *spare = D_00016764;
    s32 ret;
    s32 i;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPagesRawAll(ppn, D_00016564, D_00016764, 1);
        if (ret >= 0) {
            if (spare[5] != 0xFF)
                bad = 1;
            return bad != 0;
        }
    }
    return ret;
}

s32 func_00011488(void) {
    s32 i;
    s32 count = 0;
    s32 ret;

    for (i = 0; i < (s32)D_00018BCC.totalBlocks; i++) {
        ret = sceNandEraseBlockWithRetry(i * D_00018BCC.pagesPerBlock);
        if (ret < 0) {
            count++;
        }
        if (ret == 0x80230007) {
            count = 0x80230007;
            break;
        }
    }
    return count;
}

s32 sceNandTestBlock(u32 ppn) {
    u8 user[32][0x200];
    u8 spare[32][0x10];
    s32 i;
    s32 j;
    s32 ret;

    if (ppn % D_00018BCC.pagesPerBlock != 0) {
        return 0x80230008;
    }
    ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandReadPagesRawAll(ppn, user, spare, D_00018BCC.pagesPerBlock);
    if (ret < 0) {
        return ret;
    }
    for (i = 0; i < (s32)D_00018BCC.pagesPerBlock; i++) {
        for (j = 0; j < 0x200; j += 4) {
            if (*(u32 *)&user[i][j] != 0xFFFFFFFF) {
                return 0x80230004;
            }
        }
        for (j = 4; j < 0x10; j++) {
            if (spare[i][j] != 0xFF) {
                return 0x80230004;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        switch (i) {
        case 0:
            memset(user, 0, 0x4000);
            memset(spare, 0, 0x180);
            break;
        case 1:
            memset(user, 0xFF, 0x4000);
            memset(spare, 0xFF, 0x180);
            break;
        }
        ret = sceNandWriteBlockWithVerify(ppn, user, spare);
        if (ret < 0) {
            break;
        }
    }
    sceNandEraseBlockWithRetry(ppn);
    return ret;
}

s32 func_00012BE0(void) {
    return D_00018BCC.pageSize;
}

s32 func_00012BEC(void) {
    return D_00018BD0;
}

s32 func_00012BF8(void) {
    return D_00018BD4;
}
#endif
