/* 1.00-1.50: ext but no movz/movn, the 1.5.1 without conditional moves */
/* compiler[100]: 1.5.1-nocmov */
/* cflags: -O2 -frename-registers -fno-builtin -mext */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION >= 150
s32 sceNandSetWriteProtect(s32 protect) {
    u32 v = NAND_STATUS;
    s32 old = !(v & 0x80);

    if (protect) {
        NAND_STATUS = v & ~0x80;
    } else {
        s32 i;
        s32 n;

        NAND_STATUS = v | 0x80;
        while (!(NAND_STATUS & 0x80)) {
        }
        /* let the write protect line settle */
        for (i = 0; i < 10; i++) {
            for (n = 0; n < 1000; n++) {
            }
        }
    }
    return old;
}
#endif

#if FW_VERSION < 152
s32 func_000112F8(u8 *status) {
    u32 val;
    s32 ret;

    NAND_INTR &= ~1;
    NAND_CMD = 0xFF;
    nandWait();
    NAND_CMD = 0x70;
    ret = 0;
    val = NAND_DATA;
    if (status != NULL) {
        *status = val;
    }
    if (val & 1) {
        ret = 0x80230001;
    }
    NAND_RESET = 1;
    return ret;
}

s32 sceNandReadId(u8 *buf, s32 len) {
    s32 i;
    u8 v;

    NAND_CMD = 0x90;
    NAND_ADDR = 0;
    for (i = 0; i < len; i++) {
        v = NAND_DATA;
        if (buf != NULL) {
            buf[i] = v;
        }
    }
    NAND_RESET = 1;
    return 0;
}

static inline void nandStartRead(s32 mode, u32 ppn) {
    D_00018580.state = 3;
    if (mode & 0x10) {
        NAND_CTRL &= ~0x10000;
    } else {
        NAND_CTRL |= 0x10000;
    }
    NAND_DMA_ADDR = ppn << 10;
    NAND_INTR &= ~0x103;
    NAND_DMA_CTRL = 0x301;
}

s32 func_000113DC(u32 ppn, void *user, void *spare, u32 len, s32 mode) {
    s32 ret;

    if (len > 32) {
        return 0x80000104;
    }
    if ((ppn & 0x1F) + len > 32) {
        return 0x80230008;
    }
    if (((u32)user | (u32)spare) & 3) {
        return 0x80000103;
    }
    D_00018580.count = len;
    D_00018580.error = 0;
    D_00018580.ppn = ppn;
    D_00018580.user = user;
    D_00018580.spare = spare;
    D_00018580.mode = mode;
    if (nandWakeup()) {
        nandStartRead(mode, ppn);
    } else {
        D_00018580.state = 1;
    }
    __asm__ volatile("sync");
    while (D_00018580.state != -1) {
        u32 intr = NAND_INTR;
        if ((intr >> 8) & intr & 3) {
            func_00011D88(0, 0, 0);
        }
    }
    ret = D_00018580.error;
    if (ret & 1) {
        return 0x80230003;
    }
    if (ret & 2) {
        return 0x80230009;
    }
    return 0;
}

s32 func_000115B8(u32 ppn, void *user, void *spare, u32 len, s32 mode) {
    s32 ret;

    if (len > 32) {
        return 0x80000104;
    }
    if ((ppn & 0x1F) + len > 32) {
        return 0x80230008;
    }
    if ((u32)spare & 3) {
        return 0x80000103;
    }
    if (user == NULL && !(mode & 0x10)) {
        return 0x80000107;
    }
    if (spare == NULL && !(mode & 0x20)) {
        return 0x80000107;
    }
    nandWait();
    D_00018580.count = len;
    D_00018580.error = 0;
    D_00018580.ppn = ppn;
    D_00018580.user = user;
    D_00018580.spare = spare;
    D_00018580.mode = mode;
    if (nandWakeup()) {
        D_00018580.state = 4;
        func_00011B9C(mode, ppn, user, spare);
    } else {
        D_00018580.state = 2;
    }
    __asm__ volatile("sync");
    while (D_00018580.state != -1) {
        u32 intr = NAND_INTR;
        if ((intr >> 8) & intr & 3) {
            func_00011D88(0, 0, 0);
        }
    }
    ret = D_00018580.error;
    if (ret) {
        return 0x80230005;
    }
    return 0;
}

