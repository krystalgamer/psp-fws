/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[103]: -O2 -frename-registers */
/* cflags[100,102]: -O2 -frename-registers -mulsw */
#include "common.h"
#include "idstorage_decls.h"

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/idstorage", D_00001F80);

INCLUDE_RODATA("nonmatchings/idstorage", D_00001F84);

INCLUDE_RODATA("nonmatchings/idstorage", D_00001F98);

INCLUDE_RODATA("nonmatchings/idstorage", D_00001FB0);

INCLUDE_RODATA("nonmatchings/idstorage", D_00001FCC);

INCLUDE_RODATA("nonmatchings/idstorage", D_00001FEC);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002004);

INCLUDE_RODATA("nonmatchings/idstorage", D_0000201C);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002030);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002048);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002058);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002078);

INCLUDE_RODATA("nonmatchings/idstorage", D_0000208C);

INCLUDE_RODATA("nonmatchings/idstorage", D_0000214C);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002154);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002158);

INCLUDE_RODATA("nonmatchings/idstorage", D_00002160);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/idstorage", D_0000217C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/idstorage", D_0000217C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/idstorage", D_0000217C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/idstorage", D_00002180);

INCLUDE_RODATA("nonmatchings/idstorage", D_000021BC);

INCLUDE_RODATA("nonmatchings/idstorage", D_000021C4);

INCLUDE_RODATA("nonmatchings/idstorage", D_000021CC);
#endif

INCLUDE_RODATA("nonmatchings/idstorage", D_0000217C);

#if FW_VERSION == 100
s32 sceIdStorageInit(void) {
    u8 extra[16];
    s32 ret;
    s32 i;
    u32 blk;

    memset(&D_00006630, 0, sizeof(D_00006630));
    if (sceNandGetPageSize() != 0x200)
        return -1;
    sceNandSetWriteProtect(0);
    D_00006630.pagesPerBlock = sceNandGetPagesPerBlock();
    ret = sceKernelCreateFpl(D_0000217C, 1, 1, 0x4000, 1, NULL);
    if (ret < 0)
        return ret;
    D_00006630.fpl = ret;
    ret = sceKernelAllocateFpl(ret, &D_00006630.pool, NULL);
    if (ret < 0)
        goto delfpl;
    ret = sceKernelCreateSema(D_0000217C, 1, 1, 1, NULL);
    if (ret < 0)
        goto delfpl;
    D_00006630.sema = ret;
    D_00006630.owner = -1;
    ret = sceNandLock(0);
    if (ret < 0)
        return ret;
    D_00006630.unk10 = -1;
    for (blk = 0; blk < 0x200; blk += D_00006630.pagesPerBlock) {
        ret = sceNandReadExtraOnly(blk + 0x600, extra, 1);
        if (ret == 0) {
            i = extra[5];
            if (i != 0xFF) {
                ret = -1;
            } else {
                if (extra[6] == 0xC9 && extra[7] == 0xE4 && extra[8] == 0x5A && extra[9] == 0xA5) {
                    D_00006630.unk15 = 1;
                    D_00006630.unk10 = 0;
                    break;
                }
                ret = sceNandCollectEcc(extra + 4, ((extra[0xD] << 8) | extra[0xC]) & 0xFFF);
                if (ret != -3 && extra[6] == 0x73) {
                    D_00006630.unk10 = extra[7];
                    if (extra[8] >= 2) {
                        ret = -1;
                    } else {
                        if (extra[9] >= 2)
                            D_00006630.unk15 = 1;
                        break;
                    }
                }
            }
        }
    }
    if (D_00006630.unk10 == 0)
        ret = -1;
    if (ret == 0) {
        for (i = 0; i < 4; i++) {
            ret = sceNandReadPages(blk + 0x600, D_00006630.index, NULL, 2);
            if (ret >= 0)
                break;
        }
    }
    if (ret < 0) {
        Kprintf("ID storage is unformated\n");
        D_00006630.formatted = 0;
    } else {
        D_00006630.indexPos = blk;
        D_00006630.formatted = 1;
    }
    sceKernelRegisterSysEventHandler(&D_000021F0);
    sceNandUnlock();
    return 0;
delfpl:
    sceKernelDeleteFpl(D_00006630.fpl);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageInit);
#endif

