/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "isofs_decls.h"

/* SCE assert: one inline helper per original source file (each object has its own format string);
   the inlined __FILE__/__FUNCTION__ arguments end up in callee-saved registers loaded in the prologue. */
static inline void layerAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00005F30, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* cache.c strings (format, file, function names) per version */

#if FW_VERSION == 102
extern char D_0000841C[], D_00008424[], D_0000843C[], D_0000845C[];
#define STR_CACHE_FMT D_0000843C
#define STR_CACHE_C D_0000841C
#define STR_CACHE_CHECK D_00008424
#define STR_CACHE_DELETE D_0000845C
#endif

#if FW_VERSION == 103
extern char D_00008488[], D_00008424[], D_0000843C[], D_0000845C[];
#define STR_CACHE_FMT D_0000843C
#define STR_CACHE_C D_00008488
#define STR_CACHE_CHECK D_00008424
#define STR_CACHE_DELETE D_0000845C
#endif

#if FW_VERSION == 150
extern char D_0000888C[], D_00008894[], D_000088AC[], D_000088CC[];
#define STR_CACHE_FMT D_000088AC
#define STR_CACHE_C D_0000888C
#define STR_CACHE_CHECK D_00008894
#define STR_CACHE_DELETE D_000088CC
#endif

#if FW_VERSION == 151
extern char D_0000882C[], D_00008834[], D_0000884C[], D_0000886C[];
#define STR_CACHE_FMT D_0000884C
#define STR_CACHE_C D_0000882C
#define STR_CACHE_CHECK D_00008834
#define STR_CACHE_DELETE D_0000886C
#endif

#if FW_VERSION == 152
extern char D_000088EC[], D_000088F4[], D_0000890C[], D_0000892C[];
#define STR_CACHE_FMT D_0000890C
#define STR_CACHE_C D_000088EC
#define STR_CACHE_CHECK D_000088F4
#define STR_CACHE_DELETE D_0000892C
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
#define STR_CACHE_FMT D_0000843C
#define STR_CACHE_C D_0000841C
#define STR_CACHE_CHECK D_00008424
#define STR_CACHE_DELETE D_0000845C
#endif

static inline void cacheAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(STR_CACHE_FMT, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void superAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00005FCC, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void fileAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_000084D8, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void lookupAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00006128, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void readAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void fordvdAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00008750, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void isofsAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00006224, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION == 100
s32 func_00000000(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;
    s32 ret = 0;

    sceKernelWaitSema(mgr->semaId, 1, NULL);
    g_isofsUnits = sceKernelAllocHeapMemory(mgr->heapId, mgr->maxUnits * sizeof(IsofsUnit));
    if (g_isofsUnits == NULL) {
        ret = 0x8001000C;
        goto done;
    }
    for (i = 0; i < mgr->maxUnits; i++) {
        g_isofsUnits[i].fdwCount = i;
        g_isofsUnits[i].pathTableSize = 0;
        g_isofsUnits[i].rootDirLbn = 0;
        g_isofsUnits[i].rootDirSize = 0;
        g_isofsUnits[i].unkNextLbn = 0;
        g_isofsUnits[i].lastLbn = 0;
        g_isofsUnits[i].unkLbnTillEnd = 0;
        g_isofsUnits[i].pathTableLbn = 0;
        g_isofsUnits[i].totalSectors = 0;
        g_isofsUnits[i].unkCurrentLbn = 0;
        *(u32 *)&g_isofsUnits[i].blkDev = 0;
        g_isofsUnits[i].unk44 = 0;
        g_isofsUnits[i].heapId = mgr->heapId;
        g_isofsUnits[i].unk46 = -1;
        g_isofsUnits[i].unitNum = -1;
        g_isofsUnits[i].mountFlags = 0;
        g_isofsUnits[i].unk4A = 1;
        g_isofsUnits[i].pathTableEntryCount = 0;
        g_isofsUnits[i].mountState = 0;
        g_isofsUnits[i].fdw = NULL;
        g_isofsUnits[i].paths = NULL;
        g_isofsUnits[i].pathTable = NULL;
        ret = sceIsofsLbInit(&g_isofsUnits[i], mgr->fdwCount, mgr->maxFiles / mgr->fdwCount);
        if (ret != 0) {
            break;
        }
    }
done:
    sceKernelSignalSema(mgr->semaId, 1);
    return ret;
}
#else
#if FW_VERSION <= 152
s32 func_00000000(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;
    s32 ret = 0;

    sceKernelWaitSema(mgr->semaId, 1, NULL);
    g_isofsUnits = sceKernelAllocHeapMemory(mgr->heapId, mgr->maxUnits * sizeof(IsofsUnit));
    if (g_isofsUnits == NULL) {
        ret = 0x8001000C;
        goto done;
    }
    for (i = 0; i < mgr->maxUnits; i++) {
        g_isofsUnits[i].fdwCount = i;
        g_isofsUnits[i].pathTableSize = 0;
        g_isofsUnits[i].rootDirLbn = 0;
        g_isofsUnits[i].rootDirSize = 0;
        g_isofsUnits[i].unkNextLbn = 0;
        g_isofsUnits[i].lastLbn = 0;
        g_isofsUnits[i].unkLbnTillEnd = 0;
        g_isofsUnits[i].pathTableLbn = 0;
        g_isofsUnits[i].totalSectors = 0;
        g_isofsUnits[i].unkCurrentLbn = 0;
        *(u32 *)&g_isofsUnits[i].blkDev = 0;
#if FW_VERSION < 150
        g_isofsUnits[i].unk44 = 0;
        g_isofsUnits[i].heapId = mgr->heapId;
#else
        g_isofsUnits[i].heapId = mgr->heapId;
        g_isofsUnits[i].unk44 = 0;
#endif
        g_isofsUnits[i].unk46 = -1;
        g_isofsUnits[i].unitNum = -1;
        g_isofsUnits[i].mountFlags = 0;
        g_isofsUnits[i].unk4A = 1;
        g_isofsUnits[i].pathTableEntryCount = 0;
        g_isofsUnits[i].mountState = 0;
        g_isofsUnits[i].fdw = NULL;
        g_isofsUnits[i].paths = NULL;
        g_isofsUnits[i].pathTable = NULL;
#if FW_VERSION >= 150
        memset(g_isofsUnits[i].umdId, 0, 32);
#endif
        ret = sceIsofsLbInit(&g_isofsUnits[i], mgr->fdwCount, mgr->maxFiles / mgr->fdwCount);
        if (ret != 0) {
            break;
        }
    }
done:
    sceKernelSignalSema(mgr->semaId, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00000000);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00005EA0);

INCLUDE_RODATA("nonmatchings/isofs", D_00005EA8);
#endif

#if FW_VERSION < 201
s32 func_000001B8(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    sceKernelWaitSema(mgr->semaId, 1, NULL);
    for (i = 0; i < mgr->maxUnits; i++) {
        IsofsUnit *unit = &g_isofsUnits[i];
        sceIsofsLbTerm(unit);
        sceKernelDeleteSema(unit->semaId);
    }
    SysMemForKernel_7B749390(mgr->heapId, g_isofsUnits);
    g_isofsUnits = NULL;
    sceKernelSignalSema(mgr->semaId, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_000001B8);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00000250);
#endif

#if FW_VERSION == 271
s32 func_00000250(s32 arg0) {
    SceIsofsMgr *temp_v0;
    s32 var_a0;

    temp_v0 = func_00004DB0();
    var_a0 = 0;
    if (arg0 >= 0) {
        if (arg0 < temp_v0->maxHandles) {
            var_a0 = D_00005A00 + (arg0 * 0xAC);
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
IsofsUnit *sceIsofsGetFileSystem(s32 unitNum) {
    IsofsMgr *mgr = isofsGetMgr();
    IsofsUnit *unit = NULL;

    if (unitNum >= 0) {
        if (unitNum < mgr->maxUnits) {
            unit = &g_isofsUnits[unitNum];
        }
    }
    return unit;
}
#endif

#if FW_VERSION < 152
IsofsUnit *sceIsofsGetFileSystem(s32 unitNum) {
    IsofsMgr *mgr = isofsGetMgr();
    IsofsUnit *unit = NULL;

    if (unitNum >= 0) {
        if (mgr->maxUnits >= unitNum) {
            unit = &g_isofsUnits[unitNum];
        }
    }
    return unit;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
IsofsUnit *sceIsofsGetFileSystem(s32 arg0) {
    SceIsofsMgr *temp_v0;
    s32 var_a0;

    temp_v0 = func_00004DB0();
    var_a0 = 0;
    if (arg0 >= 0) {
        if (arg0 < temp_v0->maxHandles) {
            var_a0 = D_000065C0 + (arg0 * 0xA8);
        }
    }
    return (IsofsUnit *) var_a0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_000002F8);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00005F30);

INCLUDE_RODATA("nonmatchings/isofs", D_00005F38);
#endif

#if FW_VERSION < 201
s32 sceIsofsLbInit(IsofsUnit *unit, s32 count, s32 filesCount) {
    s32 ret = 0;
    s32 i;

    layerAssert(unit != NULL, D_00005F38, "sceIsofsLbInit", ISOFS_V(0x2A, 0x2F, 0x2F));
    unit->fdw = sceKernelAllocHeapMemory(unit->heapId, count * sizeof(IsofsFdw));
    if (unit->fdw == NULL) {
        return 0x8001000C;
    }
    memset(unit->fdw, 0, count * sizeof(IsofsFdw));
    for (i = 0; i < count; i++) {
        ret = func_00000EBC(&unit->fdw[i], i, filesCount);
        if (ret != 0) {
            SysMemForKernel_7B749390(unit->heapId, unit->fdw);
            return ret;
        }
        unit->fdw[i].idx = i;
        unit->fdw[i].fd.unit = unit;
        if (i != 0) {
            unit->fdw[i].unk4 = 0;
        } else {
            unit->fdw[0].unk4 = 0;
        }
    }
    unit->fdwCount = count;
    return ret;
}

s32 func_000003C8(IsofsUnit *unit, u32 lbn) {
    if (unit == NULL) {
        return 0x80010016;
    }
    return unit->blkDev->maxLbn < lbn;
}

void sceIsofsLbTerm(IsofsUnit *unit) {
    s32 i;

#if FW_VERSION < 150
    layerAssert(unit != NULL, D_00005F38, "sceIsofsLbTerm", 0x5C);
#else
    layerAssert(unit != NULL, D_00005F38, "sceIsofsLbTerm", 0x61);
#endif
    for (i = 0; i < unit->fdwCount; i++) {
        sceIsofsSbTerm(&unit->fdw[i].fd);
    }
    SysMemForKernel_7B749390(unit->heapId, unit->fdw);
}

s32 func_00000494(IsofsUnit *unit, s32 count) {
    func_000007FC(unit->fdw, count);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00000440(SceIsofsMgr *arg0) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk50 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_00000790(arg0->buf98 + var_s1 + 8);
            var_s1 += 0x2C;
        } while (var_s2 < (s32) arg0->unk50);
    }
    temp_v0 = SysMemForKernel_7B749390(arg0->partHeapId, arg0->buf98);
    if (temp_v0 >= 0) {

    } else {
        Kprintf("%sERROR: %s: sceKernelFreeHeapMemory(%x)\n", &D_00005F30, "sceIsofsLbTerm", temp_v0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 300
s32 func_00000440(SceIsofsMgr *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk50 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0000065C(arg0->buf94 + var_s1 + 8);
            var_s1 += 0x2C;
        } while (var_s2 < (s32) arg0->unk50);
    }
    return SysMemForKernel_7B749390(arg0->partHeapId, arg0->buf94);
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_00000440(SceIsofsMgr *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk50 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0000065C(arg0->buf894 + var_s1 + 8);
            var_s1 += 0x2C;
        } while (var_s2 < (s32) arg0->unk50);
    }
    return SysMemForKernel_7B749390(arg0->partHeapId, arg0->buf894);
}
#endif

#if FW_VERSION == 271
s32 func_00000440(SceIsofsMgr *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk50 != 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0000065C(arg0->buf98 + var_s1 + 8);
            var_s1 += 0x2C;
        } while (var_s2 < (s32) arg0->unk50);
    }
    return SysMemForKernel_7B749390(arg0->partHeapId, arg0->buf98);
}
#endif