s32 func_00011788(u32 ppn) {
    u32 status;
    s32 ret;

    nandWait();
    NAND_CMD = 0x60;
    NAND_ADDR = ppn << 10;
    NAND_INTR &= ~1;
    NAND_CMD = 0xD0;
    nandWait();
    NAND_CMD = 0x70;
    ret = 0;
    status = NAND_DATA;
    NAND_RESET = 1;
    status &= 0xFF;
    if ((s8)status >= 0) {
        ret = 0x80230007;
    } else if (status & 1) {
        ret = 0x80230004;
    }
    return ret;
}

s32 func_00011864(u32 ppn, u8 *p, s32 len){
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
        nandWait();
        NAND_CMD = cmd;
        NAND_ADDR = ppn << 10;
        for (j = 3; j >= 0; j--, p += 4) {
            u32 w = NAND_DATA;
            p[0] = w;
            p[1] = w >> 8;
            p[2] = w >> 16;
            p[3] = w >> 24;
        }
    }
    NAND_RESET = 1;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011944(void)
{
    D_00018580.error = 0;
    D_00018580.count = 0;
    D_00018580.ppn = 0;
    D_00018580.user = NULL;
    D_00018580.spare = NULL;
    D_00018580.mode = 0;
    D_00018580.state = 0;
    func_000134BC();
    func_000135F0();
    NAND_INTR = 0x303;
    NAND_STATUS &= ~0x80;
    if (NAND_STATUS & 1) {
        func_000112F8(0);
        sceNandDetectChip();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00011944(void) {
    D_00018580.error = 0;
    D_00018580.count = 0;
    D_00018580.ppn = 0;
    D_00018580.user = NULL;
    D_00018580.spare = NULL;
    D_00018580.mode = 0;
    D_00018580.unk1C = 0;
    D_00018580.unk20 = 0;
    D_00018580.state = 0;
    func_000134BC();
    func_000135F0();
    NAND_INTR = 0x303;
    NAND_TIMING = 0x0B040205;
    sceNandSetWriteProtect(1);
    if (NAND_STATUS & 1) {
        func_000112F8(0);
        sceNandDetectChip();
    }
    return 0;
}

s32 func_00011924(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0001048C(void) {
    return 0;
}
#endif

#if FW_VERSION < 152
s32 func_000119F0(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceNandResume(void) {
    func_000134BC();
    func_000135F0();
    NAND_INTR = 0x303;
    NAND_STATUS |= 0x80;
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 sceNandResume(void) {
    func_000134BC();
    func_000135F0();
    NAND_INTR = 0x303;
    NAND_TIMING = 0x0B040205;
    sceNandSetWriteProtect(0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceNandSetWriteProtect(s32 protect) {
    u32 v = NAND_STATUS;
    s32 old = !(v & 0x80);
    if (protect) {
        v &= ~0x80;
    } else {
        v |= 0x80;
    }
    NAND_STATUS = v;
    return old;
}
#endif

#if FW_VERSION < 152
s32 sceNandReadStatus(void) {
    u32 v;
    NAND_CMD = 0x70;
    v = NAND_DATA;
    NAND_RESET = 1;
    return v & 0xFF;
}
#endif

#if FW_VERSION == 100
s32 func_00011A80(s32 a0) {
    if (a0) {
        NAND_STATUS |= 0x80;
    } else {
        NAND_STATUS &= ~0x80;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00011A80(s32 a0) {
    if (a0)
        sceNandSetWriteProtect(0);
    else
        sceNandSetWriteProtect(1);
    return 0;
}
#endif

#if FW_VERSION < 152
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
    s32 mode = (user == NULL) * 0x10;

    if (spare == NULL) {
        mode |= 0x20;
    }
    return func_000115B8(ppn, user, spare, len, mode);
}

s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000113DC(ppn, user, spare, len, 0x20);
}
#endif

#if FW_VERSION == 100
s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000115B8(ppn, user, spare, len, (user == NULL) ? 0x30 : 0x20);
}
#endif

#if FW_VERSION >= 150
s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    s32 mode = 0x20;
    if (user == NULL) {
        mode = 0x30;
    }
    return func_000115B8(ppn, user, spare, len, mode);
}
#endif

#if FW_VERSION < 152
s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000113DC(ppn, user, spare, len, 0x31);
}

s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000115B8(ppn, user, spare, len, 0x31);
}

s32 func_00011B9C(s32 mode, u32 ppn, void *user, u8 *spare) {
    u32 *dst = (u32 *)0x9FF00000;
    u32 *src = user;
    s32 i;
    u32 tmp[2];

    NAND_CACHE_PAGE(0x18, dst);
    i = 0;
    if (src == NULL) {
        s32 j;
        for (j = 0; j < 0x80; j++) {
            *dst++ = -1;
        }
    } else {
        for (; i < 0x80; i++) {
            *dst++ = *src++;
        }
    }
    dst = (u32 *)0x9FF00000;
    NAND_CACHE_PAGE(0x1B, dst);
    if (mode & 0x10) {
        if (mode & 1) {
            NAND_DMA_ECC = (spare[2] << 16) | (spare[1] << 8) | spare[0];
        } else {
            NAND_DMA_ECC = -1;
        }
        NAND_CTRL &= ~0x20000;
    } else {
        NAND_CTRL |= 0x20000;
    }
    if (spare != NULL) {
        if (mode & 1) {
            spare += 4;
        }
        if (mode & 0x20) {
            NAND_DMA_SPARE[0] = ((u32 *)spare)[0];
            NAND_DMA_SPARE[1] = ((u32 *)spare)[1];
            NAND_DMA_SPARE[2] = ((u32 *)spare)[2];
        } else {
            u32 ecc;
            tmp[0] = ((u32 *)spare)[0];
            tmp[1] = ((u32 *)spare)[1];
            ecc = sceNandCalcEcc((u8 *)tmp) | 0xFFFFF000;
            NAND_DMA_SPARE[0] = tmp[0];
            NAND_DMA_SPARE[1] = tmp[1];
            NAND_DMA_SPARE[2] = ecc;
        }
    } else {
        NAND_DMA_SPARE[0] = -1;
        NAND_DMA_SPARE[1] = -1;
        NAND_DMA_SPARE[2] = -1;
    }
    NAND_DMA_ADDR = ppn << 10;
    NAND_INTR &= ~0x103;
    NAND_DMA_CTRL = 0x303;
    return 0;
}

/* try to get the NAND ready for the next page; otherwise wait in the given state */
static inline s32 nandPrepare(s32 state) {
    if (nandWakeup()) {
        return 1;
    }
    D_00018580.state = state;
    return 0;
}

static inline void nandStartWrite(void) {
    D_00018580.state = 4;
    func_00011B9C(D_00018580.mode, D_00018580.ppn, D_00018580.user, D_00018580.spare);
}

/* advance to the next page; returns 0 when the transfer is complete */
static inline s32 nandNextPage(void) {
    u8 *user;

    D_00018580.ppn++;
    user = D_00018580.user;
    if (user != NULL) {
        D_00018580.user = user + 0x200;
    }
    if (D_00018580.spare != NULL) {
        if (D_00018580.mode & 1) {
            D_00018580.spare = (u8 *)D_00018580.spare + sizeof(SceNandSpare);
        } else {
            D_00018580.spare = (u8 *)D_00018580.spare + sizeof(SceNandSpareExtra);
        }
    }
    if (--D_00018580.count <= 0) {
        return 0;
    }
    return 1;
}

s32 func_00011D88(s32 a, s32 b, s32 c) {
    u32 intr;
    s32 ret;

    intr = NAND_INTR;
    NAND_INTR = (intr & ~3) | ((intr & (intr >> 8)) & 3) | 0x300;
    __asm__ volatile("sync");
    switch (D_00018580.state) {
    case 0:
    case 1:
    case 2:
        if (D_00018580.state == 1) {
            nandStartRead(D_00018580.mode, D_00018580.ppn);
        } else if (D_00018580.state == 2) {
            nandStartWrite();
        }
        break;
    case 3:
        ret = func_000120D4(D_00018580.mode, D_00018580.user, D_00018580.spare);
        D_00018580.error |= ret;
        if (nandNextPage() && nandPrepare(1)) {
            nandStartRead(D_00018580.mode, D_00018580.ppn);
        }
        break;
    case 4:
        if (NAND_DMA_STAT != 0) {
            ret = 1;
        } else {
            ret = 0;
        }
        D_00018580.error |= ret;
        if (nandNextPage() && nandPrepare(2)) {
            nandStartWrite();
        }
        break;
    default:
        break;
    }
    if (D_00018580.count == 0) {
        D_00018580.state = -1;
    }
    return 0;
}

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
        if (sceNandCollectEcc((u8 *)&sp[1], (((u8 *)sp)[0xD] << 8 | ((u8 *)sp)[0xC]) & 0xFFF) == -3) {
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

s32 sceNandDetectChip(void) {
    u8 id[2];
    s32 i;
    s32 ret;

    ret = sceNandReadId(id, sizeof(id));
    if (ret < 0) {
        return ret;
    }
    D_00018BCC.makerId = id[0];
    D_00018BCC.deviceId = id[1];
    D_00018BCC.pageSize = 0;
    D_00018BCC.pagesPerBlock = 0;
    D_00018BCC.totalBlocks = 0;
    ret = 0;
    for (i = 0; i < 17; i++) {
        if (D_00016C14[i].makerId == id[0] && D_00016C14[i].deviceId == id[1]) {
            ret = 1;
            break;
        }
    }
    if (ret) {
        D_00018BCC.pageSize = D_00016C14[i].pageSize;
        D_00018BCC.pagesPerBlock = D_00016C14[i].pagesPerBlock;
        D_00018BCC.totalBlocks = D_00016C14[i].totalBlocks;
    }
    return 0;
}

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

static inline SceNandInfo *nandGetInfo(void) {
    return &D_00018BCC;
}

s32 func_0001277C(void) {
    SceNandInfo *info;
    s32 i;
    s32 count = 0;
    s32 ret;
    s32 bad;

    for (i = 0; i < (info = nandGetInfo())->totalBlocks; i++) {
        ret = func_000128FC(i * info->pagesPerBlock);
        if (ret < 0) {
            return ret;
        }
        if (ret == 1) {
            bad = 1;
        } else {
            bad = 0;
        }
        if (!bad) {
            ret = sceNandTestBlock(i * D_00018BCC.pagesPerBlock);
            if (ret < 0) {
                sceNandDoMarkAsBadBlock(i * D_00018BCC.pagesPerBlock);
                bad = 1;
            }
        }
        if (bad) {
            count++;
        }
    }
    return count;
}

s32 func_00011358(void)
{
    s32 n = 0;
    s32 i;
    s32 ret;

    for (i = 0; i < D_00018BCC.totalBlocks; i++) {
        ret = func_000128FC(i * D_00018BCC.pagesPerBlock);
        if (ret == 1)
            n++;
        if (ret < 0)
            return ret;
    }
    return n;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 150
s32 func_000128FC(u32 ppn)
{
    s32 bad = 0;
    u8 *spare = D_00018BBC;
    s32 ret;
    s32 i;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPagesRawAll(ppn, D_000189BC, D_00018BBC, 1);
        if (ret >= 0) {
            if (spare[5] != 0xFF)
                bad = 1;
            return bad != 0;
        }
    }
    return ret;
}

s32 func_000128D4(void) {
    s32 i;
    s32 count = 0;
    s32 ret;

    for (i = 0; i < D_00018BCC.totalBlocks; i++) {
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
#endif

#if FW_VERSION == 100
s32 func_00011488(void) {
    s32 i;
    s32 count = 0;
    s32 ret;

    for (i = 0; i < D_00018BCC.totalBlocks; i++) {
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
#endif

#if FW_VERSION < 152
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