#if FW_VERSION < 271
s32 _sceIdStorageSysEventHandler(s32 id, char *name, void *param, s32 *res) {
    if (id == 256) {
        if (sceIdStorageIsDirty()) {
            return 0x80000021;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", _sceIdStorageSysEventHandler);
#endif

#if FW_VERSION < 271
s32 sceIdStorageIsDirty(void) {
    s32 i;

    if (D_00006630.dirty) {
        return 1;
    }
    for (i = 0; i < 32; i++) {
        if (D_00006630.store[i].state == 3) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageIsDirty);
#endif

#if FW_VERSION < 103
static inline void _sceIdStorageUnlockMutex(void) {
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
}

s32 sceIdStorageFormat(void) {
    SceNandExtra extra[32];
    s32 ret;
    s32 i;
    u32 blk;

    ret = _sceIdStorageLockMutex();
    if (ret < 0) {
        return ret;
    }
    ret = sceNandLock(1);
    if (ret < 0) {
        _sceIdStorageUnlockMutex();
        return ret;
    }
    sceKernelPowerLock(0);
    D_00006630.dirty = 0;
    for (i = 0; i < 32; i++) {
        D_00006630.store[i].state = 0;
    }
    for (i = 0; i < 512; i++) {
        D_00006630.index[i] = 0xFFFF;
    }
    for (blk = 0; blk < 512; blk += D_00006630.pagesPerBlock) {
        ret = sceNandIsBadBlock(0x600 + blk);
        if (ret == 0) {
            ret = sceNandTestBlock(0x600 + blk);
            if (ret < 0) {
                sceNandDoMarkAsBadBlock(0x600 + blk);
            }
        }
        if (ret != 0) {
            for (i = 0; i < D_00006630.pagesPerBlock; i++) {
                D_00006630.index[blk + i] = 0xFFF0;
            }
        }
    }
    ret = func_00001CA0();
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        sceNandUnlock();
        _sceIdStorageUnlockMutex();
        return ret;
    }
    blk = ret;
    for (i = 0; i < D_00006630.pagesPerBlock; i++) {
        D_00006630.index[ret + i] = 0xFFF5;
    }
    ret = sceNandEraseBlock(0x600 + ret);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        sceNandUnlock();
        _sceIdStorageUnlockMutex();
        return ret;
    }
    memset(extra, 0xFF, sizeof(extra));
    for (i = 0; i < D_00006630.pagesPerBlock; i++) {
        extra[i].tag = 0x73;
        extra[i].ver0 = 1;
        extra[i].ver1 = 1;
        extra[i].ver2 = 1;
    }
    ret = sceNandWritePages(0x600 + blk, D_00006630.index, extra, 2);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        sceNandUnlock();
        _sceIdStorageUnlockMutex();
        return ret;
    }
    D_00006630.unk10 = 1;
    D_00006630.formatted = 1;
    D_00006630.indexPos = blk;
    D_00006630.unk15 = 0;
    sceKernelPowerUnlock(0);
    sceNandUnlock();
    _sceIdStorageUnlockMutex();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageFormat);
#endif

#if FW_VERSION < 271
s32 sceIdStorageUnformat(void) {
    s32 ret;
    u32 i = 0;

    ret = sceNandLock(1);
    if (ret < 0) {
        return ret;
    }
    sceKernelPowerLock(0);
    for (; i < 512; i += D_00006630.pagesPerBlock) {
        sceNandEraseBlock(0x600 + i);
    }
    sceKernelPowerUnlock(0);
    sceNandUnlock();
    D_00006630.formatted = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageUnformat);
#endif

#if FW_VERSION < 103
static inline s32 find_cache_slot(s32 pos) {
    s32 i;
    for (i = 0; i < 32; i++) {
        if (D_00006630.store[i].keyId == pos && D_00006630.store[i].state != 0) {
            return i;
        }
    }
    return -1;
}

static inline s32 alloc_cache_slot(s32 pos) {
    s32 i;
    for (i = 0; i < 32; i++) {
        if (D_00006630.store[i].state == 0) {
            D_00006630.store[i].state = 1;
            D_00006630.store[i].keyId = pos;
            return i;
        }
    }
    return -1;
}

s32 sceIdStorageReadLeaf(u16 key, void *buf) {
    SceNandExtra extra;
    s32 ret;
    s32 pos;
    s32 slot;
    s32 i;

    if (key >= 0xFFF0) {
        return 0x80000100;
    }
    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    ret = _sceIdStorageLockMutex();
    if (ret < 0) {
        return ret;
    }
    ret = _sceIdStorageFindKeyPos(key);
    pos = ret;
    if (ret < 0) {
        D_00006630.owner = -1;
        sceKernelSignalSema(D_00006630.sema, 1);
        return ret;
    }
    ret = find_cache_slot(ret);
    slot = ret;
    if (ret < 0) {
        ret = alloc_cache_slot(pos);
        if (ret < 0) {
            ret = sceIdStorageFlush();
            if (ret < 0) {
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
            ret = _sceIdStorageFindKeyPos(key);
            if (ret < 0) {
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
            pos = ret;
            ret = alloc_cache_slot(ret);
        }
        slot = ret;
        i = 0;
        while (1) {
            ret = sceNandLock(0);
            if (ret < 0) {
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
            ret = sceNandReadPagesRawExtra(0x600 + pos, (u8 *)D_00006630.pool + slot * 512, &extra, 1);
            sceNandUnlock();
            if (ret >= 0) {
                break;
            }
            if (++i >= 4) {
                D_00006630.store[slot].state = 0;
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
        }
        D_00006630.store[slot].state = 2;
    }
    __builtin_memcpy(buf, (u8 *)D_00006630.pool + slot * 512, 512);
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageReadLeaf);
#endif

#if FW_VERSION < 103
s32 sceIdStorageWriteLeaf(u16 key, void *buf) {
    s32 ret;
    s32 pos;

    if (key >= 0xFFF0) {
        return 0x80000100;
    }
    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    if (D_00006630.unk15) {
        return -1;
    }
    ret = _sceIdStorageLockMutex();
    if (ret < 0) {
        return ret;
    }
    ret = _sceIdStorageFindKeyPos(key);
    pos = ret;
    if (ret < 0) {
        D_00006630.owner = -1;
        sceKernelSignalSema(D_00006630.sema, 1);
        return ret;
    }
    ret = find_cache_slot(ret);
    if (ret < 0) {
        ret = alloc_cache_slot(pos);
        if (ret < 0) {
            ret = sceIdStorageFlush();
            if (ret < 0) {
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
            ret = _sceIdStorageFindKeyPos(key);
            if (ret < 0) {
                D_00006630.owner = -1;
                sceKernelSignalSema(D_00006630.sema, 1);
                return ret;
            }
            ret = alloc_cache_slot(ret);
        }
    }
    __builtin_memcpy((u8 *)D_00006630.pool + ret * 512, buf, 512);
    D_00006630.store[ret].state = 3;
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageWriteLeaf);
#endif

#if FW_VERSION < 103
extern u16 D_00002230[512] __attribute__((aligned(4)));
extern u8 D_00002630[0x4000];
void *memset(void *, s32, u32);
s32 Kprintf(const char *, ...);
s32 sceNandReadBlockWithRetry(u32, void *, void *);
s32 sceNandWriteBlockWithVerify(u32, void *, void *);
#endif

#if FW_VERSION == 100
s32 sceIdStorageFlush(void) {
    u8 spare[0x200];
    u8 extra[32][12];
    s32 newIdxPos;
    s32 ret;
    s32 i, j;

    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    ret = _sceIdStorageLockMutex();
    if (ret < 0) {
        return ret;
    }
    ret = sceNandLock(1);
    if (ret < 0) {
        _sceIdStorageUnlockMutex();
        return ret;
    }
    sceKernelPowerLock(0);
    __builtin_memcpy(D_00002230, D_00006630.index, 0x400);
    for (i = 0; i < 32; i++) {
        if (D_00006630.store[i].state == 3) {
            u32 blk = D_00006630.store[i].keyId & -D_00006630.pagesPerBlock;
            sceNandReadBlockWithRetry(0x600 + blk, D_00002630, spare);
            for (j = 0; j < 32; j++) {
                u32 id = D_00006630.store[j].keyId;
                u8 st = D_00006630.store[j].state;
                u32 end = blk + D_00006630.pagesPerBlock;
                if (((st == 3) & (id >= blk)) && id < end) {
                    __builtin_memcpy(
                        D_00002630 + (D_00006630.store[j].keyId - blk) * 512,
                        (u8 *)D_00006630.pool + j * 512,
                        512);
                    D_00006630.store[j].state = 4;
                }
            }
            do {
                s32 dstBlk;
                ret = func_00001CA0();
                if (ret < 0) {
                    Kprintf("ID Storeage update failure\n");
                    break;
                }
                dstBlk = ret;
                for (j = 0; j < D_00006630.pagesPerBlock; j++) {
                    D_00002230[dstBlk + j] = D_00006630.index[blk + j];
                    D_00002230[blk + j] = 0xFFFF;
                    D_00006630.index[dstBlk + j] = 0xFFF4;
                }
                ret = sceNandWriteBlockWithVerify(0x600 + dstBlk, D_00002630, spare);
                if (ret < 0) {
                    for (j = 0; j < D_00006630.pagesPerBlock; j++) {
                        D_00002230[dstBlk + j] = 0xFFF0;
                    }
                }
            } while (ret < 0);
            D_00006630.dirty = 1;
        }
    }
    if (ret < 0) {
        for (i = 0; i < 512; i++) {
            if (D_00006630.index[i] == 0xFFF4) {
                D_00006630.index[i] = 0xFFFF;
            }
        }
        for (i = 0; i < 32; i++) {
            if (D_00006630.store[i].state == 4) {
                D_00006630.store[i].state = 3;
            }
        }
        sceKernelPowerUnlock(0);
        sceNandUnlock();
        _sceIdStorageUnlockMutex();
        return ret;
    }
    if (D_00006630.dirty) {
        u32 oldIdxPos = (u16)D_00006630.indexPos;
        memset(extra, 0xFF, sizeof(extra));
        for (i = 0; i < D_00006630.pagesPerBlock; i++) {
            extra[i][2] = 0x73;
            extra[i][3] = 1;
            extra[i][4] = 1;
            extra[i][5] = 1;
        }
        do {
            s32 tries;
            ret = func_00001CA0();
            if (ret < 0) {
                Kprintf("ID storage Index update failure\n");
                break;
            }
            newIdxPos = ret;
            for (i = 0; i < D_00006630.pagesPerBlock; i++) {
                D_00002230[newIdxPos + i] = 0xFFF5;
                D_00002230[oldIdxPos + i] = 0xFFFF;
            }
            tries = 0;
            do {
                ret = sceNandEraseBlock(0x600 + newIdxPos);
                if (ret >= 0) {
                    ret = sceNandWritePages(0x600 + newIdxPos, D_00002230, extra, 2);
                    if (ret >= 0) {
                        break;
                    }
                }
                tries++;
                if (tries >= 4) {
                    for (i = 0; i < D_00006630.pagesPerBlock; i++) {
                        D_00002230[newIdxPos + i] = 0xFFF0;
                        D_00006630.index[newIdxPos + i] = 0xFFF0;
                    }
                    sceNandDoMarkAsBadBlock(0x600 + newIdxPos);
                    break;
                }
            } while (ret < 0);
        } while (ret < 0);
        if (ret < 0) {
            sceKernelPowerUnlock(0);
            sceNandUnlock();
            _sceIdStorageUnlockMutex();
            return ret;
        }
        __builtin_memcpy(D_00006630.index, D_00002230, 0x400);
        D_00006630.indexPos = newIdxPos;
        D_00006630.dirty = 0;
        for (i = 0; i < 32; i++) {
            D_00006630.store[i].state = 0;
        }
        ret = sceNandEraseBlock(0x600 + oldIdxPos);
        if (ret < 0) {
            for (i = 0; i < D_00006630.pagesPerBlock; i++) {
                D_00006630.index[oldIdxPos + i] = 0xFFF0;
            }
        }
    } else {
        for (i = 0; i < 32; i++) {
            D_00006630.store[i].state = 0;
        }
    }
    sceKernelPowerUnlock(0);
    sceNandUnlock();
    _sceIdStorageUnlockMutex();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageFlush);
#endif

#if FW_VERSION < 271
s32 sceIdStorageGetFreeLeaves(void) {
    s32 intr;
    s32 i;
    s32 count;

    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    intr = sceKernelCpuSuspendIntr();
    count = 0;
    for (i = 0; i < 512; i++) {
        if (D_00006630.index[i] == 0xFFFF) {
            count++;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return count;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageGetFreeLeaves);
#endif

#if FW_VERSION < 300
s32 sceIdStorageEnumId(s32 (*cb)(u16, s32, void *), void *arg) {
    s32 ret;
    s32 i;

    ret = _sceIdStorageLockMutex();
    if (ret < 0)
        return ret;
    ret = 0;
    for (i = 0; i < 512; i++) {
        if (D_00006630.index[i] <= 0xFFEF)
            cb(D_00006630.index[i], i + 0x600, arg);
    }
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageEnumId);
#endif

#if FW_VERSION < 103
s32 sceIdStorageCreateLeaf(u16 key) {
    s32 intr;
    s32 i;
    s32 j;
    s32 bestBlock;
    s32 bestFree;
    s32 ret;

    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    if (D_00006630.unk15) {
        return -1;
    }
    if (key > 0xFFEF) {
        return 0x80000100;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = _sceIdStorageFindKeyPos(key);
    if (ret >= 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000020;
    }
    if (key != 0) {
        ret = _sceIdStorageFindKeyPos((u16)(key - 1));
        if ((u32)ret < 0x1FF && D_00006630.index[ret + 1] == 0xFFFF) {
            D_00006630.index[ret + 1] = key;
            D_00006630.dirty = 1;
            sceKernelCpuResumeIntr(intr);
            return 0;
        }
    }
    bestBlock = -1;
    bestFree = D_00006630.pagesPerBlock + 1;
    for (i = 0; i < 0x200; i += D_00006630.pagesPerBlock) {
        s32 freeCnt = 0;
        for (j = 0; j < D_00006630.pagesPerBlock; j++) {
            if (D_00006630.index[i + j] == 0xFFFF) {
                freeCnt++;
            }
        }
        if (freeCnt > 0 && freeCnt < bestFree) {
            bestFree = freeCnt;
            bestBlock = i;
        }
    }
    if (bestBlock < 0) {
        ret = 0x80000022;
        goto out;
    }
    for (i = 0; i < D_00006630.pagesPerBlock; i++) {
        if (D_00006630.index[bestBlock + i] == 0xFFFF) {
            D_00006630.index[bestBlock + i] = key;
            break;
        }
    }
    D_00006630.dirty = 1;
    ret = 0;
out:
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageCreateLeaf);
#endif

#if FW_VERSION < 103
/* Two variables hold unrelated values here: `i` also takes the read only error and the size
 * comparison, `size` also the saved interrupt state and the result (reproduces the original source). */

s32 sceIdStorageCreateAtomicLeaves(u16 *keys, s32 size) {
    s32 ret;
    s32 intr;
    s32 n;
    s32 i;
    s32 j;

    if (!D_00006630.formatted) {
        return 0x80000108;
    }
    if (D_00006630.unk15) {
        i = -1;
        return i;
    }
    if (size <= 0 || (i = size > D_00006630.pagesPerBlock)) {
        size = 0x80000104;
        return size;
    }

    intr = sceKernelCpuSuspendIntr();
    /* check the keys; ret holds the key until it is looked up */
    for (i = 0; i < size; i++) {
        ret = keys[i];
        if ((u32)ret > 0xFFEF) {
            ret = 0x80000100;
            goto out;
        }
        ret = _sceIdStorageFindKeyPos(ret);
        if (ret >= 0) {
            ret = 0x80000020;
            goto out;
        }
    }
    if (ret >= 0) {
        goto out;
    }

    ret = 0x80000022;
    /* find a block with enough free pages */
    for (i = 0; i < 512; i += D_00006630.pagesPerBlock) {
        n = 0;
        for (j = 0; j < D_00006630.pagesPerBlock; j++) {
            if (D_00006630.index[i + j] == 0xFFFF) {
                n++;
            }
        }
        if (n >= size) {
            n = 0;
            for (j = 0; j < D_00006630.pagesPerBlock; j++) {
                if (D_00006630.index[i + j] == 0xFFFF) {
                    D_00006630.index[i + j] = keys[n];
                    n++;
                    if (n == size) {
                        break;
                    }
                }
            }
            D_00006630.dirty = 1;
            ret = 0;
            break;
        }
    }
out:
    size = intr;
    sceKernelCpuResumeIntr(size);
    size = ret;
    return size;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageCreateAtomicLeaves);
#endif

#if FW_VERSION < 300
s32 sceIdStorageDeleteLeaf(u16 key) {
    s32 intr;
    s32 ret;
    s32 i;

    if (!D_00006630.formatted)
        return 0x80000108;
    if (D_00006630.unk15)
        return -1;
    if (key > 0xFFEF)
        return 0x80000100;
    intr = sceKernelCpuSuspendIntr();
    ret = 0x80000025;
    for (i = 0; i < 512; i++) {
        if (D_00006630.index[i] == key) {
            D_00006630.index[i] = 0xFFFF;
            D_00006630.dirty = 1;
            ret = 0;
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageDeleteLeaf);
#endif

#if FW_VERSION < 300
s32 sceIdStorageLookup(u16 key, u32 offset, void *buf, u32 len) {
    u8 page[512];
    s32 ret;

    if (key > 0xFFEF)
        return 0x80000100;
    if (offset + len > 512)
        return 0x800001FE;
    if (!D_00006630.formatted)
        return 0x80000108;
    ret = _sceIdStorageLockMutex();
    if (ret < 0)
        return ret;
    if (len == 512) {
        ret = sceIdStorageReadLeaf(key, buf);
    } else {
        ret = sceIdStorageReadLeaf(key, page);
        if (ret == 0)
            memcpy(buf, page + offset, len);
    }
    if (ret < 0) {
        D_00006630.owner = -1;
        sceKernelSignalSema(D_00006630.sema, 1);
        return ret;
    }
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageLookup);
#endif

#if FW_VERSION < 300
s32 sceIdStorageUpdate(u16 key, u32 offset, void *buf, u32 len) {
    u8 page[512];
    s32 ret;

    if (key > 0xFFEF)
        return 0x80000100;
    if (offset + len > 512)
        return 0x800001FE;
    if (!D_00006630.formatted)
        return 0x80000108;
    if (D_00006630.unk15)
        return -1;
    ret = _sceIdStorageLockMutex();
    if (ret < 0)
        return ret;
    if (len == 512) {
        ret = sceIdStorageWriteLeaf(key, buf);
    } else {
        ret = sceIdStorageReadLeaf(key, page);
        if (ret == 0) {
            memcpy(page + offset, buf, len);
            ret = sceIdStorageWriteLeaf(key, page);
        }
    }
    if (ret < 0) {
        D_00006630.owner = -1;
        sceKernelSignalSema(D_00006630.sema, 1);
        return ret;
    }
    D_00006630.owner = -1;
    sceKernelSignalSema(D_00006630.sema, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageUpdate);
#endif

s32 module_start(void) {
    sceIdStorageInit();
    return 0;
}

#if FW_VERSION < 271
s32 module_reboot_before(void) {
    sceIdStorageFlush();
    sceKernelUnregisterSysEventHandler(&D_000021F0);
    sceKernelDeleteSema(D_00006630.sema);
    sceKernelDeleteFpl(D_00006630.fpl);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", module_reboot_before);
#endif

#if FW_VERSION < 271
s32 sceIdStorageEnd(void) {
    sceIdStorageFlush();
    sceKernelUnregisterSysEventHandler(&D_000021F0);
    sceKernelDeleteSema(D_00006630.sema);
    sceKernelDeleteFpl(D_00006630.fpl);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageEnd);
#endif

s32 sceIdStorageSuspend(void) {
    sceIdStorageFlush();
    return 0;
}

s32 sceIdStorageResume(void) {
    return 0;
}

s32 sceIdStorageGetLeafSize(void) {
    return 0x200;
}

#if FW_VERSION < 271
u8 sceIdStorageIsFormatted(void) {
    return D_00006644;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageIsFormatted);
#endif

#if FW_VERSION < 271
u8 sceIdStorageIsReadOnly(void) {
    return D_00006645;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", sceIdStorageIsReadOnly);
#endif

#if FW_VERSION < 271
s32 _sceIdStorageLockMutex(void) {
    s32 tid;
    s32 ret;

    tid = sceKernelGetThreadId();
    if (tid < 0) {
        return tid;
    }
    if (D_00006630.owner == tid) {
        return 0;
    }
    ret = sceKernelWaitSema(D_00006630.sema, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    D_00006630.owner = tid;
    return 0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/idstorage", _sceIdStorageLockMutex);
#endif

#if FW_VERSION < 300
s32 func_00001CA0(void) {
    s32 n = D_00006630.pagesPerBlock;
    s32 found = -1;
    s32 i;
    s32 j;

    for (i = 0; i < 512; i += n) {
        for (j = 0; j < n; j++) {
            if (D_00006630.index[i + j] != 0xFFFF)
                break;
        }
        if (j == n) {
            found = i;
            break;
        }
    }
    if (found < 0)
        return 0x80000022;
    return found;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", func_00001CA0);
#endif

#if FW_VERSION < 271
s32 _sceIdStorageFindKeyPos(u16 id) {
    s32 i;
    s32 pos = -1;

    for (i = 0; i < 512; i++) {
        if (D_00006630.index[i] == id) {
            pos = i;
            break;
        }
    }
    if (pos < 0) {
        return 0x80000025;
    }
    return pos;
}
#else
INCLUDE_ASM("nonmatchings/idstorage", _sceIdStorageFindKeyPos);
#endif