#if FW_VERSION >= 300
s32 func_000004E4(SceIsofsMgr *arg0, s32 arg1) {
    func_000007FC(arg0->buf94, arg1);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/isofs", D_0000671C);

INCLUDE_RODATA("nonmatchings/isofs", D_00006720);

INCLUDE_RODATA("nonmatchings/isofs", D_00006740);

INCLUDE_RODATA("nonmatchings/isofs", D_00006758);

INCLUDE_RODATA("nonmatchings/isofs", D_00006770);

INCLUDE_RODATA("nonmatchings/isofs", D_00006788);

INCLUDE_RODATA("nonmatchings/isofs", D_0000679C);

INCLUDE_RODATA("nonmatchings/isofs", D_000067B0);

INCLUDE_RODATA("nonmatchings/isofs", D_000067BC);

INCLUDE_RODATA("nonmatchings/isofs", D_000067D4);

INCLUDE_RODATA("nonmatchings/isofs", D_000067E8);

INCLUDE_RODATA("nonmatchings/isofs", D_00006808);

INCLUDE_RODATA("nonmatchings/isofs", D_00006810);

INCLUDE_RODATA("nonmatchings/isofs", D_0000681C);

INCLUDE_RODATA("nonmatchings/isofs", D_00006830);

INCLUDE_RODATA("nonmatchings/isofs", D_00006864);

INCLUDE_RODATA("nonmatchings/isofs", D_0000688C);

INCLUDE_RODATA("nonmatchings/isofs", D_00006898);

INCLUDE_RODATA("nonmatchings/isofs", D_000068A0);

INCLUDE_RODATA("nonmatchings/isofs", D_000068AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_000004E4(SceIsofsMgr *arg0, s32 arg1) {
    func_000007FC(arg0->buf894, arg1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_000004E4(SceIsofsMgr *arg0, s32 arg1) {
    func_000007FC(arg0->buf98, arg1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00000504(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;
    s32 ret;

    g_isofsCache = sceKernelAllocHeapMemory(mgr->heapId, 0x300);
    if (g_isofsCache == NULL) {
        return 0x8001000C;
    }
    ret = sceKernelCreateFpl("SceIsofsCacheData", 1, 0, 0x1000, 8, NULL);
    if (ret < 0) {
        SysMemForKernel_7B749390(mgr->heapId, g_isofsCache);
        return ret;
    }
    i = 0;
    /* a loop that runs once: reproduces the original source */
    while (1) {
        mgr->fplId = ret;
        break;
    }
    for (; i < 16; i++) {
        g_isofsCache[i].used = 0;
        g_isofsCache[i].refCount = 0;
        g_isofsCache[i].size = g_isofsCache[i].lbn = 0;
        g_isofsCache[i].memory = NULL;
        ret = i;
        memset(g_isofsCache[ret].umdId, 0, 32);
    }
    ret = 0;
    return ret;
}
#else
#if FW_VERSION < 201
s32 func_00000504(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;
    s32 ret;

    g_isofsCache = sceKernelAllocHeapMemory(mgr->heapId, 0x300);
    if (g_isofsCache == NULL) {
        return 0x8001000C;
    }
    ret = sceKernelCreateFpl("SceIsofsCacheData", 1, 0, 0x1000, 8, NULL);
    if (ret < 0) {
        SysMemForKernel_7B749390(mgr->heapId, g_isofsCache);
        return ret;
    }
    i = 0;
    /* a loop that runs once: reproduces the original source */
    while (1) {
        mgr->fplId = ret;
        break;
    }
    for (; i < 16; i++) {
        g_isofsCache[i].used = 0;
        g_isofsCache[i].refCount = 0;
        g_isofsCache[i].size = g_isofsCache[i].lbn = 0;
        g_isofsCache[i].memory = NULL;
        ret = i;
        memset(g_isofsCache[ret].umdId, 0, 32);
    }
    ret = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00000504);
#endif
#endif

#if FW_VERSION < 201
/* adds data read from a disc to the directory cache; frees the least used entries when it is full.
   "const" on size reproduces the original source: its stack slot is loaded before the byte store */
s32 func_000005B0(const char *id, s32 kind, u32 lbn, void *memory, const u32 size) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;
    s32 j;
    s32 k;
    s32 numFree = 0;
    s32 minRef = 1000;
    u32 cacheLbn = lbn;
    IsofsCacheEntry *old;
    IsofsCacheEntry *e;

    if (mgr->driveType == 2) {
        cacheLbn = func_0000506C(lbn);
    }
    for (i = 0; i < 16; i++) {
        if (g_isofsCache[i].used == 0) {
            memcpy(g_isofsCache[i].umdId, id, strlen(id));
            g_isofsCache[i].unk21 = kind;
            g_isofsCache[i].memory = memory;
            g_isofsCache[i].refCount++;
            g_isofsCache[i].size = size;
            g_isofsCache[i].lbn = cacheLbn;
            g_isofsCache[i].used = 1;
            return 0;
        }
    }

    for (i = 0; i < 16; i++) {
        old = NULL;
        for (j = 0; j < 16; j++) {
            if (g_isofsCache[j].used == 1 && g_isofsCache[j].refCount < minRef) {
                minRef = g_isofsCache[j].refCount;
            }
        }
        if (g_isofsCache[i].used == 1) {
            for (e = g_isofsCache, k = 0; k < 16; k++, e++) {
                if (e->used == 1 && e->refCount <= minRef) {
                    old = e;
                    break;
                }
            }
            if (old != NULL) {
                SysMemForKernel_7B749390(mgr->fplId, old->memory);
                old->memory = NULL;
                old->used = 0;
                old->size = 0;
                old->lbn = 0;
            }
        } else {
            numFree++;
            if (numFree < 4) {
                continue;
            }
            break;
        }
    }

    for (i = 0; i < 16; i++) {
        if (g_isofsCache[i].used == 0) {
            g_isofsCache[i].unk21 = kind;
            g_isofsCache[i].refCount++;
            g_isofsCache[i].memory = memory;
            g_isofsCache[i].size = size;
            g_isofsCache[i].lbn = lbn;
            g_isofsCache[i].used = 1;
            memcpy(g_isofsCache[i].umdId, id, strlen(id));
            return 0;
        }
    }
    return 0x80010002;
}

s32 func_0000083C(const char *id, u32 lbn, u32 size)
{
    s32 i;

    if (isofsGetMgr()->driveType == 2)
        lbn = func_0000506C(lbn);
    for (i = 0; i < 16; i++) {
        if (strcmp(g_isofsCache[i].umdId, id) == 0 && g_isofsCache[i].lbn == lbn
            && g_isofsCache[i].size == size && g_isofsCache[i].used == 3) {
            g_isofsCache[i].used &= ~2;
            return 0;
        }
    }
    return 0x8001B005;
}

s32 func_00000934(const char *id, u32 lbn, u32 size)
{
    s32 i;

    if (isofsGetMgr()->driveType == 2)
        lbn = func_0000506C(lbn);
    for (i = 0; i < 16; i++) {
        if (strcmp(g_isofsCache[i].umdId, id) == 0 && g_isofsCache[i].lbn == lbn
            && g_isofsCache[i].size == size && g_isofsCache[i].used == 1) {
            g_isofsCache[i].used |= 2;
            return 0;
        }
    }
    return 0x8001B005;
}
#endif

#if FW_VERSION < 150
void *func_00000A28(const char *id, u32 lbn, u32 size)
{
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    cacheAssert(size != 0, STR_CACHE_C, STR_CACHE_CHECK, 0x157);
    cacheAssert(id != NULL, STR_CACHE_C, STR_CACHE_CHECK, 0x158);
    if (id == NULL)
        return NULL;
    if (mgr->driveType == 2)
        lbn = func_0000506C(lbn);
    for (i = 0; i < 16; i++) {
        if (g_isofsCache[i].umdId != NULL && g_isofsCache[i].lbn == lbn && g_isofsCache[i].size == size
            && strncmp(g_isofsCache[i].umdId, id, strlen(id)) == 0) {
            g_isofsCache[i].refCount++;
            return g_isofsCache[i].memory;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_00000A28(const char *id, u32 lbn, u32 size)
{
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    cacheAssert(size != 0, STR_CACHE_C, STR_CACHE_CHECK, 0x15E);
    cacheAssert(id != NULL, STR_CACHE_C, STR_CACHE_CHECK, 0x15F);
    if (id == NULL)
        return NULL;
    if (mgr->driveType == 2)
        lbn = func_0000506C(lbn);
    for (i = 0; i < 16; i++) {
        if (g_isofsCache[i].umdId != NULL && g_isofsCache[i].lbn == lbn && g_isofsCache[i].size == size
            && strncmp(g_isofsCache[i].umdId, id, strlen(id)) == 0) {
            g_isofsCache[i].refCount++;
            return g_isofsCache[i].memory;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/isofs", D_0000888C);

INCLUDE_RODATA("nonmatchings/isofs", D_00008894);

INCLUDE_RODATA("nonmatchings/isofs", D_000088AC);

INCLUDE_RODATA("nonmatchings/isofs", D_000088CC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/isofs", D_0000882C);

INCLUDE_RODATA("nonmatchings/isofs", D_00008834);

INCLUDE_RODATA("nonmatchings/isofs", D_0000884C);

INCLUDE_RODATA("nonmatchings/isofs", D_0000886C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/isofs", D_000088EC);

INCLUDE_RODATA("nonmatchings/isofs", D_000088F4);

INCLUDE_RODATA("nonmatchings/isofs", D_0000890C);

INCLUDE_RODATA("nonmatchings/isofs", D_0000892C);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00000BD0(const char *id, u32 lbn, u32 size)
{
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    cacheAssert(size != 0, STR_CACHE_C, STR_CACHE_DELETE, 0x18F);
    cacheAssert(id != NULL, STR_CACHE_C, STR_CACHE_DELETE, 0x190);
    if (id == NULL)
        return 0x80010016;
    for (i = 0; i <= 16; i++) {
        if (strcmp(g_isofsCache[i].umdId, id) == 0 && g_isofsCache[i].lbn == lbn
            && g_isofsCache[i].size == size) {
            g_isofsCache[i].used = 0;
            g_isofsCache[i].unk21 = 0;
            g_isofsCache[i].lbn = 0;
            g_isofsCache[i].size = 0;
            g_isofsCache[i].refCount = -1;
            SysMemForKernel_7B749390(mgr->fplId, g_isofsCache[i].memory);
            g_isofsCache[i].memory = NULL;
            return 0;
        }
    }
    return 0x80010002;
}
#elif FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/isofs", func_00000BD0);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/isofs", D_0000841C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/isofs", D_00008488);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/isofs", D_00008424);

INCLUDE_RODATA("nonmatchings/isofs", D_0000843C);

INCLUDE_RODATA("nonmatchings/isofs", D_0000845C);

s32 func_00000BAC(const char *id, u32 lbn, u32 size)
{
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    cacheAssert(size != 0, STR_CACHE_C, STR_CACHE_DELETE, 0x188);
    cacheAssert(id != NULL, STR_CACHE_C, STR_CACHE_DELETE, 0x189);
    if (id == NULL)
        return 0x80010016;
    for (i = 0; i <= 16; i++) {
        if (strcmp(g_isofsCache[i].umdId, id) == 0 && g_isofsCache[i].lbn == lbn
            && g_isofsCache[i].size == size) {
            g_isofsCache[i].used = 0;
            g_isofsCache[i].unk21 = 0;
            g_isofsCache[i].lbn = 0;
            g_isofsCache[i].size = 0;
            g_isofsCache[i].refCount = -1;
            SysMemForKernel_7B749390(mgr->fplId, g_isofsCache[i].memory);
            g_isofsCache[i].memory = NULL;
            return 0;
        }
    }
    return 0x80010002;
}
#endif

#if FW_VERSION < 201
s32 func_00000D28(void) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    for (i = 0; i < 16; i++) {
        if (g_isofsCache[i].used == 1) {
            SysMemForKernel_7B749390(mgr->fplId, g_isofsCache[i].memory);
        }
    }
    return 0;
}

s32 func_00000DB4(const char *umdId, u32 lbn, u32 size) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (strcmp(g_isofsCache[i].umdId, umdId) == 0 && g_isofsCache[i].lbn == lbn && g_isofsCache[i].size == size) {
            g_isofsCache[i].refCount++;
            return 0;
        }
    }
    return 0x8001B005;
}

s32 func_00000E6C(void) {
    IsofsMgr *mgr = isofsGetMgr();

    func_00000D28();
    SysMemForKernel_7B749390(mgr->heapId, g_isofsCache);
    sceKernelDeleteFpl(mgr->fplId);
    sceKernelDeleteHeap(D_00008A90);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00005F98);

INCLUDE_RODATA("nonmatchings/isofs", D_00005FA0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00005FCC);

INCLUDE_RODATA("nonmatchings/isofs", D_00005FE0);
#endif

#if FW_VERSION < 201
s32 func_00000EBC(IsofsFdw *fdw, u32 idx, s32 filesCount) {
    superAssert(filesCount > 0, D_00005FE0, "sceIsofsSbInit", ISOFS_V(0x20, 0x2B, 0x2B));
    superAssert(fdw != NULL, D_00005FE0, "sceIsofsSbInit", ISOFS_V(0x21, 0x2C, 0x2C));
    fdw->fd.idx = idx;
    fdw->fd.filesCount = filesCount;
    fdw->fd.fdw = fdw;
    return sceIsofsFileInit(&fdw->fd, filesCount);
}

void sceIsofsSbTerm(IsofsFd *fd) {
    superAssert(fd != NULL, D_00005FE0, "sceIsofsSbTerm", ISOFS_V(0x3A, 0x45, 0x45));
    sceIsofsFileTerm(fd->files);
    fd->files = NULL;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00000620);
#endif

#if FW_VERSION >= 271
s32 func_000006EC(void) {
    SceIsofsMgr *temp_s0;

    temp_s0 = func_00004DB0();
    func_00000620();
    SysMemForKernel_7B749390(temp_s0->heapId, D_00005A04);
    sceKernelDeleteFpl(temp_s0->fplId);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_000006EC(void) {
    SceIsofsMgr *temp_s0;
    s32 temp_v0;

    temp_s0 = func_00004DB0();
    func_00000620();
    temp_v0 = SysMemForKernel_7B749390(temp_s0->heapId, D_000067C4);
    if (temp_v0 != 0) {
        Kprintf(&D_00005FE0, &D_00005F98, "sceIsofsCacheTerm", temp_v0);
    }
    sceKernelDeleteFpl(temp_s0->fplId);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000006EC(void) {
    SceIsofsMgr *temp_s0;
    s32 temp_v0;

    temp_s0 = func_00004DB0();
    func_00000620();
    temp_v0 = SysMemForKernel_7B749390(temp_s0->heapId, D_000065C4);
    if (temp_v0 != 0) {
        Kprintf(&D_00005FE0, &D_00005F98, "sceIsofsCacheTerm", temp_v0);
    }
    sceKernelDeleteFpl(temp_s0->fplId);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00000760);
#endif

#if FW_VERSION >= 271
s32 func_0000065C(SceIsofsMgr *arg0) {
    s32 temp_v0;

    temp_v0 = func_00000CAC(arg0->unk18);
    arg0->unk18 = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_00000790);
#endif

void func_000007FC(IsofsFdw *fdw, s32 count) {
    s32 i;

    for (i = 0; i < count / 2; i++) {
        fdw->fd.files[i].openFlags = 0;
        fdw->fd.files[i].flags = 0;
        fdw->fd.files[i].unk7 = 0;
        fdw->fd.files[i].size = 0;
        fdw->fd.files[i].fpos = 0;
        fdw->fd.files[i].unk8 = 0;
        fdw->fd.files[i].readFlags = 0;
        fdw->fd.files[i].lbn = 0;
        fdw->fd.files[i].unk10 = 0;
        fdw->fd.files[i].unk14 = 0;
        fdw->fd.files[i].iob = NULL;
        fdw->fd.files[i].fd = &fdw->fd;
    }
}

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00006070);
#endif

#if FW_VERSION < 152
s32 sceIsofsFileInit(IsofsFd *fd, s32 filesCount) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    fileAssert(fd != NULL, D_00006070, "sceIsofsFileInit", 0x37);
    fileAssert(filesCount > 0, D_00006070, "sceIsofsFileInit", 0x38);
    fd->heapId = mgr->heapId;
    fd->files = sceKernelAllocHeapMemory(fd->heapId, filesCount * sizeof(IsofsFile));
    if (fd->files == NULL) {
        return 0x8001000C;
    }
    for (i = 0; i < filesCount; i++) {
        fd->files[i].openFlags = 0;
        fd->files[i].flags = 0;
        fd->files[i].unk7 = 0;
        fd->files[i].size = 0;
        fd->files[i].fpos = 0;
        fd->files[i].unk8 = 0;
        fd->files[i].readFlags = 0;
        fd->files[i].lbn = 0;
        fd->files[i].unk10 = 0;
        fd->files[i].unk14 = 0;
        fd->files[i].iob = NULL;
        fd->files[i].fd = fd;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceIsofsFileInit(IsofsFd *fd, s32 filesCount) {
    IsofsMgr *mgr = isofsGetMgr();
    s32 i;

    fileAssert(fd != NULL, D_00006070, "sceIsofsFileInit", 0x37);
    fileAssert(filesCount > 0, D_00006070, "sceIsofsFileInit", 0x38);
    fd->heapId = mgr->heapId;
    fd->files = sceKernelAllocHeapMemory(fd->heapId, filesCount * sizeof(IsofsFile));
    if (fd->files == NULL) {
        return 0x8001000C;
    }
    for (i = 0; i < filesCount; i++) {
        fd->files[i].openFlags = 0;
        fd->files[i].flags = 0;
        fd->files[i].usedFlag = 0;
        fd->files[i].unk7 = 0;
        fd->files[i].size = 0;
        fd->files[i].fpos = 0;
        fd->files[i].unk8 = 0;
        fd->files[i].readFlags = 0;
        fd->files[i].lbn = 0;
        fd->files[i].unk10 = 0;
        fd->files[i].unk14 = 0;
        fd->files[i].iob = NULL;
        fd->files[i].fd = fd;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/isofs", D_000084D8);
#endif

#if FW_VERSION < 152
IsofsFile *sceIsofsFileAllocNfile(IsofsUnit *unit, SceIoIob *iob, IsoDirectory *dir, s32 *outRet) {
    IsofsFile *file;
    fileAssert(iob != NULL, D_00006070, "sceIsofsFileAllocNfile", 0xD4);
    fileAssert(unit != NULL, D_00006070, "sceIsofsFileAllocNfile", 0xD5);
    if (unit == NULL || iob == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file = isofs_alloc_fd(unit, dir, outRet);
    if (file != NULL) {
        return isofs_init_fd(file, dir, iob, outRet);
    }
    func_00000DA8(NULL);
    return NULL;
}
#endif

#if FW_VERSION == 152
IsofsFile *sceIsofsFileAllocNfile(IsofsUnit *unit, SceIoIob *iob, IsoDirectory *dir, s32 *outRet) {
    IsofsFile *file;
    fileAssert(iob != NULL, D_00006070, "sceIsofsFileAllocNfile", 0xD3);
    fileAssert(unit != NULL, D_00006070, "sceIsofsFileAllocNfile", 0xD4);
    if (unit == NULL || iob == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file = isofs_alloc_fd(unit, dir, outRet);
    if (file != NULL) {
        return isofs_init_fd(file, dir, iob, outRet);
    }
    func_00000DA8(NULL);
    return NULL;
}
#endif

#if FW_VERSION < 152
IsofsFile *sceIsofsFileAllocVfile(IsofsUnit *unit, SceIoIob *iob, u32 lbn, u32 size, s32 *outRet) {
    IsofsFile *file;
    fileAssert(unit != NULL, D_00006070, "sceIsofsFileAllocVfile", 0xFC);
    fileAssert(iob != NULL, D_00006070, "sceIsofsFileAllocVfile", 0xFD);
    if (unit == NULL || iob == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file = isofs_alloc_vfd(unit, lbn, outRet);
    if (file != NULL) {
        return isofs_init_vfd(file, iob, lbn, size, outRet);
    }
    func_00000DA8(NULL);
    return NULL;
}
#endif

#if FW_VERSION == 152
IsofsFile *sceIsofsFileAllocVfile(IsofsUnit *unit, SceIoIob *iob, u32 lbn, u32 size, s32 *outRet) {
    IsofsFile *file;
    fileAssert(unit != NULL, D_00006070, "sceIsofsFileAllocVfile", 0xFB);
    fileAssert(iob != NULL, D_00006070, "sceIsofsFileAllocVfile", 0xFC);
    if (unit == NULL || iob == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file = func_00001BBC(unit, lbn, outRet);
    if (file != NULL) {
        return isofs_init_vfd(file, iob, lbn, size, outRet);
    }
    func_00000DA8(NULL);
    return NULL;
}
#endif

#if FW_VERSION < 152
IsofsFile *isofs_init_fd(IsofsFile *file, IsoDirectory *dir, SceIoIob *iob, s32 *outRet) {
    u8 *p;
    fileAssert(file != NULL, D_00006070, "isofs_init_fd", 0x120);
    fileAssert(iob != NULL, D_00006070, "isofs_init_fd", 0x121);
    fileAssert(dir != NULL, D_00006070, "isofs_init_fd", 0x122);
    fileAssert(outRet != NULL, D_00006070, "isofs_init_fd", 0x123);
    *outRet = 0;
    if (iob == NULL || file == NULL || dir == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file->fpos = 0;
    file->iob = iob;
    file->usedFlag = 1;
    file->openFlags = 2;
    file->flags = 1;
    p = (u8 *)dir;
    file->lbn = p[2] | (p[3] << 8) | (p[4] << 16) | (p[5] << 24);
    file->size = (u32)(p[10] | (p[11] << 8) | (p[12] << 16) | (p[13] << 24));
    file->dateTime.year = file->dateTime2.year = dir->dateTime.yearsSince1900 + 1900;
    file->dateTime.month = file->dateTime2.month = dir->dateTime.month;
    file->dateTime.day = file->dateTime2.day = dir->dateTime.day;
    file->dateTime.hour = file->dateTime2.hour = dir->dateTime.hour;
    file->dateTime.minute = file->dateTime2.minute = dir->dateTime.minute;
    file->dateTime.second = file->dateTime2.second = dir->dateTime.second;
    file->dateTime2.microsecond = 0;
    file->dateTime.microsecond = 0;
    return file;
}
#endif

#if FW_VERSION == 152
IsofsFile *isofs_init_fd(IsofsFile *file, IsoDirectory *dir, SceIoIob *iob, s32 *outRet) {
    u8 *p;
    fileAssert(file != NULL, D_00006070, "isofs_init_fd", 0x11F);
    fileAssert(iob != NULL, D_00006070, "isofs_init_fd", 0x120);
    fileAssert(dir != NULL, D_00006070, "isofs_init_fd", 0x121);
    fileAssert(outRet != NULL, D_00006070, "isofs_init_fd", 0x122);
    *outRet = 0;
    if (iob == NULL || file == NULL || dir == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file->fpos = 0;
    file->iob = iob;
    file->usedFlag = 1;
    file->openFlags = 2;
    file->flags = 1;
    p = (u8 *)dir;
    file->lbn = p[2] | (p[3] << 8) | (p[4] << 16) | (p[5] << 24);
    file->size = (u32)(p[10] | (p[11] << 8) | (p[12] << 16) | (p[13] << 24));
    file->dateTime.year = file->dateTime2.year = dir->dateTime.yearsSince1900 + 1900;
    file->dateTime.month = file->dateTime2.month = dir->dateTime.month;
    file->dateTime.day = file->dateTime2.day = dir->dateTime.day;
    file->dateTime.hour = file->dateTime2.hour = dir->dateTime.hour;
    file->dateTime.minute = file->dateTime2.minute = dir->dateTime.minute;
    file->dateTime.second = file->dateTime2.second = dir->dateTime.second;
    file->dateTime2.microsecond = 0;
    file->dateTime.microsecond = 0;
    return file;
}
#endif

#if FW_VERSION < 152
IsofsFile *isofs_init_vfd(IsofsFile *file, SceIoIob *iob, u32 lbn, u32 size, s32 *outRet) {
    fileAssert(file != NULL, D_00006070, "isofs_init_vfd", 0x16B);
    fileAssert(iob != NULL, D_00006070, "isofs_init_vfd", 0x16C);
    *outRet = 0;
    if (iob == NULL || file == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file->iob = iob;
    file->flags = 1;
    file->openFlags = 3;
    file->lbn = lbn;
    file->dateTime2.year = 0;
    file->dateTime.year = 0;
    file->dateTime2.month = 0;
    file->size = size;
    file->dateTime.month = 0;
    file->dateTime2.day = 0;
    file->dateTime.day = 0;
    file->dateTime2.hour = 0;
    file->dateTime.hour = 0;
    file->dateTime2.minute = 0;
    file->dateTime.minute = 0;
    file->dateTime2.second = 0;
    file->dateTime.second = 0;
    file->dateTime2.microsecond = 0;
    file->dateTime.microsecond = 0;
    file->fpos = 0;
    return file;
}
#endif

#if FW_VERSION == 152
IsofsFile *isofs_init_vfd(IsofsFile *file, SceIoIob *iob, u32 lbn, u32 size, s32 *outRet) {
    fileAssert(file != NULL, D_00006070, "isofs_init_vfd", 0x16A);
    fileAssert(iob != NULL, D_00006070, "isofs_init_vfd", 0x16B);
    *outRet = 0;
    if (iob == NULL || file == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    file->usedFlag = 1;
    file->iob = iob;
    file->fpos = 0;
    file->flags = 1;
    file->openFlags = 3;
    file->lbn = lbn;
    file->dateTime2.year = 0;
    file->dateTime.year = 0;
    file->size = size;
    file->dateTime2.month = 0;
    file->dateTime.month = 0;
    file->dateTime2.day = 0;
    file->dateTime.day = 0;
    file->dateTime2.hour = 0;
    file->dateTime.hour = 0;
    file->dateTime2.minute = 0;
    file->dateTime.minute = 0;
    file->dateTime2.second = 0;
    file->dateTime.second = 0;
    file->dateTime2.microsecond = 0;
    file->dateTime.microsecond = 0;
    return file;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00000890);

INCLUDE_ASM("nonmatchings/isofs", func_00000988);

INCLUDE_ASM("nonmatchings/isofs", func_00000AB0);

INCLUDE_ASM("nonmatchings/isofs", func_00000BE4);

INCLUDE_ASM("nonmatchings/isofs", func_00000D00);
#endif

s32 func_00000DA8(IsofsFile *file) {
    if (file == NULL || file->iob == NULL || file->usedFlag <= 0) {
        return 0x80010016;
    }
    file->size = 0;
    file->fpos = 0;
    file->iob = NULL;
    file->lbn = 0;
    file->flags = 0;
    file->openFlags = 0;
    file->usedFlag = 0;
    file->dateTime2.year = 0;
    file->dateTime.year = 0;
    file->dateTime2.month = 0;
    file->dateTime.month = 0;
    file->dateTime2.day = 0;
    file->dateTime.day = 0;
    file->dateTime2.hour = 0;
    file->dateTime.hour = 0;
    file->dateTime2.minute = 0;
    file->dateTime.minute = 0;
    file->dateTime2.second = 0;
    file->dateTime.second = 0;
    file->dateTime2.microsecond = 0;
    file->dateTime.microsecond = 0;
    return 0;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/isofs", func_00000CAC);
#endif

#if FW_VERSION < 201
s32 sceIsofsFileTerm(IsofsFile *files) {
    IsofsFd *fd = files->fd;

    fileAssert(files != NULL, D_00006070, "sceIsofsFileTerm", ISOFS_V(0x1D4, 0x1D4, 0x1D5));
    fileAssert(fd != NULL, D_00006070, "sceIsofsFileTerm", ISOFS_V(0x1D5, 0x1D5, 0x1D6));
    if (files == NULL || fd == NULL) {
        return 0x80010016;
    }
    return SysMemForKernel_7B749390(fd->heapId, fd->files);
}
#endif

#if FW_VERSION < 201
IsofsFile *isofs_alloc_fd(IsofsUnit *unit, IsoDirectory *dir, s32 *outRet) {
    u32 lbn;
    IsofsFdw *fdw;
    IsofsFile *file;
    s32 i;

    fileAssert(unit != NULL, D_00006070, "isofs_alloc_fd", (FW_VERSION == 152) ? 0x63 : 0x62);
    *outRet = 0;
    if (unit == NULL) {
        *outRet = 0x80010013;
        return NULL;
    }
    lbn = ((u8 *)dir)[2] | (((u8 *)dir)[3] << 8) | (((u8 *)dir)[4] << 16) | (((u8 *)dir)[5] << 24);
    if (unit->fdwCount == 1 && unit->totalSectors < lbn) {
        i = 0;
        fdw = unit->fdw;
        if (i < fdw[1].fd.filesCount) {
            file = fdw[1].fd.files;
            do {
                if (file->iob == NULL && file->flags == 0)
                    return file;
                i++;
                file++;
            } while (i < fdw[1].fd.filesCount);
        }
    } else {
        for (i = 0; i < unit->fdw->fd.filesCount; i++) {
            if (unit->fdw->fd.files[i].iob == NULL && unit->fdw->fd.files[i].flags == 0)
                return &unit->fdw->fd.files[i];
        }
    }
    *outRet = 0x80010002;
    return NULL;
}
#endif

#if FW_VERSION == 152
IsofsFile *func_00001BBC(IsofsUnit *unit, u32 lbn, s32 *outRet) {
    IsofsFdw *fdw;
    IsofsFile *file;
    s32 i;

    fileAssert(unit != NULL, D_00006070, "isofs_alloc_vfd", 0x9C);
    *outRet = 0;
    if (unit == NULL) {
        *outRet = 0x80010013;
        return NULL;
    }
    if (unit->fdwCount == 1 && unit->totalSectors < lbn) {
        i = 0;
        fdw = unit->fdw;
        if (i < fdw[1].fd.filesCount) {
            file = fdw[1].fd.files;
            do {
                if (file->iob == NULL && file->flags == 0)
                    return file;
                i++;
                file++;
            } while (i < fdw[1].fd.filesCount);
        }
    } else {
        for (i = 0; i < unit->fdw->fd.filesCount; i++) {
            if (unit->fdw->fd.files[i].iob == NULL && unit->fdw->fd.files[i].flags == 0)
                return &unit->fdw->fd.files[i];
        }
    }
    *outRet = 0x80010002;
    return NULL;
}
#endif

#if FW_VERSION < 152
/* Find a free descriptor on the unit: in the second fd work area when the unit has only one work entry and
   lbn lies past its end, else in the first. */
IsofsFile *isofs_alloc_vfd(IsofsUnit *unit, u32 lbn, s32 *outRet) {
    s32 i;
    IsofsFdw *fdw;

    fileAssert(unit != NULL, D_00006070, "isofs_alloc_vfd", 0x9B);
    *outRet = 0;
    if (unit == NULL) {
        *outRet = 0x80010013;
        return NULL;
    }
    while (1) { /* runs once: reproduces the original source */
        if (unit->fdwCount == 1 && unit->totalSectors < lbn) {
            fdw = unit->fdw;
            for (i = 0; i < fdw[1].fd.filesCount; i++) {
                if (fdw[1].fd.files[i].iob == NULL && fdw[1].fd.files[i].flags == 0) {
                    fdw[1].fd.files[i].usedFlag++;
                    return &unit->fdw[1].fd.files[i];
                }
            }
        } else {
            for (i = 0; i < unit->fdw->fd.filesCount; i++) {
                if (unit->fdw->fd.files[i].iob == NULL && unit->fdw->fd.files[i].flags == 0) {
                    unit->fdw->fd.files[i].usedFlag++;
                    return &unit->fdw->fd.files[i];
                }
            }
        }
        *outRet = 0x80010002;
        break;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_00000E3C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00000EBC);

INCLUDE_ASM("nonmatchings/isofs", func_00000FCC);

INCLUDE_ASM("nonmatchings/isofs", func_000010AC);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_000010A0);

INCLUDE_ASM("nonmatchings/isofs", func_000012F0);

INCLUDE_ASM("nonmatchings/isofs", func_00001394);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", func_0000125C);

INCLUDE_ASM("nonmatchings/isofs", func_00001498);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/isofs", func_0000140C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_000060F8);
#endif

#if FW_VERSION < 201
extern const char D_000060F8[];

IsoDirectory *sceIsofsLookupFile(char *path, void *buf, s32 numSectors, s32 *outRet) {
    char filename[32];
    s8 skip[2];
    s32 off = 0;
    char *slash;
    char *name;
    u8 *p;
    u8 recLen;

    __builtin_memcpy(skip, D_000060F8, 2);

#if FW_VERSION >= 150
    lookupAssert(outRet != NULL, D_000060FC, "sceIsofsLookupFile", 192);
    lookupAssert(path != NULL, D_000060FC, "sceIsofsLookupFile", 193);
    lookupAssert(numSectors > 0, D_000060FC, "sceIsofsLookupFile", 194);
    lookupAssert(buf != NULL, D_000060FC, "sceIsofsLookupFile", 195);
#else
    lookupAssert(outRet != NULL, D_000060FC, "sceIsofsLookupFile", 0xBE);
    lookupAssert(path != NULL, D_000060FC, "sceIsofsLookupFile", 0xBF);
    lookupAssert(numSectors > 0, D_000060FC, "sceIsofsLookupFile", 0xC0);
    lookupAssert(buf != NULL, D_000060FC, "sceIsofsLookupFile", 0xC1);
#endif

    if (path == NULL || buf == NULL || numSectors <= 0 || outRet == NULL) {
        *outRet = 0x80010016;
    }
    *outRet = 0x80010002;
    memset(filename, 0, sizeof(filename));
    slash = strrchr(path, '/');
    if (slash == NULL || strlen(slash) >= 0x20) {
        *outRet = 0x80010016;
    }
    name = slash + 1;
    memcpy(filename, name, strlen(name));
    filename[strlen(name)] = '\0';

    while (off <= 0x1000) {
        p = (u8 *)buf + off;
        recLen = p[0];
        if (recLen == 0) {
            if (numSectors < 2) {
                return NULL;
            }
            for (;;) {
                if (((s8 *)buf)[off] != 0) {
                    break;
                }
                off++;
            }
            p = (u8 *)buf + off;
            recLen = p[0];
        }
        if (memcmp(((IsoDirectory *)p)->name, &skip[0], 1) != 0 && memcmp(((IsoDirectory *)p)->name, &skip[1], 1) != 0) {
            if (strcmp(filename, ((IsoDirectory *)p)->name) == 0) {
                *outRet = 0;
                return (IsoDirectory *)p;
            }
        }
        off += recLen;
    }
    return NULL;
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_000060FC);

INCLUDE_RODATA("nonmatchings/isofs", D_00006128);
#endif

#if FW_VERSION < 201
/* line of the first assert */
#endif

#if FW_VERSION < 103
#define LOOKUPDIR_LINE 0x147
#endif

#if FW_VERSION == 103
#define LOOKUPDIR_LINE 0x146
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define LOOKUPDIR_LINE 0x148
#endif

#if FW_VERSION < 201
/* finds the path table entry of a directory; level is the depth of the last path component (root = 1) */
IsofsPath *sceIsofsLookupDir(IsofsUnit *unit, char *path, s32 level, SceSize len, s32 flag, s32 *outRet) {
    char dirname[32];
    s32 nameLen = 0;
    s32 parent = 1;
    s32 found = 1;
    u32 depth;
    s32 i = 0;

    lookupAssert(unit != NULL, D_000060FC, "sceIsofsLookupDir", LOOKUPDIR_LINE);
    lookupAssert(outRet != NULL, D_000060FC, "sceIsofsLookupDir", LOOKUPDIR_LINE + 1);
    lookupAssert((s32)len > 0, D_000060FC, "sceIsofsLookupDir", LOOKUPDIR_LINE + 2);
    lookupAssert(path != NULL, D_000060FC, "sceIsofsLookupDir", LOOKUPDIR_LINE + 3);

    if (outRet == NULL) {
        /* writes through the NULL pointer: reproduces the original source */
        *outRet = 0x80010016;
        return NULL;
    }
    if (unit == NULL || path == NULL || (s32)len <= 0 || level <= 0 || level >= 9) {
        *outRet = 0x80010002;
        return NULL;
    }

    *outRet = 0x80010002;
    memset(dirname, 0, sizeof(dirname));
    for (depth = 2; depth <= level; depth++) {
        path = isofs_get_dirname(path, &nameLen, flag, outRet);
        if (path == NULL) {
            break;
        }
        if (nameLen >= 0x20) {
            *outRet = 0x80010024;
            return NULL;
        }
        memset(dirname, 0, sizeof(dirname));
        memcpy(dirname, path, nameLen);
        dirname[nameLen] = '\0';
        for (i = 0; i < unit->pathTableEntryCount; i++) {
            if (unit->paths[i].dirLevel == depth && strcmp(unit->paths[i].name, dirname) == 0 &&
                parent == unit->paths[i].parentNum) {
                parent = unit->paths[i].dirNum;
                found++;
                *outRet = 0;
                if (found == level) {
                    return &unit->paths[parent - 1];
                }
                break;
            }
            *outRet = 0x80010002;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION < 103
s32 sceIsofsGetPathTable(IsofsUnit *unit, u32 *req) {
    s32 ret = 0;
    s32 count;
    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetPathTable", 0x1D9);
    if (unit == NULL) {
        return 0x80010016;
    }
    req[2] = unit->pathTableLbn;
    req[4] = unit->pathTableSize;
    req[6] = 0;
    if (req[4] <= 0x800) {
        req[3] = 1;
        req[7] = 0x800;
        req[5] = 0;
    } else {
        req[6] = 0;
        if ((req[4] & 0x7FF) == 0) {
            req[5] = unit->pathTableSize;
            req[7] = 0;
            req[3] = unit->pathTableSize >> 11;
        } else {
            req[7] = unit->pathTableSize & 0x7FF;
            req[5] = unit->pathTableSize - req[7];
            req[3] = (req[5] >> 11) + 1;
        }
    }
    unit->pathTable = isofs_new_ptbl(unit, req, &ret);
    if (unit->pathTable == NULL) {
        return ret;
    }
    count = isofs_get_direc_count(unit->pathTable, unit->pathTableSize, &ret);
    if (count <= 0) {
        goto fail;
    }
    unit->pathTableEntryCount = count;
    unit->paths = isofs_create_ptbl(unit, unit->pathTable, unit->pathTableSize, count, &ret);
    if (unit->paths == NULL) {
        goto fail;
    }
    ret = isofs_set_topend_dirsize(unit, req);
    return ret;
fail:
    func_00001A4C(unit);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceIsofsGetPathTable(IsofsUnit *unit, u32 *req) {
    s32 ret = 0;
    s32 count;
    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetPathTable", 0x1D8);
    if (unit == NULL) {
        return 0x80010016;
    }
    req[2] = unit->pathTableLbn;
    req[4] = unit->pathTableSize;
    req[6] = 0;
    if (req[4] <= 0x800) {
        req[3] = 1;
        req[7] = 0x800;
        req[5] = 0;
    } else {
        req[6] = 0;
        if ((req[4] & 0x7FF) == 0) {
            req[5] = unit->pathTableSize;
            req[7] = 0;
            req[3] = unit->pathTableSize >> 11;
        } else {
            req[7] = unit->pathTableSize & 0x7FF;
            req[5] = unit->pathTableSize - req[7];
            req[3] = (req[5] >> 11) + 1;
        }
    }
    unit->pathTable = isofs_new_ptbl(unit, req, &ret);
    if (unit->pathTable == NULL) {
        return ret;
    }
    count = isofs_get_direc_count(unit->pathTable, unit->pathTableSize, &ret);
    if (count <= 0) {
        goto fail;
    }
    unit->pathTableEntryCount = count;
    unit->paths = isofs_create_ptbl(unit, unit->pathTable, unit->pathTableSize, count, &ret);
    if (unit->paths == NULL) {
        goto fail;
    }
    ret = isofs_set_topend_dirsize(unit, req);
    return ret;
fail:
    func_00001A4C(unit);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceIsofsGetPathTable(IsofsUnit *unit, u32 *req) {
    s32 ret = 0;
    s32 count;
    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetPathTable", 0x1DA);
    if (unit == NULL) {
        return 0x80010016;
    }
    req[2] = unit->pathTableLbn;
    req[4] = unit->pathTableSize;
    req[6] = 0;
    if (req[4] <= 0x800) {
        req[3] = 1;
        req[7] = 0x800;
        req[5] = 0;
    } else {
        req[6] = 0;
        if ((req[4] & 0x7FF) == 0) {
            req[5] = unit->pathTableSize;
            req[7] = 0;
            req[3] = unit->pathTableSize >> 11;
        } else {
            req[7] = unit->pathTableSize & 0x7FF;
            req[5] = unit->pathTableSize - req[7];
            req[3] = (req[5] >> 11) + 1;
        }
    }
    unit->pathTable = isofs_new_ptbl(unit, req, &ret);
    if (unit->pathTable == NULL) {
        return ret;
    }
    count = isofs_get_direc_count(unit->pathTable, unit->pathTableSize, &ret);
    if (count <= 0) {
        goto fail;
    }
    unit->pathTableEntryCount = count;
    unit->paths = isofs_create_ptbl(unit, unit->pathTable, unit->pathTableSize, count, &ret);
    if (unit->paths == NULL) {
        goto fail;
    }
    ret = isofs_set_topend_dirsize(unit, req);
    return ret;
fail:
    func_00001A4C(unit);
    return ret;
}
#endif

#if FW_VERSION < 103
void *isofs_new_ptbl(IsofsUnit *unit, u32 *req, s32 *outRet) {
    IsofsMgr *mgr = isofsGetMgr();
    void *buf;
    s32 ret;
    lookupAssert(unit != NULL, D_000060FC, "isofs_new_ptbl", 0x24A);
    lookupAssert(req != NULL, D_000060FC, "isofs_new_ptbl", 0x24B);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_new_ptbl", 0x24C);
    if (outRet == NULL) {
        return NULL;
    }
    if (unit == NULL || req[4] == 0) {
        *outRet = 0x80010016;
        return NULL;
    }
    buf = sceKernelAllocHeapMemory(unit->heapId, req[4]);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    if (mgr->driveType == 2) {
        req[2] = func_0000506C(req[2]);
    }
    ret = sceIoDevctl(unit->blockDev, 0x1F200A2, req, 0x20, buf, req[4]);
    *outRet = ret;
    if (ret != 0) {
        SysMemForKernel_7B749390(unit->heapId, buf);
        return NULL;
    }
    return buf;
}
#endif

#if FW_VERSION == 103
void *isofs_new_ptbl(IsofsUnit *unit, u32 *req, s32 *outRet) {
    IsofsMgr *mgr = isofsGetMgr();
    void *buf;
    s32 ret;
    lookupAssert(unit != NULL, D_000060FC, "isofs_new_ptbl", 0x249);
    lookupAssert(req != NULL, D_000060FC, "isofs_new_ptbl", 0x24A);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_new_ptbl", 0x24B);
    if (outRet == NULL) {
        return NULL;
    }
    if (unit == NULL || req[4] == 0) {
        *outRet = 0x80010016;
        return NULL;
    }
    buf = sceKernelAllocHeapMemory(unit->heapId, req[4]);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    if (mgr->driveType == 2) {
        req[2] = func_0000506C(req[2]);
    }
    ret = sceIoDevctl(unit->blockDev, 0x1F200A2, req, 0x20, buf, req[4]);
    *outRet = ret;
    if (ret != 0) {
        SysMemForKernel_7B749390(unit->heapId, buf);
        return NULL;
    }
    return buf;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *isofs_new_ptbl(IsofsUnit *unit, u32 *req, s32 *outRet) {
    IsofsMgr *mgr = isofsGetMgr();
    void *buf;
    s32 ret;
    lookupAssert(unit != NULL, D_000060FC, "isofs_new_ptbl", 0x24B);
    lookupAssert(req != NULL, D_000060FC, "isofs_new_ptbl", 0x24C);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_new_ptbl", 0x24D);
    if (outRet == NULL) {
        return NULL;
    }
    if (unit == NULL || req[4] == 0) {
        *outRet = 0x80010016;
        return NULL;
    }
    buf = sceKernelAllocHeapMemory(unit->heapId, req[4]);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    if (mgr->driveType == 2) {
        req[2] = func_0000506C(req[2]);
    }
    ret = sceIoDevctl(unit->blockDev, 0x1F200A2, req, 0x24, buf, req[4]);
    *outRet = ret;
    if (ret != 0) {
        SysMemForKernel_7B749390(unit->heapId, buf);
        return NULL;
    }
    return buf;
}
#endif

#if FW_VERSION < 103
s32 isofs_get_direc_count(s8 *table, s32 size, s32 *outRet) {
    s32 count = 0;
    s32 off = 0;
    s8 c;
    s32 len;
    lookupAssert(size >= 10, D_000060FC, "isofs_get_direc_count", 0x29C);
    lookupAssert(table != NULL, D_000060FC, "isofs_get_direc_count", 0x29D);
    if (table == NULL || size < 9) {
        *outRet = 0x80010016;
        return 0;
    }
    do {
        c = table[off];
        len = c & 0xFF;
        if (len < 2 || (c & 1)) {
            off = off + len + 9;
        } else {
            off = off + len + 8;
        }
        count++;
    } while (off < size);
    return count;
}
#endif

#if FW_VERSION == 103
s32 isofs_get_direc_count(s8 *table, s32 size, s32 *outRet) {
    s32 count = 0;
    s32 off = 0;
    s8 c;
    s32 len;
    lookupAssert(size >= 10, D_000060FC, "isofs_get_direc_count", 0x29B);
    lookupAssert(table != NULL, D_000060FC, "isofs_get_direc_count", 0x29C);
    if (table == NULL || size < 9) {
        *outRet = 0x80010016;
        return 0;
    }
    do {
        c = table[off];
        len = c & 0xFF;
        if (len < 2 || (c & 1)) {
            off = off + len + 9;
        } else {
            off = off + len + 8;
        }
        count++;
    } while (off < size);
    return count;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 isofs_get_direc_count(s8 *table, s32 size, s32 *outRet) {
    s32 count = 0;
    s32 off = 0;
    s8 c;
    s32 len;
    lookupAssert(size >= 10, D_000060FC, "isofs_get_direc_count", 0x29D);
    lookupAssert(table != NULL, D_000060FC, "isofs_get_direc_count", 0x29E);
    if (table == NULL || size < 9) {
        *outRet = 0x80010016;
        return 0;
    }
    do {
        c = table[off];
        len = c & 0xFF;
        if (len < 2 || (c & 1)) {
            off = off + len + 9;
        } else {
            off = off + len + 8;
        }
        count++;
    } while (off < size);
    return count;
}
#endif

#if FW_VERSION < 201
IsofsPath *isofs_create_ptbl(IsofsUnit *unit, void *table, u32 size, s32 count, s32 *outRet) {
    u8 skip[2];
    IsofsPath *paths;
    u8 *buf = table;
    s32 num = 1;
    s32 level = 1;
    s32 parent = 1;
    s32 i = 0;
    s32 off = 0;
    s32 len;
    s32 n;
    s8 c;

    __builtin_memcpy(skip, D_000060F8, 2);

#if FW_VERSION >= 150
    lookupAssert(unit != NULL, D_000060FC, "isofs_create_ptbl", 737);
    lookupAssert(count > 0, D_000060FC, "isofs_create_ptbl", 738);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_create_ptbl", 739);
    lookupAssert((s32)size >= 10, D_000060FC, "isofs_create_ptbl", 740);
    lookupAssert(table != NULL, D_000060FC, "isofs_create_ptbl", 741);
#elif FW_VERSION == 103
    lookupAssert(unit != NULL, D_000060FC, "isofs_create_ptbl", 735);
    lookupAssert(count > 0, D_000060FC, "isofs_create_ptbl", 736);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_create_ptbl", 737);
    lookupAssert((s32)size >= 10, D_000060FC, "isofs_create_ptbl", 738);
    lookupAssert(table != NULL, D_000060FC, "isofs_create_ptbl", 739);
#else
    lookupAssert(unit != NULL, D_000060FC, "isofs_create_ptbl", 0x2E0);
    lookupAssert(count > 0, D_000060FC, "isofs_create_ptbl", 0x2E1);
    lookupAssert(outRet != NULL, D_000060FC, "isofs_create_ptbl", 0x2E2);
    lookupAssert((s32)size >= 10, D_000060FC, "isofs_create_ptbl", 0x2E3);
    lookupAssert(table != NULL, D_000060FC, "isofs_create_ptbl", 0x2E4);
#endif

    if (outRet == NULL) {
        return NULL;
    }
    if (table == NULL || count <= 0 || (s32)size < 10) {
        *outRet = 0x80010016;
        return NULL;
    }
    paths = sceKernelAllocHeapMemory(unit->heapId, count * sizeof(IsofsPath));
    if (paths == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    memset(paths, 0, count * sizeof(IsofsPath));
    do {
        c = buf[off];
        n = c & 0xFF;
        if (n >= 2 && !(c & 1)) {
            len = n + 8;
        } else if (n != 0 && (n & 1)) {
            len = n + 9;
        } else {
            do {
                if (buf[off] != skip[0]) {
                    break;
                }
                off++;
            } while (off < (s32)size);
            c = buf[off];
            n = c & 0xFF;
            if (n >= 2 && !(c & 1)) {
                len = n + 8;
            } else if (n != 0 && (n & 1)) {
                len = n + 9;
            } else {
                len = 0;
            }
        }
        memcpy(paths[i].raw, &buf[off], len);
        paths[i].raw[len] = 0;
        if (i != 0) {
            paths[i - 1].lbnSize = paths[i].lbn - paths[i - 1].lbn;
            paths[i].lbnSize = 1;
            if (paths[i - 1].lbnSize == 0) {
                paths[i - 1].lbnSize = 1;
            }
        } else {
            paths->lbnSize = 1;
        }
        if (paths[i].parentNum == parent && memcmp(paths[i].name, skip, paths[i].nameLen) == 0) {
            paths[i].dirLevel = level;
            paths[i].dirNum = num;
            level++;
        } else if (paths[i].parentNum == parent && memcmp(paths[i].name, skip, paths[i].nameLen) != 0) {
            num++;
            paths[i].dirNum = num;
            paths[i].dirLevel = level;
        } else if (parent > 0) {
            if (paths[paths[i].parentNum - 1].dirLevel != paths[parent - 1].dirLevel) {
                paths[i].dirNum = ++num;
                paths[i].dirLevel = ++level;
            } else {
                paths[i].dirNum = ++num;
                paths[i].dirLevel = level;
            }
        }
        off += len;
        parent = paths[i].parentNum;
        i++;
    } while (off < (s32)size);
    return paths;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_000015D8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_0000170C);

INCLUDE_ASM("nonmatchings/isofs", func_00001778);
#endif

#if FW_VERSION < 103
s32 func_00001A4C(SceIsofsMgr *arg0) {
    IsofsUnit *unit = arg0;
    lookupAssert(unit != NULL, D_000060FC, "isofs_delete_ptbl", 0x3B5);
    if (unit == NULL) {
        return 0x80010016;
    }
    if (unit->pathTable != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->pathTable);
        unit->pathTable = NULL;
    }
    if (unit->paths != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->paths);
        unit->paths = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00001A4C(SceIsofsMgr *arg0) {
    IsofsUnit *unit = arg0;
    lookupAssert(unit != NULL, D_000060FC, "isofs_delete_ptbl", 0x3B4);
    if (unit == NULL) {
        return 0x80010016;
    }
    if (unit->pathTable != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->pathTable);
        unit->pathTable = NULL;
    }
    if (unit->paths != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->paths);
        unit->paths = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001A4C(SceIsofsMgr *arg0) {
    IsofsUnit *unit = arg0;
    lookupAssert(unit != NULL, D_000060FC, "isofs_delete_ptbl", 0x3B6);
    if (unit == NULL) {
        return 0x80010016;
    }
    if (unit->pathTable != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->pathTable);
        unit->pathTable = NULL;
    }
    if (unit->paths != NULL) {
        SysMemForKernel_7B749390(unit->heapId, unit->paths);
        unit->paths = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_00001A4C);
#endif

#if FW_VERSION >= 300
s32 func_00001A4C(SceIsofsMgr *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        temp_v1 = arg0->buf98;
        if (temp_v1 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_v1);
            arg0->buf98 = 0;
        }
        temp_a0 = arg0->buf90;
        if (temp_a0 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_a0);
            arg0->buf90 = 0;
        }
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_00001A4C(SceIsofsMgr *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        temp_v1 = arg0->buf898;
        if (temp_v1 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_v1);
            arg0->buf898 = 0;
        }
        temp_a0 = arg0->buf890;
        if (temp_a0 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_a0);
            arg0->buf890 = 0;
        }
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 271
s32 func_00001A4C(SceIsofsMgr *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        temp_v1 = arg0->buf9C;
        if (temp_v1 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_v1);
            arg0->buf9C = 0;
        }
        temp_a0 = arg0->buf94;
        if (temp_a0 != 0) {
            SysMemForKernel_7B749390(arg0->partHeapId, temp_a0);
            arg0->buf94 = 0;
        }
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
s32 func_00001B0C(const char *path, s32 mode)
{
    s32 i;

    if (path == NULL)
        return 0x80010016;
    if (mode == 2 || mode == 3) {
        for (i = 0; i < (s32)strlen(path); i++) {
            if (look_ctype_table(path[i]) & 7)
                continue;
            if (path[i] == '_')
                continue;
            if (path[i] == ';')
                continue;
            if (path[i] == '/')
                continue;
            if (path[i] == '.')
                continue;
            return 0x80010002;
        }
        goto ok;
    } else if (mode == 1) {
        for (i = 0; i < (s32)strlen(path); i++) {
            if (look_ctype_table(path[i]) & 7)
                continue;
            if (path[i] == '_')
                continue;
            if (path[i] == ';')
                continue;
            if (path[i] == '/')
                continue;
            if (path[i] == '.')
                continue;
            return 0x80010002;
        }
        goto ok;
    }
    return 0x80010002;
ok:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00001B0C);
#endif

#if FW_VERSION < 201
s32 func_00001C5C(const char *path) {
    s32 ret = 0;

    if (path != NULL) {
        if (path[0] == '/' || strchr(path, '/') != NULL) {
            ret = (strncmp(path, D_000061C8, 8) == 0) ? 3 : 2;
        } else {
            ret = 2;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00001C5C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/isofs", func_00001CC8);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/isofs", D_000060F8);
#endif

INCLUDE_RODATA("nonmatchings/isofs", D_000061C8);

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/isofs", D_00006908);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/isofs", func_00001CC8);
#endif

#if FW_VERSION < 103
void *func_00002DDC(IsofsUnit *unit, s32 *outRet)
{
    IsofsMgr *mgr;
    void *buf;
    u32 n;
    u32 args[8];

    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetRootDirectoryRecord", 0x43A);
    if (unit == NULL)
        return NULL;
    n = (unit->rootDirSize > 0x800 && !(unit->rootDirSize & 0x7FF)) ? unit->rootDirSize >> 11
        : (unit->rootDirSize > 0x800 && (unit->rootDirSize & 0x7FF)) ? (unit->rootDirSize >> 11) + 1 : 1;
    buf = func_00000A28(unit->blockDev, unit->rootDirLbn, n);
    if (buf != NULL) {
        func_00000DB4(unit->blockDev, unit->rootDirLbn, n);
        *outRet = 0;
        return buf;
    }
    mgr = isofsGetMgr();
    buf = sceKernelAllocHeapMemory(mgr->fplId, n << 11);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    args[3] = n;
    args[4] = n << 11;
    args[5] = n << 11;
    args[6] = 0;
    args[7] = 0;
    args[0] = 0;
    args[1] = 0;
    if (mgr->driveType == 2)
        args[2] = func_0000506C(unit->rootDirLbn);
    else
        args[2] = unit->rootDirLbn;
    *outRet = sceIoDevctl(unit->blockDev, 0x1E380C0, args, 0x20, buf, args[4]);
    if (*outRet >= 0) {
        *outRet = func_000005B0(unit->blockDev, 1, unit->rootDirLbn, buf, n);
        if (*outRet == 0)
            return buf;
    }
    SysMemForKernel_7B749390(mgr->fplId, buf);
    return NULL;
}
#endif

#if FW_VERSION == 103
void *func_00002DDC(IsofsUnit *unit, s32 *outRet)
{
    IsofsMgr *mgr;
    void *buf;
    u32 n;
    u32 args[8];

    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetRootDirectoryRecord", (FW_VERSION == 103) ? 0x439 : 0x43A);
    if (unit == NULL)
        return NULL;
    n = (unit->rootDirSize > 0x800 && !(unit->rootDirSize & 0x7FF)) ? unit->rootDirSize >> 11
        : (unit->rootDirSize > 0x800 && (unit->rootDirSize & 0x7FF)) ? (unit->rootDirSize >> 11) + 1 : 1;
    buf = func_00000A28(unit->blockDev, unit->rootDirLbn, n);
    if (buf != NULL) {
        func_00000DB4(unit->blockDev, unit->rootDirLbn, n);
        *outRet = 0;
        return buf;
    }
    mgr = isofsGetMgr();
    buf = sceKernelAllocHeapMemory(mgr->fplId, n << 11);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    args[3] = n;
    args[4] = n << 11;
    args[5] = n << 11;
    args[6] = 0;
    args[7] = 0;
    args[0] = 0;
    args[1] = 0;
    if (mgr->driveType == 2)
        args[2] = func_0000506C(unit->rootDirLbn);
    else
        args[2] = unit->rootDirLbn;
    *outRet = sceIoDevctl(unit->blockDev, 0x1E380C0, args, 0x20, buf, args[4]);
    if (*outRet >= 0) {
        *outRet = func_000005B0(unit->blockDev, 1, unit->rootDirLbn, buf, n);
        if (*outRet == 0)
            return buf;
    }
    SysMemForKernel_7B749390(mgr->fplId, buf);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_00002DDC(IsofsUnit *unit, s32 *outRet)
{
    IsofsMgr *mgr;
    void *buf;
    u32 n;
    u32 args[9];

    lookupAssert(unit != NULL, D_000060FC, "sceIsofsGetRootDirectoryRecord", 0x43B);
    if (unit == NULL)
        return NULL;
    n = (unit->rootDirSize > 0x800 && !(unit->rootDirSize & 0x7FF)) ? unit->rootDirSize >> 11
        : (unit->rootDirSize > 0x800 && (unit->rootDirSize & 0x7FF)) ? (unit->rootDirSize >> 11) + 1 : 1;
    buf = func_00000A28(unit->blockDev, unit->rootDirLbn, n);
    if (buf != NULL) {
        func_00000DB4(unit->blockDev, unit->rootDirLbn, n);
        *outRet = 0;
        return buf;
    }
    mgr = isofsGetMgr();
    args[8] = 0;
    buf = sceKernelAllocHeapMemory(mgr->fplId, n << 11);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    args[3] = n;
    args[4] = n << 11;
    args[5] = n << 11;
    args[6] = 0;
    args[7] = 0;
    args[0] = 0;
    args[1] = 0;
    if (mgr->driveType == 2)
        args[2] = func_0000506C(unit->rootDirLbn);
    else
        args[2] = unit->rootDirLbn;
    *outRet = sceIoDevctl(unit->blockDev, 0x1E380C0, args, 0x24, buf, args[4]);
    if (*outRet >= 0) {
        *outRet = func_000005B0(unit->blockDev, 1, unit->rootDirLbn, buf, n);
        if (*outRet == 0)
            return buf;
    }
    SysMemForKernel_7B749390(mgr->fplId, buf);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_00002FC0(IsofsUnit *unit, IsofsPath *pt, s32 *outRet) {
    u32 req[9];
    void *buf;
    IsofsMgr *mgr;
    u32 dirSize;
    s32 ret;

    lookupAssert(unit != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x4A3);
    lookupAssert(pt != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x4A4);
    if (unit == NULL || pt == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    buf = func_00000A28(unit->blockDev, pt->lbn, pt->lbnSize);
    if (buf != NULL) {
        func_00000DB4(unit->blockDev, pt->lbn, pt->lbnSize);
        *outRet = 0;
        return buf;
    }
    mgr = isofsGetMgr();
    req[8] = 0;
    buf = sceKernelAllocHeapMemory(mgr->fplId, 0x800);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    req[0] = 0;
    req[1] = 3;
    if (mgr->driveType == 2) {
        req[2] = func_0000506C(pt->lbn);
    } else {
        req[2] = pt->lbn;
    }
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, sizeof(req), buf, req[4]);
    *outRet = ret;
    if (ret < 0) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        return NULL;
    }
    dirSize = ((u8 *)buf)[0xA] | (((u8 *)buf)[0xB] << 8) | (((u8 *)buf)[0xC] << 16) | (((u8 *)buf)[0xC] << 24);
    if (dirSize > 0x800) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        pt->lbnSize = dirSize >> 11;
        buf = sceKernelAllocHeapMemory(mgr->fplId, pt->lbnSize << 11);
        if (buf == NULL) {
            *outRet = 0x8001000C;
            return NULL;
        }
        req[3] = pt->lbnSize;
        req[4] = pt->lbnSize << 11;
        req[5] = pt->lbnSize << 11;
        req[6] = 0;
        req[7] = 0;
        req[0] = 0;
        req[1] = 0;
        if (mgr->driveType == 2) {
            req[2] = func_0000506C(pt->lbn);
        } else {
            req[2] = pt->lbn;
        }
        ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, sizeof(req), buf, req[4]);
        *outRet = ret;
        if (ret < 0) {
            SysMemForKernel_7B749390(mgr->fplId, buf);
            return NULL;
        }
    }
    ret = func_000005B0(unit->blockDev, 1, pt->lbn, buf, pt->lbnSize);
    *outRet = ret;
    if (ret != 0) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        return NULL;
    }
    *outRet = 0;
    return buf;
}
#endif

#if FW_VERSION < 150
void *func_00002FC0(IsofsUnit *unit, IsofsPath *pt, s32 *outRet) {
    u32 req[8];
    void *buf;
    IsofsMgr *mgr;
    u32 dirSize;
    s32 ret;

#if FW_VERSION == 103
    lookupAssert(unit != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x49F);
    lookupAssert(pt != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x4A0);
#else
    lookupAssert(unit != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x4A0);
    lookupAssert(pt != NULL, D_000060FC, "sceIsofsReadDirectoryRecord", 0x4A1);
#endif
    if (unit == NULL || pt == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    buf = func_00000A28(unit->blockDev, pt->lbn, pt->lbnSize);
    if (buf != NULL) {
        func_00000DB4(unit->blockDev, pt->lbn, pt->lbnSize);
        *outRet = 0;
        return buf;
    }
    mgr = isofsGetMgr();
    buf = sceKernelAllocHeapMemory(mgr->fplId, 0x800);
    if (buf == NULL) {
        *outRet = 0x8001000C;
        return NULL;
    }
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    req[0] = 0;
    req[1] = (FW_VERSION == 100) ? 1 : 3;
    if (mgr->driveType == 2) {
        req[2] = func_0000506C(pt->lbn);
    } else {
        req[2] = pt->lbn;
    }
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x20, buf, req[4]);
    *outRet = ret;
    if (ret < 0) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        return NULL;
    }
    dirSize = ((u8 *)buf)[0xA] | (((u8 *)buf)[0xB] << 8) | (((u8 *)buf)[0xC] << 16) | (((u8 *)buf)[0xC] << 24);
    if (dirSize > 0x800) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        pt->lbnSize = dirSize >> 11;
        buf = sceKernelAllocHeapMemory(mgr->fplId, pt->lbnSize << 11);
        if (buf == NULL) {
            *outRet = 0x8001000C;
            return NULL;
        }
        req[3] = pt->lbnSize;
        req[4] = pt->lbnSize << 11;
        req[5] = pt->lbnSize << 11;
        req[6] = 0;
        req[7] = 0;
        req[0] = 0;
        req[1] = 0;
        if (mgr->driveType == 2) {
            req[2] = func_0000506C(pt->lbn);
        } else {
            req[2] = pt->lbn;
        }
        ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x20, buf, req[4]);
        *outRet = ret;
        if (ret < 0) {
            SysMemForKernel_7B749390(mgr->fplId, buf);
            return NULL;
        }
    }
    ret = func_000005B0(unit->blockDev, 1, pt->lbn, buf, pt->lbnSize);
    *outRet = ret;
    if (ret != 0) {
        SysMemForKernel_7B749390(mgr->fplId, buf);
        return NULL;
    }
    *outRet = 0;
    return buf;
}

IsoDirectory *isofsReadIsoDir(IsofsUnit *unit, char *path, char *name, s32 flag, s32 *outRet) {
    char dirpath[0x100];
    char *p = path;
    char *q;
    s32 depth = 1;
    u32 tailLen = 0;
    u32 dirLen;
    u32 lbn;
    u32 dirSize;
    u32 off = 0;
    s32 ret;
    IsoDirectory *dir;

    *outRet = 0;
#if FW_VERSION >= 102
    isofsGetMgr();
#endif
    if (unit == NULL || path == NULL || name == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    while ((q = strchr(p, '/')) != NULL) {
        p = q + 1;
        depth++;
        tailLen = strlen(p);
    }
    dirLen = strlen(path) - tailLen;
    memset(dirpath, 0, sizeof(dirpath));
    memcpy(dirpath, path, dirLen);
    dirpath[dirLen] = '\0';
    if (strcmp(dirpath, "/") == 0) {
        lbn = unit->rootDirLbn;
    } else {
        IsofsPath *pt = sceIsofsLookupDir(unit, dirpath, depth - 1, strlen(dirpath), flag, outRet);
        if (*outRet != 0) {
            if (*outRet != 0x20) {
                return NULL;
            }
            pt = unit->paths;
        }
        lbn = pt->lbn;
    }
    ret = func_00003A24(unit, lbn, D_00008AC0);
    if (ret != 0) {
        *outRet = ret;
        return NULL;
    }
    dirSize = D_00008AC0[0xA] | (D_00008AC0[0xB] << 8) | (D_00008AC0[0xC] << 16) | (D_00008AC0[0xD] << 24);
    do {
#if FW_VERSION == 103
        off += 0x1000;
        lbn += 2;
        if (dirSize < 0x1000 && (s32)(dirSize - off) < 0x1000) {
            memset(D_00008AC0 + 0x800, 0, 0x800);
            dir = sceIsofsLookupFile(path, D_00008AC0, 1, outRet);
        } else {
            dir = sceIsofsLookupFile(path, D_00008AC0, 2, outRet);
        }
#else
        dir = sceIsofsLookupFile(path, D_00008AC0, 2, outRet);
        lbn += 2;
        off += 0x1000;
#endif
        if (dir != NULL) {
            break;
        }
        ret = func_00003A24(unit, lbn, D_00008AC0);
        if (ret != 0) {
            *outRet = ret;
            return NULL;
        }
    } while (off < dirSize);
    *outRet = 0;
    return dir;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
IsoDirectory *isofsReadIsoDir(IsofsUnit *unit, char *path, char *name, s32 flag, s32 *outRet) {
    char dirpath[0x100];
    char *p = path;
    char *q;
    u32 tailLen = 0;
    s32 depth = 1;
    u32 dirLen;
    u32 lbn;
    u32 dirSize;
    u32 off = 0;
    s32 ret;
    s32 status;
    IsoDirectory *dir;

    *outRet = 0;
    isofsGetMgr();
    if (unit == NULL || path == NULL || name == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }
    status = sceUmdGetDriveStatus();
    if ((status & 8) || (status & 0x22) == 2) {
        *outRet = 0x80210001;
        return NULL;
    }
    while ((q = strchr(p, '/')) != NULL) {
        p = q + 1;
        depth++;
        tailLen = strlen(p);
    }
    dirLen = strlen(path) - tailLen;
    memset(dirpath, 0, sizeof(dirpath));
    memcpy(dirpath, path, dirLen);
    dirpath[dirLen] = '\0';
    if (strcmp(dirpath, "/") == 0) {
        lbn = unit->rootDirLbn;
    } else {
        IsofsPath *pt = sceIsofsLookupDir(unit, dirpath, depth - 1, strlen(dirpath), flag, outRet);
        if (*outRet != 0) {
            if (*outRet != 0x20) {
                return NULL;
            }
            pt = unit->paths;
        }
        lbn = pt->lbn;
    }
    ret = func_00003A24(unit, lbn, D_00008AC0);
    if (ret != 0) {
        *outRet = ret;
        return NULL;
    }
    dirSize = D_00008AC0[0xA] | (D_00008AC0[0xB] << 8) | (D_00008AC0[0xC] << 16) | (D_00008AC0[0xD] << 24);
    do {
        off += 0x1000;
        lbn += 2;
        if (dirSize >= 0x1000 || (s32)(dirSize - off) >= 0x1000) {
            dir = sceIsofsLookupFile(path, D_00008AC0, 2, outRet);
        } else {
            memset(D_00008AC0 + 0x800, 0, 0x800);
            dir = sceIsofsLookupFile(path, D_00008AC0, 1, outRet);
        }
        if (dir != NULL) {
            break;
        }
        status = sceUmdGetDriveStatus();
        if ((status & 8) || (status & 0x22) == 2) {
            *outRet = 0x80210001;
            return NULL;
        }
        ret = func_00003A24(unit, lbn, D_00008AC0);
        if (ret != 0) {
            *outRet = ret;
            return NULL;
        }
    } while (off < dirSize);
    *outRet = 0;
    return dir;
}
#endif

#if FW_VERSION == 100
static const char k_checkvfile_name[20] = "sceIsofsCheckVFile";

s32 sceIsofsCheckVFile(const char *path, u32 *outLbn, u32 *outSize) {
    const char *p = path;

    lookupAssert(outLbn != NULL, D_000060FC, k_checkvfile_name, 0x5BE);
    lookupAssert(path != NULL, D_000060FC, k_checkvfile_name, 0x5BF);
    lookupAssert(outSize != NULL, D_000060FC, k_checkvfile_name, 0x5C0);

    if (outLbn == NULL || outSize == NULL || p == NULL || strlen(p) >= 0x20) {
        return 0x80010016;
    }
    if (strncmp(p, D_000061C8, 8) != 0) {
        return 0x80010002;
    }
    *outLbn = strtol(p + 8, NULL, 16);
    p = strrchr(p, 's');
    if (p == NULL) {
        return 0x80010002;
    }
    p = strrchr(path, 'e');
    if (p == NULL) {
        return 0x80010002;
    }
    p++;
    *outSize = strtol(p, NULL, 16);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceIsofsCheckVFile(const char *path, u32 *outLbn, u32 *outSize) {
    const char *p = path;

#if FW_VERSION >= 150
    lookupAssert(outLbn != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5D8);
    lookupAssert(path != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5D9);
    lookupAssert(outSize != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5DA);
#else
    lookupAssert(outLbn != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5BB);
    lookupAssert(path != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5BC);
    lookupAssert(outSize != NULL, D_000060FC, "sceIsofsCheckVFile", 0x5BD);
#endif

    if (outLbn == NULL || outSize == NULL || p == NULL || strlen(p) >= 0x20) {
        return 0x80010016;
    }
    if (strncmp(p, D_000061C8, 8) != 0) {
        return 0x80010002;
    }
    *outLbn = strtol(p + 8, NULL, 16);
    p = strstr(p, "_size");
    if (p == NULL) {
        return 0x80010002;
    }
    p += 5;
    *outSize = strtol(p, NULL, 16);
    return 0;
}
#endif

#if FW_VERSION < 150
extern const char D_000060F8[];
static const char k_readdirent_name[20] = "sceIsofsReadDirent";

IsoDirectory *sceIsofsReadDirent(IsofsDir *dir, SceIoDirent *dirent, s32 *outRet) {
    u8 dot[2];
    IsoDirectory *rec;
    u8 recLen;
    u32 pad = 0;
    char *dname;

    memcpy(dot, D_000060F8, 2);

#if FW_VERSION == 100
    lookupAssert(dirent != NULL, D_000060FC, k_readdirent_name, 0x5F4);
    lookupAssert(dir != NULL, D_000060FC, k_readdirent_name, 0x5F5);
    lookupAssert(dir->isoDir != NULL, D_000060FC, k_readdirent_name, 0x5F6);
#else
    lookupAssert(dirent != NULL, D_000060FC, k_readdirent_name, 1520);
    lookupAssert(dir != NULL, D_000060FC, k_readdirent_name, 1521);
    lookupAssert(dir->isoDir != NULL, D_000060FC, k_readdirent_name, 1522);
#endif

    if (dir->isoDir == NULL || dirent == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }

    rec = dir->isoDir;
    recLen = rec->recLen;
    dir->dirRecLen += recLen;
    if (recLen == 0) {
        if (dir->lbnSize < 2) {
            *outRet = 0x80010002;
            return NULL;
        }
        if (dir->dirRecLen < 0x800) {
            pad = 0x800 - dir->dirRecLen;
        } else if (dir->dirRecLen > 0x800) {
            pad = (((dir->dirRecLen >> 11) + 1) << 11) - dir->dirRecLen;
        }
        dir->dirRecLen += pad;
        dir->lbnSize--;
        return (IsoDirectory *)((u8 *)rec + pad);
    }

    dname = dirent->d_name;
    if (memcmp(rec->name, dot, 1) == 0) {
        SceOff sz;
        dname[0] = '.';
        dname[1] = '\0';
        sz = (u32)(((u8 *)rec)[10] | (((u8 *)rec)[11] << 8) | (((u8 *)rec)[12] << 16) | (((u8 *)rec)[13] << 24));
        dir->lbnSize = sz / 0x800;
        dirent->d_stat.st_size = sz;
    }

    memcpy(dname, rec->name, rec->nameLen);
    dirent->d_name[rec->nameLen] = '\0';
    memset(dirent->d_stat.st_private, 0, 6);
    dirent->d_stat.st_private[0] = ((u8 *)rec)[2] | (((u8 *)rec)[3] << 8) | (((u8 *)rec)[4] << 16) | (((u8 *)rec)[5] << 24);
    dirent->d_stat.st_private[1] = 0;
    dirent->d_stat.st_private[2] = 0;
    dirent->d_stat.st_private[3] = 0;
    dirent->d_stat.st_private[4] = 0;
    dirent->d_stat.st_private[5] = 0;
    dirent->d_stat.st_size = (u32)(((u8 *)rec)[10] | (((u8 *)rec)[11] << 8) | (((u8 *)rec)[12] << 16) | (((u8 *)rec)[13] << 24));
    dirent->d_stat.st_attr = 0;
    dirent->d_stat.st_atime.year = dirent->d_stat.st_ctime.year = dirent->d_stat.st_mtime.year = rec->dateTime.yearsSince1900 + 1900;
    dirent->d_stat.st_atime.month = dirent->d_stat.st_ctime.month = dirent->d_stat.st_mtime.month = rec->dateTime.month;
    dirent->d_stat.st_atime.day = dirent->d_stat.st_ctime.day = dirent->d_stat.st_mtime.day = rec->dateTime.day;
    dirent->d_stat.st_atime.hour = dirent->d_stat.st_ctime.hour = dirent->d_stat.st_mtime.hour = rec->dateTime.hour;
    dirent->d_stat.st_atime.minute = dirent->d_stat.st_ctime.minute = dirent->d_stat.st_mtime.minute = rec->dateTime.minute;
    dirent->d_stat.st_atime.second = dirent->d_stat.st_ctime.second = dirent->d_stat.st_mtime.second = rec->dateTime.second;
    dirent->d_stat.st_atime.microsecond = dirent->d_stat.st_ctime.microsecond = dirent->d_stat.st_mtime.microsecond = 0;
    dirent->d_stat.st_mode = 0x16D;
    if (rec->flags & 2) {
        dirent->d_stat.st_mode |= 0x1000;
    } else {
        dirent->d_stat.st_mode |= 0x2000;
    }

    *outRet = 0;
    return (IsoDirectory *)((u8 *)dir->isoDir + recLen);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
IsoDirectory *sceIsofsReadDirent(IsofsDir *dir, SceIoDirent *dirent, s32 *outRet) {
    u8 dot[2];
    IsoDirectory *rec;
    u8 recLen;
    u32 pad;
    char *dname;

    memcpy(dot, D_000060F8, 2);

    lookupAssert(dirent != NULL, D_000060FC, "sceIsofsReadDirent", 1549);
    lookupAssert(dir != NULL, D_000060FC, "sceIsofsReadDirent", 1550);
    lookupAssert(dir->isoDir != NULL, D_000060FC, "sceIsofsReadDirent", 1551);

    if (dir->isoDir == NULL || dirent == NULL) {
        *outRet = 0x80010016;
        return NULL;
    }

    rec = dir->isoDir;
    recLen = rec->recLen;
    dir->dirRecLen += recLen;
    if (recLen == 0) {
        if (dir->lbnSize < 2) {
            *outRet = 0x80010002;
            return NULL;
        }
        pad = (((dir->dirRecLen >> 11) + 1) << 11) - dir->dirRecLen;
        dir->dirRecLen += pad;
        dir->lbnSize--;
        return (IsoDirectory *)((u8 *)rec + pad);
    }

    dname = dirent->d_name;
    if (memcmp(rec->name, dot, 1) == 0) {
        SceOff sz;
        dname[0] = '.';
        dname[1] = '\0';
        sz = (u32)(((u8 *)rec)[10] | (((u8 *)rec)[11] << 8) | (((u8 *)rec)[12] << 16) | (((u8 *)rec)[13] << 24));
        dir->lbnSize = sz / 0x800;
        dirent->d_stat.st_size = sz;
    }

    memcpy(dname, rec->name, rec->nameLen);
    dirent->d_name[rec->nameLen] = '\0';
    memset(dirent->d_stat.st_private, 0, 6);
    dirent->d_stat.st_private[0] = ((u8 *)rec)[2] | (((u8 *)rec)[3] << 8) | (((u8 *)rec)[4] << 16) | (((u8 *)rec)[5] << 24);
    dirent->d_stat.st_private[1] = 0;
    dirent->d_stat.st_private[2] = 0;
    dirent->d_stat.st_private[3] = 0;
    dirent->d_stat.st_private[4] = 0;
    dirent->d_stat.st_private[5] = 0;
    dirent->d_stat.st_size = (u32)(((u8 *)rec)[10] | (((u8 *)rec)[11] << 8) | (((u8 *)rec)[12] << 16) | (((u8 *)rec)[13] << 24));
    dirent->d_stat.st_attr = 0;
    dirent->d_stat.st_atime.year = dirent->d_stat.st_ctime.year = dirent->d_stat.st_mtime.year = rec->dateTime.yearsSince1900 + 1900;
    dirent->d_stat.st_atime.month = dirent->d_stat.st_ctime.month = dirent->d_stat.st_mtime.month = rec->dateTime.month;
    dirent->d_stat.st_atime.day = dirent->d_stat.st_ctime.day = dirent->d_stat.st_mtime.day = rec->dateTime.day;
    dirent->d_stat.st_atime.hour = dirent->d_stat.st_ctime.hour = dirent->d_stat.st_mtime.hour = rec->dateTime.hour;
    dirent->d_stat.st_atime.minute = dirent->d_stat.st_ctime.minute = dirent->d_stat.st_mtime.minute = rec->dateTime.minute;
    dirent->d_stat.st_atime.second = dirent->d_stat.st_ctime.second = dirent->d_stat.st_mtime.second = rec->dateTime.second;
    dirent->d_stat.st_atime.microsecond = dirent->d_stat.st_ctime.microsecond = dirent->d_stat.st_mtime.microsecond = 0;
    dirent->d_stat.st_mode = 0x16D;
    if (rec->flags & 2) {
        dirent->d_stat.st_mode |= 0x1000;
    } else {
        dirent->d_stat.st_mode |= 0x2000;
    }

    *outRet = 0;
    return (IsoDirectory *)((u8 *)dir->isoDir + recLen);
}
#endif

#if FW_VERSION < 150
s32 func_00003A24(IsofsUnit *unit, u32 lbn, void *buf) {
    IsofsMgr *mgr = isofsGetMgr();
    u32 args[8];

    args[1] = (FW_VERSION == 100) ? 1 : 3;
    args[4] = 0x1000;
    args[5] = 0x1000;
    args[0] = 0;
    args[3] = 2;
    args[6] = 0;
    args[7] = 0;
    if (mgr->driveType == 2) {
        args[2] = func_0000506C(lbn);
    } else {
        args[2] = lbn;
    }
    return sceIoDevctl(unit->blockDev, 0x1E380C0, args, 0x20, buf, args[4]);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003A24(IsofsUnit *unit, u32 lbn, void *buf) {
    IsofsMgr *mgr = isofsGetMgr();
    u32 args[9];

    args[1] = (FW_VERSION == 100) ? 1 : 3;
    args[4] = 0x1000;
    args[5] = 0x1000;
    args[0] = 0;
    args[3] = 2;
    args[6] = 0;
    args[7] = 0;
    args[8] = 0;
    if (mgr->driveType == 2) {
        args[2] = func_0000506C(lbn);
    } else {
        args[2] = lbn;
    }
    return sceIoDevctl(unit->blockDev, 0x1E380C0, args, 0x24, buf, args[4]);
}
#endif

#if FW_VERSION < 201
void func_00003AC8(char *p)
{
    memcpy(p, D_000086B0, 2);
    p[2] = 0;
}

void func_00003AE8(void *arg0) {
    ((s8 *)arg0)[0] = 0x2E;
    ((s8 *)arg0)[1] = 0;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00001F44);

INCLUDE_ASM("nonmatchings/isofs", func_00002024);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_000020FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/isofs", func_00002150);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_000022B8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00002344);

void func_00002364(struct Unk_func_00002364_0 *arg0) {
    arg0->unk0 = 0x2E;
    arg0->unk1 = 0;
}
#endif

s32 func_00002374(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80010016;
    if (arg0 != NULL) {
        var_v1 = func_00001A4C(arg0);
    }
    return var_v1;
}

#if FW_VERSION >= 330
void func_00002328(void) {
    D_00007B40 = 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/isofs", D_000086B0);
#endif

#if FW_VERSION == 100
const char *isofs_get_dirname(const char *path, s32 *len, s32 mode, s32 *err) {
    const char *p;
    const char *q;

    lookupAssert(err != NULL, D_000060FC, "isofs_get_dirname", 0x5B);
    lookupAssert(path != NULL, D_000060FC, "isofs_get_dirname", 0x5C);
    lookupAssert(len != NULL, D_000060FC, "isofs_get_dirname", 0x5D);

    if (path == NULL || len == NULL || err == NULL) {
        return NULL;
    }

    if (mode == 2 || mode == 3) {
        if (strrchr(path, '/') != NULL && strchr(path + 1, '/') != NULL) {
            p = strchr(path, '/');
            if (p != NULL) {
                p++;
                q = strchr(p, '/');
                if (q != NULL) {
                    *len = q - p;
                } else {
                    *len = strlen(p);
                }
                return p;
            }
        }
        *err = 0;
        return NULL;
    } else if (mode == 1) {
        p = strchr(path, '/');
        if (p == NULL) {
            *err = 0;
            *len = strlen(path);
            return path;
        }
        p++;
        q = strchr(p, '/');
        if (q != NULL) {
            *len = q - p;
        } else {
            *len = strlen(p);
        }
        return p;
    } else {
        *err = 0x80010016;
        return NULL;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
const char *isofs_get_dirname(const char *path, s32 *len, s32 mode, s32 *err) {
    const char *p;
    const char *q;

#if FW_VERSION >= 150
    lookupAssert(err != NULL, D_000060FC, "isofs_get_dirname", 93);
    lookupAssert(path != NULL, D_000060FC, "isofs_get_dirname", 94);
    lookupAssert(len != NULL, D_000060FC, "isofs_get_dirname", 95);
#else
    lookupAssert(err != NULL, D_000060FC, "isofs_get_dirname", 0x5B);
    lookupAssert(path != NULL, D_000060FC, "isofs_get_dirname", 0x5C);
    lookupAssert(len != NULL, D_000060FC, "isofs_get_dirname", 0x5D);
#endif

    if (path == NULL || len == NULL || err == NULL) {
        return NULL;
    }

    if (mode == 2 || mode == 3) {
        if (strrchr(path, '/') != NULL && strchr(path + 1, '/') != NULL) {
            p = strchr(path, '/');
            if (p != NULL) {
                p++;
                q = strchr(p, '/');
                if (q != NULL) {
                    *len = q - p;
                } else {
                    *len = strlen(p);
                }
                return p;
            }
        }
        *err = 0;
        return NULL;
    } else if (mode == 1) {
        p = strchr(path, '/');
        if (p == NULL) {
            *err = 0;
            *len = strlen(path);
            return path;
        }
        p++;
        q = strchr(p, '/');
        if (q != NULL) {
            *len = q - p;
        } else {
            *len = strlen(p);
        }
        return p;
    } else {
        *err = 0x80010016;
        return NULL;
    }
}
#endif

#if FW_VERSION < 103
s32 isofs_set_topend_dirsize(IsofsUnit *unit, void *arg1) {
    u32 size;
    u32 n;
    lookupAssert(unit != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1AF);
    lookupAssert(arg1 != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1B0);
    if (unit == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    size = unit->rootDirSize;
    if (size >= 0x800) {
        if ((size & 0x7FF) == 0) {
            unit->paths->lbnSize = size >> 11;
        } else {
            unit->paths->lbnSize = (size >> 11) + 1;
        }
    } else {
        unit->paths->lbnSize = 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 isofs_set_topend_dirsize(IsofsUnit *unit, void *arg1) {
    u32 size;
    u32 n;
    lookupAssert(unit != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1AE);
    lookupAssert(arg1 != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1AF);
    if (unit == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    size = unit->rootDirSize;
    if (size >= 0x800) {
        if ((size & 0x7FF) == 0) {
            unit->paths->lbnSize = size >> 11;
        } else {
            unit->paths->lbnSize = (size >> 11) + 1;
        }
    } else {
        unit->paths->lbnSize = 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 isofs_set_topend_dirsize(IsofsUnit *unit, void *arg1) {
    u32 size;
    u32 n;
    lookupAssert(unit != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1B0);
    lookupAssert(arg1 != NULL, D_000060FC, "isofs_set_topend_dirsize", 0x1B1);
    if (unit == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    size = unit->rootDirSize;
    if (size >= 0x800) {
        if ((size & 0x7FF) == 0) {
            unit->paths->lbnSize = size >> 11;
        } else {
            unit->paths->lbnSize = (size >> 11) + 1;
        }
    } else {
        unit->paths->lbnSize = 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceIsofsReadFile(const char *blockDev, IsofsFile *file, void *buf, SceSize size, IsofsReadPlan *plan) {
    IsofsMgr *mgr = isofsGetMgr();
    u32 readSize;
    u64 fpos;
    s32 ret;
    s32 tmp;

#if FW_VERSION == 100
    readAssert(file != NULL, "read.c", "sceIsofsReadFile", 0x1A7);
    readAssert(size != 0, "read.c", "sceIsofsReadFile", 0x1A8);
    readAssert(blockDev != NULL, "read.c", "sceIsofsReadFile", 0x1A9);
    if (blockDev == NULL || file == NULL || size == 0 || buf == NULL || plan == NULL) {
        return 0x80010016;
    }
#else
#if FW_VERSION >= 150
    readAssert(file != NULL, "read.c", "sceIsofsReadFile", 428);
    readAssert(blockDev != NULL, "read.c", "sceIsofsReadFile", 429);
#else
    readAssert(file != NULL, "read.c", "sceIsofsReadFile", 0x1A7);
    readAssert(blockDev != NULL, "read.c", "sceIsofsReadFile", 0x1A9);
#endif
    if (blockDev == NULL || file == NULL || buf == NULL || plan == NULL) {
        return 0x80010016;
    }
    if (size == 0) {
        return 0;
    }
#endif

    plan->midSize = 0;
    plan->tailSize = 0;
    plan->lbn = 0;
    plan->numSectors = plan->totalSize = 0;
    plan->headSize = 0;

    fpos = (u64)file->fpos;
    if (fpos + size > (u64)file->size) {
        readSize = (u32)file->size - (u32)file->fpos;
    } else {
        readSize = size;
    }
    if (readSize == 0) {
        return 0;
    }

    if (file->fpos == 0) {
        tmp = (s32)file; /* pointer held in int: reproduces the original source */
        ret = readSize;
        ret = func_000027C0((IsofsFile *)tmp, ret, plan);
    } else if (fpos >= 1 && fpos < 0x800) {
        ret = func_000028B4(file, readSize, plan);
    } else if ((u64)file->fpos >= 0x800) {
        ret = func_00004538(file, readSize, plan);
    } else {
        return 0x80010016;
    }

    if (ret == 0) {
        if (mgr->driveType == 2) {
            tmp = plan->lbn;
            plan->lbn = func_0000506C(tmp);
        }
        ret = sceIoDevctl(blockDev, 0x01E380C0, plan, (FW_VERSION >= 150) ? 0x24 : 0x20, buf, readSize);
        if (ret == 0) {
            ret = readSize;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_000023A4);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_000022CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", func_000024C4);

INCLUDE_ASM("nonmatchings/isofs", func_00002528);
#endif

#if FW_VERSION < 150
s32 func_000026E4(SceIoIob *iob, IsofsUnit *unit, SceSize size, void *buf) {
    IsofsReadPlan plan;
    IsofsFile *file;
    s32 ret;

    if (iob == NULL || unit == NULL || buf == NULL)
        return 0x80010016;
    file = iob->i_private;
    plan.unk4 = 1;
    plan.unk0 = 0;
    ret = sceIsofsReadFile(unit->blockDev, file, buf, size, &plan);
    if (ret < 0)
        return ret;
    file->fpos += ret;
    if ((u64)file->size < (u64)file->fpos)
        file->fpos = file->size;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000026E4(SceIoIob *iob, IsofsUnit *unit, SceSize size, void *buf) {
    IsofsReadPlan plan;
    IsofsFile *file;
    s32 ret;

    plan.unk20 = 0;
    if (iob == NULL || unit == NULL || buf == NULL)
        return 0x80010016;
    file = iob->i_private;
    plan.unk4 = 1;
    plan.unk0 = 0;
    ret = sceIsofsReadFile(unit->blockDev, file, buf, size, &plan);
    if (ret < 0)
        return ret;
    file->fpos += ret;
    if ((u64)file->size < (u64)file->fpos)
        file->fpos = file->size;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", func_000026E4);
#endif

#if FW_VERSION == 100
s32 func_000027C0(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    if (file == NULL || plan == NULL || size == 0) {
        return 0x80010016;
    }
    if (size <= 0x800) {
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = 1;
        plan->headSize = 0;
        plan->midSize = 0;
        plan->tailSize = size;
        plan->totalSize = size;
    } else if (size - 0x801 < 0x800) {
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = 2;
        plan->midSize = 0x800;
        plan->tailSize = size - 0x800;
        plan->headSize = 0;
        plan->totalSize = size;
    } else if (size >= 0x1001) {
        u32 rem = size & 0x7FF;
        if (rem == 0) {
            u32 lbn = file->lbn;
            plan->lbn = lbn;
            plan->numSectors = size >> 11;
            plan->headSize = 0;
            plan->midSize = size;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else {
            u32 lbn = file->lbn;
            plan->lbn = lbn;
            plan->numSectors = (size >> 11) + 1;
            plan->midSize = size - rem;
            plan->tailSize = rem;
            plan->headSize = 0;
            plan->totalSize = size;
        }
    } else {
        return 0x80010016;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 280
s32 func_000027C0(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    if (file == NULL || plan == NULL || size == 0) {
        return 0x80010016;
    }
    if (size <= 0x800) {
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = 1;
        plan->headSize = 0;
        plan->midSize = 0;
        plan->tailSize = size;
        plan->totalSize = size;
    } else if (size - 0x801 < 0x800) {
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = 2;
        plan->midSize = 0x800;
        plan->tailSize = size - 0x800;
        plan->headSize = 0;
        plan->totalSize = size;
    } else if (size >= 0x1001) {
        u32 rem = size & 0x7FF;
        if (rem == 0) {
            u32 lbn = file->lbn;
            plan->lbn = lbn;
            plan->numSectors = size >> 11;
            plan->headSize = 0;
            plan->midSize = size;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else {
            u32 lbn = file->lbn;
            plan->lbn = lbn;
            plan->numSectors = (size >> 11) + 1;
            plan->midSize = size - rem;
            plan->tailSize = rem;
            plan->headSize = 0;
            plan->totalSize = size;
        }
    } else {
        return 0x80010016;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000028B4(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    u32 fpos_lo;
    u32 head;

    if (file == NULL || plan == NULL || size == 0) {
        return 0x80010016;
    }
    fpos_lo = (u32)file->fpos;
    head = 0x800 - fpos_lo;
    if ((u64)file->fpos < 0x800 && (u64)file->fpos + size <= 0x800) {
        u32 lbn = file->lbn;
        plan->totalSize = size;
        plan->lbn = lbn;
        plan->numSectors = 1;
        plan->headSize = fpos_lo;
        plan->tailSize = 0;
        plan->midSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size <= 0x1000) {
        u32 lbn = file->lbn;
        u32 h = 0x800 - fpos_lo;
        u32 tail = size - h;
        plan->tailSize = tail;
        plan->lbn = lbn;
        plan->numSectors = 2;
        plan->totalSize = size;
        plan->headSize = h;
        plan->midSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size > 0x1000 && ((size - head) & 0x7FF) == 0) {
        u32 lbn = file->lbn;
        u32 mid = size - head;
        plan->totalSize = size;
        plan->lbn = lbn;
        plan->numSectors = (mid >> 11) + 1;
        plan->headSize = head;
        plan->midSize = mid;
        plan->tailSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size > 0x1000 && ((size - head) & 0x7FF) != 0) {
        u32 tail = (size - head) & 0x7FF;
        u32 mid = size - (tail + head);
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = (mid >> 11) + 2;
        plan->headSize = head;
        plan->midSize = mid;
        plan->tailSize = tail;
        plan->totalSize = size;
    } else {
        return 0x80010016;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 280
s32 func_000028B4(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    u32 fpos_lo;
    u32 head;

    if (file == NULL || plan == NULL || size == 0) {
        return 0x80010016;
    }
    fpos_lo = (u32)file->fpos;
    head = 0x800 - fpos_lo;
    if ((u64)file->fpos < 0x800 && (u64)file->fpos + size <= 0x800) {
        u32 lbn = file->lbn;
        plan->totalSize = size;
        plan->lbn = lbn;
        plan->numSectors = 1;
        plan->headSize = fpos_lo;
        plan->tailSize = 0;
        plan->midSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size <= 0x1000) {
        u32 lbn = file->lbn;
        u32 h = 0x800 - fpos_lo;
        u32 tail = size - h;
        plan->tailSize = tail;
        plan->lbn = lbn;
        plan->numSectors = 2;
        plan->totalSize = size;
        plan->headSize = h;
        plan->midSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size > 0x1000 && ((size - head) & 0x7FF) == 0) {
        u32 lbn = file->lbn;
        u32 mid = size - head;
        plan->totalSize = size;
        plan->lbn = lbn;
        plan->numSectors = (mid >> 11) + 1;
        plan->headSize = head;
        plan->midSize = mid;
        plan->tailSize = 0;
    } else if ((u64)file->fpos < 0x800 && (u64)file->fpos + size > 0x800 && (u64)file->fpos + size > 0x1000 && ((size - head) & 0x7FF) != 0) {
        u32 tail = (size - head) & 0x7FF;
        u32 mid = size - (tail + head);
        u32 lbn = file->lbn;
        plan->lbn = lbn;
        plan->numSectors = (mid >> 11) + 2;
        plan->headSize = head;
        plan->midSize = mid;
        plan->tailSize = tail;
        plan->totalSize = size;
    } else {
        return 0x80010016;
    }
    return 0;
}
#endif

#if FW_VERSION < 151
/* Splits a read past the first sector into head, whole sectors and tail. */
static inline s32 isSectorAligned(u32 n) {
    return (n & 0x7FF) == 0;
}

s32 func_00004538(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    u64 off;
    u32 sec;
    u32 head;
    u32 rem;
    u32 tail;
    u32 num;
    u32 ofs;

    if (file == NULL || plan == NULL) {
        return 0x80010016;
    }
    if (size == 0) {
        return 0;
    }
    sec = file->fpos >> 11;
    off = file->fpos & 0x7FF;
    if (off == 0) {
        tail = size & 0x7FF;
        if (size <= 0x800) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = 1;
            plan->headSize = 0;
            plan->midSize = 0;
            plan->tailSize = size;
            plan->totalSize = size;
        } else if (tail == 0) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = size >> 11;
            plan->headSize = 0;
            plan->midSize = size;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else {
            plan->lbn = file->lbn + sec;
            plan->numSectors = (size >> 11) + 1;
            plan->headSize = 0;
            plan->midSize = size - tail;
            plan->tailSize = tail;
            plan->totalSize = size;
        }
    } else if (off != 0) { /* always true here */
        ofs = off;
        head = 0x800 - ofs;
        rem = size - head;
        tail = rem & 0x7FF;
        if (ofs + size <= 0x800) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = 1;
            plan->headSize = ofs;
            plan->midSize = 0;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else if (isSectorAligned(rem)) {
            num = (rem >> 11) + 1;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = rem;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else if (rem <= 0x800 && head != 0) {
            num = 2;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = 0;
            plan->tailSize = rem;
            plan->totalSize = size;
        } else if (tail != 0) { /* always true here */
            num = ((rem - tail) >> 11) + 2;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = rem - tail;
            plan->tailSize = tail;
            plan->totalSize = size;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
/* Splits a read past the first sector into head, whole sectors and tail. */
static inline s32 isSectorAligned(u32 n) {
    return (n & 0x7FF) == 0;
}

s32 func_00004538(IsofsFile *file, u32 size, IsofsReadPlan *plan) {
    u64 off;
    u32 sec;
    u32 head;
    u32 rem;
    u32 tail;
    u32 num;
    u32 ofs;

    if (file == NULL || plan == NULL) {
        return 0x80010016;
    }
    if (size == 0) {
        return 0;
    }
    sec = file->fpos >> 11;
    off = file->fpos & 0x7FF;
    if (off == 0) {
        tail = size & 0x7FF;
        if (size <= 0x800) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = 1;
            plan->headSize = 0;
            plan->midSize = 0;
            plan->tailSize = size;
            plan->totalSize = size;
        } else if (tail == 0) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = size >> 11;
            plan->headSize = 0;
            plan->midSize = size;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else {
            plan->lbn = file->lbn + sec;
            plan->numSectors = (size >> 11) + 1;
            plan->headSize = 0;
            plan->midSize = size - tail;
            plan->tailSize = tail;
            plan->totalSize = size;
        }
    } else if (off != 0) { /* always true here */
        ofs = off;
        head = 0x800 - ofs;
        rem = size - head;
        tail = rem & 0x7FF;
        if (ofs + size <= 0x800) {
            plan->lbn = file->lbn + sec;
            plan->numSectors = 1;
            plan->headSize = ofs;
            plan->midSize = 0;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else if (isSectorAligned(rem)) {
            num = (rem >> 11) + 1;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = rem;
            plan->tailSize = 0;
            plan->totalSize = size;
        } else if (rem <= 0x800 && head != 0) {
            num = 2;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = 0;
            plan->tailSize = rem;
            plan->totalSize = size;
        } else if (tail != 0) { /* always true here */
            num = ((rem - tail) >> 11) + 2;
            plan->lbn = file->lbn + sec;
            plan->numSectors = num;
            plan->headSize = head;
            plan->midSize = rem - tail;
            plan->tailSize = tail;
            plan->totalSize = size;
        }
    }
    return 0;
}

s32 func_00004714(void) {
    SceUID heapId;

    heapId = sceKernelCreateHeap(1, 0x4000, 1, "SceIsofs4Dvd");
    if (heapId < 0) {
        return heapId;
    }
    D_00009AC0 = heapId;
    D_00009B40 = (u8 *)sceKernelAllocHeapMemory(heapId, 0x800);
    if (D_00009B40 == NULL) {
        D_00009B40 = NULL;
        return 0x8001000C;
    }
    return 0;
}

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 lbn;
    u32 nsec;
    u32 size;
    u32 size2;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} IsofsDvdReq;

s32 func_00004788(IsofsUnit *unit, IsofsDvdReq *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_0000873C, 0x76);
    fordvdAssert(req != NULL, D_000061E0, D_0000873C, 0x77);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req->unk0 = 0;
    req->unk4 = 0;
    req->lbn = 0x10;
    req->nsec = 1;
    req->size = 0x800;
    req->size2 = 0x800;
    req->unk18 = 0;
    req->unk1C = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, sizeof(IsofsDvdReq), D_00009B00, 0x800);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_000048C8(IsofsUnit *unit, u32 *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_00008770, 0x9F);
    fordvdAssert(req != NULL, D_000061E0, D_00008770, 0xA0);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req[0] = 1;
    req[1] = 0;
    req[2] = D_00009B00[0x9E] | (D_00009B00[0x9F] << 8) | (D_00009B00[0xA0] << 16) | (D_00009B00[0xA1] << 24);
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x24, D_00009B40, 0x800);
    if (ret != 0) {
        return ret;
    }
    ret = func_00004D70();
    if (ret != 0) {
        return ret;
    }
    func_00004E3C();
    ret = dvd_get_controlimg_lbn(unit);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00004714(void) {
    SceUID heapId;

    heapId = sceKernelCreateHeap(1, 0x4000, 1, "SceIsofs4Dvd");
    if (heapId < 0) {
        return heapId;
    }
    D_00009AC0 = heapId;
    D_00009B40 = (u8 *)sceKernelAllocHeapMemory(heapId, 0x800);
    if (D_00009B40 == NULL) {
        D_00009B40 = NULL;
        return 0x8001000C;
    }
    return 0;
}

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 lbn;
    u32 nsec;
    u32 size;
    u32 size2;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} IsofsDvdReq;

s32 func_00004788(IsofsUnit *unit, IsofsDvdReq *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_0000873C, 0x76);
    fordvdAssert(req != NULL, D_000061E0, D_0000873C, 0x77);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req->unk0 = 0;
    req->unk4 = 0;
    req->lbn = 0x10;
    req->nsec = 1;
    req->size = 0x800;
    req->size2 = 0x800;
    req->unk18 = 0;
    req->unk1C = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, sizeof(IsofsDvdReq), D_00009B00, 0x800);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_000048C8(IsofsUnit *unit, u32 *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_00008770, 0x9F);
    fordvdAssert(req != NULL, D_000061E0, D_00008770, 0xA0);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req[0] = 1;
    req[1] = 0;
    req[2] = D_00009B00[0x9E] | (D_00009B00[0x9F] << 8) | (D_00009B00[0xA0] << 16) | (D_00009B00[0xA1] << 24);
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x24, D_00009B40, 0x800);
    if (ret != 0) {
        return ret;
    }
    ret = func_00004D70();
    if (ret != 0) {
        return ret;
    }
    func_00004E3C();
    ret = dvd_get_controlimg_lbn(unit);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 lbn;
    u32 nsec;
    u32 size;
    u32 size2;
    u32 unk18;
    u32 unk1C;
} IsofsDvdReq;

s32 func_00004D70(void);
s32 func_00004E3C(void);

s32 func_00004714(void) {
    SceUID heapId;

    heapId = sceKernelCreateHeap(1, 0x4000, 1, "SceIsofs4Dvd");
    if (heapId < 0) {
        return heapId;
    }
    D_00009AC0 = heapId;
    D_00009B40 = (u8 *)sceKernelAllocHeapMemory(heapId, 0x800);
    if (D_00009B40 == NULL) {
        D_00009B40 = NULL;
        return 0x8001000C;
    }
    return 0;
}

s32 func_00004788(IsofsUnit *unit, IsofsDvdReq *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_0000873C, 0x71);
    fordvdAssert(req != NULL, D_000061E0, D_0000873C, 0x72);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req->unk0 = 0;
    req->unk4 = 0;
    req->lbn = 0x10;
    req->nsec = 1;
    req->size = 0x800;
    req->size2 = 0x800;
    req->unk18 = 0;
    req->unk1C = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x20, D_00009B00, 0x800);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

s32 func_000048C8(IsofsUnit *unit, u32 *req) {
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, D_00008770, 0x9A);
    fordvdAssert(req != NULL, D_000061E0, D_00008770, 0x9B);
    if (unit == NULL || req == NULL) {
        return 0x80010016;
    }
    req[0] = 1;
    req[1] = 0;
    req[2] = D_00009B00[0x9E] | (D_00009B00[0x9F] << 8) | (D_00009B00[0xA0] << 16) | (D_00009B00[0xA1] << 24);
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    ret = sceIoDevctl(unit->blockDev, 0x01E380C0, req, 0x20, D_00009B40, 0x800);
    if (ret != 0) {
        return ret;
    }
    ret = func_00004D70();
    if (ret != 0) {
        return ret;
    }
    func_00004E3C();
    ret = dvd_get_controlimg_lbn(unit);
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", func_00002B40);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/isofs", func_00002D7C);
#endif

INCLUDE_RODATA("nonmatchings/isofs", D_000061E0);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/isofs", D_0000642C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/isofs", D_0000873C);

INCLUDE_RODATA("nonmatchings/isofs", D_00008750);

INCLUDE_RODATA("nonmatchings/isofs", D_00008770);
#endif

#if FW_VERSION == 100
static inline u32 dvdGetSector(const u8 *p, s32 ofs) {
    return ((p[ofs] << 16) | (p[ofs + 1] << 8) | p[ofs + 2]) & 0xFFFFFF;
}

/* read the physical format information (CONT_L0.IMG) of the disc */
s32 dvd_get_controlimg_lbn(IsofsUnit *unit) {
    IsofsReadPlan param;
    char fname[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    u32 end;
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, "dvd_get_controlimg_lbn", 0xDB);
    if (unit == NULL) {
        return 0;
    }
    for (;;) {
        rec = D_00009B40 + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(fname, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        fname[len] = '\0';
        if (strncmp(fname, "CONT_L0.IMG;1", len) == 0) {
            param.tailSize = 0;
            param.headSize = 0;
            param.totalSize = 0x20;
            param.lbn = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            param.numSectors = 1;
            param.tailSize = 0x20;
            param.midSize = 0;
            D_00009AD0 = sceKernelAllocHeapMemory(D_00009AC0, 0x800);
            if (D_00009AD0 == NULL) {
                D_00009AD0 = NULL;
                return 0x8001000C;
            }
            /* a loop that runs once: reproduces the original source */
            while (1) {
                ret = sceIoDevctl(unit->blockDev, 0x1E380C0, &param, sizeof(param), D_00009AD0, param.totalSize);
                break;
            }
            if (ret != 0) {
                SysMemForKernel_7B749390(D_00009AC0, D_00009AD0);
                D_00009AD0 = NULL;
                return ret;
            }
            D_00009C80.bookType = D_00009AD0[0] & 0xF;
            D_00009C80.partVersion = D_00009AD0[0] >> 4;
            D_00009C80.trackPath = (D_00009AD0[2] >> 4) & 1;
            D_00009C80.numLayers = (D_00009AD0[2] >> 5) & 2;
            D_00009C80.density = D_00009AD0[3];
            D_00009C80.regions = D_00009AD0[0x11] | (D_00009AD0[0x12] << 8);
            if (D_00009C80.regions == 1) {
                D_00009C80.regions = 0x10;
            } else if (D_00009C80.regions == 2) {
                D_00009C80.regions = 0x20;
            } else if (D_00009C80.regions == 4) {
                D_00009C80.regions = 0x40;
            } else if (D_00009C80.regions == 0x10) {
                D_00009C80.regions = 0x80;
            } else {
                D_00009C80.regions = 0;
            }
            if (D_00009C80.trackPath != 0) {
                end = dvdGetSector(D_00009AD0, 0xD);
                D_00009C80.startSector = dvdGetSector(D_00009AD0, 9);
            } else {
                end = dvdGetSector(D_00009AD0, 9);
                D_00009C80.startSector = end - 0x30000;
            }
            D_00009C80.lastSector = D_00009C00 = end - 0x30000;
            SysMemForKernel_7B749390(D_00009AC0, D_00009AD0);
            return 0;
        }
        off += rec[0];
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION == 102
static inline u32 dvdGetSector(const u8 *p, s32 ofs) {
    return ((p[ofs] << 16) | (p[ofs + 1] << 8) | p[ofs + 2]) & 0xFFFFFF;
}
s32 dvd_get_controlimg_lbn(IsofsUnit *unit) {
    IsofsReadPlan param;
    char fname[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    u32 end;
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, "dvd_get_controlimg_lbn", 0xDB);
    if (unit == NULL) {
        return 0;
    }
    for (;;) {
        rec = D_00009B40 + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(fname, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        fname[len] = '\0';
        if (strncmp(fname, "CONT_L0.IMG;1", len) == 0) {
            param.tailSize = 0;
            param.headSize = 0;
            param.totalSize = 0x20;
            param.lbn = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            param.numSectors = 1;
            param.tailSize = 0x20;
            param.midSize = 0;
            D_00009AD0 = sceKernelAllocHeapMemory(D_00009AC0, 0x800);
            if (D_00009AD0 == NULL) {
                D_00009AD0 = NULL;
                return 0x8001000C;
            }
            /* a loop that runs once: reproduces the original source */
            while (1) {
                ret = sceIoDevctl(unit->blockDev, 0x1E380C0, &param, sizeof(param), D_00009AD0, param.totalSize);
                break;
            }
            if (ret != 0) {
                SysMemForKernel_7B749390(D_00009AC0, D_00009AD0);
                D_00009AD0 = NULL;
                return ret;
            }
            D_00009C80.bookType = D_00009AD0[0] & 0xF;
            D_00009C80.partVersion = D_00009AD0[0] >> 4;
            D_00009C80.trackPath = (D_00009AD0[2] >> 4) & 1;
            D_00009C80.numLayers = (D_00009AD0[2] >> 5) & 2;
            D_00009C80.density = D_00009AD0[3];
            D_00009C80.regions = D_00009AD0[0x11] | (D_00009AD0[0x12] << 8);
            if (D_00009C80.regions == 1) {
                D_00009C80.regions = 0x10;
            } else if (D_00009C80.regions == 2) {
                D_00009C80.regions = 0x20;
            } else if (D_00009C80.regions == 4) {
                D_00009C80.regions = 0x40;
            } else if (D_00009C80.regions == 0x10) {
                D_00009C80.regions = 0x80;
            } else {
                D_00009C80.regions = 0;
            }
            if (D_00009C80.trackPath != 0) {
                end = dvdGetSector(D_00009AD0, 0xD);
                D_00009C80.startSector = dvdGetSector(D_00009AD0, 9);
            } else {
                end = dvdGetSector(D_00009AD0, 9);
                D_00009C80.startSector = end - 0x30000;
            }
            D_00009C80.lastSector = D_00009C00 = end - 0x30000;
            SysMemForKernel_7B749390(D_00009AC0, D_00009AD0);
            return 0;
        }
        off += rec[0];
    }
}
#else
static inline u32 dvdGetSector(const u8 *p, s32 ofs) {
    return ((p[ofs] << 16) | (p[ofs + 1] << 8) | p[ofs + 2]) & 0xFFFFFF;
}
s32 dvd_get_controlimg_lbn(IsofsUnit *unit) {
    IsofsReadPlan param;
    char fname[0x20];
    u32 off = 0;
    u8 *rec;
    u32 len;
    u32 end;
    s32 ret;

    fordvdAssert(unit != NULL, D_000061E0, "dvd_get_controlimg_lbn", (FW_VERSION >= 150) ? 0xE0 : 0xDB);
#if FW_VERSION >= 150
    param.unk20 = 0;
#endif
    if (unit == NULL) {
        return 0;
    }
    for (;;) {
        rec = D_00009B40 + off;
        if (rec[0] == 0) {
            return 0x80010002;
        }
        memcpy(fname, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        fname[len] = '\0';
        if (strncmp(fname, "CONT_L0.IMG;1", len) == 0) {
            param.tailSize = 0;
            param.headSize = 0;
            param.totalSize = 0x20;
            param.lbn = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            param.numSectors = 1;
            param.tailSize = 0x20;
            param.midSize = 0;
            D_00009B50 = sceKernelAllocHeapMemory(D_00009AC0, 0x800);
            if (D_00009B50 == NULL) {
                D_00009B50 = NULL;
                return 0x8001000C;
            }
            /* a loop that runs once: reproduces the original source */
            while (1) {
                ret = sceIoDevctl(unit->blockDev, 0x1E380C0, &param, (FW_VERSION >= 150) ? 0x24 : sizeof(param), D_00009B50, param.totalSize);
                break;
            }
            if (ret != 0) {
                SysMemForKernel_7B749390(D_00009AC0, D_00009B50);
                D_00009B50 = NULL;
                return ret;
            }
            D_00009D10.bookType = D_00009B50[0] & 0xF;
            D_00009D10.partVersion = D_00009B50[0] >> 4;
            D_00009D10.trackPath = (D_00009B50[2] >> 4) & 1;
            D_00009D10.numLayers = (D_00009B50[2] >> 5) & 2;
            D_00009D10.density = D_00009B50[3];
            D_00009D10.regions = D_00009B50[0x11] | (D_00009B50[0x12] << 8);
            if (D_00009D10.regions == 1) {
                D_00009D10.regions = 0x10;
            } else if (D_00009D10.regions == 2) {
                D_00009D10.regions = 0x20;
            } else if (D_00009D10.regions == 4) {
                D_00009D10.regions = 0x40;
            } else if (D_00009D10.regions == 0x10) {
                D_00009D10.regions = 0x80;
            } else {
                D_00009D10.regions = 0;
            }
            if (D_00009D10.trackPath != 0) {
                end = dvdGetSector(D_00009B50, 0xD);
                D_00009D10.startSector = dvdGetSector(D_00009B50, 9);
            } else {
                end = dvdGetSector(D_00009B50, 9);
                D_00009D10.startSector = end - 0x30000;
            }
            D_00009D10.lastSector = D_00009C00 = end - 0x30000;
            SysMemForKernel_7B749390(D_00009AC0, D_00009B50);
            return 0;
        }
        off += rec[0];
    }
}
#endif
#endif

#if FW_VERSION < 201
s32 func_00004D70(void) {
    static const char s[] = "USER_L0.IMG;1";
    char name[0x20];
    u8 *rec;
    u32 off = 0;
    u32 len;
    s32 ret;

    for (;;) {
        rec = (u8 *)D_00009B40 + off;
        ret = 0x80010002;
        if (rec[0] == 0)
            break;
        memcpy(name, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        name[len] = '\0';
        if (strncmp(name, s, len) == 0) {
            D_00009B80 = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            ret = 0;
            break;
        }
        off += rec[0];
    }
    return ret;
}

s32 func_00004E3C(void) {
    static const char s[] = "USER_L1.IMG;1";
    char name[0x20];
    u8 *rec;
    u32 off = 0;
    u32 len;
    s32 ret;

    for (;;) {
        rec = (u8 *)D_00009B40 + off;
        ret = 0x80010002;
        if (rec[0] == 0)
            break;
        memcpy(name, rec + 0x21, rec[0x20]);
        len = rec[0x20];
        name[len] = '\0';
        if (strncmp(name, s, len) == 0) {
            D_00009BC0 = rec[2] | (rec[3] << 8) | (rec[4] << 16) | (rec[5] << 24);
            ret = 0;
            break;
        }
        off += rec[0];
    }
    return ret;
}

s32 func_00004F08(void) {
    s32 ret;

    if (D_00009B00 != 0) {
        SysMemForKernel_7B749390(D_00009AC0, (void *)D_00009B00);
    }
    if (D_00009B40 != 0) {
        ret = SysMemForKernel_7B749390(D_00009AC0, (void *)D_00009B40);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}

s32 func_00004F74(void) {
    D_00009B00 = (u8 *)sceKernelAllocHeapMemory(D_00009AC0, 0x800);
    if (D_00009B00 == NULL) {
        D_00009B00 = NULL;
        return 0x8001000C;
    }
    return 0;
}

void func_00004FC4(void) {
    sceKernelDeleteHeap(D_00009AC0);
}

s32 func_00004FE8(void) {
    return D_00009B80;
}

s32 func_00004FF4(void) {
    return D_00009BC0;
}

s32 func_00005000(void) {
    return (s32)D_00009B00;
}

s32 func_0000500C(void) {
    return (s32)D_00009B40;
}

s32 func_00005018(void) {
    return D_00009C00;
}

u8 func_00005024(void) {
    return D_00009C82;
}

u8 func_00005030(void) {
    return D_00009C81;
}

s32 func_0000503C(void) {
    return D_00009C8C;
}

u16 func_00005048(void) {
    return D_00009C86;
}

u8 func_00005054(void) {
    return D_00009C84;
}

u8 func_00005060(void) {
    return D_00009C83;
}

s32 func_0000506C(u32 arg0) {
    s32 temp_s1;
    s32 var_v0;

    if (sceUmd9660_driver_2C6C3F4C() < arg0) {
        temp_s1 = (arg0 - sceUmd9660_driver_2C6C3F4C()) - 1;
        var_v0 = sceUmd9660_driver_C7CD9CE8() + temp_s1;
    } else {
        var_v0 = sceUmd9660_driver_44EF600C() + arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 152
void func_000050B8(SceIsofsMgr *arg0) {
    sceUmd9660_driver_DB1AC979(arg0->unkA0);
}
#endif

#if FW_VERSION < 152
void func_000050CC(SceIsofsMgr *arg0) {
    sceUmd9660_driver_DB1AC979(arg0->unkA0);
}
#endif

INCLUDE_RODATA("nonmatchings/isofs", D_000061E4);

INCLUDE_RODATA("nonmatchings/isofs", D_000061EC);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/isofs", D_00006494);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_00002D7C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00006200);
#endif

#if FW_VERSION < 201
s32 isofs_chdir(SceIoIob *iob, char *path) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_chdir", ISOFS_V(0xF7, 0xA3, 0xA3));
    isofsAssert(unit != NULL, D_00006200, "isofs_chdir", ISOFS_V(0xF8, 0xA4, 0xA4));
    isofsAssert(path != NULL, D_00006200, "isofs_chdir", ISOFS_V(0xF9, 0xA5, 0xA5));
    if (iob == NULL || path == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00006224);
#endif

#if FW_VERSION == 100
s32 func_00002E28(void **de) {
    s32 ret;
    s32 i;
    IsofsUnit *unit;

    isofsAssert(de != NULL, D_00006200, "isofs_init", 0x129);
    ret = sceKernelWaitSema(g_isofsMgr.semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (de == NULL) {
        ret = 0x80010016;
        goto unlock;
    }
    for (i = 0; i < g_isofsMgr.maxUnits; i++) {
        unit = sceIsofsGetFileSystem(i);
        ret = sceKernelCreateSema("SceIsofs", 0, 1, 1, NULL);
        if (ret < 0) {
            for (i = 0; i < g_isofsMgr.maxUnits; i++) {
                unit = sceIsofsGetFileSystem(i);
                if (unit->semaId >= 0) {
                    sceKernelDeleteSema(unit->semaId);
                }
            }
            goto unlock;
        }
        unit->semaId = ret;
    }
    de[1] = sceIsofsGetFileSystem(0);
    ret = func_00000504();
unlock:
    sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
}
#else
#if FW_VERSION <= 152
s32 func_00002E28(void **de) {
    s32 ret;
    s32 i;
    IsofsUnit *unit;

#if FW_VERSION < 150
    isofsAssert(de != NULL, D_00006200, "isofs_init", 0x129);
#else
    isofsAssert(de != NULL, D_00006200, "isofs_init", 0xD5);
#endif
    ret = sceKernelWaitSema(g_isofsMgr.semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (de == NULL) {
        ret = 0x80010016;
        goto unlock;
    }
    for (i = 0; i < g_isofsMgr.maxUnits; i++) {
        unit = sceIsofsGetFileSystem(i);
#if FW_VERSION < 150
        ret = sceKernelCreateSema("SceIsofs", 0, 1, 1, NULL);
#else
        ret = sceKernelCreateSema("SceIsofs", 1, 1, 1, NULL);
#endif
        if (ret < 0) {
            for (i = 0; i < g_isofsMgr.maxUnits; i++) {
                unit = sceIsofsGetFileSystem(i);
                if (unit->semaId >= 0) {
                    sceKernelDeleteSema(unit->semaId);
                }
            }
            goto unlock;
        }
        unit->semaId = ret;
    }
    de[1] = sceIsofsGetFileSystem(0);
    ret = func_00000504();
unlock:
    sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00002E28);
#endif
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00002FA0);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_000027B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/isofs", func_00002FE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 isofs_mount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *arg, s32 argLen) {
    u32 req[9];
    s32 ret;
    s32 startMode;
    s32 unitNum;
    IsofsUnit *unit;
    s32 devIdx;
    IsofsBlkDevData *blkDev;

    unitNum = 0;
    ret = 0;
    isofsAssert(iob != NULL, D_00006200, "isofs_mount", 0x15A);
    isofsAssert(fs != NULL, D_00006200, "isofs_mount", 0x15B);
    isofsAssert(blockDev != NULL, D_00006200, "isofs_mount", 0x15C);
    req[8] = 0;
#if FW_VERSION >= 152
    if (k1IsUserMode()) {
        return 0x80000023;
    }
#endif
    ret = sceKernelWaitSema(g_isofsMgr.semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob == NULL || blockDev == NULL || fs == NULL) {
        ret = 0x80010016;
        goto out_unlock;
    }
#if FW_VERSION >= 152
    if (iob->i_unit < 0 || iob->i_unit >= g_isofsMgr.maxUnits) {
#else
    if (iob->i_unit < 0) {
#endif
        ret = 0x8001B002;
        goto out_unlock;
    }
    if (arg != NULL && argLen >= 4) {
        startMode = *(s32 *)arg;
    } else {
        startMode = 2;
    }
    unit = (IsofsUnit *)sceIsofsGetFileSystem(iob->i_unit);
    ret = func_00004024(unit, iob->i_unit);
    if (ret != 0) {
        goto out_unlock;
    }
#if FW_VERSION >= 151
    ret = func_00006720(mode);
#else
    ret = func_0000664C(mode);
#endif
    if (ret != 0) {
        goto out_unlock;
    }
    devIdx = sceBLKInvalidateDeviceName(blockDev);
    if (devIdx < 0) {
        ret = devIdx;
        goto out_unlock;
    }
    unitNum = sceBLKGetUnitNum(blockDev);
    if (unitNum < 0) {
        ret = unitNum;
        goto out_unlock;
    }
    blkDev = sceBLKGetDeviceData(blockDev, unitNum, &ret);
    if (blkDev == NULL) {
        goto out_unlock;
    }
    unit->unitNum = iob->i_unit;
    unit->unk44 = devIdx;
    unit->blkDev = blkDev;
    unit->mountFlags |= 0x10;
    memcpy((void *)unit->blockDev, blockDev, strlen(blockDev));
    if (strlen(blockDev) >= 0x20) {
        ret = 0x80010024;
        goto out_unlock;
    }
    unit->blockDev[strlen(blockDev)] = '\0';
    if (startMode == 2) {
        ret = sceBLKStart(blockDev, unitNum, &startMode, 4, &unitNum, 4);
        if (ret != 0) {
            goto err_release;
        }
        req[0] = 0;
        req[1] = 3;
        ret = isofs_get_pvd(blkDev, blockDev, iob->i_unit, req);
        if (ret != 0) {
            goto err_release;
        }
        ret = isofs_get_umdpfi(blkDev, blockDev, iob->i_unit);
        if (ret != 0) {
            goto err_release;
        }
        req[0] = 0;
        req[1] = 3;
        ret = sceIsofsGetPathTable(unit, req);
        if (ret != 0) {
            goto err_release;
        }
        unit->mountState = 2;
    } else {
        unit->mountState = 1;
        ret = 0;
    }
#if FW_VERSION < 152
    if (g_isofsMgr.driveType == 2) {
        func_000050CC(unit);
    }
#endif
    ret = func_00007FC0((s32)unit);
    if (ret != 0) {
        func_00000494(unit, g_isofsMgr.maxFiles);
        goto err_release;
    }
    ret = sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
err_release:
    isofs_release_blkdev((char *)unit->blkDev, (s16)unit->unitNum);
out_unlock:
    sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 isofs_mount(SceIoIob *iob, const char *fs, const char *blockDev, s32 mode, void *arg, s32 argLen) {
    u32 req[8];
    s32 ret;
    s32 startMode;
    s32 unitNum;
    volatile IsofsUnit *unit;
    s32 devIdx;
    IsofsBlkDevData *blkDev;

    unitNum = 0;
    ret = 0;
    isofsAssert(iob != NULL, D_00006200, "isofs_mount", 0x1B1);
    isofsAssert(fs != NULL, D_00006200, "isofs_mount", 0x1B2);
    isofsAssert(blockDev != NULL, D_00006200, "isofs_mount", 0x1B3);
    ret = sceKernelWaitSema(g_isofsMgr.semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob == NULL || blockDev == NULL || fs == NULL) {
        ret = 0x80010016;
        goto out_unlock;
    }
    if (iob->i_unit < 0) {
        ret = 0x8001B002;
        goto out_unlock;
    }
    if (arg != NULL && argLen >= 4) {
        startMode = *(s32 *)arg;
    } else {
        startMode = 2;
    }
    unit = (volatile IsofsUnit *)sceIsofsGetFileSystem(iob->i_unit);
    ret = func_00004024((IsofsUnit *)unit, iob->i_unit);
    if (ret != 0) {
        goto out_unlock;
    }
    ret = func_0000664C(mode);
    if (ret != 0) {
        goto out_unlock;
    }
    devIdx = sceBLKInvalidateDeviceName(blockDev);
    if (devIdx < 0) {
        ret = devIdx;
        goto out_unlock;
    }
    unitNum = sceBLKGetUnitNum(blockDev);
    if (unitNum < 0) {
        ret = unitNum;
        goto out_unlock;
    }
    blkDev = sceBLKGetDeviceData(blockDev, unitNum, &ret);
    if (blkDev == NULL) {
        goto out_unlock;
    }
    unit->unitNum = iob->i_unit;
    unit->unk44 = devIdx;
    unit->blkDev = blkDev;
    unit->mountFlags |= 0x10;
    memcpy((void *)unit->blockDev, blockDev, strlen(blockDev));
    if (strlen(blockDev) >= 0x20) {
        ret = 0x80010024;
        goto out_unlock;
    }
    unit->blockDev[strlen(blockDev)] = '\0';
    if (startMode == 2) {
        ret = sceBLKStart(blockDev, unitNum, &startMode, 4, &unitNum, 4);
        if (ret != 0) {
            goto err_release;
        }
        if (g_isofsMgr.driveType == 2) {
            func_000050CC((void *)unit);
        }
        req[0] = (FW_VERSION == 100) ? 1 : 0;
        req[1] = (FW_VERSION == 100) ? 1 : 3;
        ret = isofs_get_pvd(blkDev, blockDev, iob->i_unit, req);
        if (ret != 0) {
            goto err_release;
        }
        ret = isofs_get_umdpfi(blkDev, blockDev, iob->i_unit);
        if (ret != 0) {
            goto err_release;
        }
        req[0] = (FW_VERSION == 100) ? 1 : 0;
        req[1] = (FW_VERSION == 100) ? 1 : 3;
        ret = sceIsofsGetPathTable((IsofsUnit *)unit, req);
        if (ret != 0) {
            goto err_release;
        }
        unit->mountState = 2;
    } else {
        unit->mountState = 1;
        ret = 0;
    }
    ret = func_00007FC0((s32)unit);
    if (ret != 0) {
        func_00000494((IsofsUnit *)unit, g_isofsMgr.maxFiles);
        goto err_release;
    }
    ret = sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
err_release:
    isofs_release_blkdev((char *)unit->blkDev, (s16)unit->unitNum);
out_unlock:
    sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 isofs_release_blkdev(char *blkDev, s32 unitNum) {
    s32 n = g_isofsMgr.maxUnits;
    s32 ret;
    s32 i;
    IsofsUnit *unit;
    isofsAssert(unitNum >= 0, D_00006200, "isofs_release_blkdev", 0x272);
    isofsAssert(blkDev != NULL, D_00006200, "isofs_release_blkdev", 0x273);
    if (blkDev == NULL || unitNum < 0) {
        return 0x80010016;
    }
    for (i = 0; i < n; ) {
        unit = sceIsofsGetFileSystem(i);
        i++;
        if (unit->unitNum == unitNum && (unit->mountFlags & 0x10) && strcmp(unit->blockDev, blkDev + 0x800) == 0) {
            ret = func_00002374(unit);
            if (ret != 0) {
                return ret;
            }
            unit->unitNum = -1;
            unit->mountFlags = 0;
            unit->pathTableEntryCount = 0;
            unit->pathTableSize = 0;
            unit->rootDirLbn = 0;
            unit->rootDirSize = 0;
            unit->unkNextLbn = 0;
            unit->lastLbn = 0;
            unit->unkLbnTillEnd = 0;
            unit->pathTableLbn = 0;
            unit->totalSectors = 0;
            unit->unkCurrentLbn = 0;
            unit->paths = NULL;
            unit->pathTable = NULL;
            unit->blkDev = NULL;
            unit->unk44 = 0;
            unit->mountState = 0;
            return 0;
        }
    }
    return 0x80010010;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 isofs_release_blkdev(char *blkDev, s32 unitNum) {
    s32 n = g_isofsMgr.maxUnits;
    s32 ret;
    s32 i;
    IsofsUnit *unit;
    isofsAssert(unitNum >= 0, D_00006200, "isofs_release_blkdev", ISOFS_V(0x21E, 0x21E, 0x21C));
    isofsAssert(blkDev != NULL, D_00006200, "isofs_release_blkdev", ISOFS_V(0x21F, 0x21F, 0x21D));
    if (blkDev == NULL || unitNum < 0) {
        return 0x80010016;
    }
    for (i = 0; i < n; ) {
        unit = sceIsofsGetFileSystem(i);
        i++;
        if (unit->unitNum == unitNum && (unit->mountFlags & 0x10) && strcmp(unit->blockDev, blkDev + 0x800) == 0) {
            ret = func_00002374(unit);
            if (ret != 0) {
                return ret;
            }
            unit->unitNum = -1;
            unit->mountFlags = 0;
            unit->pathTableEntryCount = 0;
            unit->pathTableSize = 0;
            unit->rootDirLbn = 0;
            unit->rootDirSize = 0;
            unit->unkNextLbn = 0;
            unit->lastLbn = 0;
            unit->unkLbnTillEnd = 0;
            unit->pathTableLbn = 0;
            unit->totalSectors = 0;
            unit->unkCurrentLbn = 0;
            unit->paths = NULL;
            unit->pathTable = NULL;
            unit->blkDev = NULL;
            unit->unk44 = 0;
            unit->mountState = 0;
            memset(unit->umdId, 0, sizeof(unit->umdId));
            return 0;
        }
    }
    return 0x80010010;
}
#endif

#if FW_VERSION == 100
static const char k_dopen_name[] = "isofs_dopen";
static const char k_slash_dopen[4] = "/";

s32 func_00005908(SceIoIob *iob, const char *path) {
    char buf[0x100];
    s32 ret = 0;
    IsofsUnit *unit;
    IsofsDir *dir;

    isofsAssert(iob != NULL, D_00006200, k_dopen_name, 0x2B9);
    isofsAssert(path != NULL, D_00006200, k_dopen_name, 0x2BA);

    unit = sceIsofsGetFileSystem(iob->i_unit);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }

    if (iob == NULL || path == NULL) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(path) + 1 > 0x100) {
        ret = 0x80010024;
        goto end;
    }
    if (iob->i_unit > g_isofsMgr.maxUnits) {
        ret = 0x8001B002;
        goto end;
    }

    ret = func_00001B0C(path, 1);
    if (ret != 0) {
        goto end;
    }

    dir = sceKernelAllocHeapMemory(g_isofsMgr.heapId, sizeof(IsofsDir));
    if (dir == NULL) {
        ret = 0x8001000C;
        goto end;
    }
    dir->lbnSize = 0;
    dir->isoDir = NULL;

    if (strcmp(path, k_slash_dopen) == 0) {
        u32 rsize = unit->rootDirSize;
        dir->paths = (u32)unit->paths;
        if (rsize < 0x800) {
            dir->lbnSize = 1;
        } else if ((rsize & 0x7FF) == 0) {
            dir->lbnSize = rsize >> 11;
        } else {
            dir->lbnSize = (rsize >> 11) + 1;
        }
        dir->lbn = unit->rootDirLbn;
    } else {
        s32 depth = 1;
        char *p;
        char *q;
        IsofsPath *pt;

        memset(buf, 0, sizeof(buf));
        if (strlen(path) >= 0x100) {
            ret = 0x80010024;
            SysMemForKernel_7B749390(g_isofsMgr.heapId, dir);
            goto end;
        }
        if (strcmp(&path[strlen(path) - 1], k_slash_dopen) == 0) {
            memcpy(buf, path, strlen(path) - 1);
            buf[strlen(path) - 1] = '\0';
        } else {
            memcpy(buf, path, strlen(path));
            buf[strlen(path)] = '\0';
        }
        p = buf;
        while (p != NULL) {
            q = strchr(p, '/');
            if (q == NULL) {
                break;
            }
            p = q + 1;
            depth++;
        }
        pt = sceIsofsLookupDir(unit, buf, depth, strlen(buf), 1, &ret);
        if (pt == NULL) {
            SysMemForKernel_7B749390(g_isofsMgr.heapId, dir);
            goto end;
        }
        dir->paths = (u32)pt;
        dir->lbnSize = pt->lbnSize;
        dir->lbn = pt->lbn;
    }

    iob->i_private = dir;
    dir->dirRecLen = 0;
    dir->isoDir = NULL;
    dir->fplData = NULL;

end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static const char k_dopen_name[] = "isofs_dopen";
static const char k_slash_dopen[4] = "/";
s32 func_00005908(SceIoIob *iob, const char *path) {
    char buf[0x100];
    s32 ret = 0;
    IsofsUnit *unit;
    IsofsDir *dir;

#if FW_VERSION == 152
    isofsAssert(iob != NULL, D_00006200, k_dopen_name, 0x268);
    isofsAssert(path != NULL, D_00006200, k_dopen_name, 0x269);
#elif FW_VERSION >= 150
    isofsAssert(iob != NULL, D_00006200, k_dopen_name, 0x26A);
    isofsAssert(path != NULL, D_00006200, k_dopen_name, 0x26B);
#else
    isofsAssert(iob != NULL, D_00006200, k_dopen_name, 0x2B9);
    isofsAssert(path != NULL, D_00006200, k_dopen_name, 0x2BA);
#endif

    unit = sceIsofsGetFileSystem(iob->i_unit);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }

    if (iob == NULL || path == NULL) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(path) + 1 > 0x100) {
        ret = 0x80010024;
        goto end;
    }
#if FW_VERSION == 152
    if (iob->i_unit >= g_isofsMgr.maxUnits) {
#else
    if (iob->i_unit > g_isofsMgr.maxUnits) {
#endif
        ret = 0x8001B002;
        goto end;
    }

    ret = func_00001B0C(path, 1);
    if (ret != 0) {
        goto end;
    }

    dir = sceKernelAllocHeapMemory(g_isofsMgr.heapId, sizeof(IsofsDir));
    if (dir == NULL) {
        ret = 0x8001000C;
        goto end;
    }
    dir->lbnSize = 0;
    dir->isoDir = NULL;

    if (strcmp(path, k_slash_dopen) == 0) {
        u32 rsize = unit->rootDirSize;
        dir->paths = (u32)unit->paths;
        if (rsize < 0x800) {
            dir->lbnSize = 1;
        } else if ((rsize & 0x7FF) == 0) {
            dir->lbnSize = rsize >> 11;
        } else {
            dir->lbnSize = (rsize >> 11) + 1;
        }
        dir->lbn = unit->rootDirLbn;
    } else {
        s32 depth = 1;
        char *p;
        char *q;
        IsofsPath *pt;

        memset(buf, 0, sizeof(buf));
        if (strlen(path) >= 0x100) {
            ret = 0x80010024;
            SysMemForKernel_7B749390(g_isofsMgr.heapId, dir);
            goto end;
        }
        if (strcmp(&path[strlen(path) - 1], k_slash_dopen) == 0) {
            memcpy(buf, path, strlen(path) - 1);
            buf[strlen(path) - 1] = '\0';
        } else {
            memcpy(buf, path, strlen(path));
            buf[strlen(path)] = '\0';
        }
        p = buf;
        while (p != NULL) {
            q = strchr(p, '/');
            if (q == NULL) {
                break;
            }
            p = q + 1;
            depth++;
        }
        pt = sceIsofsLookupDir(unit, buf, depth, strlen(buf), 1, &ret);
        if (pt == NULL) {
            SysMemForKernel_7B749390(g_isofsMgr.heapId, dir);
            goto end;
        }
        dir->paths = (u32)pt;
        dir->lbnSize = pt->lbnSize;
        dir->lbn = pt->lbn;
    }

    iob->i_private = dir;
    dir->dirRecLen = 0;
    dir->isoDir = NULL;
    dir->fplData = NULL;

end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_0000327C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_000033F0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/isofs", D_00006318);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_00006318[];

s32 func_00005C50(SceIoIob *iob, SceIoDirent *dirent) {
    u8 dot[2];
    s32 ret = 0;
    u32 timeout = 0;
    void *data = NULL;
    IsofsUnit *unit;
    IsofsDir *dir;
    IsoDirectory *rec;
    IsoDirectory *cur;

    __builtin_memcpy(dot, D_00006318, 2);

#if FW_VERSION >= 152
    isofsAssert(iob != NULL, D_00006200, "isofs_dread", 0x333);
    isofsAssert(iob->i_private != NULL, D_00006200, "isofs_dread", 0x334);
    isofsAssert(dirent != NULL, D_00006200, "isofs_dread", 0x335);
#else
    isofsAssert(iob != NULL, D_00006200, "isofs_dread", 0x335);
    isofsAssert(iob->i_private != NULL, D_00006200, "isofs_dread", 0x336);
    isofsAssert(dirent != NULL, D_00006200, "isofs_dread", 0x337);
#endif

    unit = sceIsofsGetFileSystem(iob->i_unit);
    if (unit == NULL || dirent == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob != NULL) {
        dir = iob->i_private;
        if (dir != NULL) {
            goto ok;
        }
    }
    ret = 0x80010016;
    goto end;
ok:
    memset(dirent, 0, sizeof(SceIoDirent));
    if (dir->dirRecLen == 0) {
        ret = sceKernelAllocateFpl(g_isofsMgr.fplId, &data, &timeout);
        if (ret == 0x800201A8) {
            ret = 0x8001000C;
        }
        if (data == NULL) {
            goto end;
        }
        dir->fplData = data;
        if (dir->dirRecLen == 0) {
            ret = func_00003A24(unit, dir->lbn, data);
            if (ret != 0) {
                goto end;
            }
            dir->isoDir = data;
        }
    }

    for (;;) {
        cur = dir->isoDir;
        if (cur->recLen == 0) {
            goto next;
        }
        if (cur->nameLen == 1 && ((u8)cur->name[0] == dot[0] || (u8)cur->name[0] == dot[1])) {
            rec = sceIsofsReadDirent(dir, dirent, &ret);
            if (rec == NULL) {
                iob->i_private = dir;
                ret = 0;
                goto last;
            }
            ret = 1;
            dir->isoDir = rec;
            continue;
        }
        if (cur->recLen != 0) {
            break;
        }
next:
        if (dir->lbnSize < 2) {
            break;
        }
        rec = sceIsofsReadDirent(dir, dirent, &ret);
        if (rec == NULL) {
            iob->i_private = dir;
            ret = 0;
            goto last;
        }
        ret = 1;
        dir->isoDir = rec;
        if (dir->lbnSize != 0 && dir->dirRecLen != 0 && (dir->dirRecLen & 0xFFF) == 0) {
            dir->lbn += 2;
            memset(dir->fplData, 0, 0x1000);
            ret = func_00003A24(unit, dir->lbn, dir->fplData);
            if (ret != 0) {
                goto end;
            }
            ret = 1;
            dir->isoDir = dir->fplData;
        }
    }

    rec = sceIsofsReadDirent(dir, dirent, &ret);
    if (rec == NULL) {
        if (ret == 0x80010002) {
            ret = 0;
        }
    last:
        dir->isoDir = NULL;
        goto end;
    }
    ret = 1;
    dir->isoDir = rec;
    if (dir->lbnSize != 0 && dir->dirRecLen != 0 && (dir->dirRecLen & 0xFFF) == 0) {
        dir->lbn += 2;
        memset(dir->fplData, 0, 0x1000);
        ret = func_00003A24(unit, dir->lbn, dir->fplData);
        if (ret != 0) {
            goto end;
        }
        ret = 1;
        dir->isoDir = dir->fplData;
    }
    iob->i_private = dir;
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 151
extern const char D_00006318[];

/* dread: "." and ".." are skipped; the next 4 KiB are read when the buffer is used up */
#endif

#if FW_VERSION < 150
s32 func_00005C50(SceIoIob *iob, SceIoDirent *dirent) {
    u8 dot[2];
    u32 timeout = 0;
    void *data = NULL;
    s32 ret;
    IsofsUnit *unit;
    IsofsDir *dir;
    IsoDirectory *rec;

    __builtin_memcpy(dot, D_00006318, 2);

    isofsAssert(iob != NULL, D_00006200, "isofs_dread", 0x381);
    isofsAssert(iob->i_private != NULL, D_00006200, "isofs_dread", 0x382);
    isofsAssert(dirent != NULL, D_00006200, "isofs_dread", 0x383);

    unit = sceIsofsGetFileSystem(iob->i_unit);
    if (unit == NULL || dirent == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob == NULL || iob->i_private == NULL) {
        ret = 0x80010016;
        goto end;
    }

    dir = iob->i_private;
    if (dir->dirRecLen == 0) {
        ret = sceKernelAllocateFpl(g_isofsMgr.fplId, &data, &timeout);
        if (ret == 0x800201A8) {
            ret = 0x8001000C;
        }
        if (data == NULL) {
            goto end;
        }
        dir->fplData = data;
        if (dir->dirRecLen == 0) {
            ret = func_00003A24(unit, dir->lbn, data);
            if (ret != 0) {
                goto end;
            }
            dir->isoDir = data;
        }
    }

    for (;;) {
        rec = dir->isoDir;
        if (rec->recLen == 0 || rec->nameLen != 1 || ((u8)rec->name[0] != dot[0] && (u8)rec->name[0] != dot[1])) {
            break;
        }
        rec = sceIsofsReadDirent(dir, dirent, &ret);
        if (rec == NULL) {
            iob->i_private = dir;
            ret = 0;
            goto last; /* into the arm below: reproduces the original source */
        }
        ret = 1;
        dir->isoDir = rec;
    }

    rec = sceIsofsReadDirent(dir, dirent, &ret);
    if (rec == NULL) {
        if (ret == 0x80010002) {
            ret = 0;
        }
    last:
        dir->isoDir = NULL;
        goto end;
    }
    ret = 1;
    dir->isoDir = rec;
    if (dir->lbnSize == 0 || dir->dirRecLen == 0 || (dir->dirRecLen & 0xFFF) != 0) {
        goto done;
    }
    dir->lbn += 2;
    memset(dir->fplData, 0, 0x1000);
    ret = func_00003A24(unit, dir->lbn, dir->fplData);
    if (ret != 0) {
        goto end;
    }
    ret = 1;
    dir->isoDir = dir->fplData;
done:
    iob->i_private = dir;
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 isofs_close(SceIoIob *iob) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_close", ISOFS_V(0x421, 0x480, 0x47E));
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    ret = 0x80010016;
    if (iob == NULL || file == NULL) {
        goto end;
    }
    ret = func_00000DA8(file);
    if (ret != 0) {
        goto end;
    }
    iob->i_private = NULL;
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}

s32 isofs_dclose(SceIoIob *iob) {
    IsofsUnit *unit;
    IsofsMgr *mgr;
    IsofsDir *dir;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_dclose", ISOFS_V(0x44F, 0x4AD, 0x4AB));
    unit = sceIsofsGetFileSystem(iob->i_unit);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    mgr = &g_isofsMgr;
    if (iob == NULL) {
        ret = 0x80010016;
    } else {
        dir = iob->i_private;
        sceKernelFreeFpl(mgr->fplId, dir->fplData);
        SysMemForKernel_7B749390(mgr->heapId, dir);
        iob->i_private = NULL;
    }
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 isofs_umount(SceIoIob *iob) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsMgr *mgr;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_umount", 0x482);
    isofsAssert(unit != NULL, D_00006200, "isofs_umount", 0x483);
    if (iob == NULL) {
        return 0x80010016;
    }
    mgr = &g_isofsMgr;
    ret = sceKernelWaitSema(mgr->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    ret = func_00007FF0();
    if (ret != 0) {
        goto end;
    }
    ret = func_00000494(unit, mgr->maxFiles);
    if (ret != 0) {
        goto end;
    }
    ret = isofs_release_blkdev(unit->blkDev, unit->unitNum);
end:
    sceKernelSignalSema(mgr->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 isofs_umount(SceIoIob *iob) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsMgr *mgr;
    s32 ret;
    s32 intr;

#if FW_VERSION == 152
    isofsAssert(iob != NULL, D_00006200, "isofs_umount", 0x4DE);
    isofsAssert(unit != NULL, D_00006200, "isofs_umount", 0x4DF);
#else
    isofsAssert(iob != NULL, D_00006200, "isofs_umount", 0x4E0);
    isofsAssert(unit != NULL, D_00006200, "isofs_umount", 0x4E1);
#endif
    if (iob == NULL) {
        return 0x80010016;
    }
    mgr = &g_isofsMgr;
    ret = sceKernelWaitSema(mgr->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = func_00007FF0();
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        goto end;
    }
    ret = func_00000494(unit, mgr->maxFiles);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        goto end;
    }
    ret = isofs_release_blkdev(unit->blkDev, unit->unitNum);
    sceKernelCpuResumeIntr(intr);
end:
    sceKernelSignalSema(mgr->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/isofs", isofs_umount);
#endif

#if FW_VERSION < 150
s32 isofs_exit(void *entry) {
    IsofsMgr *mgr;
    s32 ret;

    isofsAssert(entry != NULL, D_00006200, "isofs_exit", 0x4B3);
    if (entry == NULL) {
        return 0x80010016;
    }
    ret = func_000001B8();
    if (ret != 0) {
        return ret;
    }
    ret = func_00000E6C();
    if (ret != 0) {
        return ret;
    }
    mgr = &g_isofsMgr;
    if (mgr->driveType == 2) {
        func_00004F08();
        func_00004FC4();
    }
    sceKernelDeleteHeap(mgr->heapId);
    sceKernelDeleteSema(mgr->semaId);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 isofs_exit(void *entry) {
    IsofsMgr *mgr;
    s32 ret;

    isofsAssert(entry != NULL, D_00006200, "isofs_exit", 0x511);
    if (entry == NULL) {
        return 0x80010016;
    }
    ret = func_000001B8();
    if (ret != 0) {
        return ret;
    }
    ret = func_00000E6C();
    if (ret != 0) {
        return ret;
    }
    mgr = &g_isofsMgr;
    if (mgr->driveType == 2) {
        func_00004F08();
        func_00004FC4();
    }
    sceKernelDeleteHeap(mgr->heapId);
    sceKernelDeleteSema(mgr->semaId);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 isofs_exit(void *entry) {
    IsofsMgr *mgr;
    s32 ret;

    isofsAssert(entry != NULL, D_00006200, "isofs_exit", 0x50F);
    if (entry == NULL) {
        return 0x80010016;
    }
    ret = func_000001B8();
    if (ret != 0) {
        return ret;
    }
    ret = func_00000E6C();
    if (ret != 0) {
        return ret;
    }
    mgr = &g_isofsMgr;
    if (mgr->driveType == 2) {
        func_00004F08();
        func_00004FC4();
    }
    sceKernelDeleteHeap(mgr->heapId);
    sceKernelDeleteSema(mgr->semaId);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 isofs_getstat(SceIoIob *iob, char *path, SceIoStat *stat) {
    s32 ret = 0;
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsoDirectory *dir;
    char *name;

    isofsAssert(iob != NULL, D_00006200, "isofs_getstat", 0x4DF);
    isofsAssert(stat != NULL, D_00006200, "isofs_getstat", 0x4E0);
    isofsAssert(path != NULL, D_00006200, "isofs_getstat", 0x4E1);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob == NULL || path == NULL || strlen(path) + 1 > 0x100 || iob->i_unit > g_isofsMgr.maxUnits) {
        ret = 0x80010016;
        goto end;
    }
    ret = func_00001B0C(path, 2);
    if (ret != 0) {
        goto end;
    }
    if (func_00001C5C(path) != 2) {
        goto end;
    }
    name = strrchr(path, '/');
    if (name == NULL) {
        ret = 0x80010016;
        goto end;
    }
    name++;
    dir = isofsReadIsoDir(unit, path, name, 2, &ret);
    if (dir == NULL) {
        ret = 0x80010002;
        goto end;
    }
    stat->st_private[0] = func_0000506C(((u8 *)dir)[2] | (((u8 *)dir)[3] << 8) | (((u8 *)dir)[4] << 16) | (((u8 *)dir)[5] << 24));
    stat->st_private[1] = 0;
    stat->st_private[2] = 0;
    stat->st_private[3] = 0;
    stat->st_private[4] = 0;
    stat->st_private[5] = 0;
    stat->st_size = (u32)(((u8 *)dir)[10] | (((u8 *)dir)[11] << 8) | (((u8 *)dir)[12] << 16) | (((u8 *)dir)[13] << 24));
    stat->st_mode = 0x16D;
    stat->st_ctime.year = stat->st_mtime.year = dir->dateTime.yearsSince1900 + 1900;
    stat->st_ctime.month = stat->st_mtime.month = dir->dateTime.month;
    stat->st_ctime.day = stat->st_mtime.day = dir->dateTime.day;
    stat->st_ctime.hour = stat->st_mtime.hour = dir->dateTime.hour;
    stat->st_ctime.minute = stat->st_mtime.minute = dir->dateTime.minute;
    stat->st_ctime.second = stat->st_mtime.second = dir->dateTime.second;
    stat->st_mtime.microsecond = 0;
    stat->st_ctime.microsecond = 0;
    if (dir->flags & 2) {
        stat->st_mode |= 0x1000;
    } else {
        stat->st_mode |= 0x2000;
    }
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 isofs_getstat(SceIoIob *iob, char *path, SceIoStat *stat) {
    s32 ret = 0;
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsoDirectory *dir;
    char *name;

#if FW_VERSION < 150
    isofsAssert(iob != NULL, D_00006200, "isofs_getstat", 0x4DF);
    isofsAssert(stat != NULL, D_00006200, "isofs_getstat", 0x4E0);
    isofsAssert(path != NULL, D_00006200, "isofs_getstat", 0x4E1);
#elif FW_VERSION < 152
    isofsAssert(iob != NULL, D_00006200, "isofs_getstat", 0x53D);
    isofsAssert(stat != NULL, D_00006200, "isofs_getstat", 0x53E);
    isofsAssert(path != NULL, D_00006200, "isofs_getstat", 0x53F);
#else
    isofsAssert(iob != NULL, D_00006200, "isofs_getstat", 0x53B);
    isofsAssert(stat != NULL, D_00006200, "isofs_getstat", 0x53C);
    isofsAssert(path != NULL, D_00006200, "isofs_getstat", 0x53D);
#endif
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
#if FW_VERSION == 152
    if (iob == NULL || path == NULL || strlen(path) + 1 > 0x100 || iob->i_unit >= g_isofsMgr.maxUnits) {
#else
    if (iob == NULL || path == NULL || strlen(path) + 1 > 0x100 || iob->i_unit > g_isofsMgr.maxUnits) {
#endif
        ret = 0x80010016;
        goto end;
    }
    ret = func_00001B0C(path, 2);
    if (ret != 0) {
        goto end;
    }
    if (func_00001C5C(path) != 2) {
        goto end;
    }
    name = strrchr(path, '/');
    if (name == NULL) {
        ret = 0x80010016;
        goto end;
    }
    name++;
    dir = isofsReadIsoDir(unit, path, name, 2, &ret);
    if (dir == NULL) {
        ret = 0x80010002;
        goto end;
    }
    stat->st_private[0] = ((u8 *)dir)[2] | (((u8 *)dir)[3] << 8) | (((u8 *)dir)[4] << 16) | (((u8 *)dir)[5] << 24);
    stat->st_private[1] = 0;
    stat->st_private[2] = 0;
    stat->st_private[3] = 0;
    stat->st_private[4] = 0;
    stat->st_private[5] = 0;
    stat->st_size = (u32)(((u8 *)dir)[10] | (((u8 *)dir)[11] << 8) | (((u8 *)dir)[12] << 16) | (((u8 *)dir)[13] << 24));
    stat->st_mode = 0x16D;
    stat->st_ctime.year = stat->st_mtime.year = dir->dateTime.yearsSince1900 + 1900;
    stat->st_ctime.month = stat->st_mtime.month = dir->dateTime.month;
    stat->st_ctime.day = stat->st_mtime.day = dir->dateTime.day;
    stat->st_ctime.hour = stat->st_mtime.hour = dir->dateTime.hour;
    stat->st_ctime.minute = stat->st_mtime.minute = dir->dateTime.minute;
    stat->st_ctime.second = stat->st_mtime.second = dir->dateTime.second;
    stat->st_mtime.microsecond = 0;
    stat->st_ctime.microsecond = 0;
    if (dir->flags & 2) {
        stat->st_mode |= 0x1000;
    } else {
        stat->st_mode |= 0x2000;
    }
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/isofs", isofs_getstat);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_000037A4);

INCLUDE_ASM("nonmatchings/isofs", func_00003ADC);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/isofs", func_00003BB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00003BB4(struct Unk_func_00003BB4_0 *arg0) {
    s32 temp_s0;
    SceIsofsNode *temp_s1;
    s32 temp_v0_2;
    s32 var_v0;
    SceIsofsMgr *temp_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = sceIsofsGetFileSystem(arg0->unk4);
        temp_v0_2 = sceKernelWaitSema(temp_v0->semaId, 1, NULL);
        if (temp_v0_2 >= 0) {
            temp_s1 = (SceIsofsNode *)arg0->unk10;
            temp_s0 = sceKernelCpuSuspendIntr();
            func_00004E30((s32)temp_s1);
            sceKernelCpuResumeIntr(temp_s0);
            sceKernelFreeFpl(D_00007608.unk20, temp_s1->buf);
            SysMemForKernel_7B749390(D_00007608.unk1C, (s32)temp_s1);
            arg0->unk10 = 0;
            sceKernelSignalSema(temp_v0->semaId, 1);
            var_v0 = temp_v0_2;
        } else {
            Kprintf(&D_00006200, &D_00006224, "isofs_dclose", temp_v0_2);
            var_v0 = temp_v0_2;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 func_00003BB4(struct Unk_func_00003BB4_0 *arg0) {
    s32 temp_s0;
    SceIsofsNode *temp_s1;
    s32 temp_v0_2;
    s32 var_v0;
    struct Unk_func_00003BB4_temp_v0 *temp_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = sceIsofsGetFileSystem(arg0->unk4);
        temp_v0_2 = sceKernelWaitSema(temp_v0->unk58, 1, NULL);
        if (temp_v0_2 >= 0) {
            temp_s1 = (SceIsofsNode *)arg0->unk10;
            temp_s0 = sceKernelCpuSuspendIntr();
            func_00004E30((s32)temp_s1);
            sceKernelCpuResumeIntr(temp_s0);
            sceKernelFreeFpl(D_00007608.unk20, temp_s1->buf);
            SysMemForKernel_7B749390(D_00007608.unk1C, (s32)temp_s1);
            arg0->unk10 = 0;
            sceKernelSignalSema(temp_v0->unk58, 1);
            var_v0 = temp_v0_2;
        } else {
            Kprintf(&D_00006200, &D_00006224, "isofs_dclose", temp_v0_2);
            var_v0 = temp_v0_2;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00003CA0);

INCLUDE_ASM("nonmatchings/isofs", func_00003D6C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/isofs", func_00003F20);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/isofs", func_00003DD4);
#endif

#if FW_VERSION < 280
s32 func_00004024(IsofsUnit *unit, s32 unitNum) {
    if (unit->blkDev != NULL || unit->unitNum == unitNum || unit->unk44 != 0 || (unit->mountFlags & 0x10)) {
        return 0x80010010;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/isofs", func_00004024);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006720(s32 arg0) {
    return !(arg0 & 0xF02) ? 0 : 0x8001B004;
}
#endif

#if FW_VERSION < 151
s32 func_0000664C(s32 arg0) {
    return (-((arg0 & 0xF02) == 0) & 0x7FFE4FFC) - 0x7FFE4FFC;
}
#endif

#if FW_VERSION <= 152
s32 isofs_open(SceIoIob *iob, char *path, s32 flags, SceMode mode) {
    s32 ret = 0;
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;

    isofsAssert(iob != NULL, D_00006200, "isofs_open", ISOFS_V4(0x5BC, 0x5BD, 0x619, 0x614));
    isofsAssert(path != NULL, D_00006200, "isofs_open", ISOFS_V4(0x5BD, 0x5BE, 0x61A, 0x615));
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (iob == NULL || path == NULL || strlen(path) + 1 > 0x100) {
        ret = 0x80010016;
        goto end;
    }
#if FW_VERSION == 152
    if (iob->i_unit >= g_isofsMgr.maxUnits) {
#else
    if (iob->i_unit > g_isofsMgr.maxUnits) {
#endif
        ret = 0x80010016;
        goto end;
    }
#if FW_VERSION >= 151
    ret = func_00006720(flags);
#else
    ret = func_0000664C(flags);
#endif
    if (ret != 0) {
        goto end;
    }
    ret = func_00001B0C(path, 2);
    if (ret != 0) {
        goto end;
    }
    switch (func_00001C5C(path)) {
    case 2: {
        char *name = strrchr(path, '/');
        IsoDirectory *dir;

        if (name == NULL) {
            ret = 0x80010016;
            goto end;
        }
        name++;
        if (strlen(name) >= 0x20) {
            ret = 0x80010024;
        }
        dir = isofsReadIsoDir(unit, path, name, 2, &ret);
        if (dir == NULL || ret != 0) {
#if FW_VERSION >= 150
            if (ret != 0x80210001) {
                ret = 0x80010002;
            }
#else
            ret = 0x80010002;
#endif
            goto end;
        }
        file = sceIsofsFileAllocNfile(unit, iob, dir, &ret);
        break;
    }
    case 3: {
        u32 lbn = 0;
        u32 size = 0;
#if FW_VERSION == 152
        u32 lastLbn;
        u32 numSectors;
        u32 tmp;
#endif

        if (strlen(path) >= 0x100) {
            ret = 0x80010024;
        }
        ret = sceIsofsCheckVFile(path, &lbn, &size);
        if (ret != 0) {
            goto end;
        }
#if FW_VERSION == 152
        /* the file must lie within the disc */
        lastLbn = unit->blkDev->discMaxLbn;
        if (lbn > lastLbn) {
            ret = 0x80010002;
            goto end;
        }
        if (size < 0x800) {
            numSectors = 1;
        } else {
            tmp = size & 0x7FF;
            if (tmp) {
                numSectors = (size >> 11) + 1;
            } else {
                numSectors = size >> 11;
            }
        }
        tmp = lbn + numSectors - 1;
        if (tmp > lastLbn) {
            size = (lastLbn - lbn + 1) << 11;
        }
#endif
        file = sceIsofsFileAllocVfile(unit, iob, lbn, size, &ret);
        break;
    }
    default:
        ret = 0x80010002;
        goto end;
    }
    if (file != NULL) {
#if FW_VERSION >= 150
        memcpy(file->umdId, unit->umdId, 32);
#else
        __builtin_memcpy(file->umdId, unit->umdId, 32);
#endif
        iob->i_private = file;
    }
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/isofs", isofs_open);
#endif

#if FW_VERSION == 100
#define ISOFS_READ_LINE 0x647
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define ISOFS_READ_LINE 0x648
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
#define ISOFS_READ_LINE 0x6A7
#endif

#if FW_VERSION == 152
#define ISOFS_READ_LINE 0x6C4
#endif

#if FW_VERSION < 201
s32 isofs_read(SceIoIob *iob, void *buf, SceSize size) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;
    s32 n;
    IsofsReadPlan plan;

    isofsAssert(iob != NULL, D_00006200, "isofs_read", ISOFS_READ_LINE);
    isofsAssert(unit != NULL, D_00006200, "isofs_read", ISOFS_READ_LINE + 1);
    isofsAssert(buf != NULL, D_00006200, "isofs_read", ISOFS_READ_LINE + 2);
#if FW_VERSION >= 150
    plan.unk20 = 1;
#endif
#if FW_VERSION >= 102
    if (unit == NULL) {
        return 0x80010016;
    }
#endif
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    if (strncmp(file->umdId, unit->umdId, 32) != 0) {
        ret = 0x80010009;
        goto end;
    }
    if (iob == NULL || buf == NULL || file == NULL) {
        ret = 0x80010016;
        goto end;
    }
    plan.unk0 = 0;
    plan.unk4 = 0;
    n = sceIsofsReadFile(unit->blockDev, file, buf, size, &plan);
    if (n < 0) {
        ret = n;
        goto end;
    }
    ret = n;
    file->fpos += n;
    if ((u64)file->size < (u64)file->fpos) {
        file->fpos = file->size;
    }
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
SceOff isofs_lseek(SceIoIob *iob, SceOff ofs, s32 whence) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_lseek", 0x6CB);
    isofsAssert(unit != NULL, D_00006200, "isofs_lseek", 0x6CC);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    ret = 0x80010016;
    if (iob == NULL || file == NULL) {
        goto end;
    }
    ret = 0x80010015;
    if (iob->i_flgs & 8) {
        goto end;
    }
    ret = isofs_set_lseek(file, ofs, whence);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceOff isofs_lseek(SceIoIob *iob, SceOff ofs, s32 whence) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_lseek", 0x6D1);
    isofsAssert(unit != NULL, D_00006200, "isofs_lseek", 0x6D2);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    ret = 0x80010016;
    if (iob == NULL || file == NULL) {
        goto end;
    }
    ret = 0x80010015;
    if (iob->i_flgs & 8) {
        goto end;
    }
    ret = isofs_set_lseek(file, ofs, whence);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
SceOff isofs_lseek(SceIoIob *iob, SceOff ofs, s32 whence) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_lseek", 0x732);
    isofsAssert(unit != NULL, D_00006200, "isofs_lseek", 0x733);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    ret = 0x80010016;
    if (iob == NULL || file == NULL) {
        goto end;
    }
    ret = 0x80010015;
    if (iob->i_flgs & 8) {
        goto end;
    }
    ret = isofs_set_lseek(file, ofs, whence);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 152
SceOff isofs_lseek(SceIoIob *iob, SceOff ofs, s32 whence) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(iob != NULL, D_00006200, "isofs_lseek", 0x74F);
    isofsAssert(unit != NULL, D_00006200, "isofs_lseek", 0x750);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    ret = 0x80010016;
    if (iob == NULL || file == NULL) {
        goto end;
    }
    ret = 0x80010015;
    if (iob->i_flgs & 8) {
        goto end;
    }
    ret = isofs_set_lseek(file, ofs, whence);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 isofs_ioctl(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_ioctl", 0x779);
    isofsAssert(iob != NULL, D_00006200, "isofs_ioctl", 0x77A);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    if (unit == NULL || iob == NULL || cmd <= 0 || file == NULL) {
        ret = 0x80010016;
        goto end;
    }
    ret = 0x80010009;
    if (strncmp(file->umdId, unit->umdId, 32) != 0) {
        goto end;
    }
    ret = isofs_exec_ioctl_cmd(iob, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 isofs_ioctl(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_ioctl", 0x77F);
    isofsAssert(iob != NULL, D_00006200, "isofs_ioctl", 0x780);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    if (unit == NULL || iob == NULL || cmd <= 0 || file == NULL) {
        ret = 0x80010016;
        goto end;
    }
    ret = 0x80010009;
    if (strncmp(file->umdId, unit->umdId, 32) != 0) {
        goto end;
    }
    ret = isofs_exec_ioctl_cmd(iob, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 isofs_ioctl(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_ioctl", 0x7DD);
    isofsAssert(iob != NULL, D_00006200, "isofs_ioctl", 0x7DE);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    if (unit == NULL || iob == NULL || cmd <= 0 || file == NULL) {
        ret = 0x80010016;
        goto end;
    }
    ret = 0x80010009;
    if (strncmp(file->umdId, unit->umdId, 32) != 0) {
        goto end;
    }
    ret = isofs_exec_ioctl_cmd(iob, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 isofs_ioctl(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    IsofsFile *file;
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_ioctl", 0x7FA);
    isofsAssert(iob != NULL, D_00006200, "isofs_ioctl", 0x7FB);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    file = iob->i_private;
    if (unit == NULL || iob == NULL || cmd <= 0 || file == NULL) {
        ret = 0x80010016;
        goto end;
    }
    ret = 0x80010009;
    if (strncmp(file->umdId, unit->umdId, 32) != 0) {
        goto end;
    }
    ret = func_00007ED8(iob, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 isofs_devctl(SceIoIob *iob, char *dev, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_devctl", 0x7B1);
    isofsAssert(iob != NULL, D_00006200, "isofs_devctl", 0x7B2);
    isofsAssert(dev != NULL, D_00006200, "isofs_devctl", 0x7B3);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (dev == NULL || cmd <= 0) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(dev) >= 0x20) {
        ret = 0x80010016;
        goto end;
    }
    ret = sceBLKInvalidateDeviceName(dev);
    if (ret != 0) {
        goto end;
    }
    ret = sceIoDevctl(dev, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 isofs_devctl(SceIoIob *iob, char *dev, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_devctl", 0x7B7);
    isofsAssert(iob != NULL, D_00006200, "isofs_devctl", 0x7B8);
    isofsAssert(dev != NULL, D_00006200, "isofs_devctl", 0x7B9);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (dev == NULL || cmd <= 0) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(dev) >= 0x20) {
        ret = 0x80010016;
        goto end;
    }
    ret = sceBLKInvalidateDeviceName(dev);
    if (ret != 0) {
        goto end;
    }
    ret = sceIoDevctl(dev, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 isofs_devctl(SceIoIob *iob, char *dev, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_devctl", 0x813);
    isofsAssert(iob != NULL, D_00006200, "isofs_devctl", 0x814);
    isofsAssert(dev != NULL, D_00006200, "isofs_devctl", 0x815);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (dev == NULL || cmd <= 0) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(dev) >= 0x20) {
        ret = 0x80010016;
        goto end;
    }
    ret = sceBLKInvalidateDeviceName(dev);
    if (ret != 0) {
        goto end;
    }
    ret = sceIoDevctl(dev, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 isofs_devctl(SceIoIob *iob, char *dev, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);
    s32 ret;

    isofsAssert(cmd > 0, D_00006200, "isofs_devctl", 0x830);
    isofsAssert(iob != NULL, D_00006200, "isofs_devctl", 0x831);
    isofsAssert(dev != NULL, D_00006200, "isofs_devctl", 0x832);
    ret = sceKernelWaitSema(unit->semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (dev == NULL || cmd <= 0) {
        ret = 0x80010016;
        goto end;
    }
    if (strlen(dev) >= 0x20) {
        ret = 0x80010016;
        goto end;
    }
    ret = sceBLKInvalidateDeviceName(dev);
    if (ret != 0) {
        goto end;
    }
    ret = sceIoDevctl(dev, cmd, indata, inlen, outdata, outlen);
end:
    sceKernelSignalSema(unit->semaId, 1);
    return ret;
}
#endif

#if FW_VERSION <= 152
s32 isofs_get_pvd(void *pvd, const char *dev, s32 unitNum, u32 *req) {
    IsofsUnit *unit;
    s32 ret;
    u32 baseLbn = 0;

    unit = sceIsofsGetFileSystem(unitNum);
#if FW_VERSION == 100
    isofsAssert(unitNum >= 0, D_00006200, "isofs_get_pvd", 0x7EF);
    isofsAssert(unit != NULL, D_00006200, "isofs_get_pvd", 0x7F0);
    isofsAssert(pvd != NULL, D_00006200, "isofs_get_pvd", 0x7F1);
#elif FW_VERSION < 150
    isofsAssert(unitNum >= 0, D_00006200, "isofs_get_pvd", 2037);
    isofsAssert(unit != NULL, D_00006200, "isofs_get_pvd", 2038);
    isofsAssert(pvd != NULL, D_00006200, "isofs_get_pvd", 2039);
#elif FW_VERSION < 152
    isofsAssert(unitNum >= 0, D_00006200, "isofs_get_pvd", 2124);
    isofsAssert(unit != NULL, D_00006200, "isofs_get_pvd", 2125);
    isofsAssert(pvd != NULL, D_00006200, "isofs_get_pvd", 2126);
#else
    isofsAssert(unitNum >= 0, D_00006200, "isofs_get_pvd", 2153);
    isofsAssert(unit != NULL, D_00006200, "isofs_get_pvd", 2154);
    isofsAssert(pvd != NULL, D_00006200, "isofs_get_pvd", 2155);
#endif
    if (unit == NULL || pvd == NULL || dev == NULL || req == NULL || unitNum < 0) {
        return 0x80010016;
    }
    unit->unk7C = (u32)pvd;
#if FW_VERSION == 152
    extern s32 D_0000A12C;
    if (D_0000A12C == 2) {
#else
    if (D_00009C6C == 2) {
#endif
        baseLbn = sceUmd9660_driver_44EF600C();
    }
    req[2] = baseLbn + 0x10;
    req[3] = 1;
    req[4] = 0x800;
    req[5] = 0x800;
    req[6] = 0;
    req[7] = 0;
    ret = sceIoDevctl(dev, 0x01F200A1, req, (FW_VERSION >= 150) ? 0x24 : 0x20, pvd, 0x800);
    if (ret != 0) {
        return ret;
    }
#if FW_VERSION == 152
    if (memcmp((u8 *)pvd + 1, "CD001", 5) != 0) {
        return 0xC0210004;
    }
#endif
    unit->rootDirLbn = ((u8 *)pvd)[0x9E] | (((u8 *)pvd)[0x9F] << 8) | (((u8 *)pvd)[0xA0] << 16) | (((u8 *)pvd)[0xA1] << 24);
    unit->rootDirSize = ((u8 *)pvd)[0xA6] | (((u8 *)pvd)[0xA7] << 8) | (((u8 *)pvd)[0xA8] << 16) | (((u8 *)pvd)[0xA9] << 24);
    unit->pathTableSize = ((u8 *)pvd)[0x84] | (((u8 *)pvd)[0x85] << 8) | (((u8 *)pvd)[0x86] << 16) | (((u8 *)pvd)[0x87] << 24);
    unit->pathTableLbn = ((u8 *)pvd)[0x8C] | (((u8 *)pvd)[0x8D] << 8) | (((u8 *)pvd)[0x8E] << 16) | (((u8 *)pvd)[0x8F] << 24);
    unit->unitNum = unitNum;
    __builtin_memcpy(unit->umdId, (u8 *)pvd + 0x373, 32);
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/isofs", isofs_get_pvd);
#endif

#if FW_VERSION == 100
s32 isofs_get_umdpfi(void *arg0, const char *dev, s32 arg2) {
    isofsAssert(arg2 >= 0, D_00006200, "isofs_get_umdpfi", 0x849);
    isofsAssert(arg0 != NULL, D_00006200, "isofs_get_umdpfi", 0x84A);
    isofsAssert(dev != NULL, D_00006200, "isofs_get_umdpfi", 0x84B);
    if (arg0 == NULL || dev == NULL || arg2 < 0) {
        return 0x80010016;
    }
    return sceIoDevctl(dev, 0x1E38012, NULL, 0, (u8 *)arg0 + 0x83C, 0x24);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 isofs_get_umdpfi(void *arg0, const char *dev, s32 arg2) {
    isofsAssert(arg2 >= 0, D_00006200, "isofs_get_umdpfi", 0x84F);
    isofsAssert(arg0 != NULL, D_00006200, "isofs_get_umdpfi", 0x850);
    isofsAssert(dev != NULL, D_00006200, "isofs_get_umdpfi", 0x851);
    if (arg0 == NULL || dev == NULL || arg2 < 0) {
        return 0x80010016;
    }
    return sceIoDevctl(dev, 0x1E38012, NULL, 0, (u8 *)arg0 + 0x83C, 0x28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 isofs_get_umdpfi(void *arg0, const char *dev, s32 arg2) {
    isofsAssert(arg2 >= 0, D_00006200, "isofs_get_umdpfi", 0x8A5);
    isofsAssert(arg0 != NULL, D_00006200, "isofs_get_umdpfi", 0x8A6);
    isofsAssert(dev != NULL, D_00006200, "isofs_get_umdpfi", 0x8A7);
    if (arg0 == NULL || dev == NULL || arg2 < 0) {
        return 0x80010016;
    }
    return sceIoDevctl(dev, 0x1E38012, NULL, 0, (u8 *)arg0 + 0x83C, 0x28);
}
#endif

#if FW_VERSION == 152
s32 isofs_get_umdpfi(void *arg0, const char *dev, s32 arg2) {
    isofsAssert(arg2 >= 0, D_00006200, "isofs_get_umdpfi", 0x8D6);
    isofsAssert(arg0 != NULL, D_00006200, "isofs_get_umdpfi", 0x8D7);
    isofsAssert(dev != NULL, D_00006200, "isofs_get_umdpfi", 0x8D8);
    if (arg0 == NULL || dev == NULL || arg2 < 0) {
        return 0x80010016;
    }
    return sceIoDevctl(dev, 0x1E38012, NULL, 0, (u8 *)arg0 + 0x83C, 0x28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000073FC(s32 status, IsofsUnit *unit, char *umdId) {
    u32 req[9];
    char oldUmdId[32];
    s32 first = 1;
    s32 ret;
    s32 i;
    s32 *p;

    req[8] = 1;
    if (status != 2) {
        return 0;
    }
    if (unit == NULL) {
        return 0x80010016;
    }
    ret = sceKernelWaitSema(g_isofsMgr.semaId, 1, NULL);
    if (ret < 0) {
        return ret;
    }
    if (unit->unitNum < 0) {
        sceKernelSignalSema(g_isofsMgr.semaId, 1);
        return 0x80010016;
    }
    memcpy(oldUmdId, unit->umdId, 32);
    p = (s32 *)oldUmdId;
    for (i = 0; i < 8; i++, p++) {
        if (*p != 0) {
            first = 0;
            break;
        }
    }
    ret = sceBLKStartFeatures(unit->blockDev, unit->unitNum, 1, 0, 0, 0, 0);
    if (ret < 0) {
        goto end;
    }
    req[0] = 0;
    req[1] = 3;
    while (1) {
        ret = isofs_get_pvd(unit->blkDev, unit->blockDev, unit->unitNum, req);
        if (ret == 0) {
            break;
        }
#if FW_VERSION >= 152
        if (ret == (s32)0x80210001 || ret == (s32)0x80210002) {
#else
        if (ret == (s32)0x80210001) {
#endif
            goto end;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            ret = 0x80210003;
            goto end;
        }
        if (ret == (s32)0x80210003 || ret == (s32)0xC0210004) {
            goto end;
        }
        if (ret == (s32)0x80010016) {
            goto end;
        }
    }
    memcpy(umdId, unit->umdId, 32);
    if (first == 0 && memcmp(oldUmdId, unit->umdId, 32) == 0) {
        sceKernelSignalSema(g_isofsMgr.semaId, 1);
        return 0;
    }
    while (1) {
        ret = isofs_get_umdpfi(unit->blkDev, unit->blockDev, unit->unitNum);
        if (ret == 0) {
            break;
        }
#if FW_VERSION >= 152
        if (ret == (s32)0x80210001 || ret == (s32)0x80210002) {
#else
        if (ret == (s32)0x80210001) {
#endif
            goto end;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            ret = 0x80210003;
            goto end;
        }
        if (ret == (s32)0x80210003 || ret == (s32)0xC0210004) {
            goto end;
        }
        if (ret == (s32)0x80010016) {
            goto end;
        }
    }
    req[0] = 0;
    req[1] = 3;
    while (1) {
        func_00002374(unit);
        ret = sceIsofsGetPathTable(unit, req);
        if (ret == 0) {
            break;
        }
#if FW_VERSION >= 152
        if (ret == (s32)0x80210001 || ret == (s32)0x80210002) {
#else
        if (ret == (s32)0x80210001) {
#endif
            goto end;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            ret = 0x80210003;
            goto end;
        }
        if (ret == (s32)0x80210003 || ret == (s32)0xC0210004) {
            goto end;
        }
        if (ret == (s32)0x80010016) {
            goto end;
        }
#if FW_VERSION >= 152
        if (ret == (s32)0x8001000C) {
            goto end;
        }
#endif
    }
    unit->mountState = 2;
    if (first == 0) {
        sceUmdSetDriveStatus(4);
    }
end:
    sceKernelSignalSema(g_isofsMgr.semaId, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000073FC(s32 status, IsofsUnit *unit) {
    u32 req[8];
    char oldUmdId[32];
    s32 ret;

    if (status != 2) {
        return 0;
    }
    if (unit == NULL) {
        return 0x80010016;
    }
    memcpy(oldUmdId, unit->umdId, 32);
    ret = sceBLKStartFeatures(unit->blockDev, unit->unitNum, 1, 0, 0, 0, 0);
    if (ret < 0) {
        return ret;
    }
    req[0] = (FW_VERSION == 100) ? 1 : 0;
    req[1] = (FW_VERSION == 100) ? 1 : 3;
    while (1) {
        ret = isofs_get_pvd(unit->blkDev, unit->blockDev, unit->unitNum, req);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x80210001) {
            continue;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            return 0x80210003;
        }
    }
    if (memcmp(oldUmdId, unit->umdId, 32) == 0) {
        return 0;
    }
    while (1) {
        ret = isofs_get_umdpfi(unit->blkDev, unit->blockDev, unit->unitNum);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x80210001) {
            continue;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            return 0x80210003;
        }
    }
    req[0] = (FW_VERSION == 100) ? 1 : 0;
    req[1] = (FW_VERSION == 100) ? 1 : 3;
    while (1) {
        func_00002374(unit);
        ret = sceIsofsGetPathTable(unit, req);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x80210001) {
            continue;
        }
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            return 0x80210003;
        }
    }
    unit->mountState = 2;
    sceUmdSetDriveStatus(4);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
s32 func_000075C0(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceKernelDipswAll() & 0x10000)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 0, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_00008A38) < 0)
        return 1;
    return 0;
}
#else
s32 func_000075C0(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceKernelDipswAll() & 0x10000)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 0, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_00008A78) < 0)
        return 1;
    return 0;
}
#endif
#endif

#if FW_VERSION >= 201
s32 func_00004064(s32 arg0) {
    return !(arg0 & 0xF02) ? 0 : 0x8001B004;
}

INCLUDE_ASM("nonmatchings/isofs", func_00004078);

INCLUDE_ASM("nonmatchings/isofs", func_0000432C);

INCLUDE_ASM("nonmatchings/isofs", func_000044CC);

INCLUDE_ASM("nonmatchings/isofs", func_00004624);

INCLUDE_ASM("nonmatchings/isofs", func_00004780);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/isofs", func_00004614);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/isofs", D_000059C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_000048CC);
#endif

#if FW_VERSION == 150
s32 module_start(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceAtaIsDvdDrive() != 0)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 1, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_00008E78) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 151
s32 module_start(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceAtaIsDvdDrive() != 0)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 1, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_00008E18) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 module_start(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceAtaIsDvdDrive() != 0)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 1, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_00008ED8) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 module_start(SceSize argc, void *argp) {
    s32 t;
    s32 m;
    s32 o;
    s32 l;
    s32 ret;

    m = 0;
    o = 0;
    t = 0;
    l = 0;

    if (sceKernelDipswAll() & 0x10000)
        g_isofsMgr.driveType = 2;
    else
        g_isofsMgr.driveType = 1;
    if (isofs_parse_argument(argc, argp, &t, &m, &o, &l) != 0)
        return 1;
    if (isofs_setup_manager(1, m, o, l) != 0)
        return 1;
    ret = sceKernelCreateSema("SceIsofsMgr", 0, 1, 1, NULL);
    if (ret < 0)
        return 1;
    g_isofsMgr.semaId = ret;
    if (func_00000000() != 0)
        return 1;
    if (sceIoAddDrv((void *)D_000089F8) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", module_start);
#else
IsofsMgr *isofsGetMgr(void) {
    return &g_isofsMgr;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_reboot_before(SceSize args, void *argp) {
    s32 i;

    for (i = 0; i < g_isofsMgr.maxUnits; i++)
        sceKernelDeleteSema(sceIsofsGetFileSystem(i)->semaId);
    sceKernelDeleteSema(g_isofsMgr.semaId);
    return 0;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", module_reboot_before);
#endif

#if FW_VERSION < 150
s32 func_0000770C(void) {
    return 0x8001B000;
}

s32 func_00007718(void) {
    return 0x8001B000;
}

s32 func_00007724(void) {
    return 0x8001B000;
}

s32 func_00007730(void) {
    return 0x8001B000;
}

s32 func_0000773C(void) {
    return 0x8001B000;
}

s32 func_00007748(void) {
    return 0x8001B000;
}
#endif

#if FW_VERSION == 100
s32 isofs_parse_argument(s32 argc, char **argv, s32 *t, s32 *m, s32 *o, s32 *l) {
    isofsAssert(o != NULL, D_00006200, "isofs_parse_argument", 0x8CF);
    isofsAssert(m != NULL, D_00006200, "isofs_parse_argument", 0x8D0);
    isofsAssert(l != NULL, D_00006200, "isofs_parse_argument", 0x8D1);
    *m = 2;
    *l = 2;
    *o = 0x20;
    *t = 1;
    argc--;
    argv++;
    while (argc > 0 && (*argv)[0] == '-') {
        if (strcmp("-m", *argv) == 0) {
            argc--;
            if (argc <= 0) {
                return 0x80010016;
            }
            argv++;
            *m = strtol(*argv, NULL, 10);
        } else if (strcmp("-o", *argv) == 0) {
            argv++;
            *o = strtol(*argv, NULL, 10);
        } else if (strcmp("-t", *argv) == 0) {
            argv++;
            *t = strtol(*argv, NULL, 10);
        } else if (strcmp("-l", *argv) == 0) {
            argv++;
            *l = strtol(*argv, NULL, 10);
        } else {
            return 0x80010016;
        }
        argc--;
        argv++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 isofs_parse_argument(s32 argc, char **argv, s32 *t, s32 *m, s32 *o, s32 *l) {
    isofsAssert(o != NULL, D_00006200, "isofs_parse_argument", 0x8D6);
    isofsAssert(m != NULL, D_00006200, "isofs_parse_argument", 0x8D7);
    isofsAssert(l != NULL, D_00006200, "isofs_parse_argument", 0x8D8);
    *l = 2;
    *m = 2;
    *o = 0x20;
    *t = 1;
    argc--;
    argv++;
    while (argc > 0 && (*argv)[0] == '-') {
        if (strcmp("-m", *argv) == 0) {
            argc--;
            if (argc <= 0) {
                return 0x80010016;
            }
            argv++;
            *m = strtol(*argv, NULL, 10);
        } else if (strcmp("-o", *argv) == 0) {
            argv++;
            *o = strtol(*argv, NULL, 10);
        } else if (strcmp("-t", *argv) == 0) {
            argv++;
            *t = strtol(*argv, NULL, 10);
        } else if (strcmp("-l", *argv) == 0) {
            argv++;
            *l = strtol(*argv, NULL, 10);
        } else {
            return 0x80010016;
        }
        argc--;
        argv++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 isofs_parse_argument(s32 argc, char **argv, s32 *t, s32 *m, s32 *o, s32 *l) {
    isofsAssert(o != NULL, D_00006200, "isofs_parse_argument", 0x92C);
    isofsAssert(m != NULL, D_00006200, "isofs_parse_argument", 0x92D);
    isofsAssert(l != NULL, D_00006200, "isofs_parse_argument", 0x92E);
    *l = 2;
    *m = 2;
    *o = 0x20;
    *t = 1;
    argc--;
    argv++;
    while (argc > 0 && (*argv)[0] == '-') {
        if (strcmp("-m", *argv) == 0) {
            argc--;
            if (argc <= 0) {
                return 0x80010016;
            }
            argv++;
            *m = strtol(*argv, NULL, 10);
        } else if (strcmp("-o", *argv) == 0) {
            argv++;
            *o = strtol(*argv, NULL, 10);
        } else if (strcmp("-t", *argv) == 0) {
            argv++;
            *t = strtol(*argv, NULL, 10);
        } else if (strcmp("-l", *argv) == 0) {
            argv++;
            *l = strtol(*argv, NULL, 10);
        } else {
            return 0x80010016;
        }
        argc--;
        argv++;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 isofs_parse_argument(s32 argc, char **argv, s32 *t, s32 *m, s32 *o, s32 *l) {
    isofsAssert(o != NULL, D_00006200, "isofs_parse_argument", 0x95D);
    isofsAssert(m != NULL, D_00006200, "isofs_parse_argument", 0x95E);
    isofsAssert(l != NULL, D_00006200, "isofs_parse_argument", 0x95F);
    *l = 2;
    *m = 1;
    *o = 0x20;
    *t = 1;
    argc--;
    argv++;
    while (argc > 0 && (*argv)[0] == '-') {
        if (strcmp("-m", *argv) == 0) {
            argc--;
            if (argc <= 0) {
                return 0x80010016;
            }
            argv++;
            *m = strtol(*argv, NULL, 10);
        } else if (strcmp("-o", *argv) == 0) {
            argv++;
            *o = strtol(*argv, NULL, 10);
        } else if (strcmp("-t", *argv) == 0) {
            argv++;
            *t = strtol(*argv, NULL, 10);
        } else if (strcmp("-l", *argv) == 0) {
            argv++;
            *l = strtol(*argv, NULL, 10);
        } else {
            return 0x80010016;
        }
        argc--;
        argv++;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 isofs_setup_manager(s32 arg0, s32 maxUnits, s32 maxFiles, s32 fdwCount) {
    SceUID heapId;

    isofsAssert(maxFiles > 0, D_00006200, "isofs_setup_manager", (FW_VERSION == 100) ? 0x883 : ISOFS_V(0x889, 0x8DF, 0x910));
    isofsAssert(maxUnits > 0, D_00006200, "isofs_setup_manager", (FW_VERSION == 100) ? 0x884 : ISOFS_V(0x88A, 0x8E0, 0x911));
    isofsAssert(arg0 > 0, D_00006200, "isofs_setup_manager", (FW_VERSION == 100) ? 0x885 : ISOFS_V(0x88B, 0x8E1, 0x912));
    if (arg0 <= 0 || maxUnits < 0 || maxFiles < 0) {
        return 0x80010016;
    }
    g_isofsMgr.maxUnits = maxUnits;
    g_isofsMgr.maxFiles = maxFiles;
    g_isofsMgr.fdwCount = fdwCount;
    g_isofsMgr.maxUnits0 = arg0;
    heapId = sceKernelCreateHeap(1, 0x10000, 1, "SceIsofsRootHeap");
    if (heapId < 0) {
        return heapId;
    }
    g_isofsMgr.heapId = heapId;
    return 0;
}
#endif

#if FW_VERSION <= 152
#if FW_VERSION == 152
s32 func_00007ED8(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
#else
s32 isofs_exec_ioctl_cmd(SceIoIob *iob, s32 cmd, void *indata, SceSize inlen, void *outdata, SceSize outlen) {
#endif
    s32 ret;
    IsofsFile *file = iob->i_private;
    IsofsUnit *unit = sceIsofsGetFileSystem(iob->i_unit);

    ret = 0;
#if FW_VERSION == 100
    isofsAssert(cmd > 0, D_00006200, "isofs_exec_ioctl_cmd", 0x708);
    isofsAssert(iob != NULL, D_00006200, "isofs_exec_ioctl_cmd", 0x709);
#elif FW_VERSION < 150
    isofsAssert(cmd > 0, D_00006200, "isofs_exec_ioctl_cmd", 1806);
    isofsAssert(iob != NULL, D_00006200, "isofs_exec_ioctl_cmd", 1807);
#elif FW_VERSION < 152
    isofsAssert(cmd > 0, D_00006200, "isofs_exec_ioctl_cmd", 1900);
    isofsAssert(iob != NULL, D_00006200, "isofs_exec_ioctl_cmd", 1901);
#else
    isofsAssert(cmd > 0, D_00006200, "isofs_exec_ioctl_cmd", 0x789);
    isofsAssert(iob != NULL, D_00006200, "isofs_exec_ioctl_cmd", 0x78A);
#endif

    if (cmd <= 0 || iob == NULL) {
        return 0x80010016;
    }

    switch (cmd) {
    case 0x01020004:
        if (outlen < 4) {
            return 0x80010016;
        }
        *(u32 *)outdata = (u32)file->fpos;
        break;
    case 0x01020003:
        if (outlen < 4) {
            return 0x80010016;
        }
        *(u32 *)outdata = 0x800;
        break;
    case 0x01020001:
        if (outlen < 0x800) {
            return 0x80010016;
        }
        memcpy(outdata, (void *)unit->unk7C, 0x800);
        break;
    case 0x01020002:
        if (outlen < unit->pathTableSize) {
            return 0x80010016;
        }
        memcpy(outdata, unit->pathTable, unit->pathTableSize);
        break;
#if FW_VERSION == 152
    case 0x01118011:
#else
    case 0x01000011:
#endif
        if (indata == NULL) {
            return 0x80010016;
        }
        ret = sceIoDevctl(unit->blockDev, 0x01E180D3, indata, 0x18, NULL, 0);
        break;
    case 0x01138001:
        if (indata == NULL || inlen >= 4) {
            return 0x80010016;
        }
        if (outdata == NULL || outlen >= *(u32 *)indata) {
            return 0x80010016;
        }
        ret = func_000026E4(iob, unit, *(u32 *)indata, outdata);
        break;
#if FW_VERSION == 152
    case 0x00208001:
    case 0x00208003:
    case 0x00208010:
    case 0x00208011:
#else
    case 0x00008001:
    case 0x00008003:
    case 0x00008010:
    case 0x00008012:
#endif
        ret = 0;
        break;
    default:
        return 0x8001B000;
    }

    return ret;
}
#endif

#if FW_VERSION == 100
SceOff isofs_set_lseek(IsofsFile *file, SceOff ofs, s32 whence) {
    SceOff base;
    SceOff pos;

    isofsAssert(file != NULL, D_00006200, "isofs_set_lseek", 0x695);
    if (file == NULL) {
        return 0x80010016;
    }
    switch (whence) {
    case 0:
        base = 0;
        pos = ofs;
        break;
    case 1:
        base = file->fpos;
        pos = base + ofs;
        break;
    case 2:
        base = file->size;
        pos = base + ofs;
        break;
    default:
        return 0x80010016;
    }
    if (file->size < base + ofs || pos < 0) {
        return 0x80010005;
    }
    file->fpos = pos;
    return pos;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceOff isofs_set_lseek(IsofsFile *file, SceOff ofs, s32 whence) {
    SceOff base;
    SceOff pos;

    isofsAssert(file != NULL, D_00006200, "isofs_set_lseek", 0x69B);
    if (file == NULL) {
        return 0x80010016;
    }
    switch (whence) {
    case 0:
        base = 0;
        pos = ofs;
        break;
    case 1:
        base = file->fpos;
        pos = base + ofs;
        break;
    case 2:
        base = file->size;
        pos = base + ofs;
        break;
    default:
        return 0x80010016;
    }
    if (file->size < base + ofs || pos < 0) {
        return 0x80010005;
    }
    file->fpos = pos;
    return pos;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
SceOff isofs_set_lseek(IsofsFile *file, SceOff ofs, s32 whence) {
    SceOff base;
    SceOff pos;

    isofsAssert(file != NULL, D_00006200, "isofs_set_lseek", 0x6FC);
    if (file == NULL) {
        return 0x80010016;
    }
    switch (whence) {
    case 0:
        base = 0;
        pos = ofs;
        break;
    case 1:
        base = file->fpos;
        pos = base + ofs;
        break;
    case 2:
        base = file->size;
        pos = base + ofs;
        break;
    default:
        return 0x80010016;
    }
    if (file->size < base + ofs || pos < 0) {
        return 0x80010005;
    }
    file->fpos = pos;
    return pos;
}
#endif

#if FW_VERSION == 152
SceOff isofs_set_lseek(IsofsFile *file, SceOff ofs, s32 whence) {
    SceOff base;
    SceOff pos;

    isofsAssert(file != NULL, D_00006200, "isofs_set_lseek", 0x719);
    if (file == NULL) {
        return 0x80010016;
    }
    switch (whence) {
    case 0:
        base = 0;
        pos = ofs;
        break;
    case 1:
        base = file->fpos;
        pos = base + ofs;
        break;
    case 2:
        base = file->size;
        pos = base + ofs;
        break;
    default:
        return 0x80010016;
    }
    if (file->size < base + ofs || pos < 0) {
        return 0x80010005;
    }
    file->fpos = pos;
    return pos;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
extern s32 D_00009CC0;
extern s32 D_00009CB0;
s32 sceUmdRegisterSuspendResumeUMDCallBack(void *cb, s32 arg, s32 flags);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007FC0(s32 arg0) {
    D_00009CC0 = sceUmdRegisterInsertEjectUMDCallBack(&func_000073FC, arg0);
    D_00009CB0 = sceUmdRegisterSuspendResumeUMDCallBack(&func_000073FC, arg0, 0x20000);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00007FC0(s32 arg0) {
    s32 ret = __builtin_allegrex_min(((s32 (*)(void *, s32))sceUmdManRegisterInsertEjectUMDCallBack)(func_000073FC, arg0), 0);

    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00007FC0(s32 arg0) {
    s32 ret = __builtin_allegrex_min(((s32 (*)(void *, s32))sceUmdManRegisterInsertEjectUMDCallBack)(func_000073FC, arg0), 0);

    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00007FC0(s32 arg0) {
    D_00009C70 = sceUmdRegisterInsertEjectUMDCallBack(&func_000073FC, arg0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00007FF0(void) {
    sceUmdManUnRegisterInsertEjectUMDCallBack(0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
extern s32 D_00009CC0;
extern s32 D_00009CB0;
s32 sceUmdUnRegisterSuspendResumeUMDCallBack(s32 arg0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007FF0(void) {
    sceUmdUnRegisterInsertEjectUMDCallBack(D_00009CC0);
    sceUmdUnRegisterSuspendResumeUMDCallBack(D_00009CB0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00007FF0(void) {
    sceUmdUnRegisterInsertEjectUMDCallBack(D_00009C70);
    return 0;
}
#endif

#if FW_VERSION >= 201
SceIsofsMgr *func_00004DB0(void) {
    return (SceIsofsMgr *) &D_00007608;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_000042BC);

s32 func_00002D7C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", module_reboot_before);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00004E30);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/isofs", func_000043C4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/isofs", func_0000433C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_0000450C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/isofs", func_00004AD4);

INCLUDE_ASM("nonmatchings/isofs", func_00004CE8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/isofs", func_00004E64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/isofs", func_00005010);

INCLUDE_ASM("nonmatchings/isofs", func_00005250);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/isofs", func_00005340);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/isofs", func_000054EC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/isofs", func_00005400);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/isofs", func_00005878);
#endif

#if FW_VERSION >= 271
s32 func_000054D4(s32 arg0) {
    return __builtin_allegrex_min(sceUmdManRegisterInsertEjectUMDCallBack(0x20, &func_00004614, arg0), 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00005970(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = __builtin_allegrex_min(sceUmdManRegisterInsertEjectUMDCallBack(0x20, &func_000048CC, arg0), 0);
    var_v0 = 0;
    if (temp_s0 != 0) {
        Kprintf("%sERROR: %s: sceIsofsIntrRegisterMediumCallBack(%x)\n", "isofs: ", "sceIsofsIntrInit", temp_s0);
        var_v0 = temp_s0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
s32 func_000059DC(void) {
    sceUmdManUnRegisterInsertEjectUMDCallBack(0x20);
    return 0;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00004D18);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/isofs", func_00004D38);

INCLUDE_ASM("nonmatchings/isofs", func_00004E38);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/isofs", func_00005048);

INCLUDE_ASM("nonmatchings/isofs", func_00005410);

INCLUDE_ASM("nonmatchings/isofs", func_00005760);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/isofs", func_00004E48);

INCLUDE_ASM("nonmatchings/isofs", func_00004F54);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/isofs", func_00005170);

INCLUDE_ASM("nonmatchings/isofs", func_00005294);

INCLUDE_ASM("nonmatchings/isofs", func_000055E8);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00005894);
#endif

#if FW_VERSION >= 300
s32 func_00005908(SceIsofsMgr *arg0) {
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        arg0->unkAC = -1;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
s32 func_00005908(SceIsofsMgr *arg0) {
    s32 var_v0;

    var_v0 = 0x80010016;
    if (arg0 != NULL) {
        arg0->unk8AC = -1;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00005928);

INCLUDE_ASM("nonmatchings/isofs", func_00005988);

INCLUDE_ASM("nonmatchings/isofs", func_000059EC);

INCLUDE_ASM("nonmatchings/isofs", func_00005A50);

INCLUDE_ASM("nonmatchings/isofs", func_00005A9C);

INCLUDE_ASM("nonmatchings/isofs", func_00005AE8);

INCLUDE_ASM("nonmatchings/isofs", func_00005B34);

INCLUDE_ASM("nonmatchings/isofs", func_00005B80);

INCLUDE_ASM("nonmatchings/isofs", func_00005BCC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/isofs", func_00005AE4);

INCLUDE_ASM("nonmatchings/isofs", func_00005B30);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/isofs", func_00005C18);

INCLUDE_ASM("nonmatchings/isofs", func_00005C7C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00005CD4);

INCLUDE_ASM("nonmatchings/isofs", func_00005D20);

INCLUDE_ASM("nonmatchings/isofs", func_00005D70);

INCLUDE_ASM("nonmatchings/isofs", func_00005DC0);

s32 func_00005E10(void) {
    return 0x80010086;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/isofs", func_00005CC4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
void func_00005E1C(s32 arg0, void *arg1, u32 arg2) {
    sceIoDevctl(arg0 + 0x20, 0x01E18035, arg1, arg2, NULL, 0U);
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/isofs", func_00005E50);

INCLUDE_ASM("nonmatchings/isofs", func_00005EC0);

INCLUDE_RODATA("nonmatchings/isofs", D_000063EC);

INCLUDE_RODATA("nonmatchings/isofs", D_000063F0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/isofs", D_00006428);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/isofs", D_0000641C);
#endif
