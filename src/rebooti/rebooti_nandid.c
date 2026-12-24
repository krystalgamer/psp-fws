/* cflags: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "rebooti_decls.h"

s32 func_0000FFDC(u8 *status) {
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
    D_000166B0.state = 3;
    if (mode & 0x10) {
        NAND_CTRL &= ~0x10000;
    } else {
        NAND_CTRL |= 0x10000;
    }
    NAND_DMA_ADDR = ppn << 10;
    NAND_INTR &= ~0x103;
    NAND_DMA_CTRL = 0x301;
}

s32 func_000100C4(u32 ppn, void *user, void *spare, u32 len, s32 mode) {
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
    D_000166B0.count = len;
    D_000166B0.error = 0;
    D_000166B0.ppn = ppn;
    D_000166B0.user = user;
    D_000166B0.spare = spare;
    D_000166B0.mode = mode;
    if (nandWakeup()) {
        nandStartRead(mode, ppn);
    } else {
        D_000166B0.state = 1;
    }
    __asm__ volatile("sync");
    while (D_000166B0.state != -1) {
        u32 intr = NAND_INTR;
        if ((intr >> 8) & intr & 3) {
            func_00010AD4(0, 0, 0);
        }
    }
    ret = D_000166B0.error;
    if (ret & 1) {
        return 0x80230003;
    }
    if (ret & 2) {
        return 0x80230009;
    }
    return 0;
}

s32 func_000102AC(u32 ppn, void *user, void *spare, u32 len, s32 mode) {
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
    D_000166B0.count = len;
    D_000166B0.error = 0;
    D_000166B0.ppn = ppn;
    D_000166B0.user = user;
    D_000166B0.spare = spare;
    D_000166B0.mode = mode;
    if (nandWakeup()) {
        D_000166B0.state = 4;
        func_000108E8(mode, ppn, user, spare);
    } else {
        D_000166B0.state = 2;
    }
    __asm__ volatile("sync");
    while (D_000166B0.state != -1) {
        u32 intr = NAND_INTR;
        if ((intr >> 8) & intr & 3) {
            func_00010AD4(0, 0, 0);
        }
    }
    ret = D_000166B0.error;
    if (ret) {
        return 0x80230005;
    }
    return 0;
}

s32 func_00010488(u32 ppn) {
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

s32 func_0001056C(u32 ppn, u8 *p, s32 len){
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

s32 func_0001064C(void)
{
    D_000166B0.error = 0;
    D_000166B0.count = 0;
    D_000166B0.ppn = 0;
    D_000166B0.user = NULL;
    D_000166B0.spare = NULL;
    D_000166B0.mode = 0;
    D_000166B0.state = 0;
    func_00012208();
    func_0001233C();
    NAND_INTR = 0x303;
    NAND_STATUS &= ~0x80;
    if (NAND_STATUS & 1) {
        func_0000FFDC(0);
        func_00010F6C();
    }
    return 0;
}

s32 func_000106E8(void) {
    return 0;
}

s32 func_000106F0(void) {
    return 0;
}

s32 func_000106F8(void) {
    func_00012208();
    func_0001233C();
    NAND_INTR = 0x303;
    NAND_STATUS |= 0x80;
    return 0;
}

s32 sceNandSetWriteProtect(s32 protect) {
    u32 v = NAND_STATUS;
    s32 old = __builtin_allegrex_ext(v ^ 0x80, 7, 1);
    if (protect) {
        v &= ~0x80;
    } else {
        v |= 0x80;
    }
    NAND_STATUS = v;
    return old;
}

s32 sceNandReadStatus(void) {
    u32 v;
    NAND_CMD = 0x70;
    v = NAND_DATA;
    NAND_RESET = 1;
    return v & 0xFF;
}

s32 func_000107AC(s32 a0) {
    if (a0) {
        NAND_STATUS |= 0x80;
    } else {
        NAND_STATUS &= ~0x80;
    }
    return 0;
}

s32 func_000107E4(void) {
    return 0;
}

s32 sceNandReadPages(u32 ppn, void *user, void *spare, u32 len) {
    s32 ret = func_000100C4(ppn, user, spare, len, 0);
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
    return func_000102AC(ppn, user, spare, len, var_a4);
}

s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000100C4(ppn, user, spare, len, 0x20);
}

s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len) {
    return func_000102AC(ppn, user, spare, len, (user == NULL) ? 0x30 : 0x20);
}

s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000100C4(ppn, user, spare, len, 0x31);
}

s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len) {
    return func_000102AC(ppn, user, spare, len, 0x31);
}

s32 func_000108E8(s32 mode, u32 ppn, void *user, u8 *spare) {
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
            ecc = func_000119B0((u8 *)tmp) | 0xFFFFF000;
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
    D_000166B0.state = state;
    return 0;
}

static inline void nandStartWrite(void) {
    D_000166B0.state = 4;
    func_000108E8(D_000166B0.mode, D_000166B0.ppn, D_000166B0.user, D_000166B0.spare);
}

/* advance to the next page; returns 0 when the transfer is complete */
static inline s32 nandNextPage(void) {
    u8 *user;

    D_000166B0.ppn++;
    user = D_000166B0.user;
    if (user != NULL) {
        D_000166B0.user = user + 0x200;
    }
    if (D_000166B0.spare != NULL) {
        if (D_000166B0.mode & 1) {
            D_000166B0.spare = (u8 *)D_000166B0.spare + sizeof(SceNandSpare);
        } else {
            D_000166B0.spare = (u8 *)D_000166B0.spare + sizeof(SceNandSpareExtra);
        }
    }
    if (--D_000166B0.count <= 0) {
        return 0;
    }
    return 1;
}

s32 func_00010AD4(s32 a, s32 b, s32 c) {
    u32 intr;
    s32 ret;

    intr = NAND_INTR;
    NAND_INTR = (intr & ~3) | ((intr & (intr >> 8)) & 3) | 0x300;
    __asm__ volatile("sync");
    switch (D_000166B0.state) {
    case 0:
    case 1:
    case 2:
        if (D_000166B0.state == 1) {
            nandStartRead(D_000166B0.mode, D_000166B0.ppn);
        } else if (D_000166B0.state == 2) {
            nandStartWrite();
        }
        break;
    case 3:
        ret = func_00010E20(D_000166B0.mode, D_000166B0.user, D_000166B0.spare);
        D_000166B0.error |= ret;
        if (nandNextPage() && nandPrepare(1)) {
            nandStartRead(D_000166B0.mode, D_000166B0.ppn);
        }
        break;
    case 4:
        if (NAND_DMA_STAT != 0) {
            ret = 1;
        } else {
            ret = 0;
        }
        D_000166B0.error |= ret;
        if (nandNextPage() && nandPrepare(2)) {
            nandStartWrite();
        }
        break;
    default:
        break;
    }
    if (D_000166B0.count == 0) {
        D_000166B0.state = -1;
    }
    return 0;
}

s32 func_00010E20(s32 mode, void *user, void *spare) {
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

s32 func_00010F6C(void) {
    u8 id[2];
    s32 i;
    s32 ret;

    ret = sceNandReadId(id, sizeof(id));
    if (ret < 0) {
        return ret;
    }
    D_00016CF4.makerId = id[0];
    D_00016CF4.deviceId = id[1];
    D_00016CF4.pageSize = 0;
    D_00016CF4.pagesPerBlock = 0;
    D_00016CF4.totalBlocks = 0;
    ret = 0;
    for (i = 0; i < 17; i++) {
        if (D_00014E40[i].makerId == id[0] && D_00014E40[i].deviceId == id[1]) {
            ret = 1;
            break;
        }
    }
    if (ret) {
        D_00016CF4.pageSize = D_00014E40[i].pageSize;
        D_00016CF4.pagesPerBlock = D_00014E40[i].pagesPerBlock;
        D_00016CF4.totalBlocks = D_00014E40[i].totalBlocks;
    }
    return 0;
}

static inline s32 writeBlockInline(u32 ppn, void *user, void *spare) {
    s32 ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandWritePages(ppn, user, spare, D_00016CF4.pagesPerBlock);
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 func_00011034(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        ret = writeBlockInline(ppn, user, spare);
        if (ret < 0) {
            return ret;
        }
        ret = func_0001116C(ppn, user, spare);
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
        ret = sceNandReadPages(ppn, user, spare, D_00016CF4.pagesPerBlock);
        if (ret >= 0) {
            break;
        }
    }
    if (ret < 0) {
        return ret;
    }
    return 0;
}

s32 func_0001116C(u32 ppn, void *user, void *spare) {
    s32 i;
    s32 retry;
    s32 ret;

    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
        retry = 0;
        do {
            ret = sceNandReadPages(ppn + i, D_000166CC, &D_000168CC, 1);
            if (ret < 0) {
                if (++retry >= 4) {
                    return ret;
                }
            }
            if (user != NULL && memcmp(D_000166CC, (u8 *)user + D_00016CF4.pageSize * i, D_00016CF4.pageSize) != 0) {
                return 0x80230006;
            }
            if (spare != NULL && memcmp(&D_000168CC, (u8 *)spare + i * 12, 8) != 0) {
                return 0x80230006;
            }
        } while (ret < 0);
    }
    return 0;
}

s32 sceNandEraseBlockWithRetry(u32 ppn) {
    s32 i;
    s32 ret;

    if (ppn % D_00016CF8 != 0) {
        return 0x80230008;
    }
    for (i = 0; i < 4; i++) {
        ret = func_00010488(ppn);
        if (ret >= 0) {
            return 0;
        }
    }
    return ret;
}

s32 func_00011330(u32 ppn) {
    u8 spare[16];
    s32 i;
    s32 ret;

    if (ppn % D_00016CF4.pagesPerBlock != 0) {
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

s32 func_000113BC(u32 ppn) {
    s32 i;
    s32 retry;

    if (ppn % D_00016CF4.pagesPerBlock != 0) {
        return 0x80230008;
    }
    memset(D_000168D8, 0, 0x200);
    memset(&D_00016AD8, 0xFF, sizeof(D_00016AD8));
    D_00016AD8.blockStat = 0xF0;
    retry = 0;
    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
        do {
            if (sceNandWritePages(ppn + i, D_000168D8, &D_00016AD8, 1) >= 0) {
                break;
            }
            retry++;
        } while (retry < 4);
    }
    return 0;
}

static inline SceNandInfo *nandGetInfo(void) {
    return &D_00016CF4;
}

s32 func_000114C8(void) {
    SceNandInfo *info;
    s32 i;
    s32 count = 0;
    s32 ret;
    s32 bad;

    for (i = 0; i < (info = nandGetInfo())->totalBlocks; i++) {
        ret = func_00011648(i * info->pagesPerBlock);
        if (ret < 0) {
            return ret;
        }
        if (ret == 1) {
            bad = 1;
        } else {
            bad = 0;
        }
        if (!bad) {
            ret = func_0001177C(i * D_00016CF4.pagesPerBlock);
            if (ret < 0) {
                func_000113BC(i * D_00016CF4.pagesPerBlock);
                bad = 1;
            }
        }
        if (bad) {
            count++;
        }
    }
    return count;
}

s32 func_000115B4(void)
{
    s32 n = 0;
    s32 i;
    s32 ret;

    for (i = 0; i < D_00016CF4.totalBlocks; i++) {
        ret = func_00011648(i * D_00016CF4.pagesPerBlock);
        if (ret == 1)
            n++;
        if (ret < 0)
            return ret;
    }
    return n;
}

s32 func_00011648(u32 ppn)
{
    s32 bad = 0;
    u8 *spare = D_00016CE4;
    s32 ret;
    s32 i;

    for (i = 0; i < 4; i++) {
        ret = sceNandReadPagesRawAll(ppn, D_00016AE4, D_00016CE4, 1);
        if (ret >= 0) {
            if (spare[5] != 0xFF)
                bad = 1;
            return bad != 0;
        }
    }
    return ret;
}

s32 func_000116E4(void) {
    s32 i;
    s32 count = 0;
    s32 ret;

    for (i = 0; i < D_00016CF4.totalBlocks; i++) {
        ret = sceNandEraseBlockWithRetry(i * D_00016CF4.pagesPerBlock);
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

s32 func_0001177C(u32 ppn) {
    u8 user[32][0x200];
    u8 spare[32][0x10];
    s32 i;
    s32 j;
    s32 ret;

    if (ppn % D_00016CF4.pagesPerBlock != 0) {
        return 0x80230008;
    }
    ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandReadPagesRawAll(ppn, user, spare, D_00016CF4.pagesPerBlock);
    if (ret < 0) {
        return ret;
    }
    for (i = 0; i < (s32)D_00016CF4.pagesPerBlock; i++) {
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
        ret = func_00011034(ppn, user, spare);
        if (ret < 0) {
            break;
        }
    }
    sceNandEraseBlockWithRetry(ppn);
    return ret;
}

s32 func_0001192C(void) {
    return D_00016CF4.pageSize;
}

s32 func_00011938(void) {
    return D_00016CF8;
}

s32 func_00011944(void) {
    return D_00016CFC;
}
